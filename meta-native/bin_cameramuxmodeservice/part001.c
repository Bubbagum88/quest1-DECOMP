// bin_cameramuxmodeservice decompiled by Ghidra; functions in address order

// ==== 00108144  _start  size=8

void _start(void)

{
  _start_main(&stack0x00000000);
  return;
}


// ==== 0010814c  _start_main  size=72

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
  auVar3 = __libc_init(param_1,0,PTR_main_001133d0,&local_30);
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
    if (__n == 0) goto LAB_00108210;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar2);
    puVar1[1] = __n;
    puVar1[2] = (ulong)__dest;
    *puVar1 = uVar2 | 1;
  }
  memcpy(__dest,auVar3._8_8_,__n);
LAB_00108210:
  *(undefined1 *)((long)__dest + __n) = 0;
  return;
}


// ==== 00108194  std::string::string<decltype(nullptr)>  size=152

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
    if (__n == 0) goto LAB_00108210;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00108210:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 0010822c  OVR::OS::CameraMuxModeHelper::readCameraMuxModesMapFromJson  size=708

/* OVR::OS::CameraMuxModeHelper::readCameraMuxModesMapFromJson(char const*) */

void __thiscall
OVR::OS::CameraMuxModeHelper::readCameraMuxModesMapFromJson(long *param_1,CameraMuxModeHelper *this)

{
  CameraMuxModeHelper *this_00;
  undefined1 *puVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  Value *pVVar5;
  long *plVar6;
  CameraMuxModeHelper *pCVar7;
  Value aVStack_248 [40];
  CameraMuxModeHelper *local_220;
  CameraMuxModeHelper *pCStack_218;
  Value aVStack_208 [40];
  ulong local_1e0;
  undefined8 uStack_1d8;
  undefined1 *local_1d0;
  CameraMuxModeHelper *local_1c0;
  string local_1b8 [8];
  undefined8 uStack_1b0;
  void *local_1a8;
  char local_130;
  Reader aRStack_128 [48];
  __deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> a_Stack_f8 [48];
  byte local_c8;
  void *local_b8;
  byte local_88;
  void *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  uStack_1d8 = 0;
  local_1d0 = (undefined1 *)0x0;
  local_1e0 = 0;
  Json::Value::Value(aVStack_208,0);
  Json::Reader::Reader(aRStack_128);
  std::string::string<decltype(nullptr)>(local_1b8,(char *)this);
  bVar3 = true;
  uVar4 = Json::Reader::parse((string *)aRStack_128,(Value *)local_1b8,SUB81(aVStack_208,0));
  if (((byte)local_1b8[0] & 1) != 0) {
    operator_delete(local_1a8);
    bVar3 = (local_1e0 & 1) == 0;
  }
  Json::Reader::getFormattedErrorMessages();
  if (!bVar3) {
    *local_1d0 = 0;
    uStack_1d8 = 0;
    if ((local_1e0 & 1) != 0) {
      operator_delete(local_1d0);
    }
  }
  local_1e0 = (ulong)(byte)local_1b8[0];
  uStack_1d8 = uStack_1b0;
  local_1d0 = (undefined1 *)local_1a8;
  if (((uVar4 & 1) == 0) || (uVar4 = Json::Value::isObject(), (uVar4 & 1) == 0)) {
    puVar1 = (undefined1 *)((ulong)&local_1e0 | 1);
    if ((local_1e0 & 1) != 0) {
      puVar1 = local_1d0;
    }
    __android_log_buf_assert
              (0x10,"!parseResult || !root.isObject()","CameraMuxModeService",
               "%s: Failed to parse json data: %s, error: %s","readCameraMuxModesMapFromJson",this,
               puVar1);
  }
  Json::Value::getMemberNames();
  this_00 = local_220;
  do {
    if (this_00 == pCStack_218) {
LAB_00108420:
      std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
                ((__vector_base<std::string,std::allocator<std::string>> *)&local_220);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
      if ((local_c8 & 1) != 0) {
        operator_delete(local_b8);
      }
      std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
      ~__deque_base(a_Stack_f8);
      std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
                ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_128);
      Json::Value::~Value(aVStack_208);
      if (((byte)local_1e0 & 1) != 0) {
        operator_delete(local_1d0);
      }
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    pVVar5 = (Value *)Json::Value::operator[]((string *)aVStack_208);
    Json::Value::Value(aVStack_248,pVVar5);
    populateCameraMuxModeFromJson((CameraMuxMode *)local_1b8,this_00,(char *)aVStack_248);
    if (local_130 == '\0') {
      if (((byte)*this_00 & 1) == 0) {
        pCVar7 = this_00 + 1;
      }
      else {
        pCVar7 = *(CameraMuxModeHelper **)(this_00 + 0x10);
      }
      __android_log_buf_assert
                (0x10,"!cameraMuxMode","CameraMuxModeService","%s: Failed to parse mode %s",
                 "readCameraMuxModesMapFromJson",pCVar7);
      if (local_130 == '\0') {
        std::__throw_bad_optional_access();
        goto LAB_00108420;
      }
    }
    local_1c0 = this_00;
    plVar6 = FUN_0010c08c(param_1,(byte *)this_00,&DAT_0010534e,&local_1c0);
    oculus::internal::CameraMuxMode::operator=
              ((CameraMuxMode *)(plVar6 + 5),(CameraMuxMode *)local_1b8);
    if (local_130 != '\0') {
      oculus::internal::CameraMuxMode::~CameraMuxMode((CameraMuxMode *)local_1b8);
    }
    Json::Value::~Value(aVStack_248);
    this_00 = this_00 + 0x18;
  } while( true );
}


// ==== 001084f0  OVR::OS::CameraMuxModeService::updateChannelConfig  size=240

/* OVR::OS::CameraMuxModeService::updateChannelConfig() */

void __thiscall OVR::OS::CameraMuxModeService::updateChannelConfig(CameraMuxModeService *this)

{
  long lVar1;
  long *plVar2;
  void *local_70;
  void *local_68;
  long *local_58;
  CameraMuxModeService *local_50;
  CameraMuxModeService *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  local_50 = this + 0x88;
  plVar2 = FUN_0010c08c((long *)(this + 0xa0),(byte *)local_50,&DAT_0010534e,&local_50);
  FUN_00109054(&local_50,plVar2 + 0x13);
  OVR::Sensors::createCameraProvider();
  plVar2 = local_58;
  FUN_00109054(&local_70,(long *)&local_50);
  (**(code **)(*plVar2 + 0x38))(plVar2,&local_70);
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  plVar2 = local_58;
  local_58 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  if (local_50 != (CameraMuxModeService *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001085e0  OVR::OS::CameraMuxModeService::watchConfigFile  size=192

/* OVR::OS::CameraMuxModeService::watchConfigFile() */

void __thiscall OVR::OS::CameraMuxModeService::watchConfigFile(CameraMuxModeService *this)

{
  long lVar1;
  code *pcVar2;
  string local_88 [16];
  void *local_78;
  undefined **local_70;
  CameraMuxModeService *pCStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_88,"/system/etc/cameramuxmode/config.json");
  local_70 = &PTR____base_00112840;
  pCStack_68 = this;
  local_50 = &local_70;
  OVR::OS::Inotify::watchDir(this + 200,local_88,8,&local_70);
  if (&local_70 == local_50) {
    pcVar2 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_00108668;
    pcVar2 = (code *)(*local_50)[5];
  }
  (*pcVar2)();
LAB_00108668:
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001086a0  OVR::OS::CameraMuxModeService::CameraMuxModeService  size=396

/* OVR::OS::CameraMuxModeService::CameraMuxModeService() */

void __thiscall OVR::OS::CameraMuxModeService::CameraMuxModeService(CameraMuxModeService *this)

{
  CameraMuxModeHelper *this_00;
  long lVar1;
  int iVar2;
  __thread_struct *this_01;
  pthread_t local_58;
  undefined8 *local_50 [2];
  CameraMuxModeHelper *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x180));
  oculus::internal::ICameraMuxModeService::ICameraMuxModeService
            ((ICameraMuxModeService *)this,(long *)&PTR_construction_vtable_24__00111e90);
  android::BBinder::BBinder((BBinder *)(this + 8));
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x180) = 0x111e48;
  *(undefined8 *)(this + 8) = 0x111d88;
  *(undefined8 *)this = 0x111d18;
  *(undefined8 *)(this + 0x80) = 0;
  std::string::string<decltype(nullptr)>((string *)(this + 0x88),"default");
  getCameraMuxModeConfigJsonFileContent((string *)local_50);
  this_00 = (CameraMuxModeHelper *)((ulong)local_50 | 1);
  if (((ulong)local_50[0] & 1) != 0) {
    this_00 = local_40;
  }
  CameraMuxModeHelper::readCameraMuxModesMapFromJson((long *)(this + 0xa0),this_00);
  if (((byte)local_50[0]._0_1_ & 1) != 0) {
    operator_delete(local_40);
  }
  OVR::OS::Inotify::Inotify((Inotify *)(this + 200));
  *(undefined8 *)(this + 0x170) = 0;
  this[0x178] = (CameraMuxModeService)0x1;
  updateChannelConfig(this);
  watchConfigFile(this);
  this_01 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_01);
  local_50[0] = (undefined8 *)operator_new(0x10);
  *local_50[0] = this_01;
  local_50[0][1] = this;
  iVar2 = pthread_create(&local_58,(pthread_attr_t *)0x0,
                         std::
                         __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::__0>>
                         ,local_50[0]);
  if (iVar2 == 0) {
    local_50[0] = (undefined8 *)0x0;
    std::
    unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0>>>
    ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::__0>>>
                   *)local_50);
    if (*(long *)(this + 0x170) == 0) {
      *(pthread_t *)(this + 0x170) = local_58;
      local_58 = 0;
      std::thread::~thread((thread *)&local_58);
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


// ==== 0010882c  OVR::OS::CameraMuxModeService::~CameraMuxModeService  size=180

/* OVR::OS::CameraMuxModeService::~CameraMuxModeService() */

void __thiscall
OVR::OS::CameraMuxModeService::~CameraMuxModeService(CameraMuxModeService *this,long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[0xf];
  *(long *)(this + 8) = param_1[0x10];
  *(undefined4 *)(this + 0x178) = 0;
  std::thread::join();
  std::thread::~thread((thread *)(this + 0x170));
  OVR::OS::Inotify::~Inotify((Inotify *)(this + 200));
  FUN_0010b4e8((undefined8 *)(this + 0xa0));
  if (((byte)this[0x88] & 1) != 0) {
    operator_delete(*(void **)(this + 0x98));
  }
  std::mutex::~mutex((mutex *)(this + 0x60));
  std::mutex::~mutex((mutex *)(this + 0x38));
  FUN_0010b5ac((__vector_base<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>>
                *)(this + 0x20));
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::ICameraMuxModeService::~ICameraMuxModeService((ICameraMuxModeService *)this);
  return;
}


// ==== 001088e0  OVR::OS::CameraMuxModeService::~CameraMuxModeService  size=44

/* OVR::OS::CameraMuxModeService::~CameraMuxModeService() */

void __thiscall OVR::OS::CameraMuxModeService::~CameraMuxModeService(CameraMuxModeService *this)

{
  ~CameraMuxModeService(this,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + 0x180));
  return;
}


// ==== 0010890c  OVR::OS::CameraMuxModeService::~CameraMuxModeService  size=48

/* non-virtual thunk to OVR::OS::CameraMuxModeService::~CameraMuxModeService() */

void __thiscall OVR::OS::CameraMuxModeService::~CameraMuxModeService(CameraMuxModeService *this)

{
  ~CameraMuxModeService(this + -8,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + 0x178));
  return;
}


// ==== 0010893c  OVR::OS::CameraMuxModeService::~CameraMuxModeService  size=56

/* virtual thunk to OVR::OS::CameraMuxModeService::~CameraMuxModeService() */

void __thiscall OVR::OS::CameraMuxModeService::~CameraMuxModeService(CameraMuxModeService *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~CameraMuxModeService(this + lVar1,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x180));
  return;
}


// ==== 00108974  OVR::OS::CameraMuxModeService::~CameraMuxModeService  size=52

/* OVR::OS::CameraMuxModeService::~CameraMuxModeService() */

void __thiscall OVR::OS::CameraMuxModeService::~CameraMuxModeService(CameraMuxModeService *this)

{
  ~CameraMuxModeService(this,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + 0x180));
  operator_delete(this);
  return;
}


// ==== 001089a8  OVR::OS::CameraMuxModeService::~CameraMuxModeService  size=8

/* non-virtual thunk to OVR::OS::CameraMuxModeService::~CameraMuxModeService() */

void __thiscall OVR::OS::CameraMuxModeService::~CameraMuxModeService(CameraMuxModeService *this)

{
  ~CameraMuxModeService(this + -8);
  return;
}


// ==== 001089b0  OVR::OS::CameraMuxModeService::~CameraMuxModeService  size=16

/* virtual thunk to OVR::OS::CameraMuxModeService::~CameraMuxModeService() */

void __thiscall OVR::OS::CameraMuxModeService::~CameraMuxModeService(CameraMuxModeService *this)

{
  ~CameraMuxModeService(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 001089c0  OVR::OS::CameraMuxModeService::registerClient  size=420

/* OVR::OS::CameraMuxModeService::registerClient(android::sp<oculus::internal::ICameraMuxModeClient>
   const&) */

void OVR::OS::CameraMuxModeService::registerClient
               (undefined8 *param_1_00,long param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  Client *this;
  long *plVar3;
  int local_100;
  undefined4 uStack_fc;
  String8 aSStack_f8 [8];
  Client *local_f0;
  string local_e8 [16];
  void *local_d8;
  undefined8 local_d0 [17];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::IPCThreadState::self();
  iVar2 = android::IPCThreadState::getCallingPid();
  OVR::OS::Process::getProcessName(iVar2,true);
  this = (Client *)operator_new(0x40);
  Client::Client(this,param_2,param_3,local_e8);
  local_f0 = this;
  android::RefBase::incStrong(this);
  std::mutex::lock();
  if (*(undefined8 **)(param_2 + 0x28) < *(undefined8 **)(param_2 + 0x30)) {
    **(undefined8 **)(param_2 + 0x28) = local_f0;
    if (local_f0 != (Client *)0x0) {
      android::RefBase::incStrong(local_f0);
    }
    *(long *)(param_2 + 0x28) = *(long *)(param_2 + 0x28) + 8;
  }
  else {
    FUN_0010cea4((long *)(param_2 + 0x20),&local_f0);
  }
  plVar3 = (long *)*param_3;
  getCurrentCameraMuxMode((CameraMuxMode *)local_d0,param_2);
  (**(code **)(*plVar3 + 0x20))(&local_100,plVar3,local_d0);
  oculus::internal::CameraMuxMode::~CameraMuxMode((CameraMuxMode *)local_d0);
  if (local_100 == 0) {
    android::binder::Status::ok();
  }
  else {
    android::binder::Status::toString8();
    __android_log_buf_print
              (0x10,6,"CameraMuxModeService","Error sending current CameraMuxMode to client: %s",
               local_d0[0]);
    android::String8::~String8((String8 *)local_d0);
    *param_1_00 = CONCAT44(uStack_fc,local_100);
    android::String8::String8((String8 *)(param_1_00 + 1),aSStack_f8);
  }
  android::String8::~String8(aSStack_f8);
  std::mutex::unlock();
  if (local_f0 != (Client *)0x0) {
    android::RefBase::decStrong(local_f0);
  }
  if (((byte)local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00108b64  OVR::OS::CameraMuxModeService::Client::Client  size=424

/* OVR::OS::CameraMuxModeService::Client::Client(OVR::OS::CameraMuxModeService*,
   android::sp<oculus::internal::ICameraMuxModeClient> const&, std::string const&) */

void __thiscall
OVR::OS::CameraMuxModeService::Client::Client
          (Client *this,undefined8 param_1,long *param_2,string *param_3)

{
  long lVar1;
  DeathNotifier *this_00;
  long *plVar2;
  Client *pCVar3;
  long *local_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::RefBase::RefBase((RefBase *)this);
  pCVar3 = this + 0x10;
  *(undefined ***)this = &PTR__Client_00112768;
  *(undefined8 *)pCVar3 = 0;
  plVar2 = (long *)*param_2;
  *(long **)(this + 0x18) = plVar2;
  if (plVar2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  *(undefined8 *)(this + 0x20) = param_1;
  std::string::string((string *)(this + 0x28),param_3);
  this_00 = (DeathNotifier *)operator_new(0x28);
  DeathNotifier::DeathNotifier(this_00,this);
  FUN_0010b698((long *)pCVar3,(long *)this_00);
  local_58 = *(long **)(this + 0x18);
  if (local_58 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  android::IInterface::asBinder((sp *)&local_58);
  if (local_58 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  plVar2 = local_50;
  local_58 = *(long **)pCVar3;
  if (local_58 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_58,this,0);
  if (local_58 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  (**(code **)(*local_50 + 0x48))(local_50,*(undefined8 *)(this + 0x20),this,0,0);
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00108d0c  OVR::OS::CameraMuxModeService::getCurrentCameraMuxMode  size=220

/* OVR::OS::CameraMuxModeService::getCurrentCameraMuxMode() */

void OVR::OS::CameraMuxModeService::getCurrentCameraMuxMode(CameraMuxMode *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  byte *pbVar3;
  
  std::mutex::lock();
  pbVar3 = (byte *)(param_2 + 0x88);
  if ((*pbVar3 & 1) == 0) {
    if (*pbVar3 >> 1 != 0) goto LAB_00108d54;
  }
  else if (*(long *)(param_2 + 0x90) != 0) goto LAB_00108d54;
  __android_log_buf_assert
            (0x10,"currentCameraMuxModeName_.empty()","CameraMuxModeService",
             "No CameraMuxMode configured.");
LAB_00108d54:
  plVar1 = FUN_0010d0ec((long *)(param_2 + 0xa0),pbVar3);
  if (plVar1 == (long *)0x0) {
    if ((*pbVar3 & 1) == 0) {
      lVar2 = param_2 + 0x89;
    }
    else {
      lVar2 = *(long *)(param_2 + 0x98);
    }
    __android_log_buf_assert
              (0x10,"iter == cameraMuxModesMap_.end()","CameraMuxModeService",
               "CameraMuxMode name \'%s\' is not present in cameraMuxModeMap_.",lVar2);
  }
  oculus::internal::CameraMuxMode::CameraMuxMode(param_1,(long)(plVar1 + 5));
  std::mutex::unlock();
  return;
}


// ==== 00108de8  oculus::internal::CameraMuxMode::~CameraMuxMode  size=100

/* oculus::internal::CameraMuxMode::~CameraMuxMode() */

void __thiscall oculus::internal::CameraMuxMode::~CameraMuxMode(CameraMuxMode *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x70);
  *(undefined **)this = PTR_vtable_001133d8 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x78) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_0010bb18((undefined8 *)(this + 0x48));
  FUN_0010bb64((undefined8 *)(this + 0x20));
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 00108e4c  OVR::OS::CameraMuxModeService::unregisterClient  size=260

/* OVR::OS::CameraMuxModeService::unregisterClient(android::sp<oculus::internal::ICameraMuxModeClient>
   const&) */

void __thiscall
OVR::OS::CameraMuxModeService::unregisterClient(CameraMuxModeService *this,long *param_1)

{
  long lVar1;
  long lVar2;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = (long *)*param_1;
  if (local_48 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
  android::IInterface::asBinder((sp *)&local_48);
  lVar2 = (**(code **)(*local_40 + 0x50))(local_40,this);
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
  if (lVar2 == 0) {
    __android_log_buf_print
              (0x10,6,"CameraMuxModeService","trying to unregister a client I don\'t have");
  }
  else {
    removeRegisteredClient(this,lVar2);
  }
  android::binder::Status::ok();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00108f50  OVR::OS::CameraMuxModeService::removeRegisteredClient  size=260

/* OVR::OS::CameraMuxModeService::removeRegisteredClient(OVR::OS::CameraMuxModeService::Client*) */

void __thiscall
OVR::OS::CameraMuxModeService::removeRegisteredClient(CameraMuxModeService *this,long param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  std::mutex::lock();
  plVar2 = *(long **)(this + 0x20);
  plVar4 = *(long **)(this + 0x28);
  if ((plVar4 != plVar2) && (*plVar2 != param_1)) {
    do {
      if (plVar4 + -1 == plVar2) goto LAB_00109020;
      plVar3 = plVar2 + 1;
      plVar2 = plVar2 + 1;
    } while (*plVar3 != param_1);
  }
  if (plVar2 == plVar4) {
LAB_00109020:
    __android_log_buf_print
              (0x10,6,"CameraMuxModeService",
               "Failed to unregister client because client not found in registered list");
    goto LAB_0010903c;
  }
  plVar3 = plVar2;
  if (plVar2 + 1 == plVar4) {
LAB_00108ffc:
    do {
      plVar4 = plVar4 + -1;
      if ((void *)*plVar4 != (void *)0x0) {
        android::RefBase::decStrong((void *)*plVar4);
      }
    } while (plVar2 != plVar4);
  }
  else {
    do {
      plVar2 = plVar3 + 1;
      FUN_0010d090(plVar3,plVar2);
      plVar1 = plVar3 + 2;
      plVar3 = plVar2;
    } while (plVar1 != plVar4);
    plVar4 = *(long **)(this + 0x28);
    if (plVar4 != plVar2) goto LAB_00108ffc;
  }
  *(long **)(this + 0x28) = plVar2;
LAB_0010903c:
  std::mutex::unlock();
  return;
}


// ==== 00109054  FUN_00109054  size=100

void FUN_00109054(undefined8 *param_1,long *param_2)

{
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    FUN_0010b11c(param_1,param_2[1] - *param_2 >> 2);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy((void *)param_1[1],(void *)*param_2,__n);
      param_1[1] = param_1[1] + __n;
    }
  }
  return;
}


// ==== 001090b8  OVR::OS::CameraMuxModeService::setActiveCameraMuxMode  size=456

/* OVR::OS::CameraMuxModeService::setActiveCameraMuxMode(android::String16 const&, bool*) */

void __thiscall
OVR::OS::CameraMuxModeService::setActiveCameraMuxMode
          (CameraMuxModeService *this,String16 *param_1,byte *param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  int local_108;
  undefined4 uStack_104;
  String8 aSStack_100 [8];
  string local_f8;
  undefined7 uStack_f7;
  void *local_e8;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  android::String8::String8((String8 *)&local_108,param_1);
  std::string::string<decltype(nullptr)>(&local_f8,(char *)CONCAT44(uStack_104,local_108));
  uVar3 = setCurrentCameraMuxMode(this,&local_f8);
  *param_2 = (byte)uVar3 & 1;
  if (((byte)local_f8 & 1) != 0) {
    operator_delete(local_e8);
  }
  android::String8::~String8((String8 *)&local_108);
  if (*param_2 == 0) {
    android::binder::Status::ok();
  }
  else {
    updateChannelConfig(this);
    std::mutex::lock();
    plVar6 = *(long **)(this + 0x20);
    plVar1 = *(long **)(this + 0x28);
    if (plVar6 != plVar1) {
      do {
        plVar4 = *(long **)(*plVar6 + 0x18);
        if (plVar4 == (long *)0x0) {
          plVar5 = (long *)0x0;
        }
        else {
          android::RefBase::incStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
          plVar5 = plVar4;
        }
        getCurrentCameraMuxMode((CameraMuxMode *)&local_f8,(long)this);
        (**(code **)(*plVar5 + 0x20))(&local_108,plVar5,&local_f8);
        oculus::internal::CameraMuxMode::~CameraMuxMode((CameraMuxMode *)&local_f8);
        if (plVar4 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
        }
        if (local_108 != 0) {
          android::binder::Status::toString8();
          __android_log_buf_print
                    (0x10,6,"CameraMuxModeService",
                     "Error sending current CameraMuxMode to client: %s",
                     CONCAT71(uStack_f7,local_f8));
          android::String8::~String8((String8 *)&local_f8);
        }
        android::String8::~String8(aSStack_100);
        plVar6 = plVar6 + 1;
      } while (plVar1 != plVar6);
    }
    android::binder::Status::ok();
    std::mutex::unlock();
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109280  OVR::OS::CameraMuxModeService::setCurrentCameraMuxMode  size=300

/* OVR::OS::CameraMuxModeService::setCurrentCameraMuxMode(std::string const&) */

undefined4 __thiscall
OVR::OS::CameraMuxModeService::setCurrentCameraMuxMode(CameraMuxModeService *this,string *param_1)

{
  long *plVar1;
  CameraMuxModeService *pCVar2;
  string *psVar3;
  undefined4 uVar4;
  string *this_00;
  
  std::mutex::lock();
  this_00 = (string *)(this + 0x88);
  if (((byte)*this_00 & 1) == 0) {
    if ((byte)*this_00 >> 1 != 0) goto LAB_001092c4;
  }
  else if (*(long *)(this + 0x90) != 0) goto LAB_001092c4;
  __android_log_buf_assert
            (0x10,"currentCameraMuxModeName_.empty()","CameraMuxModeService",
             "No CameraMuxMode configured.");
LAB_001092c4:
  plVar1 = FUN_0010d0ec((long *)(this + 0xa0),(byte *)param_1);
  if (plVar1 == (long *)0x0) {
    psVar3 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar3 = param_1 + 1;
    }
    if (((byte)*this_00 & 1) == 0) {
      pCVar2 = this + 0x89;
    }
    else {
      pCVar2 = *(CameraMuxModeService **)(this + 0x98);
    }
    __android_log_buf_print
              (0x10,6,"CameraMuxModeService",
               "Can\'t find mode \'%s\'; current active mode remains \'%s\'.",psVar3,pCVar2);
    uVar4 = 0;
  }
  else {
    if (((byte)*this_00 & 1) == 0) {
      pCVar2 = this + 0x89;
    }
    else {
      pCVar2 = *(CameraMuxModeService **)(this + 0x98);
    }
    psVar3 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar3 = param_1 + 1;
    }
    __android_log_buf_print
              (0x10,3,"CameraMuxModeService","Switching active CameraMuxMode from \'%s\' to \'%s\'",
               pCVar2,psVar3);
    std::string::operator=(this_00,param_1);
    uVar4 = 1;
  }
  std::mutex::unlock();
  return uVar4;
}


// ==== 001093ac  OVR::OS::CameraMuxModeService::dump  size=496

/* OVR::OS::CameraMuxModeService::dump(int, android::Vector<android::String16> const&) */

undefined8 OVR::OS::CameraMuxModeService::dump(long param_1,int param_2)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  byte local_f8 [16];
  void *local_e8;
  CameraMuxMode local_e0 [16];
  void *local_d0;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  dprintf(param_2,"Current mode:\n");
  getCurrentCameraMuxMode(local_e0,param_1);
  oculus::internal::CameraMuxMode::getHumanReadableString((ulong *)local_f8,local_e0);
  pvVar1 = (void *)((ulong)local_f8 | 1);
  if ((local_f8[0] & 1) != 0) {
    pvVar1 = local_e8;
  }
  dprintf(param_2,"%s",pvVar1);
  if ((local_f8[0] & 1) != 0) {
    operator_delete(local_e8);
  }
  oculus::internal::CameraMuxMode::~CameraMuxMode(local_e0);
  dprintf(param_2,"\n");
  dprintf(param_2,"Available modes:\n");
  plVar4 = *(long **)(param_1 + 0xb0);
  if (plVar4 != (long *)0x0) {
    do {
      dprintf(param_2,"================================\n");
      oculus::internal::CameraMuxMode::getHumanReadableString
                ((ulong *)local_e0,(CameraMuxMode *)(plVar4 + 5));
      pvVar1 = (void *)((ulong)local_e0 | 1);
      if (((byte)local_e0[0] & 1) != 0) {
        pvVar1 = local_d0;
      }
      dprintf(param_2,"%s",pvVar1);
      if (((byte)local_e0[0] & 1) != 0) {
        operator_delete(local_d0);
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
  }
  dprintf(param_2,"\n");
  dprintf(param_2,"Connected clients:\n");
  std::mutex::lock();
  plVar4 = *(long **)(param_1 + 0x20);
  plVar2 = *(long **)(param_1 + 0x28);
  if (plVar4 != plVar2) {
    do {
      std::string::string((string *)local_e0,(string *)(*plVar4 + 0x28));
      pvVar1 = (void *)((ulong)local_e0 | 1);
      if (((byte)local_e0[0] & 1) != 0) {
        pvVar1 = local_d0;
      }
      dprintf(param_2,"  %s\n",pvVar1);
      if (((byte)local_e0[0] & 1) != 0) {
        operator_delete(local_d0);
      }
      plVar4 = plVar4 + 1;
    } while (plVar2 != plVar4);
  }
  std::mutex::unlock();
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010959c  OVR::OS::CameraMuxModeService::dump  size=28

/* non-virtual thunk to OVR::OS::CameraMuxModeService::dump(int, android::Vector<android::String16>
   const&) */

undefined8 __thiscall OVR::OS::CameraMuxModeService::dump(CameraMuxModeService *this,int param_1)

{
  dump((long)(this + -8),param_1);
  return 0;
}


// ==== 001095b8  oculus::internal::CameraMuxMode::CameraMuxMode  size=104

/* oculus::internal::CameraMuxMode::CameraMuxMode(oculus::internal::CameraMuxMode const&) */

void __thiscall oculus::internal::CameraMuxMode::CameraMuxMode(CameraMuxMode *this,long param_1)

{
  *(undefined **)this = PTR_vtable_001133d8 + 0x10;
  std::string::string((string *)(this + 8),(string *)(param_1 + 8));
  FUN_0010bba0((long *)(this + 0x20),param_1 + 0x20);
  FUN_0010bbf8((long *)(this + 0x48),param_1 + 0x48);
  FUN_00109054((undefined8 *)(this + 0x70),(long *)(param_1 + 0x70));
  return;
}


// ==== 00109620  OVR::OS::CameraMuxModeService::getAllMuxModes  size=172

/* OVR::OS::CameraMuxModeService::getAllMuxModes(std::vector<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode> >*) */

void __thiscall
OVR::OS::CameraMuxModeService::getAllMuxModes(CameraMuxModeService *this,undefined8 param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 local_d8;
  CameraMuxMode aCStack_d0 [136];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  local_d8 = param_1;
  for (plVar2 = *(long **)(this + 0xb0); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    oculus::internal::CameraMuxMode::CameraMuxMode(aCStack_d0,(long)(plVar2 + 5));
    std::
    back_insert_iterator<std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>>
    ::operator=((back_insert_iterator<std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>>
                 *)&local_d8,(long)aCStack_d0);
    oculus::internal::CameraMuxMode::~CameraMuxMode(aCStack_d0);
  }
  android::binder::Status::ok();
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001096cc  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient  size=4

/* virtual thunk to oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient() */

void __thiscall oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1096d0);
  (*pcVar1)();
}


// ==== 001096d0  FUN_001096d0  size=8

long FUN_001096d0(long param_1)

{
  return param_1 + 8;
}


// ==== 001096d8  android::BnInterface<oculus::internal::ICameraMuxModeService>::getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::ICameraMuxModeService>::getInterfaceDescriptor() const */

undefined **
android::BnInterface<oculus::internal::ICameraMuxModeService>::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_001133e0;
}


// ==== 001096dc  android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface  size=156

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
  uVar5 = *(undefined8 *)PTR_descriptor_001133e0;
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


// ==== 00109778  android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface  size=156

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
  uVar6 = *(undefined8 *)PTR_descriptor_001133e0;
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


// ==== 00109814  android::BnInterface<oculus::internal::ICameraMuxModeService>::getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICameraMuxModeService>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeService>::getInterfaceDescriptor(void)

{
  oculus::internal::ICameraMuxModeService::getInterfaceDescriptor();
  return;
}


// ==== 0010981c  OVR::OS::CameraMuxModeHelper::populateCameraMuxModeFromJson  size=296

/* OVR::OS::CameraMuxModeHelper::populateCameraMuxModeFromJson(std::string const&, Json::Value
   const&) */

void __thiscall
OVR::OS::CameraMuxModeHelper::populateCameraMuxModeFromJson
          (CameraMuxMode *param_1_00,CameraMuxModeHelper *this,char *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  string *psVar4;
  CameraMuxMode CVar5;
  undefined *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_c0 = PTR_vtable_001133d8 + 0x10;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  local_88 = 0;
  local_80 = 0x3f800000;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_58 = 0x3f800000;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  std::string::operator=((string *)&local_b8,(string *)this);
  uVar2 = Json::Value::operator[](param_3);
  iVar3 = populateframeConfigurationArrayFromJson((long)&local_c0,uVar2);
  if (iVar3 == 0) {
    psVar4 = (string *)Json::Value::operator[](param_3);
    iVar3 = populateConsumerToFrameTypesMapFromJson((long)&local_c0,psVar4);
    if (iVar3 == 0) {
      psVar4 = (string *)Json::Value::operator[](param_3);
      iVar3 = populateFrameTypeToExposureAlgorithmMapFromJson((long)&local_c0,psVar4);
      if (iVar3 == 0) {
        oculus::internal::CameraMuxMode::CameraMuxMode(param_1_00,(long)&local_c0);
        CVar5 = (CameraMuxMode)0x1;
        goto LAB_001098fc;
      }
    }
  }
  CVar5 = (CameraMuxMode)0x0;
  *param_1_00 = (CameraMuxMode)0x0;
LAB_001098fc:
  param_1_00[0x88] = CVar5;
  oculus::internal::CameraMuxMode::~CameraMuxMode((CameraMuxMode *)&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109944  oculus::internal::CameraMuxMode::operator=  size=116

/* oculus::internal::CameraMuxMode::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::CameraMuxMode const&)
    */

CameraMuxMode * __thiscall
oculus::internal::CameraMuxMode::operator=(CameraMuxMode *this,CameraMuxMode *param_1)

{
  std::string::operator=((string *)(this + 8),(string *)(param_1 + 8));
  if (this != param_1) {
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
    FUN_0010aab0((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                  *)(this + 0x20),*(long **)(param_1 + 0x30),(long *)0x0);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
    FUN_0010aea0((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                  *)(this + 0x48),*(long **)(param_1 + 0x58),(undefined8 *)0x0);
    FUN_0010afe0((undefined8 *)(this + 0x70),*(void **)(param_1 + 0x70),*(void **)(param_1 + 0x78));
  }
  return this;
}


// ==== 001099b8  OVR::OS::CameraMuxModeHelper::populateframeConfigurationArrayFromJson  size=376

/* OVR::OS::CameraMuxModeHelper::populateframeConfigurationArrayFromJson(oculus::internal::CameraMuxMode&,
   Json::Value const&) */

void OVR::OS::CameraMuxModeHelper::populateframeConfigurationArrayFromJson
               (long param_1,uint param_2)

{
  void *pvVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  byte local_88 [16];
  void *local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar5 = Json::Value::size();
  if ((int)uVar5 != 0) {
    uVar6 = 0;
    do {
      Json::Value::operator[](param_2);
      Json::Value::asString();
      local_70 = (void *)((ulong)local_88 | 1);
      if ((local_88[0] & 1) != 0) {
        local_70 = local_78;
      }
      local_70 = (void *)LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::reverseLookup
                                   ((LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *)
                                    &DAT_00112538,&local_70);
      if (((ulong)local_70 & 0xff00000000) == 0) {
        pvVar1 = (void *)((ulong)local_88 | 1);
        if ((local_88[0] & 1) != 0) {
          pvVar1 = local_78;
        }
        __android_log_buf_print
                  (0x10,6,"CameraMuxModeService","%s: Unknown frameType: %s",
                   "populateframeConfigurationArrayFromJson",pvVar1);
        bVar3 = true;
      }
      else if (*(undefined4 **)(param_1 + 0x78) == *(undefined4 **)(param_1 + 0x80)) {
        FUN_0010a07c((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                     (param_1 + 0x70),(undefined4 *)&local_70);
        bVar3 = false;
      }
      else {
        **(undefined4 **)(param_1 + 0x78) = (int)local_70;
        bVar3 = false;
        *(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x78) + 4;
      }
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      if (bVar3) {
        uVar5 = 0xffffffea;
        goto LAB_00109afc;
      }
      uVar6 = uVar6 + 1;
      uVar4 = Json::Value::size();
    } while (uVar6 < uVar4);
    uVar5 = 0;
  }
LAB_00109afc:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00109b30  OVR::OS::CameraMuxModeHelper::populateConsumerToFrameTypesMapFromJson  size=704

/* OVR::OS::CameraMuxModeHelper::populateConsumerToFrameTypesMapFromJson(oculus::internal::CameraMuxMode&,
   Json::Value const&) */

void OVR::OS::CameraMuxModeHelper::populateConsumerToFrameTypesMapFromJson
               (long param_1,string *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  Value *pVVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined8 local_e0;
  byte local_d8 [8];
  ulong local_d0;
  undefined8 *local_c8;
  byte *local_c0 [5];
  undefined8 local_98;
  byte *local_90;
  byte *pbStack_88;
  undefined8 *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  Json::Value::getMemberNames();
  if (local_90 != pbStack_88) {
    pbVar8 = local_90;
    do {
      local_c0[0] = *(byte **)(pbVar8 + 0x10);
      if ((*pbVar8 & 1) == 0) {
        local_c0[0] = pbVar8 + 1;
      }
      local_98 = LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::reverseLookup
                           ((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *)
                            &DAT_00112658,local_c0);
      if ((local_98 & 0xff00000000) == 0) {
        if ((*pbVar8 & 1) == 0) {
          pbVar8 = pbVar8 + 1;
        }
        else {
          pbVar8 = *(byte **)(pbVar8 + 0x10);
        }
        __android_log_buf_print
                  (0x10,6,"CameraMuxModeService","%s: Unknown consumer: %s",
                   "populateConsumerToFrameTypesMapFromJson",pbVar8);
        iVar3 = 1;
        goto LAB_00109da0;
      }
      pVVar5 = (Value *)Json::Value::operator[](param_2);
      Json::Value::Value((Value *)local_c0,pVVar5);
      iVar3 = Json::Value::size();
      if (iVar3 != 0) {
        uVar9 = 0;
        do {
          Json::Value::operator[]((uint)local_c0);
          Json::Value::asString();
          uVar7 = (ulong)(local_d8[0] >> 1);
          if ((local_d8[0] & 1) != 0) {
            uVar7 = local_d0;
          }
          if (uVar7 == 0) {
            iVar3 = 6;
          }
          else {
            local_70 = (undefined8 *)((ulong)local_d8 | 1);
            if ((local_d8[0] & 1) != 0) {
              local_70 = local_c8;
            }
            local_e0 = LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::reverseLookup
                                 ((LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *)
                                  &DAT_00112538,&local_70);
            if ((local_e0 & 0xff00000000) != 0) {
              if (local_98._4_1_ != '\0') {
                local_70 = &local_98;
                lVar6 = FUN_0010a2a0((long *)(param_1 + 0x20),(int *)&local_98,&DAT_0010534e,
                                     &local_70);
                if (local_e0._4_1_ != '\0') {
                  if (*(undefined4 **)(lVar6 + 0x20) < *(undefined4 **)(lVar6 + 0x28)) {
                    iVar3 = 0;
                    **(undefined4 **)(lVar6 + 0x20) = (undefined4)local_e0;
                    *(long *)(lVar6 + 0x20) = *(long *)(lVar6 + 0x20) + 4;
                  }
                  else {
                    FUN_0010a07c((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>
                                  *)(lVar6 + 0x18),(undefined4 *)&local_e0);
                    iVar3 = 0;
                  }
                  goto joined_r0x00109cbc;
                }
              }
              uVar7 = std::__throw_bad_optional_access();
              goto LAB_00109dec;
            }
            puVar1 = (undefined8 *)((ulong)local_d8 | 1);
            if ((local_d8[0] & 1) != 0) {
              puVar1 = local_c8;
            }
            __android_log_buf_print
                      (0x10,6,"CameraMuxModeService","%s: Invalid frameType: %s",
                       "populateConsumerToFrameTypesMapFromJson",puVar1);
            iVar3 = 1;
          }
joined_r0x00109cbc:
          if ((local_d8[0] & 1) != 0) {
            operator_delete(local_c8);
          }
          if ((iVar3 != 6) && (iVar3 != 0)) goto LAB_00109d40;
          uVar9 = uVar9 + 1;
          uVar4 = Json::Value::size();
        } while (uVar9 < uVar4);
      }
      iVar3 = 0;
LAB_00109d40:
      Json::Value::~Value((Value *)local_c0);
      if (iVar3 != 0) goto LAB_00109da0;
      pbVar8 = pbVar8 + 0x18;
    } while (pbVar8 != pbStack_88);
  }
  iVar3 = 2;
LAB_00109da0:
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_90);
  uVar9 = 0;
  if (iVar3 != 2) {
    uVar9 = 0xffffffea;
  }
  uVar7 = (ulong)uVar9;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_00109dec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 00109df0  OVR::OS::CameraMuxModeHelper::populateFrameTypeToExposureAlgorithmMapFromJson  size=520

/* OVR::OS::CameraMuxModeHelper::populateFrameTypeToExposureAlgorithmMapFromJson(oculus::internal::CameraMuxMode&,
   Json::Value const&) */

undefined4
OVR::OS::CameraMuxModeHelper::populateFrameTypeToExposureAlgorithmMapFromJson
          (long param_1,string *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  long *plVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *local_b0 [2];
  undefined8 *local_a0;
  undefined8 local_98;
  byte *local_90;
  byte *pbStack_88;
  undefined8 *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  Json::Value::getMemberNames();
  if (local_90 == pbStack_88) {
    uVar7 = 0;
  }
  else {
    pbVar8 = local_90;
    do {
      local_b0[0] = *(byte **)(pbVar8 + 0x10);
      if ((*pbVar8 & 1) == 0) {
        local_b0[0] = pbVar8 + 1;
      }
      local_98 = LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::reverseLookup
                           ((LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *)&DAT_00112538,
                            local_b0);
      if ((local_98 & 0xff00000000) == 0) {
        pbVar6 = pbVar8 + 1;
        if ((*pbVar8 & 1) != 0) {
          pbVar6 = *(byte **)(pbVar8 + 0x10);
        }
        __android_log_buf_print
                  (0x10,6,"CameraMuxModeService","%s: Invalid frameType: %s",
                   "populateFrameTypeToExposureAlgorithmMapFromJson",pbVar6);
        uVar7 = 0xffffffea;
        goto LAB_00109fb4;
      }
      Json::Value::operator[](param_2);
      Json::Value::asString();
      local_70 = (undefined8 *)((ulong)local_b0 | 1);
      if (((ulong)local_b0[0] & 1) != 0) {
        local_70 = local_a0;
      }
      uVar4 = LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::reverseLookup
                        ((LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*> *)
                         &DAT_001126e8,&local_70);
      if ((uVar4 & 0xff00000000) == 0) {
        puVar1 = (undefined8 *)((ulong)local_b0 | 1);
        if (((ulong)local_b0[0] & 1) != 0) {
          puVar1 = local_a0;
        }
        __android_log_buf_print
                  (0x10,6,"CameraMuxModeService","%s: Invalid exposureControlAlgorithm purpose: %s",
                   "populateFrameTypeToExposureAlgorithmMapFromJson",puVar1);
        bVar3 = true;
      }
      else {
        if (local_98._4_1_ == '\0') {
          std::__throw_bad_optional_access();
          goto LAB_00109ff4;
        }
        local_70 = &local_98;
        plVar5 = FUN_0010a7bc((long *)(param_1 + 0x48),(uint *)&local_98,&DAT_0010534e,&local_70);
        bVar3 = false;
        *(int *)((long)plVar5 + 0x14) = (int)uVar4;
      }
      if (((ulong)local_b0[0] & 1) != 0) {
        operator_delete(local_a0);
      }
      if (bVar3) {
        uVar7 = 0xffffffea;
        goto LAB_00109fb4;
      }
      pbVar8 = pbVar8 + 0x18;
    } while (pbStack_88 != pbVar8);
    uVar7 = 0;
  }
LAB_00109fb4:
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_90);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar7;
  }
LAB_00109ff4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109ff8  OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::reverseLookup  size=132

/* OVR::OS::LookupTable<18ul, OVR::Sensors::FrameType, char const*>::reverseLookup(char const*
   const&) const */

ulong __thiscall
OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::reverseLookup
          (LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *this,undefined8 *param_1)

{
  LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *pLVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  char cVar8;
  char cVar9;
  char *pcVar10;
  
  pLVar1 = this + 0x120;
  cVar2 = *(char *)*param_1;
  while( true ) {
    pcVar10 = *(char **)(this + 8);
    cVar9 = *pcVar10;
    pcVar4 = (char *)*param_1;
    cVar3 = cVar2;
    cVar8 = cVar2;
    if (cVar9 == cVar2) {
      do {
        pcVar10 = pcVar10 + 1;
        if (cVar8 == '\0') goto LAB_0010a060;
        cVar9 = *pcVar10;
        cVar3 = pcVar4[1];
        pcVar4 = pcVar4 + 1;
        cVar8 = cVar9;
      } while (cVar9 == cVar3);
    }
    if (cVar9 == cVar3) break;
    this = this + 0x10;
    if (this == pLVar1) {
      uVar5 = 0;
      uVar6 = 0;
      uVar7 = 0;
LAB_0010a070:
      return uVar7 | (uVar6 | uVar5);
    }
  }
LAB_0010a060:
  uVar7 = 0x100000000;
  uVar5 = *(uint *)this & 0xffffff00;
  uVar6 = *(uint *)this & 0xff;
  goto LAB_0010a070;
}


// ==== 0010a07c  FUN_0010a07c  size=284

void FUN_0010a07c(vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *param_1,
                 undefined4 *param_2)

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
  lVar4 = *(long *)(param_1 + 8) - *(long *)param_1 >> 2;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3e != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_0010a194;
  }
  lVar2 = *(long *)(param_1 + 0x10) - *(long *)param_1;
  pvStack_50 = param_1 + 0x10;
  if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
    uVar3 = lVar2 >> 1;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 != 0) {
      if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0010a100;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x3fffffffffffffff;
LAB_0010a100:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 2);
  }
  local_68 = (undefined4 *)((long)local_70 + lVar4 * 4);
  local_58 = (void *)((long)local_70 + uVar5 * 4);
  local_60 = local_68 + 1;
  *local_68 = *param_2;
  std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
  __swap_out_circular_buffer(param_1,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0010a194:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a198  std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::__swap_out_circular_buffer  size=120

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


// ==== 0010a210  std::__throw_bad_optional_access  size=12

/* std::__throw_bad_optional_access() */

void std::__throw_bad_optional_access(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010a21c  OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::reverseLookup  size=132

/* OVR::OS::LookupTable<9ul, oculus::internal::CameraMuxModeConsumer, char
   const*>::reverseLookup(char const* const&) const */

ulong __thiscall
OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::reverseLookup
          (LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *this,
          undefined8 *param_1)

{
  LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *pLVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  char cVar8;
  char cVar9;
  char *pcVar10;
  
  pLVar1 = this + 0x90;
  cVar2 = *(char *)*param_1;
  while( true ) {
    pcVar10 = *(char **)(this + 8);
    cVar9 = *pcVar10;
    pcVar4 = (char *)*param_1;
    cVar3 = cVar2;
    cVar8 = cVar2;
    if (cVar9 == cVar2) {
      do {
        pcVar10 = pcVar10 + 1;
        if (cVar8 == '\0') goto LAB_0010a284;
        cVar9 = *pcVar10;
        cVar3 = pcVar4[1];
        pcVar4 = pcVar4 + 1;
        cVar8 = cVar9;
      } while (cVar9 == cVar3);
    }
    if (cVar9 == cVar3) break;
    this = this + 0x10;
    if (this == pLVar1) {
      uVar5 = 0;
      uVar6 = 0;
      uVar7 = 0;
LAB_0010a294:
      return uVar7 | (uVar6 | uVar5);
    }
  }
LAB_0010a284:
  uVar7 = 0x100000000;
  uVar5 = *(uint *)this & 0xffffff00;
  uVar6 = *(uint *)this & 0xff;
  goto LAB_0010a294;
}


// ==== 0010a2a0  FUN_0010a2a0  size=580

void FUN_0010a2a0(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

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
    plVar4 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) {
      do {
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) goto LAB_0010a378;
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
          if (uVar9 != unaff_x25) goto LAB_0010a378;
        }
      } while ((int)plVar4[2] != *param_2);
      uVar5 = 0;
      goto LAB_0010a4b4;
    }
  }
LAB_0010a378:
  plVar4 = (long *)operator_new(0x30);
  uVar1 = *(undefined4 *)*param_4;
  plVar4[4] = 0;
  plVar4[5] = 0;
  plVar4[3] = 0;
  *(undefined4 *)(plVar4 + 2) = uVar1;
  *plVar4 = 0;
  plVar4[1] = uVar11;
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    FUN_0010a4e4(param_1,uVar8);
    uVar10 = param_1[1];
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
  plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar7 == (long *)0x0) {
    *plVar4 = param_1[2];
    param_1[2] = (long)plVar4;
    *(long **)(*param_1 + unaff_x25 * 8) = param_1 + 2;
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
      *(long **)(*param_1 + uVar11 * 8) = plVar4;
    }
  }
  else {
    *plVar4 = *plVar7;
    *plVar7 = (long)plVar4;
  }
  uVar5 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0010a4b4:
  if (*(long *)(lVar3 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar4,uVar5);
}


// ==== 0010a4e4  FUN_0010a4e4  size=228

void FUN_0010a4e4(long *param_1,ulong param_2)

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
      if (uVar1 < uVar2) goto LAB_0010a5a8;
    }
    return;
  }
LAB_0010a5a8:
  FUN_0010a5c8(param_1,param_2);
  return;
}


// ==== 0010a5c8  FUN_0010a5c8  size=368

void FUN_0010a5c8(long *param_1,ulong param_2)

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


// ==== 0010a738  OVR::OS::LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::reverseLookup  size=132

/* OVR::OS::LookupTable<7ul, OSSDK::Sensors::v3::PrimaryPurpose, char const*>::reverseLookup(char
   const* const&) const */

ulong __thiscall
OVR::OS::LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::reverseLookup
          (LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*> *this,undefined8 *param_1
          )

{
  LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*> *pLVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  char cVar8;
  char cVar9;
  char *pcVar10;
  
  pLVar1 = this + 0x70;
  cVar2 = *(char *)*param_1;
  while( true ) {
    pcVar10 = *(char **)(this + 8);
    cVar9 = *pcVar10;
    pcVar4 = (char *)*param_1;
    cVar3 = cVar2;
    cVar8 = cVar2;
    if (cVar9 == cVar2) {
      do {
        pcVar10 = pcVar10 + 1;
        if (cVar8 == '\0') goto LAB_0010a7a0;
        cVar9 = *pcVar10;
        cVar3 = pcVar4[1];
        pcVar4 = pcVar4 + 1;
        cVar8 = cVar9;
      } while (cVar9 == cVar3);
    }
    if (cVar9 == cVar3) break;
    this = this + 0x10;
    if (this == pLVar1) {
      uVar5 = 0;
      uVar6 = 0;
      uVar7 = 0;
LAB_0010a7b0:
      return uVar7 | (uVar6 | uVar5);
    }
  }
LAB_0010a7a0:
  uVar7 = 0x100000000;
  uVar5 = *(uint *)this & 0xffffff00;
  uVar6 = *(uint *)this & 0xff;
  goto LAB_0010a7b0;
}


// ==== 0010a7bc  FUN_0010a7bc  size=508

long * FUN_0010a7bc(long *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = param_1[1];
  uVar1 = *param_2;
  uVar10 = (ulong)uVar1;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar5 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar7 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar5 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar3 = 0;
            if (uVar9 != 0) {
              uVar3 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar3 * uVar9;
          }
          if (uVar7 != unaff_x24) break;
        }
        if (*(uint *)(plVar8 + 2) == uVar1) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x18);
  uVar2 = *(undefined4 *)*param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar2;
  *(undefined4 *)((long)plVar8 + 0x14) = 0;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar9) {
      uVar5 = uVar9;
    }
    FUN_0010a4e4(param_1,uVar5);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar5 * uVar9;
      }
    }
  }
  lVar6 = *param_1;
  plVar4 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *plVar8 = *plVar4;
    *plVar4 = (long)plVar8;
    *(long **)(lVar6 + unaff_x24 * 8) = plVar4;
    if (*plVar8 == 0) goto LAB_0010a990;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar5 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar4;
  }
  *plVar4 = (long)plVar8;
LAB_0010a990:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 0010a9b8  oculus::internal::CameraMuxMode::CameraMuxMode  size=132

/* oculus::internal::CameraMuxMode::CameraMuxMode(oculus::internal::CameraMuxMode&&) */

void __thiscall oculus::internal::CameraMuxMode::CameraMuxMode(CameraMuxMode *this,long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined **)this = PTR_vtable_001133d8 + 0x10;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x10) = uVar2;
  *(undefined8 *)(this + 8) = uVar1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  FUN_0010aa3c((long *)(this + 0x20),(long *)(param_1 + 0x20));
  FUN_0010aa3c((long *)(this + 0x48),(long *)(param_1 + 0x48));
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


// ==== 0010aa3c  FUN_0010aa3c  size=116

void FUN_0010aa3c(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar2 = *param_2;
  *param_2 = 0;
  *param_1 = lVar2;
  param_1[1] = param_2[1];
  param_2[1] = 0;
  lVar2 = param_2[2];
  param_1[2] = lVar2;
  lVar4 = param_2[3];
  param_1[3] = lVar4;
  *(int *)(param_1 + 4) = (int)param_2[4];
  if (lVar4 != 0) {
    uVar5 = param_1[1];
    uVar3 = *(ulong *)(lVar2 + 8);
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar3 = uVar5 - 1 & uVar3;
    }
    else if (uVar5 <= uVar3) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar3 / uVar5;
      }
      uVar3 = uVar3 - uVar1 * uVar5;
    }
    *(long **)(*param_1 + uVar3 * 8) = param_1 + 2;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return;
}


// ==== 0010aab0  FUN_0010aab0  size=248

void FUN_0010aab0(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                  *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      *(undefined8 *)(*(long *)param_1 + lVar4 * 8) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar3 != lVar4);
    plVar5 = *(long **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    if ((plVar5 != (long *)0x0) && (plVar6 = plVar5, param_2 != param_3)) {
      do {
        iVar2 = (int)param_2[2];
        *(int *)(plVar6 + 2) = iVar2;
        if (param_2 != plVar6) {
          FUN_0010afe0(plVar6 + 3,(void *)param_2[3],(void *)param_2[4]);
          iVar2 = (int)plVar6[2];
        }
        plVar5 = (long *)*plVar6;
        plVar6[1] = (long)iVar2;
        plVar1 = std::
                 __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                 ::__node_insert_multi_prepare(param_1,(long)iVar2,(int *)(plVar6 + 2));
        std::
        __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
        ::__node_insert_multi_perform(param_1,plVar6,plVar1);
        param_2 = (long *)*param_2;
      } while ((plVar5 != (long *)0x0) && (plVar6 = plVar5, param_2 != param_3));
    }
    FUN_0010aba8(param_1,plVar5);
  }
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    FUN_0010ae2c(param_1,(undefined4 *)(param_2 + 2));
  }
  return;
}


// ==== 0010aba8  FUN_0010aba8  size=68

void FUN_0010aba8(undefined8 param_1,undefined8 *param_2)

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


// ==== 0010abec  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::__node_insert_multi_prepare  size=336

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
    FUN_0010a4e4((long *)this,uVar6);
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


// ==== 0010ad3c  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::__node_insert_multi_perform  size=240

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


// ==== 0010ae2c  FUN_0010ae2c  size=116

long * FUN_0010ae2c(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                    *param_1,undefined4 *param_2)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)operator_new(0x30);
  plVar2 = plVar1 + 2;
  *(undefined4 *)plVar2 = *param_2;
  FUN_00109054(plVar1 + 3,(long *)(param_2 + 2));
  *plVar1 = 0;
  plVar1[1] = (long)(int)*plVar2;
  plVar2 = std::
           __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           ::__node_insert_multi_prepare(param_1,(long)(int)*plVar2,(int *)plVar2);
  std::
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  ::__node_insert_multi_perform(param_1,plVar1,plVar2);
  return plVar1;
}


// ==== 0010aea0  FUN_0010aea0  size=220

void FUN_0010aea0(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                  *param_1,long *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  lVar4 = *(long *)(param_1 + 8);
  if (lVar4 != 0) {
    lVar5 = 0;
    do {
      *(undefined8 *)(*(long *)param_1 + lVar5 * 8) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar4 != lVar5);
    plVar6 = *(long **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    while (plVar6 != (long *)0x0) {
      if (param_2 == param_3) goto LAB_0010af38;
      uVar1 = *(uint *)(param_2 + 2);
      *(uint *)(plVar6 + 2) = uVar1;
      uVar2 = *(undefined4 *)((long)param_2 + 0x14);
      plVar7 = (long *)*plVar6;
      plVar6[1] = (ulong)uVar1;
      *(undefined4 *)((long)plVar6 + 0x14) = uVar2;
      plVar3 = std::
               __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
               ::__node_insert_multi_prepare(param_1,(ulong)uVar1,(int *)(plVar6 + 2));
      std::
      __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
      ::__node_insert_multi_perform(param_1,plVar6,plVar3);
      param_2 = (long *)*param_2;
      plVar6 = plVar7;
    }
  }
LAB_0010af60:
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    FUN_0010af7c(param_1,(ulong *)(param_2 + 2));
  }
  return;
LAB_0010af38:
  do {
    plVar3 = (long *)*plVar6;
    operator_delete(plVar6);
    plVar6 = plVar3;
  } while (plVar3 != (long *)0x0);
  goto LAB_0010af60;
}


// ==== 0010af7c  FUN_0010af7c  size=100

long * FUN_0010af7c(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                    *param_1,ulong *param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  
  plVar1 = (long *)operator_new(0x18);
  uVar3 = *param_2 & 0xffffffff;
  plVar1[2] = *param_2;
  *plVar1 = 0;
  plVar1[1] = uVar3;
  plVar2 = std::
           __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           ::__node_insert_multi_prepare(param_1,uVar3,(int *)(plVar1 + 2));
  std::
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  ::__node_insert_multi_perform(param_1,plVar1,plVar2);
  return plVar1;
}


// ==== 0010afe0  FUN_0010afe0  size=316

void FUN_0010afe0(undefined8 *param_1,void *param_2,void *param_3)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  __vector_base<std::string,std::allocator<std::string>> *this;
  long lVar3;
  size_t sVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  lVar3 = param_1[2];
  pvVar5 = (void *)*param_1;
  sVar4 = (long)param_3 - (long)param_2;
  uVar6 = (long)sVar4 >> 2;
  if ((ulong)(lVar3 - (long)pvVar5 >> 2) < uVar6) {
    if (pvVar5 != (void *)0x0) {
      param_1[1] = pvVar5;
      operator_delete(pvVar5);
      lVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (uVar6 >> 0x3e != 0) {
      auVar7 = std::__vector_base_common<true>::__throw_length_error();
      uVar6 = auVar7._8_8_;
      puVar2 = auVar7._0_8_;
      if (uVar6 >> 0x3e == 0) {
        pvVar5 = operator_new(uVar6 << 2);
        *puVar2 = pvVar5;
        puVar2[1] = pvVar5;
        puVar2[2] = (void *)((long)pvVar5 + uVar6 * 4);
        return;
      }
      this = (__vector_base<std::string,std::allocator<std::string>> *)
             std::__vector_base_common<true>::__throw_length_error();
      if (*(long *)this != 0) {
        std::__vector_base<std::string,std::allocator<std::string>>::clear(this);
        operator_delete(*(void **)this);
        return;
      }
      return;
    }
    if ((ulong)(lVar3 >> 2) < 0x1fffffffffffffff) {
      if (uVar6 <= (ulong)(lVar3 >> 1)) {
        uVar6 = lVar3 >> 1;
      }
    }
    else {
      uVar6 = 0x3fffffffffffffff;
    }
    FUN_0010b11c(param_1,uVar6);
    if ((long)sVar4 < 1) {
      return;
    }
    memcpy((void *)param_1[1],param_2,sVar4);
    pvVar5 = (void *)(param_1[1] + sVar4);
  }
  else {
    uVar1 = param_1[1] - (long)pvVar5 >> 2;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar5));
    if (uVar6 <= uVar1) {
      __src = param_3;
    }
    sVar4 = (long)__src - (long)param_2;
    if (sVar4 != 0) {
      memmove(pvVar5,param_2,sVar4);
    }
    if (uVar1 < uVar6) {
      sVar4 = (long)param_3 - (long)__src;
      if ((long)sVar4 < 1) {
        return;
      }
      memcpy((void *)param_1[1],__src,sVar4);
      pvVar5 = (void *)(param_1[1] + sVar4);
    }
    else {
      pvVar5 = (void *)((long)pvVar5 + ((long)sVar4 >> 2) * 4);
    }
  }
  param_1[1] = pvVar5;
  return;
}


// ==== 0010b11c  FUN_0010b11c  size=68

void FUN_0010b11c(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  __vector_base<std::string,std::allocator<std::string>> *this;
  
  if (param_2 >> 0x3e == 0) {
    pvVar1 = operator_new(param_2 << 2);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + param_2 * 4);
    return;
  }
  this = (__vector_base<std::string,std::allocator<std::string>> *)
         std::__vector_base_common<true>::__throw_length_error();
  if (*(long *)this != 0) {
    std::__vector_base<std::string,std::allocator<std::string>>::clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0010b160  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

/* std::__vector_base<std::string, std::allocator<std::string > >::~__vector_base() */

void __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0010b198  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

/* std::__vector_base<std::string, std::allocator<std::string > >::clear() */

void __thiscall
std::__vector_base<std::string,std::allocator<std::string>>::clear
          (__vector_base<std::string,std::allocator<std::string>> *this)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar1 = *(byte **)this;
  pbVar3 = *(byte **)(this + 8);
  while (pbVar2 = pbVar3, pbVar2 != pbVar1) {
    pbVar3 = pbVar2 + -0x18;
    if ((*pbVar3 & 1) != 0) {
      operator_delete(*(void **)(pbVar2 + -8));
    }
  }
  *(byte **)(this + 8) = pbVar1;
  return;
}


// ==== 0010b1ec  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base  size=72

/* std::__deque_base<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::~__deque_base() */

void __thiscall
std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base
          (__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  clear(this);
  puVar1 = *(undefined8 **)(this + 0x10);
  for (puVar2 = *(undefined8 **)(this + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::~__split_buffer
            ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *)
             this);
  return;
}


// ==== 0010b234  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::clear  size=300

/* std::__deque_base<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo> >::clear() */

void __thiscall
std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::clear
          (__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  puVar1 = *(undefined8 **)(this + 8);
  puVar3 = *(undefined8 **)(this + 0x10);
  if (puVar3 != puVar1) {
    uVar4 = *(ulong *)(this + 0x20);
    lVar6 = puVar1[uVar4 / 0x49] + (uVar4 % 0x49) * 0x38;
    lVar5 = puVar1[(*(long *)(this + 0x28) + uVar4) / 0x49] +
            ((*(long *)(this + 0x28) + uVar4) % 0x49) * 0x38;
    if (lVar5 != lVar6) {
      plVar7 = puVar1 + uVar4 / 0x49;
      do {
        if ((*(byte *)(lVar6 + 0x18) & 1) != 0) {
          operator_delete(*(void **)(lVar6 + 0x28));
        }
        lVar6 = lVar6 + 0x38;
        if (lVar6 - *plVar7 == 0xff8) {
          plVar7 = plVar7 + 1;
          lVar6 = *plVar7;
        }
      } while (lVar5 != lVar6);
      puVar1 = *(undefined8 **)(this + 8);
      puVar3 = *(undefined8 **)(this + 0x10);
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  lVar6 = (long)puVar3 - (long)puVar1;
  while (uVar4 = lVar6 >> 3, 2 < uVar4) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar1;
    lVar6 = *(long *)(this + 0x10) - (long)puVar1;
  }
  if (uVar4 == 1) {
    uVar2 = 0x24;
  }
  else {
    if (uVar4 != 2) {
      return;
    }
    uVar2 = 0x49;
  }
  *(undefined8 *)(this + 0x20) = uVar2;
  return;
}


// ==== 0010b360  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::~__split_buffer  size=48

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::~__split_buffer() */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
~__split_buffer(__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10) - *(long *)(this + 8);
  if (lVar1 != 0) {
    *(ulong *)(this + 0x10) = *(long *)(this + 0x10) + (lVar1 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0010b390  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base  size=72

/* std::__deque_base<Json::Value*, std::allocator<Json::Value*> >::~__deque_base() */

void __thiscall
std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
          (__deque_base<Json::Value*,std::allocator<Json::Value*>> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  clear(this);
  puVar1 = *(undefined8 **)(this + 0x10);
  for (puVar2 = *(undefined8 **)(this + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::~__split_buffer
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this);
  return;
}


// ==== 0010b3d8  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::clear  size=224

/* std::__deque_base<Json::Value*, std::allocator<Json::Value*> >::clear() */

void __thiscall
std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::clear
          (__deque_base<Json::Value*,std::allocator<Json::Value*>> *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  
  puVar1 = *(undefined8 **)(this + 8);
  lVar3 = *(long *)(this + 0x10) - (long)puVar1;
  if (lVar3 != 0) {
    uVar5 = *(ulong *)(this + 0x20);
    plVar4 = (long *)((long)puVar1 + (uVar5 >> 6 & 0x3fffffffffffff8));
    lVar6 = *plVar4 + (uVar5 & 0x1ff) * 8;
    while (*(long *)((long)puVar1 + (*(long *)(this + 0x28) + uVar5 >> 6 & 0x3fffffffffffff8)) +
           (*(long *)(this + 0x28) + uVar5 & 0x1ff) * 8 != lVar6) {
      lVar6 = lVar6 + 8;
      if (lVar6 - *plVar4 == 0x1000) {
        plVar4 = plVar4 + 1;
        lVar6 = *plVar4;
      }
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  while (uVar5 = lVar3 >> 3, 2 < uVar5) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar1;
    lVar3 = *(long *)(this + 0x10) - (long)puVar1;
  }
  if (uVar5 == 1) {
    uVar2 = 0x100;
  }
  else {
    if (uVar5 != 2) {
      return;
    }
    uVar2 = 0x200;
  }
  *(undefined8 *)(this + 0x20) = uVar2;
  return;
}


// ==== 0010b4b8  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::~__split_buffer  size=48

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::~__split_buffer() */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::~__split_buffer
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10) - *(long *)(this + 8);
  if (lVar1 != 0) {
    *(ulong *)(this + 0x10) = *(long *)(this + 0x10) + (lVar1 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0010b4e8  FUN_0010b4e8  size=60

void FUN_0010b4e8(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0010b524((long)param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010b524  FUN_0010b524  size=76

void FUN_0010b524(long param_1,undefined8 *param_2)

{
  long lVar1;
  long extraout_x0;
  undefined8 *puVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    lVar1 = param_1 + 0x10;
    do {
      puVar2 = (undefined8 *)*param_2;
      std::
      allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<std::string,oculus::internal::CameraMuxMode>,void*>>>
      ::__destroy<std::pair<std::string_const,oculus::internal::CameraMuxMode>>
                (param_1,lVar1,(byte *)(param_2 + 2));
      operator_delete(param_2);
      param_1 = extraout_x0;
      param_2 = puVar2;
    } while (puVar2 != (undefined8 *)0x0);
  }
  return;
}


// ==== 0010b570  std::allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<std::string,oculus::internal::CameraMuxMode>,void*>>>::__destroy<std::pair<std::string_const,oculus::internal::CameraMuxMode>>  size=60

/* void std::allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<std::string,
   oculus::internal::CameraMuxMode>, void*> > >::__destroy<std::pair<std::string const,
   oculus::internal::CameraMuxMode> >(std::integral_constant<bool, false>,
   std::allocator<std::__hash_node<std::__hash_value_type<std::string,
   oculus::internal::CameraMuxMode>, void*> >&, std::pair<std::string const,
   oculus::internal::CameraMuxMode>*) */

void std::
     allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<std::string,oculus::internal::CameraMuxMode>,void*>>>
     ::__destroy<std::pair<std::string_const,oculus::internal::CameraMuxMode>>
               (undefined8 param_1,undefined8 param_2,byte *param_3)

{
  oculus::internal::CameraMuxMode::~CameraMuxMode((CameraMuxMode *)(param_3 + 0x18));
  if ((*param_3 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x10));
  return;
}


// ==== 0010b5ac  FUN_0010b5ac  size=56

void FUN_0010b5ac(__vector_base<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>>
                  *param_1)

{
  if (*(long *)param_1 != 0) {
    std::
    __vector_base<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>>
    ::clear(param_1);
    operator_delete(*(void **)param_1);
    return;
  }
  return;
}


// ==== 0010b5e4  std::__vector_base<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>>::clear  size=84

/* std::__vector_base<android::sp<OVR::OS::CameraMuxModeService::Client>,
   std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client> > >::clear() */

void __thiscall
std::
__vector_base<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>>
::clear(__vector_base<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>>
        *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)this;
  puVar2 = *(undefined8 **)(this + 8);
  while (puVar2 != puVar1) {
    puVar2 = puVar2 + -1;
    if ((void *)*puVar2 != (void *)0x0) {
      android::RefBase::decStrong((void *)*puVar2);
    }
  }
  *(undefined8 **)(this + 8) = puVar1;
  return;
}


// ==== 0010b638  OVR::OS::CameraMuxModeService::Client::DeathNotifier::DeathNotifier  size=96

/* OVR::OS::CameraMuxModeService::Client::DeathNotifier::DeathNotifier(OVR::OS::CameraMuxModeService::Client*)
    */

void __thiscall
OVR::OS::CameraMuxModeService::Client::DeathNotifier::DeathNotifier
          (DeathNotifier *this,void *param_1)

{
  undefined8 uVar1;
  
  android::RefBase::RefBase((RefBase *)(this + 0x18));
  *(undefined ***)this = &PTR_binderDied_001127b0;
  *(undefined ***)(this + 0x18) = &PTR__DeathNotifier_00112800;
  *(void **)(this + 8) = param_1;
  if (param_1 == (void *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = android::RefBase::createWeak(param_1);
    *(undefined8 *)(this + 0x10) = uVar1;
  }
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// ==== 0010b698  FUN_0010b698  size=116

long * FUN_0010b698(long *param_1,long *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  if (param_2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_2 + *(long *)(*param_2 + -0x18)));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != (long *)*param_1) {
    android::sp_report_race();
  }
  *param_1 = (long)param_2;
  return param_1;
}


// ==== 0010b70c  OVR::OS::CameraMuxModeService::Client::~Client  size=420

/* OVR::OS::CameraMuxModeService::Client::~Client() */

void __thiscall OVR::OS::CameraMuxModeService::Client::~Client(Client *this)

{
  long lVar1;
  long *plVar2;
  Client *pCVar3;
  Client *pCVar4;
  long *local_60;
  void *local_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined ***)this = &PTR__Client_00112768;
  pCVar3 = this + 0x18;
  local_60 = *(long **)pCVar3;
  if (local_60 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  android::IInterface::asBinder((sp *)&local_60);
  if (local_60 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  (**(code **)(*local_50 + 0x58))(local_50,*(undefined8 *)(this + 0x20));
  plVar2 = local_50;
  pCVar4 = this + 0x10;
  local_60 = *(long **)pCVar4;
  if (local_60 == (long *)0x0) {
    local_58 = (void *)0x0;
  }
  else {
    local_58 = (void *)android::RefBase::createWeak
                                 ((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  (**(code **)(*plVar2 + 0x38))(plVar2,&local_60,this,0,0);
  if (local_60 != (long *)0x0) {
    android::RefBase::weakref_type::decWeak(local_58);
  }
  FUN_0010bacc((undefined8 *)pCVar4);
  FUN_0010bacc((undefined8 *)pCVar3);
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
  }
  plVar2 = *(long **)pCVar3;
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  plVar2 = *(long **)pCVar4;
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  android::RefBase::~RefBase((RefBase *)this);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b8b0  OVR::OS::CameraMuxModeService::Client::~Client  size=36

/* OVR::OS::CameraMuxModeService::Client::~Client() */

void __thiscall OVR::OS::CameraMuxModeService::Client::~Client(Client *this)

{
  ~Client(this);
  operator_delete(this);
  return;
}


// ==== 0010b8d4  OVR::OS::CameraMuxModeService::Client::DeathNotifier::binderDied  size=172

/* OVR::OS::CameraMuxModeService::Client::DeathNotifier::binderDied(android::wp<android::IBinder>
   const&) */

void OVR::OS::CameraMuxModeService::Client::DeathNotifier::binderDied(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *local_30;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  local_30 = (void *)0x0;
  if (((*(long *)(param_1 + 8) == 0) ||
      (uVar2 = android::RefBase::weakref_type::attemptIncStrong(*(void **)(param_1 + 0x10)),
      (uVar2 & 1) == 0)) || (local_30 = *(void **)(param_1 + 8), local_30 == (void *)0x0)) {
    __android_log_buf_print
              (0x10,5,"CameraMuxModeService","Failed to promote client on binder death");
  }
  else {
    removeRegisteredClient(*(CameraMuxModeService **)((long)local_30 + 0x20),(long)local_30);
  }
  if (local_30 != (void *)0x0) {
    android::RefBase::decStrong(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b980  OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier  size=72

/* OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier() */

void __thiscall
OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  *(undefined ***)this = &PTR_binderDied_001127b0;
  *(undefined ***)(this + 0x18) = &PTR__DeathNotifier_00112800;
  if (*(long *)(this + 8) != 0) {
    android::RefBase::weakref_type::decWeak(*(void **)(this + 0x10));
  }
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  return;
}


// ==== 0010b9c8  OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier  size=84

/* OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier() */

void __thiscall
OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  *(undefined ***)this = &PTR_binderDied_001127b0;
  *(undefined ***)(this + 0x18) = &PTR__DeathNotifier_00112800;
  if (*(long *)(this + 8) != 0) {
    android::RefBase::weakref_type::decWeak(*(void **)(this + 0x10));
  }
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  operator_delete(this);
  return;
}


// ==== 0010ba1c  OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier  size=84

/* virtual thunk to OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier() */

void __thiscall
OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  DeathNotifier *pDVar1;
  
  pDVar1 = this + *(long *)(*(long *)this + -0x18);
  *(undefined ***)pDVar1 = &PTR_binderDied_001127b0;
  *(undefined ***)(pDVar1 + 0x18) = &PTR__DeathNotifier_00112800;
  if (*(long *)(pDVar1 + 8) != 0) {
    android::RefBase::weakref_type::decWeak(*(void **)(pDVar1 + 0x10));
  }
  android::RefBase::~RefBase((RefBase *)(pDVar1 + 0x18));
  return;
}


// ==== 0010ba70  OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier  size=92

/* virtual thunk to OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier() */

void __thiscall
OVR::OS::CameraMuxModeService::Client::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  DeathNotifier *pDVar1;
  
  pDVar1 = this + *(long *)(*(long *)this + -0x18);
  *(undefined ***)pDVar1 = &PTR_binderDied_001127b0;
  *(undefined ***)(pDVar1 + 0x18) = &PTR__DeathNotifier_00112800;
  if (*(long *)(pDVar1 + 8) != 0) {
    android::RefBase::weakref_type::decWeak(*(void **)(pDVar1 + 0x10));
  }
  android::RefBase::~RefBase((RefBase *)(pDVar1 + 0x18));
  operator_delete(pDVar1);
  return;
}


// ==== 0010bacc  FUN_0010bacc  size=76

void FUN_0010bacc(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    if (plVar1 != (long *)*param_1) {
      android::sp_report_race();
    }
    *param_1 = 0;
  }
  return;
}


// ==== 0010bb18  FUN_0010bb18  size=76

void FUN_0010bb18(undefined8 *param_1)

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


// ==== 0010bb64  FUN_0010bb64  size=60

void FUN_0010bb64(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0010aba8(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010bba0  FUN_0010bba0  size=88

void FUN_0010bba0(long *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  FUN_0010a4e4(param_1,*(ulong *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    FUN_0010bc50(param_1,(int *)(plVar1 + 2),(undefined4 *)(plVar1 + 2));
  }
  return;
}


// ==== 0010bbf8  FUN_0010bbf8  size=88

void FUN_0010bbf8(long *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  FUN_0010a4e4(param_1,*(ulong *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    FUN_0010be94(param_1,(uint *)(plVar1 + 2),plVar1 + 2);
  }
  return;
}


// ==== 0010bc50  FUN_0010bc50  size=580

void FUN_0010bc50(long *param_1,int *param_2,undefined4 *param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  uVar9 = param_1[1];
  uVar10 = (ulong)*param_2;
  if (uVar9 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar9 >> 
                                                  8)),POPCOUNT((char)uVar9))))))));
    uVar11 = NEON_uaddlv(uVar4,1);
    uVar7 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar9 - 1 & uVar10;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar8 = 0;
        if (uVar9 != 0) {
          uVar8 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar8 * uVar9;
      }
    }
    plVar3 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar3 != (long *)0x0) {
      do {
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) goto LAB_0010bd28;
        uVar8 = plVar3[1];
        if (uVar8 != uVar10) {
          if (uVar7 < 2) {
            uVar8 = uVar8 & uVar9 - 1;
          }
          else if (uVar9 <= uVar8) {
            uVar1 = 0;
            if (uVar9 != 0) {
              uVar1 = uVar8 / uVar9;
            }
            uVar8 = uVar8 - uVar1 * uVar9;
          }
          if (uVar8 != unaff_x25) goto LAB_0010bd28;
        }
      } while ((int)plVar3[2] != *param_2);
      uVar4 = 0;
      goto LAB_0010be64;
    }
  }
LAB_0010bd28:
  plVar3 = (long *)operator_new(0x30);
  *(undefined4 *)(plVar3 + 2) = *param_3;
  FUN_00109054(plVar3 + 3,(long *)(param_3 + 2));
  *plVar3 = 0;
  plVar3[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar7 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar7 <= uVar9) {
      uVar7 = uVar9;
    }
    FUN_0010a4e4(param_1,uVar7);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar7 * uVar9;
      }
    }
  }
  plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar6 == (long *)0x0) {
    *plVar3 = param_1[2];
    param_1[2] = (long)plVar3;
    *(long **)(*param_1 + unaff_x25 * 8) = param_1 + 2;
    if (*plVar3 != 0) {
      uVar10 = *(ulong *)(*plVar3 + 8);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar10 = uVar10 & uVar9 - 1;
      }
      else if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        uVar10 = uVar10 - uVar7 * uVar9;
      }
      *(long **)(*param_1 + uVar10 * 8) = plVar3;
    }
  }
  else {
    *plVar3 = *plVar6;
    *plVar6 = (long)plVar3;
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0010be64:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar3,uVar4);
}


// ==== 0010be94  FUN_0010be94  size=504

long * FUN_0010be94(long *param_1,uint *param_2,long *param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  uVar1 = *param_2;
  uVar9 = (ulong)uVar1;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
    }
    plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar7 != (long *)0x0) {
      while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
        uVar6 = plVar7[1];
        if (uVar6 != uVar9) {
          if (uVar5 < 2) {
            uVar6 = uVar6 & uVar8 - 1;
          }
          else if (uVar8 <= uVar6) {
            uVar2 = 0;
            if (uVar8 != 0) {
              uVar2 = uVar6 / uVar8;
            }
            uVar6 = uVar6 - uVar2 * uVar8;
          }
          if (uVar6 != unaff_x24) break;
        }
        if (*(uint *)(plVar7 + 2) == uVar1) {
          return plVar7;
        }
      }
    }
  }
  plVar7 = (long *)operator_new(0x18);
  lVar3 = *param_3;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[2] = lVar3;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar8) {
      uVar5 = uVar8;
    }
    FUN_0010a4e4(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar8 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar5 * uVar8;
      }
    }
  }
  lVar3 = *param_1;
  plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_0010c064;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar5 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_0010c064:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 0010c08c  FUN_0010c08c  size=848

long * FUN_0010c08c(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  byte *__s2;
  size_t sVar1;
  ulong *puVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  undefined *puVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  void *__s1;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x27;
  undefined2 uVar16;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar8 = *(ulong *)(param_2 + 8);
  puVar2 = *(ulong **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    puVar2 = (ulong *)(param_2 + 1);
    uVar8 = (ulong)(*param_2 >> 1);
  }
  uVar8 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()(&local_80,puVar2,uVar8);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar9,1);
    uVar13 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar16) & 0xffffffff;
    if (uVar13 < 2) {
      unaff_x27 = uVar15 - 1 & uVar8;
    }
    else {
      unaff_x27 = uVar8;
      if (uVar15 <= uVar8) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar8 / uVar15;
        }
        unaff_x27 = uVar8 - uVar11 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      __n = (ulong)(*param_2 >> 1);
      __s2 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
        __s2 = *(byte **)(param_2 + 0x10);
      }
      do {
        uVar11 = plVar14[1];
        if (uVar11 != uVar8) {
          if (uVar13 < 2) {
            uVar11 = uVar11 & uVar15 - 1;
          }
          else if (uVar15 <= uVar11) {
            uVar4 = 0;
            if (uVar15 != 0) {
              uVar4 = uVar11 / uVar15;
            }
            uVar11 = uVar11 - uVar4 * uVar15;
          }
          if (uVar11 != unaff_x27) break;
        }
        bVar3 = *(byte *)(plVar14 + 2);
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = plVar14[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar14[4];
          if ((bVar3 & 1) == 0) {
            __s1 = (void *)((long)plVar14 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n != 0) {
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == __s2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar3 >> 1 == uVar11) goto LAB_0010c314;
              }
              goto LAB_0010c20c;
            }
          }
          else if (__n != 0) {
            uVar7 = memcmp(__s1,__s2,__n);
            __s1 = (void *)(ulong)uVar7;
            if (uVar7 != 0) goto LAB_0010c20c;
          }
LAB_0010c314:
          uVar9 = 0;
          goto LAB_0010c3a4;
        }
LAB_0010c20c:
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
  }
  plVar14 = (long *)operator_new(0xb0);
  local_80 = plVar14;
  plStack_78 = param_1 + 2;
  __s1 = (void *)std::string::string((string *)(plVar14 + 2),(string *)*param_4);
  plVar14[0xe] = 0;
  plVar14[0xd] = 0;
  plVar14[0x12] = 0;
  plVar14[0x11] = 0;
  *(undefined4 *)(plVar14 + 0xd) = 0x3f800000;
  *(undefined4 *)(plVar14 + 0x12) = 0x3f800000;
  puVar6 = PTR_vtable_001133d8;
  local_70 = 1;
  plVar14[0x14] = 0;
  plVar14[0x15] = 0;
  plVar14[0x13] = 0;
  plVar14[6] = 0;
  plVar14[5] = 0;
  plVar14[8] = 0;
  plVar14[7] = 0;
  plVar14[10] = 0;
  plVar14[9] = 0;
  plVar14[0xc] = 0;
  plVar14[0xb] = 0;
  plVar14[0x10] = 0;
  plVar14[0xf] = 0;
  plVar14[7] = 0;
  plVar14[6] = 0;
  plVar14[9] = 0;
  plVar14[8] = 0;
  plVar14[0xb] = 0;
  plVar14[10] = 0;
  plVar14[0xc] = 0;
  plVar14[0xf] = 0;
  plVar14[0xe] = 0;
  plVar14[0x11] = 0;
  plVar14[0x10] = 0;
  plVar14[5] = (long)(puVar6 + 0x10);
  *plVar14 = 0;
  plVar14[1] = uVar8;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar13 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar13 <= uVar15) {
      uVar13 = uVar15;
    }
    __s1 = (void *)FUN_0010c3dc(param_1,uVar13);
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x27 = uVar15 - 1 & uVar8;
    }
    else {
      unaff_x27 = uVar8;
      if (uVar15 <= uVar8) {
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = uVar8 / uVar15;
        }
        unaff_x27 = uVar8 - uVar13 * uVar15;
      }
    }
  }
  plVar12 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar12 == (long *)0x0) {
    *plVar14 = param_1[2];
    param_1[2] = (long)plVar14;
    *(long **)(*param_1 + unaff_x27 * 8) = param_1 + 2;
    if (*local_80 != 0) {
      uVar8 = *(ulong *)(*local_80 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar8 = uVar8 & uVar15 - 1;
      }
      else if (uVar15 <= uVar8) {
        uVar13 = 0;
        if (uVar15 != 0) {
          uVar13 = uVar8 / uVar15;
        }
        uVar8 = uVar8 - uVar13 * uVar15;
      }
      *(long **)(*param_1 + uVar8 * 8) = local_80;
    }
  }
  else {
    *plVar14 = *plVar12;
    *plVar12 = (long)plVar14;
  }
  uVar9 = 1;
  param_1[3] = param_1[3] + 1;
  plVar14 = local_80;
LAB_0010c3a4:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar9);
  }
  return plVar14;
}


// ==== 0010c3dc  FUN_0010c3dc  size=228

void FUN_0010c3dc(long *param_1,ulong param_2)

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
      if (uVar1 < uVar2) goto LAB_0010c4a0;
    }
    return;
  }
LAB_0010c4a0:
  FUN_0010c954(param_1,param_2);
  return;
}


// ==== 0010c4c0  std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  size=536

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


// ==== 0010c6d8  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  size=260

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


// ==== 0010c7dc  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  size=184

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


// ==== 0010c894  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  size=192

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


// ==== 0010c954  FUN_0010c954  size=600

void FUN_0010c954(long *param_1,ulong param_2)

{
  size_t __n;
  char *__s1;
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  ulong uVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  ulong uVar10;
  long *plVar11;
  char *__s2;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  ulong uVar17;
  undefined2 uVar18;
  undefined8 uVar19;
  
  if (param_2 == 0) {
    pvVar8 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar8 = operator_new(param_2 << 3);
    pvVar9 = (void *)*param_1;
    *param_1 = (long)pvVar8;
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    uVar10 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar10 * 8) = 0;
      uVar10 = uVar10 + 1;
    } while (param_2 != uVar10);
    plVar14 = (long *)param_1[2];
    if (plVar14 != (long *)0x0) {
      uVar10 = plVar14[1];
      uVar19 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar18 = NEON_uaddlv(uVar19,1);
      uVar12 = CONCAT62((int6)((ulong)uVar19 >> 0x10),uVar18) & 0xffffffff;
      if (uVar12 < 2) {
        uVar10 = uVar10 & param_2 - 1;
      }
      else if (param_2 <= uVar10) {
        uVar17 = 0;
        if (param_2 != 0) {
          uVar17 = uVar10 / param_2;
        }
        uVar10 = uVar10 - uVar17 * param_2;
      }
      *(long **)(*param_1 + uVar10 * 8) = param_1 + 2;
      if ((long *)*plVar14 != (long *)0x0) {
        plVar15 = (long *)*plVar14;
        do {
          uVar17 = plVar15[1];
          if (uVar12 < 2) {
            uVar17 = uVar17 & param_2 - 1;
          }
          else if (param_2 <= uVar17) {
            uVar4 = 0;
            if (param_2 != 0) {
              uVar4 = uVar17 / param_2;
            }
            uVar17 = uVar17 - uVar4 * param_2;
          }
          if (uVar17 != uVar10) {
            if (*(long *)(*param_1 + uVar17 * 8) == 0) {
              *(long **)(*param_1 + uVar17 * 8) = plVar14;
              uVar10 = uVar17;
            }
            else {
              plVar16 = (long *)*plVar15;
              plVar13 = plVar15;
              if (plVar16 != (long *)0x0) {
                bVar2 = *(byte *)(plVar15 + 2);
                __n = (ulong)(bVar2 >> 1);
                if ((bVar2 & 1) != 0) {
                  __n = plVar15[3];
                }
                do {
                  plVar11 = plVar16;
                  bVar1 = *(byte *)(plVar11 + 2);
                  sVar3 = (ulong)(bVar1 >> 1);
                  if ((bVar1 & 1) != 0) {
                    sVar3 = plVar11[3];
                  }
                  if (__n != sVar3) break;
                  __s2 = (char *)plVar11[4];
                  __s1 = (char *)((long)plVar15 + 0x11);
                  if ((bVar2 & 1) != 0) {
                    __s1 = (char *)plVar15[4];
                  }
                  if ((bVar1 & 1) == 0) {
                    __s2 = (char *)((long)plVar11 + 0x11);
                  }
                  pcVar5 = (char *)((long)plVar15 + 0x11);
                  sVar3 = (ulong)(bVar2 >> 1);
                  sVar6 = __n;
                  if ((bVar2 & 1) == 0) {
                    while (sVar6 != 0) {
                      if (*pcVar5 != *__s2) goto LAB_0010cb4c;
                      __s2 = __s2 + 1;
                      sVar3 = sVar3 - 1;
                      pcVar5 = pcVar5 + 1;
                      sVar6 = sVar3;
                    }
                  }
                  else if ((__n != 0) && (iVar7 = memcmp(__s1,__s2,__n), iVar7 != 0)) break;
                  plVar16 = (long *)*plVar11;
                  plVar13 = plVar11;
                } while ((long *)*plVar11 != (long *)0x0);
              }
LAB_0010cb4c:
              *plVar14 = *plVar13;
              *plVar13 = **(long **)(*param_1 + uVar17 * 8);
              **(undefined8 **)(*param_1 + uVar17 * 8) = plVar15;
              plVar15 = plVar14;
            }
          }
          plVar16 = (long *)*plVar15;
          plVar14 = plVar15;
          plVar15 = plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0010cbac  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0>>  size=116

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >,
   OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0> >(void*) */

undefined8
std::
__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::__0>>
          (undefined8 *param_1)

{
  pthread_key_t *ppVar1;
  void *__pointer;
  long lVar2;
  undefined8 *local_28;
  
  local_28 = param_1;
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
  __pointer = (void *)*param_1;
  *param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  lVar2 = param_1[1];
  if ((*(byte *)(lVar2 + 0x178) & 1) != 0) {
    do {
      OVR::OS::Inotify::poll((int)lVar2 + 200);
    } while ((*(byte *)(lVar2 + 0x178) & 1) != 0);
  }
  unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0>>>
  ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::__0>>>
                 *)&local_28);
  return 0;
}


// ==== 0010cc20  std::unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0>>>::~unique_ptr  size=64

/* std::unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >,
   OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0>,
   std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >,
   OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0> > >::~unique_ptr() */

void __thiscall
std::
unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::$_0>>>
::~unique_ptr(unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeService::CameraMuxModeService()::__0>>>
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


// ==== 0010cc60  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset  size=60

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


// ==== 0010cc9c  std::__function::__func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>,void(unsigned_int,char_const*)>::~__func  size=4

/* std::__function::__func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,
   std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>, void (unsigned int, char
   const*)>::~__func() */

void __thiscall
std::__function::
__func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>,void(unsigned_int,char_const*)>
::~__func(__func<OVR::OS::CameraMuxModeService::watchConfigFile()::__1,std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::__1>,void(unsigned_int,char_const*)>
          *this)

{
  (*(code *)PTR_operator_delete_001134a8)();
  return;
}


// ==== 0010cca0  std::__function::__func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>,void(unsigned_int,char_const*)>::__clone  size=56

/* std::__function::__func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,
   std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>, void (unsigned int, char
   const*)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>,void(unsigned_int,char_const*)>
::__clone(__func<OVR::OS::CameraMuxModeService::watchConfigFile()::__1,std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::__1>,void(unsigned_int,char_const*)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00112840;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010ccd8  std::__function::__func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>,void(unsigned_int,char_const*)>::__clone  size=24

/* std::__function::__func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,
   std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>, void (unsigned int, char
   const*)>::__clone(std::__function::__base<void (unsigned int, char const*)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>,void(unsigned_int,char_const*)>
::__clone(__func<OVR::OS::CameraMuxModeService::watchConfigFile()::__1,std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::__1>,void(unsigned_int,char_const*)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_00112840;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0010ccf0  std::__function::__base<void(unsigned_int,char_const*)>::~__base  size=4

/* std::__function::__base<void (unsigned int, char const*)>::~__base() */

void __thiscall std::__function::__base<void(unsigned_int,char_const*)>::~__base(void)

{
  return;
}


// ==== 0010ccf4  std::__function::__func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>,void(unsigned_int,char_const*)>::operator()  size=188

/* std::__function::__func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,
   std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>, void (unsigned int, char
   const*)>::TEMPNAMEPLACEHOLDERVALUE(unsigned int&&, char const*&&) */

void std::__function::
     __func<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1,std::allocator<OVR::OS::CameraMuxModeService::watchConfigFile()::$_1>,void(unsigned_int,char_const*)>
     ::operator()(long param_1)

{
  CameraMuxModeHelper *this;
  long lVar1;
  CameraMuxModeService *this_00;
  string local_78 [16];
  CameraMuxModeHelper *local_68;
  long alStack_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = *(CameraMuxModeService **)(param_1 + 8);
  std::mutex::lock();
  OVR::OS::getCameraMuxModeConfigJsonFileContent(local_78);
  this = (CameraMuxModeHelper *)((ulong)local_78 | 1);
  if (((byte)local_78[0] & 1) != 0) {
    this = local_68;
  }
  OVR::OS::CameraMuxModeHelper::readCameraMuxModesMapFromJson(alStack_60,this);
  FUN_0010cdb0((long *)(this_00 + 0xa0),alStack_60);
  FUN_0010b4e8(alStack_60);
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  std::mutex::unlock();
  OVR::OS::Inotify::reset();
  OVR::OS::CameraMuxModeService::watchConfigFile(this_00);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010cdb0  FUN_0010cdb0  size=160

void FUN_0010cdb0(long *param_1,long *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  FUN_0010ce50(param_1);
  lVar3 = *param_2;
  *param_2 = 0;
  pvVar2 = (void *)*param_1;
  *param_1 = lVar3;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  param_1[1] = param_2[1];
  lVar5 = param_2[3];
  param_2[1] = 0;
  param_1[3] = lVar5;
  *(int *)(param_1 + 4) = (int)param_2[4];
  lVar3 = param_2[2];
  param_1[2] = lVar3;
  if (lVar5 != 0) {
    uVar6 = param_1[1];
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
    *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return;
}


// ==== 0010ce50  FUN_0010ce50  size=84

void FUN_0010ce50(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_0010b524((long)param_1,(undefined8 *)param_1[2]);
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


// ==== 0010cea4  FUN_0010cea4  size=356

void FUN_0010cea4(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  void *local_68;
  long *plStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  puVar7 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar5 = (long)puVar8 - (long)puVar7 >> 3;
  uVar9 = lVar5 + 1;
  if (uVar9 >> 0x3d != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_0010d004;
  }
  plStack_60 = param_1 + 2;
  if ((ulong)(param_1[2] - (long)puVar7 >> 3) < 0xfffffffffffffff) {
    uVar4 = param_1[2] - (long)puVar7 >> 2;
    if (uVar9 <= uVar4) {
      uVar9 = uVar4;
    }
    local_68 = (void *)0x0;
    if (uVar9 != 0) {
      if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0010cf3c;
    }
    local_80 = (undefined8 *)0x0;
  }
  else {
    uVar9 = 0x1fffffffffffffff;
LAB_0010cf3c:
    local_68 = (void *)0x0;
    local_80 = (undefined8 *)operator_new(uVar9 << 3);
  }
  puVar6 = (undefined8 *)((long)local_80 + lVar5 * 8);
  local_68 = (void *)((long)local_80 + uVar9 * 8);
  pvVar3 = (void *)*param_2;
  *puVar6 = pvVar3;
  local_78 = puVar6;
  if (pvVar3 != (void *)0x0) {
    local_70 = puVar6;
    android::RefBase::incStrong(pvVar3);
    puVar7 = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[1];
  }
  puVar1 = puVar6 + 1;
  if (puVar8 != puVar7) {
    do {
      puVar8 = puVar8 + -1;
      puVar6[-1] = *puVar8;
      *puVar8 = 0;
      puVar6 = local_78 + -1;
      local_78 = puVar6;
    } while (puVar7 != puVar8);
    puVar7 = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[1];
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar1;
  lVar5 = param_1[2];
  param_1[2] = (long)local_68;
  local_80 = puVar7;
  local_78 = puVar7;
  local_70 = puVar8;
  local_68 = (void *)lVar5;
  FUN_0010d008((__split_buffer<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>&>
                *)&local_80);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0010d004:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d008  FUN_0010d008  size=56

void FUN_0010d008(__split_buffer<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>&>
                  *param_1)

{
  std::
  __split_buffer<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>&>
  ::__destruct_at_end(param_1,*(long *)(param_1 + 8));
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
    return;
  }
  return;
}


// ==== 0010d040  std::__split_buffer<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>&>::__destruct_at_end  size=80

/* std::__split_buffer<android::sp<OVR::OS::CameraMuxModeService::Client>,
   std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>
   >&>::__destruct_at_end(android::sp<OVR::OS::CameraMuxModeService::Client>*) */

void __thiscall
std::
__split_buffer<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>&>
::__destruct_at_end(__split_buffer<android::sp<OVR::OS::CameraMuxModeService::Client>,std::allocator<android::sp<OVR::OS::CameraMuxModeService::Client>>&>
                    *this,long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != param_1) {
    *(long *)(this + 0x10) = lVar2 + -8;
    puVar1 = (undefined8 *)(lVar2 + -8);
    lVar2 = lVar2 + -8;
    if ((void *)*puVar1 != (void *)0x0) {
      android::RefBase::decStrong((void *)*puVar1);
      lVar2 = *(long *)(this + 0x10);
    }
  }
  return;
}


// ==== 0010d090  FUN_0010d090  size=92

long * FUN_0010d090(long *param_1,long *param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::decStrong(pvVar1);
  }
  if (pvVar1 != (void *)*param_1) {
    android::sp_report_race();
  }
  *param_1 = *param_2;
  *param_2 = 0;
  return param_1;
}


// ==== 0010d0ec  FUN_0010d0ec  size=448

long * FUN_0010d0ec(long *param_1,byte *param_2)

{
  byte *__s2;
  size_t sVar1;
  ulong *puVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  void *__s1;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  puVar2 = *(ulong **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    puVar2 = (ulong *)(param_2 + 1);
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar7 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()(auStack_70,puVar2,uVar7);
  uVar13 = param_1[1];
  if (uVar13 != 0) {
    uVar17 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar13 
                                                  >> 8)),POPCOUNT((char)uVar13))))))));
    uVar16 = NEON_uaddlv(uVar17,1);
    uVar14 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16) & 0xffffffff;
    if (uVar14 < 2) {
      uVar15 = uVar13 - 1 & uVar7;
    }
    else {
      uVar15 = uVar7;
      if (uVar13 <= uVar7) {
        uVar15 = 0;
        if (uVar13 != 0) {
          uVar15 = uVar7 / uVar13;
        }
        uVar15 = uVar7 - uVar15 * uVar13;
      }
    }
    puVar8 = *(undefined8 **)(*param_1 + uVar15 * 8);
    if (puVar8 != (undefined8 *)0x0) {
      plVar12 = (long *)*puVar8;
      if (plVar12 != (long *)0x0) {
        __n = (ulong)(*param_2 >> 1);
        __s2 = param_2 + 1;
        if ((*param_2 & 1) != 0) {
          __n = *(size_t *)(param_2 + 8);
          __s2 = *(byte **)(param_2 + 0x10);
        }
        do {
          uVar9 = plVar12[1];
          if (uVar9 == uVar7) {
            bVar3 = *(byte *)(plVar12 + 2);
            uVar9 = (ulong)(bVar3 >> 1);
            sVar1 = uVar9;
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar12[3];
            }
            if (sVar1 == __n) {
              __s1 = (void *)plVar12[4];
              if ((bVar3 & 1) == 0) {
                __s1 = (void *)((long)plVar12 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) break;
                pbVar10 = (byte *)((long)plVar12 + 0x11);
                pbVar11 = __s2;
                while (*pbVar10 == *pbVar11) {
                  uVar9 = uVar9 - 1;
                  pbVar10 = pbVar10 + 1;
                  pbVar11 = pbVar11 + 1;
                  if (uVar9 == 0) goto LAB_0010d274;
                }
              }
              else if ((__n == 0) || (iVar6 = memcmp(__s1,__s2,__n), iVar6 == 0)) break;
            }
          }
          else {
            if (uVar14 < 2) {
              uVar9 = uVar9 & uVar13 - 1;
            }
            else if (uVar13 <= uVar9) {
              uVar4 = 0;
              if (uVar13 != 0) {
                uVar4 = uVar9 / uVar13;
              }
              uVar9 = uVar9 - uVar4 * uVar13;
            }
            if (uVar9 != uVar15) goto LAB_0010d270;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      goto LAB_0010d274;
    }
  }
LAB_0010d270:
  plVar12 = (long *)0x0;
LAB_0010d274:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return plVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d2ac  std::back_insert_iterator<std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>>::operator=  size=76

/* std::back_insert_iterator<std::vector<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode> >
   >::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::CameraMuxMode&&) */

back_insert_iterator<std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>>
* __thiscall
std::
back_insert_iterator<std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>>
::operator=(back_insert_iterator<std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>>
            *this,long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if ((CameraMuxMode *)plVar1[1] < (CameraMuxMode *)plVar1[2]) {
    oculus::internal::CameraMuxMode::CameraMuxMode((CameraMuxMode *)plVar1[1],param_1);
    plVar1[1] = plVar1[1] + 0x88;
  }
  else {
    FUN_0010d2f8(plVar1,param_1);
  }
  return this;
}


// ==== 0010d2f8  FUN_0010d2f8  size=240

void FUN_0010d2f8(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 auStack_60 [2];
  CameraMuxMode *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (param_1[1] - *param_1 >> 3) * -0xf0f0f0f0f0f0f0f;
  uVar1 = lVar3 + 1;
  if (uVar1 < 0x1e1e1e1e1e1e1e2) {
    lVar6 = param_1[2] - *param_1 >> 3;
    uVar5 = 0x1e1e1e1e1e1e1e1;
    if (((ulong)(lVar6 * -0xf0f0f0f0f0f0f0f) < 0xf0f0f0f0f0f0f0) &&
       (uVar4 = lVar6 * -0x1e1e1e1e1e1e1e1e, uVar5 = uVar1, uVar1 <= uVar4)) {
      uVar5 = uVar4;
    }
    FUN_0010d3e8(auStack_60,uVar5,lVar3,param_1 + 2);
    oculus::internal::CameraMuxMode::CameraMuxMode(local_50,param_2);
    local_50 = local_50 + 0x88;
    FUN_0010d45c(param_1,auStack_60);
    FUN_0010d4f4(auStack_60);
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
  }
  else {
    std::__vector_base_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d3e8  FUN_0010d3e8  size=116

void FUN_0010d3e8(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x1e1e1e1e1e1e1e1 < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 * 0x88);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x88);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x88);
  return;
}


// ==== 0010d45c  FUN_0010d45c  size=152

void FUN_0010d45c(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *param_1;
  lVar2 = param_1[1];
  if (lVar2 == lVar3) {
    lVar1 = param_2[1];
  }
  else {
    lVar1 = param_2[1];
    do {
      lVar2 = lVar2 + -0x88;
      oculus::internal::CameraMuxMode::CameraMuxMode((CameraMuxMode *)(lVar1 + -0x88),lVar2);
      lVar1 = param_2[1] + -0x88;
      param_2[1] = lVar1;
    } while (lVar3 != lVar2);
    lVar3 = *param_1;
  }
  *param_1 = lVar1;
  param_2[1] = lVar3;
  lVar3 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar3;
  lVar3 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar3;
  *param_2 = param_2[1];
  return;
}


// ==== 0010d4f4  FUN_0010d4f4  size=88

void FUN_0010d4f4(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x88;
    (*(code *)**(undefined8 **)(lVar2 + -0x88))();
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0010d54c  main  size=240

undefined8 main(void)

{
  long lVar1;
  CameraMuxModeService *this;
  char *local_80;
  ServiceHost aSStack_78 [8];
  CameraMuxModeService *local_70;
  long alStack_68 [5];
  pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
  apStack_40 [16];
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  this = (CameraMuxModeService *)operator_new(400);
  OVR::OS::CameraMuxModeService::CameraMuxModeService(this);
  local_70 = this;
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  local_80 = "cameramuxmodeservice";
  std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
  ::pair<char_const*,android::sp<OVR::OS::CameraMuxModeService>&,false>
            (apStack_40,&local_80,(long *)&local_70);
  FUN_0010d6a4(alStack_68,(undefined8 *)apStack_40,1);
  OVR::OS::ServiceHost::ServiceHost(aSStack_78,(long)alStack_68);
  FUN_0010d8ac(alStack_68);
  if (local_30 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
  }
  OVR::OS::ServiceHost::startThreadPool(aSStack_78);
  if (local_70 != (CameraMuxModeService *)0x0) {
    android::RefBase::decStrong(local_70 + *(long *)(*(long *)local_70 + -0x18));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d63c  std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>::pair<char_const*,android::sp<OVR::OS::CameraMuxModeService>&,false>  size=104

/* std::pair<std::basic_string_view<char, std::char_traits<char> > const,
   android::sp<android::IBinder> >::pair<char const*, android::sp<OVR::OS::CameraMuxModeService>&,
   false>(char const*&&, android::sp<OVR::OS::CameraMuxModeService>&) */

void __thiscall
std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>::
pair<char_const*,android::sp<OVR::OS::CameraMuxModeService>&,false>
          (pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
           *this,undefined8 *param_1,long *param_2)

{
  long *plVar1;
  size_t sVar2;
  char *__s;
  long lVar3;
  
  __s = (char *)*param_1;
  *(char **)this = __s;
  sVar2 = strlen(__s);
  *(size_t *)(this + 8) = sVar2;
  lVar3 = *param_2;
  plVar1 = (long *)0x0;
  if (lVar3 != 0) {
    plVar1 = (long *)(lVar3 + 8);
  }
  *(long **)(this + 0x10) = plVar1;
  if (lVar3 != 0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 0010d6a4  FUN_0010d6a4  size=96

void FUN_0010d6a4(long *param_1,undefined8 *param_2,long param_3)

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
      FUN_0010d9a4(param_1,param_2,param_2);
      lVar1 = lVar1 + -0x18;
      param_2 = param_2 + 3;
    } while (lVar1 != 0);
  }
  return;
}


// ==== 0010d704  OVR::OS::ServiceHost::ServiceHost  size=308

/* OVR::OS::ServiceHost::ServiceHost(std::unordered_map<std::basic_string_view<char,
   std::char_traits<char> >, android::sp<android::IBinder>, std::hash<std::basic_string_view<char,
   std::char_traits<char> > >, std::equal_to<std::basic_string_view<char, std::char_traits<char> >
   >, std::allocator<std::pair<std::basic_string_view<char, std::char_traits<char> > const,
   android::sp<android::IBinder> > > >) */

void __thiscall OVR::OS::ServiceHost::ServiceHost(ServiceHost *this,long param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  String16 aSStack_68 [8];
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  android::defaultServiceManager();
  for (plVar4 = *(long **)(param_1 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    __android_log_print(3,"CameraMuxModeService","Registering %.*s",*(undefined4 *)(plVar4 + 3),
                        plVar4[2]);
    plVar2 = local_60;
    android::String16::String16(aSStack_68,(char *)plVar4[2]);
    iVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,aSStack_68,plVar4 + 4,0,8);
    android::String16::~String16(aSStack_68);
    if (iVar3 != 0) {
      __android_log_assert
                ("status != android::NO_ERROR","CameraMuxModeService","Error %x registering %.*s",
                 iVar3,*(undefined4 *)(plVar4 + 3),plVar4[2]);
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


// ==== 0010d838  OVR::OS::ServiceHost::startThreadPool  size=116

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


// ==== 0010d8ac  FUN_0010d8ac  size=60

void FUN_0010d8ac(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0010d8e8(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010d8e8  FUN_0010d8e8  size=80

void FUN_0010d8e8(undefined8 param_1,undefined8 *param_2)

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


// ==== 0010d938  std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::{lambda()#1}&&>>  size=108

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


// ==== 0010d9a4  FUN_0010d9a4  size=624

long * FUN_0010d9a4(long *param_1,undefined8 *param_2,undefined8 *param_3)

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
        if (plVar7 == (long *)0x0) goto LAB_0010daac;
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
          if (uVar5 != unaff_x27) goto LAB_0010daac;
        }
        uVar5 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()
                          (param_1 + 4,plVar7 + 2,param_2);
      } while ((uVar5 & 1) == 0);
      uVar4 = 0;
      local_80[0] = plVar7;
      goto LAB_0010dbdc;
    }
  }
LAB_0010daac:
  uVar5 = FUN_0010dc14(local_80,(long)param_1,uVar3,param_3);
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
    uVar5 = FUN_0010dc94(param_1,uVar6);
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
LAB_0010dbdc:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return local_80[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5,uVar4);
}


// ==== 0010dc14  FUN_0010dc14  size=128

void FUN_0010dc14(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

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


// ==== 0010dc94  FUN_0010dc94  size=228

void FUN_0010dc94(long *param_1,ulong param_2)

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
      if (uVar1 < uVar2) goto LAB_0010dd58;
    }
    return;
  }
LAB_0010dd58:
  FUN_0010de38(param_1,param_2);
  return;
}


// ==== 0010dd78  std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()  size=112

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


// ==== 0010dde8  std::basic_string_view<char,std::char_traits<char>>::compare  size=80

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


// ==== 0010de38  FUN_0010de38  size=468

void FUN_0010de38(long *param_1,ulong param_2)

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


// ==== 0010e00c  OVR::OS::getCameraMuxModeConfigJsonFileContent  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::getCameraMuxModeConfigJsonFileContent() */

void __thiscall OVR::OS::getCameraMuxModeConfigJsonFileContent(string *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong local_60;
  undefined8 uStack_58;
  char *local_50;
  string local_48 [16];
  void *local_38;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_50 = (char *)operator_new(0x30);
  uVar6 = s__system_etc_cameramuxmode_config_00105360._16_8_;
  uVar5 = s__system_etc_cameramuxmode_config_00105360._8_8_;
  uVar4 = s__system_etc_cameramuxmode_config_00105360._0_8_;
  uStack_58 = _UNK_00105358;
  local_60 = _DAT_00105350;
  uVar2 = CONCAT35(s__system_etc_cameramuxmode_config_00105360._29_3_,
                   s__system_etc_cameramuxmode_config_00105360._24_5_);
  uVar3 = CONCAT53(s__system_etc_cameramuxmode_config_00105360._32_5_,
                   s__system_etc_cameramuxmode_config_00105360._29_3_);
  local_50[0x25] = '\0';
  *(undefined8 *)(local_50 + 8) = uVar5;
  *(undefined8 *)local_50 = uVar4;
  *(undefined8 *)(local_50 + 0x18) = uVar2;
  *(undefined8 *)(local_50 + 0x10) = uVar6;
  *(undefined8 *)(local_50 + 0x1d) = uVar3;
  OVR::OS::File::ReadText((string *)&local_60,0xa00000);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (local_30 == '\0') {
    __android_log_buf_assert
              (0x10,"!result","CameraMuxModeReader","Failed to read from %s",
               "/system/etc/cameramuxmode/config.json");
  }
  std::string::string(param_1,local_48);
  if ((local_30 != '\0') && (((byte)local_48[0] & 1) != 0)) {
    operator_delete(local_38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e0fc  oculus::internal::ICameraMuxModeService::getInterfaceDescriptor  size=12

/* oculus::internal::ICameraMuxModeService::getInterfaceDescriptor() const */

undefined ** oculus::internal::ICameraMuxModeService::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_001133e0;
}


// ==== 0010e108  std::unique_ptr<oculus::internal::ICameraMuxModeClient,std::default_delete<oculus::internal::ICameraMuxModeClient>>::~unique_ptr  size=32

/* std::unique_ptr<oculus::internal::ICameraMuxModeClient,
   std::default_delete<oculus::internal::ICameraMuxModeClient> >::~unique_ptr() */

void __thiscall
std::
unique_ptr<oculus::internal::ICameraMuxModeClient,std::default_delete<oculus::internal::ICameraMuxModeClient>>
::~unique_ptr(unique_ptr<oculus::internal::ICameraMuxModeClient,std::default_delete<oculus::internal::ICameraMuxModeClient>>
              *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  *(undefined8 *)this = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010e120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 0010e128  oculus::internal::ICameraMuxModeService::ICameraMuxModeService  size=60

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


// ==== 0010e164  oculus::internal::ICameraMuxModeService::~ICameraMuxModeService  size=8

/* oculus::internal::ICameraMuxModeService::~ICameraMuxModeService() */

void __thiscall
oculus::internal::ICameraMuxModeService::~ICameraMuxModeService(ICameraMuxModeService *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0010e16c  oculus::internal::BnCameraMuxModeService::onTransact  size=680

/* oculus::internal::BnCameraMuxModeService::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

ulong oculus::internal::BnCameraMuxModeService::onTransact
                (long *param_1,Parcel *param_2,IBinder *param_3,Parcelable *param_4)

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
LAB_0010e338:
      uVar3 = 0x80000001;
      break;
    }
    uVar2 = FUN_0010e414((sp *)param_3,(long *)&local_78);
    uVar3 = (ulong)uVar2;
    if (uVar2 == 0) {
      pcVar4 = *(code **)(*param_1 + 0x20);
LAB_0010e2ec:
      (*pcVar4)(&local_68,param_1,&local_78);
      uVar3 = android::binder::Status::writeToParcel((Parcel *)&local_68);
      uVar3 = uVar3 & 0xffffffff;
      android::String8::~String8((String8 *)&local_60);
    }
    goto LAB_0010e318;
  case 2:
    local_78 = (long *)0x0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) goto LAB_0010e338;
    uVar2 = FUN_0010e414((sp *)param_3,(long *)&local_78);
    uVar3 = (ulong)uVar2;
    if (uVar2 == 0) {
      pcVar4 = *(code **)(*param_1 + 0x28);
      goto LAB_0010e2ec;
    }
LAB_0010e318:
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
          uVar3 = FUN_0010e4d4(param_4,&local_68);
          uVar3 = uVar3 & 0xffffffff;
        }
        else {
          uVar3 = 0;
        }
      }
      android::String8::~String8(aSStack_70);
    }
    FUN_0010e5c4(&local_68);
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


// ==== 0010e414  FUN_0010e414  size=192

int FUN_0010e414(sp *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)0x0;
  iVar2 = android::Parcel::readStrongBinder(param_1);
  if (iVar2 == 0) {
    oculus::internal::ICameraMuxModeClient::asInterface
              ((long *)&local_48,(ICameraMuxModeClient *)&local_40);
    FUN_0010e560(param_2,&local_48);
    if (local_48 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
    }
    if (*param_2 == 0) {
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


// ==== 0010e4d4  FUN_0010e4d4  size=132

undefined8 FUN_0010e4d4(Parcelable *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((ulong)((param_2[1] - *param_2 >> 3) * -0xf0f0f0f0f0f0f0f) >> 0x1f == 0) {
    uVar3 = android::Parcel::writeInt32((int)param_1);
    if ((int)uVar3 == 0) {
      lVar2 = param_2[1];
      for (lVar1 = *param_2; lVar1 != lVar2; lVar1 = lVar1 + 0x88) {
        uVar3 = android::Parcel::writeParcelable(param_1);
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


// ==== 0010e558  oculus::internal::BnCameraMuxModeService::onTransact  size=8

/* non-virtual thunk to oculus::internal::BnCameraMuxModeService::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnCameraMuxModeService::onTransact
          (BnCameraMuxModeService *this,Parcel *param_2_00,IBinder *param_2,Parcelable *param_3)

{
  onTransact((long *)(this + -8),param_2_00,param_2,param_3);
  return;
}


// ==== 0010e560  FUN_0010e560  size=100

undefined8 * FUN_0010e560(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != (long *)*param_1) {
    android::sp_report_race();
  }
  *param_1 = *param_2;
  *param_2 = 0;
  return param_1;
}


// ==== 0010e5c4  FUN_0010e5c4  size=112

void FUN_0010e5c4(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  puVar2 = (undefined8 *)param_1[1];
  puVar1 = puVar3;
  if (puVar2 != puVar3) {
    do {
      puVar2 = puVar2 + -0x11;
      (**(code **)*puVar2)(puVar2);
    } while (puVar3 != puVar2);
    puVar1 = (undefined8 *)*param_1;
  }
  param_1[1] = puVar3;
  operator_delete(puVar1);
  return;
}


// ==== 0010e634  _GLOBAL__sub_I_ICameraMuxModeService.cpp  size=100

void _GLOBAL__sub_I_ICameraMuxModeService_cpp(void)

{
  __cxa_atexit(PTR__String16_001133e8,&PTR_u_oculus_internal_ICameraMuxModeSe_00114830,&DAT_001148f0
              );
  __cxa_atexit(PTR__String16_001133f0,PTR_descriptor_001133e0,&DAT_001148f0);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::ICameraMuxModeClient,std::default_delete<oculus::internal::ICameraMuxModeClient>>
               ::~unique_ptr,PTR_DAT_001133f8,&DAT_001148f0);
  return;
}


// ==== 0010e698  oculus::internal::ICameraMuxModeClient::getInterfaceDescriptor  size=12

/* oculus::internal::ICameraMuxModeClient::getInterfaceDescriptor() const */

undefined ** oculus::internal::ICameraMuxModeClient::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_00113400;
}


// ==== 0010e6a4  oculus::internal::ICameraMuxModeClient::asInterface  size=196

/* oculus::internal::ICameraMuxModeClient::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::ICameraMuxModeClient::asInterface(long *param_1,ICameraMuxModeClient *this)

{
  long lVar1;
  undefined8 *puVar2;
  BpCameraMuxModeClient *this_00;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00113400);
    FUN_0010b698(param_1,local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    if (*param_1 == 0) {
      this_00 = (BpCameraMuxModeClient *)operator_new(0x38);
      BpCameraMuxModeClient::BpCameraMuxModeClient(this_00);
      FUN_0010b698(param_1,(long *)this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e768  oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient  size=144

/* oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_00113408;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_00113410 + 0x78;
  *(undefined **)this = PTR_construction_vtable_00113410 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_00113418 + 0x18;
  puVar2 = PTR_vtable_00113418 + 0x58;
  *(undefined **)(this + 0x28) = PTR_vtable_00113418 + 0xb8;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0010e7f8  oculus::internal::BpCameraMuxModeClient::onCameraMuxModeChanged  size=368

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
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_00113420, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x20))(param_1_00,plVar3,param_3);
        goto LAB_0010e8a0;
      }
      goto LAB_0010e884;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if ((iVar2 != 0) || ((int)local_148 == 0)) goto LAB_0010e884;
  }
  else {
LAB_0010e884:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1_00 = local_148;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
LAB_0010e8a0:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010e968  android::BpInterface<oculus::internal::ICameraMuxModeClient>::onAsBinder  size=8

/* android::BpInterface<oculus::internal::ICameraMuxModeClient>::onAsBinder() */

undefined8 __thiscall
android::BpInterface<oculus::internal::ICameraMuxModeClient>::onAsBinder
          (BpInterface<oculus::internal::ICameraMuxModeClient> *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 0010e970  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=64

/* oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 0010e9b0  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=36

/* oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this);
  operator_delete(this);
  return;
}


// ==== 0010e9d4  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=8

/* non-virtual thunk to oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this + -8);
  return;
}


// ==== 0010e9dc  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=40

/* non-virtual thunk to oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0010ea04  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=16

/* virtual thunk to oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0010ea14  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=48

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


// ==== 0010ea44  _GLOBAL__sub_I_ICameraMuxModeClient.cpp  size=100

void _GLOBAL__sub_I_ICameraMuxModeClient_cpp(void)

{
  __cxa_atexit(PTR__String16_001133e8,&PTR_u_oculus_internal_ICameraMuxModeCl_00114890,&DAT_001148f0
              );
  __cxa_atexit(PTR__String16_001133f0,PTR_descriptor_00113400,&DAT_001148f0);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::ICameraMuxModeClient,std::default_delete<oculus::internal::ICameraMuxModeClient>>
               ::~unique_ptr,PTR_DAT_00113420,&DAT_001148f0);
  return;
}


// ==== 0010eaa8  oculus::internal::CameraMuxMode::writeToParcel  size=384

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
      FUN_00109054(&local_60,plVar8 + 3);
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


// ==== 0010ec28  oculus::internal::CameraMuxMode::readFromParcel  size=856

/* oculus::internal::CameraMuxMode::readFromParcel(android::Parcel const*) */

void __thiscall oculus::internal::CameraMuxMode::readFromParcel(CameraMuxMode *this,int *param_1)

{
  CameraMuxMode *pCVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  char *__s;
  size_t __n;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  CameraMuxMode *pCVar9;
  int iVar10;
  void *pvVar11;
  ulong uVar12;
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
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 == (int *)0x0) {
    __android_log_print(6,0,"Null parcel");
    uVar8 = 0xffffffea;
    goto LAB_0010ef44;
  }
  pCVar1 = this + 0x20;
  FUN_00110458((long *)pCVar1);
  FUN_001104ac((long *)(this + 0x48));
  __s = (char *)android::Parcel::readCString();
  local_90 = (uint *)0x0;
  sStack_88 = 0;
  local_80 = (void *)0x0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar11 = (void *)((ulong)&local_90 | 1);
    local_90 = (uint *)CONCAT71(local_90._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0010ecf4;
  }
  else {
    uVar12 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar11 = operator_new(uVar12);
    local_90 = (uint *)(uVar12 | 1);
    sStack_88 = __n;
    local_80 = pvVar11;
LAB_0010ecf4:
    memcpy(pvVar11,__s,__n);
  }
  *(undefined1 *)((long)pvVar11 + __n) = 0;
  pCVar9 = this + 8;
  if (((byte)*pCVar9 & 1) == 0) {
    *(undefined2 *)pCVar9 = 0;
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
  *(uint **)pCVar9 = local_90;
  android::Parcel::readInt32(param_1);
  if (0 < local_98) {
    iVar10 = 0;
    do {
      android::Parcel::readInt32(param_1);
      local_78[0] = (uint *)CONCAT44(local_78[0]._4_4_,local_90._0_4_);
      if (*(undefined4 **)(this + 0x78) < *(undefined4 **)(this + 0x80)) {
        **(undefined4 **)(this + 0x78) = local_90._0_4_;
        *(long *)(this + 0x78) = *(long *)(this + 0x78) + 4;
      }
      else {
        FUN_0010a07c((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                     (this + 0x70),(undefined4 *)local_78);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < local_98);
  }
  android::Parcel::readInt32(param_1);
  if (0 < local_94) {
    iVar10 = 0;
    do {
      android::Parcel::readInt32(param_1);
      android::Parcel::readInt32(param_1);
      FUN_0010ef80(&local_90,(long)local_a0);
      local_a4 = local_9c;
      local_78[0] = &local_a4;
      lVar5 = FUN_0010a2a0((long *)pCVar1,(int *)&local_a4,&DAT_0010538a,local_78);
      pvVar11 = *(void **)(lVar5 + 0x18);
      if (pvVar11 != (void *)0x0) {
        *(void **)(lVar5 + 0x20) = pvVar11;
        operator_delete(pvVar11);
        *(undefined8 *)(lVar5 + 0x18) = 0;
        *(undefined8 *)(lVar5 + 0x20) = 0;
        *(undefined8 *)(lVar5 + 0x28) = 0;
      }
      *(size_t *)(lVar5 + 0x20) = sStack_88;
      *(uint **)(lVar5 + 0x18) = local_90;
      *(void **)(lVar5 + 0x28) = local_80;
      if (0 < local_a0) {
        lVar5 = 0;
        do {
          android::Parcel::readInt32(param_1);
          uVar4 = (int)local_78[0];
          local_a4 = local_9c;
          local_90 = &local_a4;
          lVar6 = FUN_0010a2a0((long *)pCVar1,(int *)&local_a4,&DAT_0010538a,&local_90);
          *(undefined4 *)(*(long *)(lVar6 + 0x18) + lVar5 * 4) = uVar4;
          lVar5 = lVar5 + 1;
        } while (lVar5 < local_a0);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < local_94);
  }
  android::Parcel::readInt32(param_1);
  if (0 < (int)local_78[0]) {
    iVar10 = 0;
    do {
      android::Parcel::readInt32(param_1);
      android::Parcel::readInt32(param_1);
      iVar3 = local_a0;
      local_a4 = local_9c;
      local_90 = &local_a4;
      plVar7 = FUN_0010a7bc((long *)(this + 0x48),&local_a4,&DAT_0010538a,&local_90);
      *(int *)((long)plVar7 + 0x14) = iVar3;
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)local_78[0]);
  }
  uVar8 = 0;
LAB_0010ef44:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


// ==== 0010ef80  FUN_0010ef80  size=76

void FUN_0010ef80(undefined8 *param_1,ulong param_2)

{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    FUN_0010b11c(param_1,param_2);
    puVar1 = (undefined4 *)param_1[1];
    do {
      *puVar1 = 0;
      param_2 = param_2 - 1;
      puVar1 = (undefined4 *)(param_1[1] + 4);
      param_1[1] = puVar1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 0010efcc  oculus::internal::CameraMuxMode::getHumanReadableString  size=1656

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
  
  puVar6 = PTR_vtable_00113428;
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  local_190 = PTR_construction_vtable_00113430 + 0x18;
  puVar1 = PTR_vtable_00113428 + 0x40;
  local_110[0] = PTR_construction_vtable_00113430 + 0x40;
  uStack_188 = 0;
  local_180 = puVar1;
  std::ios_base::init((ios *)local_110);
  local_190 = puVar6 + 0x18;
  local_110[0] = puVar6 + 0x68;
  local_80 = 0xffffffff;
  local_88 = 0;
  local_180 = puVar1;
  std::streambuf::streambuf((streambuf *)local_178);
  local_178[0] = PTR_vtable_00113438 + 0x10;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = (void *)0x0;
  local_118 = 0x18;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,0x10510f,0xb);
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
                     ((ostream *)&local_180,0x104ff9,0x19);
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
                       ((uint *)&DAT_00112d20,local_198);
    if (puVar9 == (uint *)0x0) {
      __android_log_assert(&DAT_00104c99,0,"Invalid FrameType %d",local_198[0]);
      pcVar14 = (char *)0x0;
    }
    else {
      pcVar14 = *(char **)(puVar9 + 2);
    }
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,(long)pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x104d21,1);
  }
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)(ostream *)&local_180);
  std::ostream::flush();
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,0x10527e,0x17);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  for (plVar8 = *(long **)(this + 0x30); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_180,0x104e30,2);
    piVar11 = OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::
              operator[]((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *)
                         &DAT_00112c90,*(int *)(plVar8 + 2));
    pcVar14 = *(char **)piVar11;
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,(long)pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x104e33,3);
    puVar3 = (uint *)plVar8[4];
    for (puVar13 = (uint *)plVar8[3]; puVar13 != puVar3; puVar13 = puVar13 + 1) {
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_180,0x104d21,1);
      puVar9 = OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]
                         ((LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *)&DAT_00112d20,
                          *puVar13);
      pcVar14 = *(char **)puVar9;
      sVar10 = strlen(pcVar14);
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar7,(long)pcVar14,sVar10);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x104d21,1);
    }
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,0x104e9a,1);
    std::ios_base::getloc();
    plVar12 = (long *)std::locale::use_facet((id *)local_198);
    (**(code **)(*plVar12 + 0x38))(plVar12,10);
    std::locale::~locale((locale *)local_198);
    std::ostream::put((char)poVar7);
    std::ostream::flush();
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,0x104f03,0x28);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  for (plVar8 = *(long **)(this + 0x58); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_180,0x104e30,2);
    puVar13 = OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]
                        ((LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *)&DAT_00112d20,
                         *(uint *)(plVar8 + 2));
    pcVar14 = *(char **)puVar13;
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,(long)pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x10504b,2);
    puVar13 = OVR::OS::LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::operator[]
                        ((LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*> *)
                         &DAT_00112e40,*(uint *)((long)plVar8 + 0x14));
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
  local_190 = PTR_vtable_00113428 + 0x18;
  local_180 = PTR_vtable_00113428 + 0x40;
  local_110[0] = PTR_vtable_00113428 + 0x68;
  local_178[0] = PTR_vtable_00113438 + 0x10;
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


// ==== 0010f644  OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::operator[]  size=116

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
    __android_log_assert("!result",0,"lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return piVar2 + 2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f6b8  OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]  size=116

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


// ==== 0010f72c  OVR::OS::LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::operator[]  size=116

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


// ==== 0010f7a0  std::stringstream::~stringstream  size=140

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_00113428 + 0x68;
  puVar2 = PTR_vtable_00113428 + 0x40;
  puVar3 = PTR_vtable_00113438 + 0x10;
  *(undefined **)this = PTR_vtable_00113428 + 0x18;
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


// ==== 0010f82c  oculus::internal::CameraMuxMode::~CameraMuxMode  size=36

/* oculus::internal::CameraMuxMode::~CameraMuxMode() */

void __thiscall oculus::internal::CameraMuxMode::~CameraMuxMode(CameraMuxMode *this)

{
  ~CameraMuxMode(this);
  operator_delete(this);
  return;
}


// ==== 0010f850  OVR::OS::detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>  size=116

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


// ==== 0010f8c4  OVR::OS::detail::binary_search<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>  size=116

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


// ==== 0010f938  OVR::OS::detail::binary_search<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>  size=116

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


// ==== 0010f9ac  std::stringstream::~stringstream  size=140

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00113428;
  *(undefined **)(this + -0x10) = PTR_vtable_00113428 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_00113438;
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


// ==== 0010fa38  std::stringstream::~stringstream  size=148

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00113428;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00113428 + 0x68;
  *(undefined **)this_00 = PTR_vtable_00113428 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00113438;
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


// ==== 0010facc  std::stringstream::~stringstream  size=148

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_00113428 + 0x68;
  puVar2 = PTR_vtable_00113428 + 0x40;
  puVar3 = PTR_vtable_00113438 + 0x10;
  *(undefined **)this = PTR_vtable_00113428 + 0x18;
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


// ==== 0010fb60  std::stringstream::~stringstream  size=148

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_00113428;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_00113428 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_00113438;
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


// ==== 0010fbf4  std::stringstream::~stringstream  size=156

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00113428;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00113428 + 0x68;
  *(undefined **)this_00 = PTR_vtable_00113428 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00113438;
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


// ==== 0010fc90  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00113438 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 0010fcd0  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00113438 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 0010fd18  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_0010fd7c;
LAB_0010fd68:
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
      if (param_2 == 0) goto LAB_0010fd68;
LAB_0010fd7c:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_0010fdd8;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_0010fddc;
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
      goto LAB_0010fddc;
    }
  }
LAB_0010fdd8:
  uVar3 = 0xffffffffffffffff;
LAB_0010fddc:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 0010fe0c  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0010fe1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 0010fe20  std::stringbuf::underflow  size=80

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


// ==== 0010fe70  std::stringbuf::pbackfail  size=112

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


// ==== 0010fee0  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x0011005c. Too many branches */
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


// ==== 00110060  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 00110190  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_001102e8;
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
      if (uVar3 != __n) goto LAB_001102e4;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_001102e8;
    }
  }
LAB_001102e4:
  param_1 = (long *)0x0;
LAB_001102e8:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110320  std::stringbuf::str  size=312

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
LAB_00110450:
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
    if (0xffffffffffffffef < uVar5) goto LAB_00110450;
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


// ==== 00110458  FUN_00110458  size=84

void FUN_00110458(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_0010aba8(param_1,(undefined8 *)param_1[2]);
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


// ==== 001104ac  FUN_001104ac  size=100

void FUN_001104ac(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  if (param_1[3] != 0) {
    puVar1 = (undefined8 *)param_1[2];
    while (puVar1 != (undefined8 *)0x0) {
      pvVar4 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = (undefined8 *)pvVar4;
    }
    lVar2 = param_1[1];
    param_1[2] = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 00110510  FUN_00110510  size=20

void FUN_00110510(void)

{
  (*(code *)PTR_00113460)();
  return;
}


