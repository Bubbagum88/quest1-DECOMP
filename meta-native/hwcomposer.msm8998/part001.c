// hwcomposer.msm8998 decompiled by Ghidra; functions in address order

// ==== 0012d50c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_0014f250);
  return;
}


// ==== 0012d518  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 0012d520  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t __n;
  mutex *this_00;
  string *__dest;
  ulong uVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
    this_00 = (mutex *)std::__basic_string_common<true>::__throw_length_error();
    std::condition_variable::~condition_variable((condition_variable *)(this_00 + 0x28));
    std::mutex::~mutex(this_00);
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_0012d59c;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_0012d59c:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 0012d5b8  sdm::HWCUEvent::~HWCUEvent  size=40

/* sdm::HWCUEvent::~HWCUEvent() */

void __thiscall sdm::HWCUEvent::~HWCUEvent(HWCUEvent *this)

{
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x28));
  std::mutex::~mutex((mutex *)this);
  return;
}


// ==== 0012d5e0  __cxx_global_array_dtor  size=72

int __cxx_global_array_dtor(void)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  
  puVar1 = PTR_locker__00152c18;
  lVar3 = 0x114;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(puVar1 + lVar3 + -0x5c));
    iVar2 = pthread_cond_destroy((pthread_cond_t *)(puVar1 + lVar3 + -0x34));
    lVar3 = lVar3 + -0x5c;
  } while (lVar3 != 0);
  return iVar2;
}


// ==== 0012d628  _GLOBAL__sub_I_hwc_session.cpp  size=656

void _GLOBAL__sub_I_hwc_session_cpp(void)

{
  pthread_mutex_t *__mutex;
  undefined *puVar1;
  long lVar2;
  
  std::string::string<decltype(nullptr)>((string *)&DAT_00154d90,"DynamicRange");
  puVar1 = PTR__string_00152c20;
  __cxa_atexit(PTR__string_00152c20,&DAT_00154d90,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00154da8,"ColorGamut");
  __cxa_atexit(puVar1,&DAT_00154da8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00154dc0,"PictureQuality");
  __cxa_atexit(puVar1,&DAT_00154dc0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00154dd8,"hdr");
  __cxa_atexit(puVar1,&DAT_00154dd8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00154df0,"sdr");
  __cxa_atexit(puVar1,&DAT_00154df0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00154e08,"native");
  __cxa_atexit(puVar1,&DAT_00154e08,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00154e20,"dcip3");
  __cxa_atexit(puVar1,&DAT_00154e20,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00154e38,"srgb");
  __cxa_atexit(puVar1,&DAT_00154e38,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00154e50,"display_p3");
  __cxa_atexit(puVar1,&DAT_00154e50,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00154e68,"vivid");
  __cxa_atexit(puVar1,&DAT_00154e68,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00154e80,"sharp");
  __cxa_atexit(puVar1,&DAT_00154e80,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00154e98,"standard");
  __cxa_atexit(puVar1,&DAT_00154e98,&PTR_LOOP_0014f250);
  DAT_00154eb0 = PTR_Open_00152c28;
  sdm::HWCUEvent::HWCUEvent((HWCUEvent *)&DAT_00154eb8);
  __cxa_atexit(sdm::HWCUEvent::~HWCUEvent,&DAT_00154eb8,&PTR_LOOP_0014f250);
  puVar1 = PTR_locker__00152c18;
  lVar2 = 0;
  do {
    __mutex = (pthread_mutex_t *)(puVar1 + lVar2);
    *(undefined4 *)((long)__mutex + 0x58) = 0;
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)(__mutex + 1),(pthread_condattr_t *)0x0);
    lVar2 = lVar2 + 0x5c;
  } while (lVar2 != 0x114);
  __cxa_atexit(__cxx_global_array_dtor,0,&PTR_LOOP_0014f250);
  return;
}


// ==== 0012d8b8  sdm::HWCUEvent::UEventThread  size=380

/* sdm::HWCUEvent::UEventThread(sdm::HWCUEvent*) */

void sdm::HWCUEvent::UEventThread(long param_1)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  undefined1 auStack_1048 [4096];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  prctl(0xf,"HWC_UeventThread",0,0,0);
  iVar3 = setpriority(PRIO_PROCESS,0,-8);
  iVar3 = uevent_init(iVar3);
  std::mutex::lock();
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x60) = 1;
    std::condition_variable::notify_one();
    std::mutex::unlock();
    puVar2 = PTR_debug__00152c30;
    do {
      memset(auStack_1048,0,0x1000);
      uVar4 = uevent_next_event(auStack_1048,0xffe);
      std::mutex::lock();
      plVar5 = *(long **)(param_1 + 0x58);
      if (plVar5 == (long *)0x0) {
        (**(code **)(**(long **)(puVar2 + 8) + 8))
                  (*(long **)(puVar2 + 8),0,"HWCSession::%s: UEvent dropped. No uevent listener.",
                   "UEventThread");
      }
      else {
        (**(code **)(*plVar5 + 0x10))(plVar5,auStack_1048,uVar4);
      }
      std::mutex::unlock();
    } while( true );
  }
  std::condition_variable::notify_one();
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
             "HWCSession::%s: Failed to init uevent with err %d","UEventThread",0);
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012da34  sdm::HWCUEvent::HWCUEvent  size=240

/* sdm::HWCUEvent::HWCUEvent() */

void __thiscall sdm::HWCUEvent::HWCUEvent(HWCUEvent *this)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  __thread_struct *this_00;
  undefined8 *__arg;
  thread atStack_50 [8];
  HWCUEvent *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this[0x60] = (HWCUEvent)0x0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  local_40 = '\x01';
  local_48 = this;
  std::mutex::lock();
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  __arg = (undefined8 *)operator_new(0x18);
  puVar2 = PTR_UEventThread_00152c38;
  __arg[2] = this;
  *__arg = this_00;
  __arg[1] = puVar2;
  iVar3 = pthread_create((pthread_t *)atStack_50,(pthread_attr_t *)0x0,
                         (__start_routine *)
                         PTR___thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(*)(sdm::HWCUEvent*),sdm::HWCUEvent*>>_00152c40
                         ,__arg);
  if (iVar3 == 0) {
    std::thread::detach();
    std::condition_variable::wait((unique_lock *)(this + 0x28));
    std::thread::~thread(atStack_50);
    if (local_40 != '\0') {
      std::mutex::unlock();
    }
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    std::__throw_system_error(iVar3,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012db24  sdm::HWCUEvent::Register  size=100

/* sdm::HWCUEvent::Register(sdm::HWCUEventListener*) */

void __thiscall sdm::HWCUEvent::Register(HWCUEvent *this,undefined8 param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Set uevent listener = %p",
             "Register",param_1);
  std::mutex::lock();
  *(undefined8 *)(this + 0x58) = param_1;
  std::mutex::unlock();
  return;
}


// ==== 0012db88  sdm::HWCSession::HWCSession  size=600

/* sdm::HWCSession::HWCSession(hw_module_t const*) */

int __thiscall sdm::HWCSession::HWCSession(HWCSession *this,long *param_1,undefined8 param_2)

{
  IQClient *this_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  HWCSession *pHVar6;
  
  this_00 = (IQClient *)(this + 0x98);
  *(undefined **)this = PTR_vtable_00152c48 + 0x10;
  lVar5 = param_1[0xb];
  pHVar6 = this + 0x90;
  *(long *)pHVar6 = lVar5;
  *(long *)(pHVar6 + *(long *)(lVar5 + -0x18)) = param_1[0xc];
  lVar5 = param_1[10];
  *(long *)pHVar6 = lVar5;
  *(long *)(pHVar6 + *(long *)(lVar5 + -0x18)) = param_1[0xd];
  lVar5 = param_1[9];
  *(long *)pHVar6 = lVar5;
  *(long *)(pHVar6 + *(long *)(lVar5 + -0x18)) = param_1[0xe];
  lVar5 = param_1[8];
  *(long *)pHVar6 = lVar5;
  *(long *)(pHVar6 + *(long *)(lVar5 + -0x18)) = param_1[0xf];
  lVar5 = param_1[7];
  *(long *)pHVar6 = lVar5;
  *(long *)(pHVar6 + *(long *)(lVar5 + -0x18)) = param_1[0x10];
  lVar5 = param_1[6];
  *(long *)pHVar6 = lVar5;
  *(long *)(pHVar6 + *(long *)(lVar5 + -0x18)) = param_1[0x11];
  lVar5 = param_1[5];
  *(long *)pHVar6 = lVar5;
  *(long *)(pHVar6 + *(long *)(lVar5 + -0x18)) = param_1[0x12];
  lVar5 = param_1[4];
  *(long *)pHVar6 = lVar5;
  *(long *)(pHVar6 + *(long *)(lVar5 + -0x18)) = param_1[0x13];
  lVar5 = param_1[3];
  *(long *)pHVar6 = lVar5;
  *(long *)(pHVar6 + *(long *)(lVar5 + -0x18)) = param_1[0x14];
  lVar5 = param_1[2];
  *(long *)pHVar6 = lVar5;
  *(long *)(pHVar6 + *(long *)(lVar5 + -0x18)) = param_1[0x15];
  lVar5 = param_1[1];
  *(long *)pHVar6 = lVar5;
  *(long *)(pHVar6 + *(long *)(lVar5 + -0x18)) = param_1[0x16];
  qClient::IQClient::IQClient(this_00);
  android::BBinder::BBinder((BBinder *)(this + 0xa0));
  lVar5 = param_1[0x18];
  *(long *)(this + 0x98) = lVar5;
  *(long *)(this_00 + *(long *)(lVar5 + -0x18)) = param_1[0x21];
  *(long *)(this + 0xa0) = param_1[0x22];
  lVar5 = param_1[0x17];
  *(long *)(this + 0x98) = lVar5;
  *(long *)(this_00 + *(long *)(lVar5 + -0x18)) = param_1[0x23];
  *(long *)(this + 0xa0) = param_1[0x24];
  lVar5 = *param_1;
  *(long *)this = lVar5;
  *(long *)pHVar6 = param_1[0x25];
  puVar2 = PTR_vtable_00152c58;
  puVar1 = PTR_vtable_00152c50;
  *(long *)(this + *(long *)(lVar5 + -0x18)) = param_1[0x26];
  puVar3 = PTR_vtable_00152c60;
  *(long *)(this + 0x98) = param_1[0x27];
  lVar5 = param_1[0x28];
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined **)(this + 0x108) = puVar1 + 0x10;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined **)(this + 0x140) = puVar2 + 0x10;
  *(undefined8 *)(this + 0x148) = 0;
  *(long *)(this + 0xa0) = lVar5;
  *(undefined8 *)(this + 0x14f) = 0;
  *(undefined4 *)(this + 0x158) = 0xffffffff;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined **)(this + 0x168) = puVar3 + 0x10;
  *(undefined2 *)(this + 0x170) = 0;
  this[0x172] = (HWCSession)0x0;
  *(undefined4 *)(this + 0x1cc) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x174),(pthread_mutexattr_t *)0x0);
  iVar4 = pthread_cond_init((pthread_cond_t *)(this + 0x19c),(pthread_condattr_t *)0x0);
  this[0x1d0] = (HWCSession)0x0;
  *(undefined8 *)(this + 0x10) = param_2;
  puVar3 = PTR_GetFunction_00152c78;
  puVar2 = PTR_GetCapabilities_00152c70;
  puVar1 = PTR_Close_00152c68;
  *(undefined8 *)(this + 8) = DAT_001213d0;
  *(undefined **)(this + 0x78) = puVar1;
  *(undefined **)(this + 0x80) = puVar2;
  *(undefined **)(this + 0x88) = puVar3;
  return iVar4;
}


// ==== 0012dde0  sdm::HWCSession::Close  size=40

/* sdm::HWCSession::Close(hw_device_t*) */

undefined8 sdm::HWCSession::Close(long param_1)

{
  if (param_1 != 0) {
    Deinit((HWCSession *)(param_1 + -8));
    return 0;
  }
  return 0xffffffea;
}


// ==== 0012de08  sdm::HWCSession::GetCapabilities  size=276

/* sdm::HWCSession::GetCapabilities(hwc2_device*, unsigned int*, int*) */

void sdm::HWCSession::GetCapabilities(long param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_2 == (uint *)0x0) goto LAB_0012def4;
  local_3c = 0;
  lVar6 = 0;
  if (param_1 != 0) {
    lVar6 = param_1 + -8;
  }
  uVar4 = (**(code **)(**(long **)(lVar6 + 0xb8) + 0x20))();
  iVar5 = (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x38))
                    (*(long **)(PTR_debug__00152c30 + 8),"vendor.display.disable_skip_validate",
                     &local_3c);
  if (iVar5 == 0) {
    bVar3 = local_3c == 1;
    *PTR_disable_skip_validate__00152c80 = bVar3;
  }
  else {
    bVar3 = *PTR_disable_skip_validate__00152c80;
  }
  uVar1 = (bVar3 ^ 1) + (uVar4 & 1);
  if ((param_3 != (undefined4 *)0x0) && (uVar1 <= *param_2)) {
    if ((uVar4 & 1) == 0) {
      lVar6 = 0;
      if (bVar3 == 0) goto LAB_0012dee8;
    }
    else {
      *param_3 = 2;
      lVar6 = 1;
      if (bVar3 == 0) {
LAB_0012dee8:
        param_3[lVar6] = 4;
      }
    }
  }
  *param_2 = uVar1;
LAB_0012def4:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012df1c  sdm::HWCSession::GetFunction  size=740

/* sdm::HWCSession::GetFunction(hwc2_device*, int) */

void sdm::HWCSession::GetFunction(undefined8 param_1,uint param_2)

{
  void *pvVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pcVar3 = (code *)PTR_AcceptDisplayChanges_00152c88;
  switch(param_2) {
  case 1:
    break;
  case 2:
    pcVar3 = (code *)PTR_CreateLayer_00152c90;
    break;
  case 3:
    pcVar3 = (code *)PTR_CreateVirtualDisplay_00152cc8;
    break;
  case 4:
    pcVar3 = (code *)PTR_DestroyLayer_00152cd0;
    break;
  case 5:
    pcVar3 = (code *)PTR_DestroyVirtualDisplay_00152cd8;
    break;
  case 6:
    pcVar3 = (code *)PTR_Dump_00152ce0;
    break;
  case 7:
    pcVar3 = GetActiveConfig;
    break;
  case 8:
    pcVar3 = GetChangedCompositionTypes;
    break;
  case 9:
    pcVar3 = GetClientTargetSupport;
    break;
  case 10:
    pcVar3 = GetColorModes;
    break;
  case 0xb:
    pcVar3 = GetDisplayAttribute;
    break;
  case 0xc:
    pcVar3 = GetDisplayConfigs;
    break;
  case 0xd:
    pcVar3 = GetDisplayName;
    break;
  case 0xe:
    pcVar3 = GetDisplayRequests;
    break;
  case 0xf:
    pcVar3 = GetDisplayType;
    break;
  case 0x10:
    pcVar3 = GetDozeSupport;
    break;
  case 0x11:
    pcVar3 = GetHdrCapabilities;
    break;
  case 0x12:
    pcVar3 = GetMaxVirtualDisplayCount;
    break;
  case 0x13:
    pcVar3 = GetReleaseFences;
    break;
  case 0x14:
    pcVar3 = (code *)PTR_PresentDisplay_00152ca0;
    break;
  case 0x15:
    pcVar3 = (code *)PTR_RegisterCallback_00152ca8;
    break;
  case 0x16:
    pcVar3 = SetActiveConfig;
    break;
  case 0x17:
    pcVar3 = SetClientTarget;
    break;
  case 0x18:
    pcVar3 = (code *)PTR_SetColorMode_00152cb8;
    break;
  case 0x19:
    pcVar3 = (code *)PTR_SetColorTransform_00152cc0;
    break;
  case 0x1a:
    pcVar3 = SetCursorPosition;
    break;
  case 0x1b:
    pcVar3 = SetLayerBlendMode;
    break;
  case 0x1c:
    pcVar3 = SetLayerBuffer;
    break;
  case 0x1d:
    pcVar3 = SetLayerColor;
    break;
  case 0x1e:
    pcVar3 = SetLayerCompositionType;
    break;
  case 0x1f:
    pcVar3 = SetLayerDataspace;
    break;
  case 0x20:
    pcVar3 = SetLayerDisplayFrame;
    break;
  case 0x21:
    pcVar3 = SetLayerPlaneAlpha;
    break;
  case 0x23:
    pcVar3 = SetLayerSourceCrop;
    break;
  case 0x24:
    pcVar3 = SetLayerSurfaceDamage;
    break;
  case 0x25:
    pcVar3 = SetLayerTransform;
    break;
  case 0x26:
    pcVar3 = SetLayerVisibleRegion;
    break;
  case 0x27:
    pcVar3 = SetLayerZOrder;
    break;
  case 0x28:
    pcVar3 = (code *)PTR_SetOutputBuffer_00152cb0;
    break;
  case 0x29:
    pcVar3 = (code *)PTR_SetPowerMode_00152c98;
    break;
  case 0x2a:
    pcVar3 = SetVsyncEnabled;
    break;
  case 0x2b:
    pcVar3 = (code *)PTR_ValidateDisplay_00152ce8;
    break;
  default:
    if (param_2 == 0x800) {
      pcVar3 = SetLayerType;
      break;
    }
  case 0x22:
    plVar4 = *(long **)(PTR_debug__00152c30 + 8);
    HWC2::to_string(local_50,param_2);
    pvVar1 = (void *)((ulong)local_50 | 1);
    if (((byte)local_50[0] & 1) != 0) {
      pvVar1 = local_40;
    }
    (**(code **)(*plVar4 + 0x18))
              (plVar4,0,"HWCSession::%s: Unknown/Unimplemented function descriptor: %d (%s)",
               "GetFunction",param_2,pvVar1);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    pcVar3 = (code *)0x0;
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar3);
  }
  return;
}


// ==== 0012e200  sdm::HWCSession::HWCSession  size=352

/* sdm::HWCSession::HWCSession(hw_module_t const*) */

int __thiscall sdm::HWCSession::HWCSession(HWCSession *this,undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  
  android::RefBase::RefBase((RefBase *)(this + 0x1d8));
  puVar1 = PTR_construction_vtable_00152cf0 + 0x18;
  puVar2 = PTR_construction_vtable_00152cf0 + 0x1c0;
  *(undefined **)this = PTR_vtable_00152c48 + 0x10;
  *(undefined **)(this + 0x90) = puVar1;
  *(undefined **)(this + 0x1d8) = puVar2;
  qClient::IQClient::IQClient((IQClient *)(this + 0x98));
  android::BBinder::BBinder((BBinder *)(this + 0xa0));
  puVar3 = PTR_vtable_00152d00;
  puVar2 = PTR_vtable_00152c58;
  puVar1 = PTR_vtable_00152c50;
  *(undefined **)this = PTR_vtable_00152d00 + 0x18;
  *(undefined **)(this + 0x1d8) = puVar3 + 0x3f0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined **)(this + 0xa0) = puVar3 + 0x330;
  *(undefined **)(this + 0x108) = puVar1 + 0x10;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined **)(this + 0x140) = puVar2 + 0x10;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined **)(this + 0x98) = puVar3 + 0x2e0;
  *(undefined **)(this + 0x90) = puVar3 + 0x158;
  *(undefined8 *)(this + 0x14f) = 0;
  puVar1 = PTR_vtable_00152c60;
  *(undefined4 *)(this + 0x158) = 0xffffffff;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined **)(this + 0x168) = puVar1 + 0x10;
  *(undefined2 *)(this + 0x170) = 0;
  this[0x172] = (HWCSession)0x0;
  *(undefined4 *)(this + 0x1cc) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x174),(pthread_mutexattr_t *)0x0);
  iVar4 = pthread_cond_init((pthread_cond_t *)(this + 0x19c),(pthread_condattr_t *)0x0);
  this[0x1d0] = (HWCSession)0x0;
  *(undefined8 *)(this + 0x10) = param_1;
  puVar3 = PTR_GetFunction_00152c78;
  puVar2 = PTR_GetCapabilities_00152c70;
  puVar1 = PTR_Close_00152c68;
  *(undefined8 *)(this + 8) = DAT_001213d0;
  *(undefined **)(this + 0x78) = puVar1;
  *(undefined **)(this + 0x80) = puVar2;
  *(undefined **)(this + 0x88) = puVar3;
  return iVar4;
}


// ==== 0012e360  sdm::HWCSession::Init  size=988

/* sdm::HWCSession::Init() */

int __thiscall sdm::HWCSession::Init(HWCSession *this)

{
  HWCBufferAllocator *this_00;
  long lVar1;
  long *plVar2;
  HWCSession *pHVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  HWCColorManager *pHVar8;
  char *pcVar9;
  String16 aSStack_68 [8];
  long *local_60;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)PTR_locker__00152c18);
  if (DAT_00154f18 == '\0') {
    iVar6 = -0x16;
    goto LAB_0012e58c;
  }
  qService::QService::init();
  android::defaultServiceManager();
  plVar2 = local_60;
  android::String16::String16(aSStack_68,"display.qservice");
  (**(code **)(*plVar2 + 0x20))(&local_58,plVar2,aSStack_68);
  qService::IQService::asInterface((sp *)&local_58);
  if (local_58 != (HWCSession *)0x0) {
    android::RefBase::decStrong(local_58 + *(long *)(*(long *)local_58 + -0x18));
  }
  android::String16::~String16(aSStack_68);
  if (local_60 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  plVar2 = local_50;
  if (local_50 == (long *)0x0) {
    __android_log_print(6,&DAT_0012540b,"%s::%s: Failed to acquire %s","HWCSession",&DAT_00122ceb,
                        "display.qservice");
LAB_0012e56c:
    iVar6 = -0x16;
  }
  else {
    local_58 = this + 0x98;
    pHVar3 = (HWCSession *)0x0;
    if (this != (HWCSession *)0x0) {
      android::RefBase::incStrong(local_58 + *(long *)(*(long *)local_58 + -0x18));
      pHVar3 = local_58;
    }
    local_58 = pHVar3;
    (**(code **)(*plVar2 + 0x20))(plVar2,&local_58);
    if (local_58 != (HWCSession *)0x0) {
      android::RefBase::decStrong(local_58 + *(long *)(*(long *)local_58 + -0x18));
    }
    *(long **)(this + 0x160) = local_50;
    StartServices(this);
    this_00 = (HWCBufferAllocator *)(this + 0x108);
    uVar7 = HWCBufferAllocator::Init(this_00);
    if ((int)uVar7 != 0) {
      uVar7 = uVar7 & 0xffffffff;
      pcVar9 = "%s::%s: Buffer allocaor initialization failed. Error = %d";
LAB_0012e568:
      __android_log_print(6,&DAT_0012540b,pcVar9,"HWCSession",&DAT_00122ceb,uVar7);
      goto LAB_0012e56c;
    }
    uVar4 = sdm::CoreInterface::CreateCore
                      ((DebugHandler *)PTR_debug_handler__00152d08,(BufferAllocator *)this_00,
                       (BufferSyncHandler *)(this + 0x140),(SocketHandler *)(this + 0x168),
                       (CoreInterface **)(this + 0xb8),0x1001008);
    if (uVar4 != 0) {
      uVar7 = (ulong)uVar4;
      HWCBufferAllocator::Deinit(this_00);
      pcVar9 = "%s::%s: Display core initialization failed. Error = %d";
      goto LAB_0012e568;
    }
    HWCUEvent::Register((HWCUEvent *)&DAT_00154eb8,this);
    local_58 = (HWCSession *)0x0;
    iVar6 = (**(code **)(**(long **)(this + 0xb8) + 0x18))(*(long **)(this + 0xb8),&local_58);
    if (iVar6 != 0) {
      HWCUEvent::Register((HWCUEvent *)&DAT_00154eb8,0);
      sdm::CoreInterface::DestroyCore();
      HWCBufferAllocator::Deinit(this_00);
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCSession::%s: Primary display type not recognized. Error = %d",&DAT_00122ceb,
                 iVar6);
      goto LAB_0012e56c;
    }
    if ((int)local_58 == 1) {
      this[0x170] = (HWCSession)0x1;
      if (local_58._4_1_ == '\0') {
        HWCDisplayDummy::Create
                  (*(undefined8 *)(this + 0xb8),this + 0x108,this + 0xd8,
                   *(undefined8 *)(this + 0x160),(undefined8 *)(this + 0xc0));
        iVar6 = 0;
        this[0x172] = (HWCSession)0x1;
      }
      else {
        iVar6 = CreateExternalDisplay(this,0,0,0,0);
      }
      *(undefined1 *)(*(long *)(this + 0xc0) + 0x183) = 1;
LAB_0012e714:
      if (iVar6 == 0) goto LAB_0012e6dc;
LAB_0012e718:
      HWCUEvent::Register((HWCUEvent *)&DAT_00154eb8,0);
      sdm::CoreInterface::DestroyCore();
      HWCBufferAllocator::Deinit(this_00);
    }
    else {
      iVar6 = HWCDisplayPrimary::Create
                        (*(undefined8 *)(this + 0xb8),this_00,this + 0xd8,
                         *(undefined8 *)(this + 0x160),(undefined8 *)(this + 0xc0));
      pHVar8 = HWCColorManager::CreateColorManager(this_00);
      *(HWCColorManager **)(this + 0x148) = pHVar8;
      if (pHVar8 != (HWCColorManager *)0x0) goto LAB_0012e714;
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                (*(long **)(PTR_debug__00152c30 + 8),0,
                 "HWCSession::%s: Failed to load HWCColorManager.",&DAT_00122ceb);
      if (iVar6 != 0) goto LAB_0012e718;
LAB_0012e6dc:
      this[0x171] = (HWCSession)0x1;
    }
  }
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
LAB_0012e58c:
  iVar5 = pthread_mutex_unlock((pthread_mutex_t *)PTR_locker__00152c18);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return iVar6;
}


// ==== 0012e73c  sdm::HWCSession::CreateExternalDisplay  size=224

/* sdm::HWCSession::CreateExternalDisplay(int, unsigned int, unsigned int, bool) */

void __thiscall
sdm::HWCSession::CreateExternalDisplay
          (HWCSession *this,int param_1,uint param_2,uint param_3,ulong param_4)

{
  HWCSession *pHVar1;
  HWCSession *pHVar2;
  HWCSession *pHVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  uint local_50 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  local_50[0] = 0;
  local_50[1] = 0;
  uVar6 = qdutils::isDPConnected();
  uVar9 = 0;
  uVar8 = 0;
  if ((uVar6 & 1) != 0) {
    qdutils::getDPTestConfig(local_50 + 1,local_50);
    uVar9 = local_50[0];
    uVar8 = local_50[1];
  }
  uVar7 = *(undefined8 *)(this + 0xb8);
  uVar10 = *(undefined8 *)(this + 0x160);
  pHVar1 = this + 0x108;
  pHVar2 = this + 0xd8;
  pHVar3 = this + (long)param_1 * 8 + 0xc0;
  if ((uVar8 == 0) || (uVar9 == 0)) {
    if ((param_4 & 1) == 0) {
      iVar5 = HWCDisplayExternal::Create(uVar7,pHVar1,pHVar2,uVar10,(undefined8 *)pHVar3);
    }
    else {
      iVar5 = HWCDisplayExternal::Create
                        (uVar7,pHVar1,pHVar2,param_2,param_3,uVar10,1,(undefined8 *)pHVar3);
    }
  }
  else {
    iVar5 = HWCDisplayExternalTest::Create
                      (uVar7,pHVar1,pHVar2,uVar10,uVar8,uVar9,(undefined8 *)pHVar3);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


// ==== 0012e81c  sdm::HWCSession::CreateNullDisplay  size=28

/* sdm::HWCSession::CreateNullDisplay() */

void __thiscall sdm::HWCSession::CreateNullDisplay(HWCSession *this)

{
  HWCDisplayDummy::Create
            (*(undefined8 *)(this + 0xb8),this + 0x108,this + 0xd8,*(undefined8 *)(this + 0x160),
             (undefined8 *)(this + 0xc0));
  return;
}


// ==== 0012e838  sdm::HWCSession::Deinit  size=232

/* sdm::HWCSession::Deinit() */

undefined8 __thiscall sdm::HWCSession::Deinit(HWCSession *this)

{
  undefined *__mutex;
  int iVar1;
  long *plVar2;
  
  __mutex = PTR_locker__00152c18;
  pthread_mutex_lock((pthread_mutex_t *)(PTR_locker__00152c18 + 0xb8));
  *(undefined4 *)(__mutex + 0x110) = 0xffffffff;
  pthread_mutex_lock((pthread_mutex_t *)(__mutex + 0x5c));
  *(undefined4 *)(__mutex + 0xb4) = 0xffffffff;
  pthread_mutex_lock((pthread_mutex_t *)__mutex);
  *(undefined4 *)(__mutex + 0x58) = 0xffffffff;
  plVar2 = *(long **)(this + 0xc0);
  if (plVar2 != (long *)0x0) {
    if (this[0x170] == (HWCSession)0x0) {
      HWCDisplayPrimary::Destroy(plVar2);
    }
    else {
      HWCDisplayExternal::Destroy(plVar2);
    }
  }
  *(undefined8 *)(this + 0xc0) = 0;
  if (*(HWCColorManager **)(this + 0x148) != (HWCColorManager *)0x0) {
    HWCColorManager::DestroyColorManager(*(HWCColorManager **)(this + 0x148));
  }
  HWCUEvent::Register((HWCUEvent *)&DAT_00154eb8,0);
  iVar1 = sdm::CoreInterface::DestroyCore();
  if (iVar1 != 0) {
    __android_log_print(6,&DAT_0012540b,"Display core de-initialization failed. Error = %d",iVar1);
  }
  pthread_cond_broadcast((pthread_cond_t *)(__mutex + 0x28));
  pthread_mutex_unlock((pthread_mutex_t *)__mutex);
  pthread_cond_broadcast((pthread_cond_t *)(__mutex + 0x84));
  pthread_mutex_unlock((pthread_mutex_t *)(__mutex + 0x5c));
  pthread_cond_broadcast((pthread_cond_t *)(__mutex + 0xe0));
  pthread_mutex_unlock((pthread_mutex_t *)(__mutex + 0xb8));
  return 0;
}


// ==== 0012e920  sdm::HWCSession::Open  size=172

/* sdm::HWCSession::Open(hw_module_t const*, char const*, hw_device_t**) */

int sdm::HWCSession::Open(long param_1,char *param_2,long *param_3)

{
  int iVar1;
  HWCSession *this;
  
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (param_3 == (long *)0x0)) {
    __android_log_print(6,&DAT_0012540b,"%s::%s: Invalid parameters.","HWCSession",&DAT_0012281e);
    iVar1 = -0x16;
  }
  else {
    iVar1 = strcmp(param_2,"composer");
    if (iVar1 == 0) {
      this = (HWCSession *)operator_new(0x1e8);
      HWCSession(this,param_1);
      iVar1 = Init(this);
      if (iVar1 == 0) {
        *param_3 = (long)(this + 8);
      }
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


// ==== 0012e9cc  sdm::HWCSession::AcceptDisplayChanges  size=12

/* sdm::HWCSession::AcceptDisplayChanges(hwc2_device*, unsigned long) */

undefined4 sdm::HWCSession::AcceptDisplayChanges(HWCSession *param_1,ulong param_2)

{
  undefined4 uVar1;
  
  uVar1 = CallDisplayFunction<>(param_1,param_2,(undefined *)0xf8,1);
  return uVar1;
}


// ==== 0012e9d8  sdm::HWCSession::CallDisplayFunction<>  size=164

/* int sdm::HWCSession::CallDisplayFunction<>(hwc2_device*, unsigned long, HWC2::Error
   (sdm::HWCDisplay::*)()) */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3)

{
  undefined4 uVar1;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar1 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar1 = 2;
    }
    else {
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)
                   (param_2 + *(long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1))
                   );
      }
      uVar1 = (*(code *)param_2)();
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


// ==== 0012ea7c  sdm::HWCSession::CreateLayer  size=28

/* sdm::HWCSession::CreateLayer(hwc2_device*, unsigned long, unsigned long*) */

undefined4 sdm::HWCSession::CreateLayer(HWCSession *param_1,ulong param_2,long param_3)

{
  undefined4 uVar1;
  
  if (param_3 != 0) {
    uVar1 = CallDisplayFunction<unsigned_long>(param_1,param_2,(undefined *)0x190,1,param_3);
    return uVar1;
  }
  return 4;
}


// ==== 0012ea98  sdm::HWCSession::CallDisplayFunction<unsigned_long>  size=172

/* int sdm::HWCSession::CallDisplayFunction<unsigned long>(hwc2_device*, unsigned long, HWC2::Error
   (sdm::HWCDisplay::*)(unsigned long), unsigned long) */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<unsigned_long>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3,undefined8 param_4)

{
  long *plVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar2 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1));
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)(param_2 + *plVar1);
      }
      uVar2 = (*(code *)param_2)(plVar1,param_4);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 0012eb44  sdm::HWCSession::CreateVirtualDisplay  size=424

/* sdm::HWCSession::CreateVirtualDisplay(hwc2_device*, unsigned int, unsigned int, int*, unsigned
   long*) */

undefined4
sdm::HWCSession::CreateVirtualDisplay
          (long param_1,int param_2,int param_3,undefined4 *param_4,undefined8 *param_5)

{
  pthread_mutex_t *__mutex;
  void *pvVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  string local_70 [16];
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + 0xb8);
  pthread_mutex_lock(__mutex);
  if (param_1 == 0) {
    uVar5 = 2;
  }
  else {
    uVar5 = 4;
    if ((((param_4 != (undefined4 *)0x0) && (param_3 != 0)) && (param_2 != 0)) &&
       (param_5 != (undefined8 *)0x0)) {
      if (*(long *)(param_1 + 200) == 0) {
        iVar3 = HWCDisplayVirtual::Create
                          (*(undefined8 *)(param_1 + 0xb0),param_1 + 0x100,param_1 + 0xd0,param_2,
                           param_3,param_4,(long *)(param_1 + 200));
        if (iVar3 == 0) {
          *param_5 = 2;
          (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                    (*(long **)(PTR_debug__00152c30 + 8),0,
                     "HWCSession::%s: Created virtual display id:% lu with res: %dx%d",
                     "CreateVirtualDisplay",2,param_2,param_3);
          uVar5 = 0;
          goto LAB_0012ecb0;
        }
        pcVar4 = "Unsupported";
        uVar5 = 8;
      }
      else {
        pcVar4 = "NoResources";
        uVar5 = 6;
      }
      puVar6 = *(undefined8 **)(PTR_debug__00152c30 + 8);
      std::string::string<decltype(nullptr)>(local_70,pcVar4);
      pvVar1 = (void *)((ulong)local_70 | 1);
      if (((byte)local_70[0] & 1) != 0) {
        pvVar1 = local_60;
      }
      (**(code **)*puVar6)
                (puVar6,0,"HWCSession::%s: Failed to create virtual display: %s",
                 "CreateVirtualDisplay",pvVar1);
      if (((byte)local_70[0] & 1) != 0) {
        operator_delete(local_60);
      }
    }
  }
LAB_0012ecb0:
  iVar3 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0012ecec  sdm::HWCSession::CreateVirtualDisplayObject  size=80

/* sdm::HWCSession::CreateVirtualDisplayObject(unsigned int, unsigned int, int*) */

long __thiscall
sdm::HWCSession::CreateVirtualDisplayObject
          (HWCSession *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  
  if (*(long *)(this + 0xd0) == 0) {
    iVar1 = HWCDisplayVirtual::Create
                      (*(undefined8 *)(this + 0xb8),this + 0x108,this + 0xd8,param_1,param_2,param_3
                       ,(undefined8 *)(this + 0xd0));
    lVar2 = (ulong)(iVar1 != 0) << 3;
  }
  else {
    lVar2 = 6;
  }
  return lVar2;
}


// ==== 0012ed3c  sdm::HWCSession::DestroyLayer  size=16

/* sdm::HWCSession::DestroyLayer(hwc2_device*, unsigned long, unsigned long) */

undefined4 sdm::HWCSession::DestroyLayer(HWCSession *param_1,ulong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = CallDisplayFunction<unsigned_long>(param_1,param_2,(undefined *)0x198,1,param_3);
  return uVar1;
}


// ==== 0012ed4c  sdm::HWCSession::DestroyVirtualDisplay  size=156

/* sdm::HWCSession::DestroyVirtualDisplay(hwc2_device*, unsigned long) */

undefined4 sdm::HWCSession::DestroyVirtualDisplay(long param_1,long param_2)

{
  pthread_mutex_t *__mutex;
  undefined4 uVar1;
  
  uVar1 = 2;
  if ((param_1 != 0) && (param_2 == 2)) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + 0xb8);
    pthread_mutex_lock(__mutex);
    uVar1 = 2;
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCSession::%s: Destroying virtual display id:%lu","DestroyVirtualDisplay",2);
    if (*(long **)(param_1 + 200) != (long *)0x0) {
      HWCDisplayVirtual::Destroy(*(long **)(param_1 + 200));
      uVar1 = 0;
      *(undefined8 *)(param_1 + 200) = 0;
    }
    pthread_mutex_unlock(__mutex);
  }
  return uVar1;
}


// ==== 0012ede8  sdm::HWCSession::Dump  size=324

/* sdm::HWCSession::Dump(hwc2_device*, unsigned int*, char*) */

void sdm::HWCSession::Dump(long param_1,undefined4 *param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  undefined4 uVar4;
  long *plVar5;
  pthread_mutex_t *__mutex;
  long lVar6;
  byte local_88 [16];
  void *local_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    if (param_3 == 0) {
      *param_2 = 0x2000;
    }
    else {
      local_68 = 0;
      local_60 = (void *)0x0;
      local_70 = 0;
      lVar6 = 0;
      __mutex = (pthread_mutex_t *)PTR_locker__00152c18;
      do {
        pthread_mutex_lock(__mutex);
        plVar5 = *(long **)(param_1 + 0xb8 + lVar6);
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0xb0))(local_88);
          pvVar3 = (void *)((ulong)local_88 | 1);
          if ((local_88[0] & 1) != 0) {
            pvVar3 = local_78;
          }
          std::string::append((char *)&local_70,(ulong)pvVar3);
          if ((local_88[0] & 1) != 0) {
            operator_delete(local_78);
          }
        }
        pthread_mutex_unlock(__mutex);
        lVar6 = lVar6 + 8;
        __mutex = (pthread_mutex_t *)((long)__mutex + 0x5c);
      } while (lVar6 != 0x18);
      uVar1 = local_70 >> 1 & 0x7f;
      if ((local_70 & 1) != 0) {
        uVar1 = local_68;
      }
      if (0x1fff < uVar1) {
        uVar1 = 0x2000;
      }
      uVar4 = std::string::copy((char *)&local_70,param_3,uVar1);
      *param_2 = uVar4;
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012ef2c  sdm::HWCSession::PresentDisplay  size=524

/* sdm::HWCSession::PresentDisplay(hwc2_device*, unsigned long, int*) */

int sdm::HWCSession::PresentDisplay(long param_1,ulong param_2,undefined8 param_3)

{
  bool bVar1;
  HWCSession *this;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  pthread_mutex_t *__mutex;
  
  puVar3 = PTR_debug__00152c30;
  this = (HWCSession *)0x0;
  if (param_1 != 0) {
    this = (HWCSession *)(param_1 + -8);
  }
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x28))
            (*(long **)(PTR_debug__00152c30 + 8),"HWCSession","PresentDisplay",&DAT_001251a3);
  puVar2 = PTR_locker__00152c18;
  if (param_2 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_2 * 0x5c);
    pthread_mutex_lock(__mutex);
    *(undefined4 *)((long)__mutex + 0x58) = 0;
    if (param_1 == 0) {
      bVar1 = false;
LAB_0012eff8:
      iVar4 = 2;
    }
    else {
      plVar5 = *(long **)(this + param_2 * 8 + 0xc0);
      if (plVar5 == (long *)0x0) {
        bVar1 = true;
        goto LAB_0012eff8;
      }
      iVar4 = (**(code **)(*plVar5 + 0x1b8))(plVar5,param_3);
      android::Singleton<qdutils::CalcFps>::getInstance();
      qdutils::CalcFps::Fps();
      bVar1 = true;
    }
    pthread_cond_broadcast((pthread_cond_t *)(puVar2 + param_2 * 0x5c + 0x28));
    pthread_mutex_unlock(__mutex);
    if (bVar1) {
      if ((iVar4 != 0) && (iVar4 != 7)) {
        pthread_mutex_lock(__mutex);
        *(undefined4 *)((long)__mutex + 0x58) = 0xffffffff;
        pthread_cond_broadcast((pthread_cond_t *)(puVar2 + param_2 * 0x5c + 0x28));
        pthread_mutex_unlock(__mutex);
      }
      bVar1 = false;
      if ((param_2 == 0) && (this[0x152] != (HWCSession)0x0)) {
        pthread_mutex_lock((pthread_mutex_t *)(puVar2 + 0x5c));
        pthread_mutex_lock((pthread_mutex_t *)(puVar2 + 0xb8));
        bVar1 = *(long *)(this + 0xd0) == 0;
        if (bVar1) {
          plVar5 = *(long **)(puVar3 + 8);
          (**(code **)(*plVar5 + 0x18))
                    (plVar5,0,"HWCSession::%s: Process pending external display connection",
                     "PresentDisplay");
          ConnectDisplay(this,1);
          this[0x152] = (HWCSession)0x0;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(puVar2 + 0xb8));
        pthread_mutex_unlock((pthread_mutex_t *)(puVar2 + 0x5c));
      }
      if (param_2 == 0) {
        if (this[0x154] == (HWCSession)0x0) {
          this[0x154] = (HWCSession)0x1;
        }
        if (this[0x153] == (HWCSession)0x0) goto LAB_0012f100;
        this[0x153] = (HWCSession)0x0;
      }
      else {
LAB_0012f100:
        if (!bVar1) goto LAB_0012f084;
      }
      HotPlug(this);
      goto LAB_0012f084;
    }
  }
  iVar4 = 2;
LAB_0012f084:
  (**(code **)(**(long **)(puVar3 + 8) + 0x30))();
  return iVar4;
}


// ==== 0012f138  android::Singleton<qdutils::CalcFps>::getInstance  size=88

/* android::Singleton<qdutils::CalcFps>::getInstance() */

CalcFps * android::Singleton<qdutils::CalcFps>::getInstance(void)

{
  undefined *puVar1;
  CalcFps *this;
  
  pthread_mutex_lock((pthread_mutex_t *)PTR_sLock_00152d10);
  puVar1 = PTR_sInstance_00152d18;
  this = *(CalcFps **)PTR_sInstance_00152d18;
  if (this == (CalcFps *)0x0) {
    this = (CalcFps *)operator_new(0x5c8);
    qdutils::CalcFps::CalcFps(this);
    *(CalcFps **)puVar1 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)PTR_sLock_00152d10);
  return this;
}


// ==== 0012f190  sdm::HWCSession::ConnectDisplay  size=260

/* sdm::HWCSession::ConnectDisplay(int) */

void __thiscall sdm::HWCSession::ConnectDisplay(HWCSession *this,int param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 local_40;
  long local_38;
  
  puVar2 = PTR_debug__00152c30;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Display = %d","ConnectDisplay",
             param_1);
  local_40 = 0;
  (**(code **)(**(long **)(this + 0xc0) + 0x70))
            (*(long **)(this + 0xc0),(long)&local_40 + 4,&local_40);
  if (param_1 == 1) {
    uVar3 = CreateExternalDisplay(this,1,local_40._4_4_,(uint)local_40,0);
    if ((int)uVar3 == 0) {
      (**(code **)(**(long **)(this + 200) + 0x90))(*(long **)(this + 200),this[0x151]);
      uVar3 = 0;
    }
  }
  else {
    (**(code **)**(undefined8 **)(puVar2 + 8))
              (*(undefined8 **)(puVar2 + 8),0,"HWCSession::%s: Invalid display type",
               "ConnectDisplay");
    uVar3 = 0xffffffff;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0012f294  sdm::HWCSession::HotPlug  size=128

/* sdm::HWCSession::HotPlug(unsigned long, HWC2::Connection) */

int __thiscall sdm::HWCSession::HotPlug(HWCSession *this)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined8 uVar2;
  
  __mutex = (pthread_mutex_t *)(this + 0x174);
  pthread_mutex_lock(__mutex);
  uVar2 = HWCCallbacks::Hotplug((undefined8 *)(this + 0xd8));
  if ((int)uVar2 != 0) {
    do {
      pthread_cond_wait((pthread_cond_t *)(this + 0x19c),__mutex);
      uVar2 = HWCCallbacks::Hotplug((undefined8 *)(this + 0xd8));
    } while ((int)uVar2 != 0);
  }
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}


// ==== 0012f314  sdm::HWCSession::RegisterCallback  size=388

/* sdm::HWCSession::RegisterCallback(hwc2_device*, int, void*, void (*)()) */

undefined4
sdm::HWCSession::RegisterCallback(long param_1,uint param_2,undefined8 param_3,long param_4)

{
  char *pcVar1;
  void *pvVar2;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  long *plVar8;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_1 == 0) {
    uVar4 = 4;
    uVar6 = 0;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x16c));
    uVar4 = HWCCallbacks::Register((HWCCallbacks *)(param_1 + 0xd0),param_2,param_3,param_4);
    pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x194));
    plVar8 = *(long **)(PTR_debug__00152c30 + 8);
    pcVar1 = "Deregistering";
    if (param_4 != 0) {
      pcVar1 = "Registering";
    }
    if (param_2 < 4) {
      pcVar7 = (&PTR_s_Invalid_00150f28)[(int)param_2];
    }
    else {
      pcVar7 = "Unknown";
    }
    std::string::string<decltype(nullptr)>(local_80,pcVar7);
    pvVar2 = (void *)((ulong)local_80 | 1);
    if (((byte)local_80[0] & 1) != 0) {
      pvVar2 = local_70;
    }
    (**(code **)(*plVar8 + 0x18))
              (plVar8,0,"HWCSession::%s: %s callback: %s","RegisterCallback",pcVar1,pvVar2);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    uVar5 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x16c));
    uVar6 = (ulong)uVar5;
    if ((param_2 == 1) && (*(long *)(param_1 + 0xb8) != 0)) {
      uVar6 = HWCCallbacks::Hotplug((undefined8 *)(param_1 + 0xd0));
    }
    *(undefined1 *)(param_1 + 0x14e) = 0;
    *(undefined1 *)(param_1 + 0x1c8) = 1;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 0012f498  sdm::HWCSession::SetColorMode  size=32

/* sdm::HWCSession::SetColorMode(hwc2_device*, unsigned long, int) */

undefined4 sdm::HWCSession::SetColorMode(HWCSession *param_1,ulong param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (9 < param_3) {
    return 4;
  }
  uVar1 = CallDisplayFunction<unsigned_int>(param_1,param_2,(undefined *)0x118,1,param_3);
  return uVar1;
}


// ==== 0012f4b8  sdm::HWCSession::CallDisplayFunction<unsigned_int>  size=172

/* int sdm::HWCSession::CallDisplayFunction<unsigned int>(hwc2_device*, unsigned long, HWC2::Error
   (sdm::HWCDisplay::*)(unsigned int), unsigned int) */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<unsigned_int>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3,undefined4 param_4)

{
  long *plVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar2 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1));
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)(param_2 + *plVar1);
      }
      uVar2 = (*(code *)param_2)(plVar1,param_4);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 0012f564  sdm::HWCSession::SetColorTransform  size=40

/* sdm::HWCSession::SetColorTransform(hwc2_device*, unsigned long, float const*, int) */

undefined4
sdm::HWCSession::SetColorTransform(HWCSession *param_1,ulong param_2,long param_3,uint param_4)

{
  undefined4 uVar1;
  
  if ((param_3 != 0) && (param_4 < 7)) {
    uVar1 = CallDisplayFunction<unsigned_long,unsigned_int>
                      (param_1,param_2,(undefined *)0x128,1,param_3,param_4);
    return uVar1;
  }
  return 4;
}


// ==== 0012f58c  sdm::HWCSession::CallDisplayFunction<unsigned_long,unsigned_int>  size=188

/* int sdm::HWCSession::CallDisplayFunction<unsigned long, unsigned int>(hwc2_device*, unsigned
   long, HWC2::Error (sdm::HWCDisplay::*)(unsigned long, unsigned int), unsigned long, unsigned int)
    */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<unsigned_long,unsigned_int>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3,undefined8 param_4,
          undefined4 param_5)

{
  long *plVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar2 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1));
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)(param_2 + *plVar1);
      }
      uVar2 = (*(code *)param_2)(plVar1,param_4,param_5);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 0012f648  sdm::HWCSession::SetOutputBuffer  size=136

/* sdm::HWCSession::SetOutputBuffer(hwc2_device*, unsigned long, native_handle const*, int) */

ulong sdm::HWCSession::SetOutputBuffer(long param_1,long param_2,long param_3,int param_4)

{
  pthread_mutex_t *__mutex;
  HWCDisplayVirtual *pHVar1;
  ulong uVar2;
  
  if (param_1 == 0) {
    uVar2 = 2;
  }
  else if (param_2 == 2) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + 0xb8);
    pthread_mutex_lock(__mutex);
    if (*(HWCDisplayVirtual **)(param_1 + 200) == (HWCDisplayVirtual *)0x0) {
      uVar2 = 2;
    }
    else {
      pHVar1 = HWCDisplayVirtual::SetOutputBuffer
                         (*(HWCDisplayVirtual **)(param_1 + 200),param_3,param_4);
      uVar2 = (ulong)pHVar1 & 0xffffffff;
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 8;
  }
  return uVar2;
}


// ==== 0012f6d0  sdm::HWCSession::SetPowerMode  size=16

/* sdm::HWCSession::SetPowerMode(hwc2_device*, unsigned long, int) */

undefined4 sdm::HWCSession::SetPowerMode(HWCSession *param_1,ulong param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = CallDisplayFunction<unsigned_int>(param_1,param_2,(undefined *)0x188,1,param_3);
  return uVar1;
}


// ==== 0012f6e0  sdm::HWCSession::ValidateDisplay  size=440

/* sdm::HWCSession::ValidateDisplay(hwc2_device*, unsigned long, unsigned int*, unsigned int*) */

int sdm::HWCSession::ValidateDisplay
              (long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  pthread_mutex_t *__mutex;
  HWCSession *pHVar5;
  
  puVar2 = PTR_debug__00152c30;
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x28))
            (*(long **)(PTR_debug__00152c30 + 8),"HWCSession","ValidateDisplay",&DAT_001251a3);
  puVar1 = PTR_locker__00152c18;
  if (param_1 == 0) {
    iVar3 = 2;
  }
  else {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_2 * 0x5c);
    pthread_mutex_lock(__mutex);
    *(undefined4 *)((long)__mutex + 0x58) = 1;
    pHVar5 = (HWCSession *)(param_1 + -8) + param_2 * 8 + 0xc0;
    if (*(long *)pHVar5 == 0) {
      pthread_mutex_unlock(__mutex);
      iVar3 = 2;
    }
    else {
      if (param_2 == 0) {
        if (*(char *)(param_1 + 0x148) != '\0') {
          plVar4 = *(long **)(puVar2 + 8);
          (**(code **)(*plVar4 + 8))
                    (plVar4,0,"HWCSession::%s: panel is in bad state, resetting the panel",
                     "ValidateDisplay");
          ResetPanel((HWCSession *)(param_1 + -8));
        }
        if (*(char *)(param_1 + 0x14e) != '\0') {
          pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x16c));
          HWCCallbacks::Refresh(param_1 + 0xd0);
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x16c));
          *(undefined1 *)(param_1 + 0x14e) = 0;
        }
        if (*(HWCColorManager **)(param_1 + 0x140) != (HWCColorManager *)0x0) {
          HWCColorManager::SetColorModeDetailEnhancer
                    (*(HWCColorManager **)(param_1 + 0x140),*(long **)pHVar5);
        }
      }
      iVar3 = (**(code **)(**(long **)pHVar5 + 0x1a8))(*(long **)pHVar5,param_3,param_4);
      pthread_mutex_unlock(__mutex);
      if ((iVar3 == 0) || (iVar3 == 5)) goto LAB_0012f868;
    }
    pthread_mutex_lock(__mutex);
    *(undefined4 *)((long)__mutex + 0x58) = 0xffffffff;
    pthread_cond_broadcast((pthread_cond_t *)(puVar1 + param_2 * 0x5c + 0x28));
    pthread_mutex_unlock(__mutex);
  }
LAB_0012f868:
  (**(code **)(**(long **)(puVar2 + 8) + 0x30))();
  return iVar3;
}


// ==== 0012f898  sdm::HWCSession::ResetPanel  size=344

/* sdm::HWCSession::ResetPanel() */

void __thiscall sdm::HWCSession::ResetPanel(HWCSession *this)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = PTR_debug__00152c30;
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Powering off primary",
             "ResetPanel");
  iVar2 = (**(code **)(**(long **)(this + 0xc0) + 0x188))(*(long **)(this + 0xc0),0);
  if (iVar2 != 0) {
    (**(code **)**(undefined8 **)(puVar1 + 8))
              (*(undefined8 **)(puVar1 + 8),0,
               "HWCSession::%s: power-off on primary failed with error = %d","ResetPanel",iVar2);
  }
  (**(code **)(**(long **)(puVar1 + 8) + 0x10))
            (*(long **)(puVar1 + 8),0,"HWCSession::%s: Restoring power mode on primary","ResetPanel"
            );
  uVar3 = (**(code **)(**(long **)(this + 0xc0) + 0x60))();
  iVar2 = (**(code **)(**(long **)(this + 0xc0) + 0x188))(*(long **)(this + 0xc0),uVar3);
  if (iVar2 != 0) {
    (**(code **)**(undefined8 **)(puVar1 + 8))
              (*(undefined8 **)(puVar1 + 8),0,
               "HWCSession::%s: Setting power mode = %d on primary failed with error = %d",
               "ResetPanel",uVar3,iVar2);
  }
  iVar2 = (**(code **)(**(long **)(this + 0xc0) + 0x180))(*(long **)(this + 0xc0),1);
  if (iVar2 != 0) {
    (**(code **)**(undefined8 **)(puVar1 + 8))
              (*(undefined8 **)(puVar1 + 8),0,
               "HWCSession::%s: enabling vsync failed for primary with error = %d","ResetPanel",
               iVar2);
  }
  this[0x150] = (HWCSession)0x0;
  return;
}


// ==== 0012f9f0  sdm::HWCSession::Refresh  size=68

/* sdm::HWCSession::Refresh(unsigned long) */

int sdm::HWCSession::Refresh(long param_1)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x174));
  HWCCallbacks::Refresh(param_1 + 0xd8);
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x174));
  return iVar1;
}


// ==== 0012fa34  sdm::GetActiveConfig  size=16

/* sdm::GetActiveConfig(hwc2_device*, unsigned long, unsigned int*) */

undefined4 sdm::GetActiveConfig(HWCSession *param_1,ulong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_long>
                    (param_1,param_2,(undefined *)0x100,1,param_3);
  return uVar1;
}


// ==== 0012fa44  sdm::GetChangedCompositionTypes  size=36

/* sdm::GetChangedCompositionTypes(hwc2_device*, unsigned long, unsigned int*, unsigned long*, int*)
    */

undefined4
sdm::GetChangedCompositionTypes
          (HWCSession *param_1,ulong param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  undefined4 uVar1;
  
  if (param_3 != 0) {
    uVar1 = HWCSession::CallDisplayFunction<unsigned_int*,unsigned_long*,int*>
                      (param_1,param_2,(undefined *)0x158,1,param_3,param_4,param_5);
    return uVar1;
  }
  return 4;
}


// ==== 0012fa68  sdm::GetClientTargetSupport  size=28

/* sdm::GetClientTargetSupport(hwc2_device*, unsigned long, unsigned int, unsigned int, int, int) */

undefined4
sdm::GetClientTargetSupport
          (HWCSession *param_1,ulong param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_int,unsigned_int,int,int>
                    (param_1,param_2,(undefined *)0x148,1,param_3,param_4,param_5,param_6);
  return uVar1;
}


// ==== 0012fa84  sdm::GetColorModes  size=20

/* sdm::GetColorModes(hwc2_device*, unsigned long, unsigned int*, int*) */

undefined4
sdm::GetColorModes(HWCSession *param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_int*,unsigned_int*>
                    (param_1,param_2,(undefined *)0x150,1,param_3,param_4);
  return uVar1;
}


// ==== 0012fa98  sdm::GetDisplayAttribute  size=24

/* sdm::GetDisplayAttribute(hwc2_device*, unsigned long, unsigned int, int, int*) */

undefined4
sdm::GetDisplayAttribute
          (HWCSession *param_1,ulong param_2,undefined4 param_3,undefined4 param_4,
          undefined8 param_5)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_int,HWC2::Attribute,int*>
                    (param_1,param_2,(undefined *)0x140,1,param_3,param_4,param_5);
  return uVar1;
}


// ==== 0012fab0  sdm::GetDisplayConfigs  size=20

/* sdm::GetDisplayConfigs(hwc2_device*, unsigned long, unsigned int*, unsigned int*) */

undefined4
sdm::GetDisplayConfigs(HWCSession *param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_int*,unsigned_int*>
                    (param_1,param_2,(undefined *)0x138,1,param_3,param_4);
  return uVar1;
}


// ==== 0012fac4  sdm::GetDisplayName  size=20

/* sdm::GetDisplayName(hwc2_device*, unsigned long, unsigned int*, char*) */

undefined4
sdm::GetDisplayName(HWCSession *param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_int*,unsigned_int*>
                    (param_1,param_2,(undefined *)0x168,1,param_3,param_4);
  return uVar1;
}


// ==== 0012fad8  sdm::GetDisplayRequests  size=28

/* sdm::GetDisplayRequests(hwc2_device*, unsigned long, int*, unsigned int*, unsigned long*, int*)
    */

undefined4
sdm::GetDisplayRequests
          (HWCSession *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<int*,unsigned_int*,unsigned_long*,int*>
                    (param_1,param_2,(undefined *)0x160,1,param_3,param_4,param_5,param_6);
  return uVar1;
}


// ==== 0012faf4  sdm::GetDisplayType  size=16

/* sdm::GetDisplayType(hwc2_device*, unsigned long, int*) */

undefined4 sdm::GetDisplayType(HWCSession *param_1,ulong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_long>
                    (param_1,param_2,(undefined *)0x170,1,param_3);
  return uVar1;
}


// ==== 0012fb04  sdm::GetHdrCapabilities  size=60

/* sdm::GetHdrCapabilities(hwc2_device*, unsigned long, unsigned int*, int*, float*, float*, float*)
    */

undefined4
sdm::GetHdrCapabilities
          (HWCSession *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_int*,int*,float*,float*,float*>
                    (param_1,param_2,(undefined *)0x1c0,1,param_3,param_4,param_5,param_6,param_7);
  return uVar1;
}


// ==== 0012fb40  sdm::GetDozeSupport  size=24

/* sdm::GetDozeSupport(hwc2_device*, unsigned long, int*) */

long sdm::GetDozeSupport(undefined8 param_1,long param_2,uint *param_3)

{
  *param_3 = (uint)(param_2 == 0);
  return (ulong)(param_2 != 0) << 1;
}


// ==== 0012fb58  sdm::GetMaxVirtualDisplayCount  size=96

/* sdm::GetMaxVirtualDisplayCount(hwc2_device*) */

void sdm::GetMaxVirtualDisplayCount(void)

{
  long lVar1;
  int iVar2;
  char acStack_84 [92];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  property_get("vendor.display.support_writeback",acStack_84,&DAT_00124360);
  iVar2 = atoi(acStack_84);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0012fbb8  sdm::GetReleaseFences  size=24

/* sdm::GetReleaseFences(hwc2_device*, unsigned long, unsigned int*, unsigned long*, int*) */

undefined4
sdm::GetReleaseFences
          (HWCSession *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_int*,unsigned_long*,int*>
                    (param_1,param_2,(undefined *)0x1b0,1,param_3,param_4,param_5);
  return uVar1;
}


// ==== 0012fbd0  sdm::SetActiveConfig  size=16

/* sdm::SetActiveConfig(hwc2_device*, unsigned long, unsigned int) */

undefined4 sdm::SetActiveConfig(HWCSession *param_1,ulong param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_int>
                    (param_1,param_2,(undefined *)0x108,1,param_3);
  return uVar1;
}


// ==== 0012fbe0  sdm::SetClientTarget  size=60

/* sdm::SetClientTarget(hwc2_device*, unsigned long, native_handle const*, int, int, hwc_region) */

undefined4
sdm::SetClientTarget
          (long param_1,ulong param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<native_handle_const*,int,int,hwc_region>
                    (param_1,param_2,(undefined *)0x110,1,param_3,param_4,param_5,param_8,param_6,
                     param_7);
  return uVar1;
}


// ==== 0012fc1c  sdm::SetCursorPosition  size=256

/* sdm::SetCursorPosition(hwc2_device*, unsigned long, unsigned long, int, int) */

int sdm::SetCursorPosition(HWCSession *param_1,ulong param_2,ulong param_3,int param_4,int param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  HWCLayer *this;
  pthread_mutex_t *__mutex;
  undefined *local_68;
  undefined4 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar2 = HWCSession::CallDisplayFunction<unsigned_long,int,int>
                    (param_1,param_2,(undefined *)0x178,1,param_3,param_4,param_5);
  iVar3 = iVar2;
  if ((param_1 != (HWCSession *)0x0) && (iVar2 == 0)) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_2 * 0x5c);
    pthread_mutex_lock(__mutex);
    if ((*(HWCDisplay **)(param_1 + param_2 * 8 + 0xb8) != (HWCDisplay *)0x0) &&
       ((this = (HWCLayer *)
                HWCDisplay::GetHWCLayer(*(HWCDisplay **)(param_1 + param_2 * 8 + 0xb8),param_3),
        this != (HWCLayer *)0x0 &&
        (HWCLayer::SetCursorPosition(this,param_4,param_5),
        *(int *)(*(long *)(param_1 + param_2 * 8 + 0xb8) + 0x17c) != 0)))) {
      local_60 = 0;
      local_68 = PTR_validated__00152d20;
      std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_68,3);
    }
    iVar3 = pthread_mutex_unlock(__mutex);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0012fd1c  sdm::SetLayerBlendMode  size=252

/* sdm::SetLayerBlendMode(hwc2_device*, unsigned long, unsigned long, int) */

ulong sdm::SetLayerBlendMode(ulong param_1,long param_2,ulong param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  HWCDisplay *this;
  HWCLayer *this_00;
  pthread_mutex_t *__mutex;
  ulong uVar3;
  undefined *local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_4 < 4) {
    if (param_1 == 0) {
      uVar3 = 2;
    }
    else {
      __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_2 * 0x5c);
      pthread_mutex_lock(__mutex);
      this = *(HWCDisplay **)(param_1 + 0xb8 + param_2 * 8);
      if (this == (HWCDisplay *)0x0) {
        uVar3 = 2;
      }
      else {
        this_00 = (HWCLayer *)HWCDisplay::GetHWCLayer(this,param_3);
        if (this_00 == (HWCLayer *)0x0) {
          uVar3 = 3;
        }
        else {
          uVar3 = HWCLayer::SetLayerBlendMode(this_00,param_4);
          uVar3 = uVar3 & 0xffffffff;
          if (*(int *)(*(long *)(param_1 + 0xb8 + param_2 * 8) + 0x17c) != 0) {
            local_50 = 0;
            local_58 = PTR_validated__00152d20;
            std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_58,3);
          }
        }
      }
      uVar2 = pthread_mutex_unlock(__mutex);
      param_1 = (ulong)uVar2;
    }
  }
  else {
    uVar3 = 4;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}


// ==== 0012fe18  sdm::SetLayerBuffer  size=252

/* sdm::SetLayerBuffer(hwc2_device*, unsigned long, unsigned long, native_handle const*, int) */

undefined4 sdm::SetLayerBuffer(long param_1,long param_2,ulong param_3,long param_4,int param_5)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  HWCDisplay *this;
  HWCLayer *this_00;
  pthread_mutex_t *__mutex;
  undefined *local_68;
  undefined4 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    uVar2 = 2;
    iVar3 = 0;
  }
  else {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_2 * 0x5c);
    pthread_mutex_lock(__mutex);
    this = *(HWCDisplay **)(param_1 + 0xb8 + param_2 * 8);
    if (this == (HWCDisplay *)0x0) {
      uVar2 = 2;
    }
    else {
      this_00 = (HWCLayer *)HWCDisplay::GetHWCLayer(this,param_3);
      if (this_00 == (HWCLayer *)0x0) {
        uVar2 = 3;
      }
      else {
        uVar2 = HWCLayer::SetLayerBuffer(this_00,param_4,param_5);
        if (*(int *)(*(long *)(param_1 + 0xb8 + param_2 * 8) + 0x17c) != 0) {
          local_60 = 0;
          local_68 = PTR_validated__00152d20;
          std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_68,3);
        }
      }
    }
    iVar3 = pthread_mutex_unlock(__mutex);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0012ff14  sdm::SetLayerColor  size=236

/* sdm::SetLayerColor(hwc2_device*, unsigned long, unsigned long, hwc_color) */

ulong sdm::SetLayerColor(long param_1,long param_2,ulong param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  HWCDisplay *this;
  HWCLayer *this_00;
  ulong uVar3;
  pthread_mutex_t *__mutex;
  undefined *local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    uVar3 = 2;
    iVar2 = 0;
  }
  else {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_2 * 0x5c);
    pthread_mutex_lock(__mutex);
    this = *(HWCDisplay **)(param_1 + 0xb8 + param_2 * 8);
    if (this == (HWCDisplay *)0x0) {
      uVar3 = 2;
    }
    else {
      this_00 = (HWCLayer *)HWCDisplay::GetHWCLayer(this,param_3);
      if (this_00 == (HWCLayer *)0x0) {
        uVar3 = 3;
      }
      else {
        uVar3 = HWCLayer::SetLayerColor(this_00,param_4);
        uVar3 = uVar3 & 0xffffffff;
        if (*(int *)(*(long *)(param_1 + 0xb8 + param_2 * 8) + 0x17c) != 0) {
          local_50 = 0;
          local_58 = PTR_validated__00152d20;
          std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_58,3);
        }
      }
    }
    iVar2 = pthread_mutex_unlock(__mutex);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00130000  sdm::SetLayerCompositionType  size=236

/* sdm::SetLayerCompositionType(hwc2_device*, unsigned long, unsigned long, int) */

undefined4 sdm::SetLayerCompositionType(long param_1,long param_2,ulong param_3,uint param_4)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  HWCDisplay *this;
  HWCLayer *this_00;
  pthread_mutex_t *__mutex;
  undefined *local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    uVar2 = 2;
    iVar3 = 0;
  }
  else {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_2 * 0x5c);
    pthread_mutex_lock(__mutex);
    this = *(HWCDisplay **)(param_1 + 0xb8 + param_2 * 8);
    if (this == (HWCDisplay *)0x0) {
      uVar2 = 2;
    }
    else {
      this_00 = (HWCLayer *)HWCDisplay::GetHWCLayer(this,param_3);
      if (this_00 == (HWCLayer *)0x0) {
        uVar2 = 3;
      }
      else {
        uVar2 = HWCLayer::SetLayerCompositionType(this_00,param_4);
        if (*(int *)(*(long *)(param_1 + 0xb8 + param_2 * 8) + 0x17c) != 0) {
          local_50 = 0;
          local_58 = PTR_validated__00152d20;
          std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_58,3);
        }
      }
    }
    iVar3 = pthread_mutex_unlock(__mutex);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 001300ec  sdm::SetLayerDataspace  size=236

/* sdm::SetLayerDataspace(hwc2_device*, unsigned long, unsigned long, int) */

ulong sdm::SetLayerDataspace(long param_1,long param_2,ulong param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  HWCDisplay *this;
  HWCLayer *this_00;
  ulong uVar3;
  pthread_mutex_t *__mutex;
  undefined *local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    uVar3 = 2;
    iVar2 = 0;
  }
  else {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_2 * 0x5c);
    pthread_mutex_lock(__mutex);
    this = *(HWCDisplay **)(param_1 + 0xb8 + param_2 * 8);
    if (this == (HWCDisplay *)0x0) {
      uVar3 = 2;
    }
    else {
      this_00 = (HWCLayer *)HWCDisplay::GetHWCLayer(this,param_3);
      if (this_00 == (HWCLayer *)0x0) {
        uVar3 = 3;
      }
      else {
        uVar3 = HWCLayer::SetLayerDataspace(this_00,param_4);
        uVar3 = uVar3 & 0xffffffff;
        if (*(int *)(*(long *)(param_1 + 0xb8 + param_2 * 8) + 0x17c) != 0) {
          local_50 = 0;
          local_58 = PTR_validated__00152d20;
          std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_58,3);
        }
      }
    }
    iVar2 = pthread_mutex_unlock(__mutex);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001301d8  sdm::SetLayerDisplayFrame  size=252

/* sdm::SetLayerDisplayFrame(hwc2_device*, unsigned long, unsigned long, hwc_rect) */

ulong __thiscall
sdm::SetLayerDisplayFrame
          (sdm *this,long param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  pthread_mutex_t *__mutex;
  undefined *local_68;
  undefined4 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (this == (sdm *)0x0) {
    uVar4 = 2;
    iVar2 = 0;
  }
  else {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(HWCDisplay **)(this + param_1 * 8 + 0xb8) == (HWCDisplay *)0x0) {
      uVar4 = 2;
    }
    else {
      plVar3 = (long *)HWCDisplay::GetHWCLayer(*(HWCDisplay **)(this + param_1 * 8 + 0xb8),param_2);
      if (plVar3 == (long *)0x0) {
        uVar4 = 3;
      }
      else {
        uVar4 = HWCLayer::SetLayerDisplayFrame(plVar3,param_3,param_4);
        uVar4 = uVar4 & 0xffffffff;
        if (*(int *)(*(long *)(this + param_1 * 8 + 0xb8) + 0x17c) != 0) {
          local_60 = 0;
          local_68 = PTR_validated__00152d20;
          std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_68,3);
        }
      }
    }
    iVar2 = pthread_mutex_unlock(__mutex);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001302d4  sdm::SetLayerPlaneAlpha  size=244

/* sdm::SetLayerPlaneAlpha(hwc2_device*, unsigned long, unsigned long, float) */

ulong sdm::SetLayerPlaneAlpha(float param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  int iVar2;
  HWCDisplay *this;
  HWCLayer *this_00;
  ulong uVar3;
  pthread_mutex_t *__mutex;
  undefined *local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_2 == 0) {
    uVar3 = 2;
    iVar2 = 0;
  }
  else {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_3 * 0x5c);
    pthread_mutex_lock(__mutex);
    this = *(HWCDisplay **)(param_2 + 0xb8 + param_3 * 8);
    if (this == (HWCDisplay *)0x0) {
      uVar3 = 2;
    }
    else {
      this_00 = (HWCLayer *)HWCDisplay::GetHWCLayer(this,param_4);
      if (this_00 == (HWCLayer *)0x0) {
        uVar3 = 3;
      }
      else {
        uVar3 = HWCLayer::SetLayerPlaneAlpha(param_1,this_00);
        uVar3 = uVar3 & 0xffffffff;
        if (*(int *)(*(long *)(param_2 + 0xb8 + param_3 * 8) + 0x17c) != 0) {
          local_50 = 0;
          local_58 = PTR_validated__00152d20;
          std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_58,3);
        }
      }
    }
    iVar2 = pthread_mutex_unlock(__mutex);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001303c8  sdm::SetLayerSourceCrop  size=276

/* sdm::SetLayerSourceCrop(hwc2_device*, unsigned long, unsigned long, hwc_frect) */

ulong sdm::SetLayerSourceCrop
                (float param_1_00,float param_2_00,float param_3_00,float param_4,long param_5,
                long param_6,ulong param_7)

{
  long lVar1;
  int iVar2;
  HWCDisplay *this;
  long *plVar3;
  ulong uVar4;
  pthread_mutex_t *__mutex;
  undefined *local_78;
  undefined4 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_5 == 0) {
    uVar4 = 2;
    iVar2 = 0;
  }
  else {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_6 * 0x5c);
    pthread_mutex_lock(__mutex);
    this = *(HWCDisplay **)(param_5 + 0xb8 + param_6 * 8);
    if (this == (HWCDisplay *)0x0) {
      uVar4 = 2;
    }
    else {
      plVar3 = (long *)HWCDisplay::GetHWCLayer(this,param_7);
      if (plVar3 == (long *)0x0) {
        uVar4 = 3;
      }
      else {
        uVar4 = HWCLayer::SetLayerSourceCrop(param_1_00,param_2_00,param_3_00,param_4,plVar3);
        uVar4 = uVar4 & 0xffffffff;
        if (*(int *)(*(long *)(param_5 + 0xb8 + param_6 * 8) + 0x17c) != 0) {
          local_70 = 0;
          local_78 = PTR_validated__00152d20;
          std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_78,3);
        }
      }
    }
    iVar2 = pthread_mutex_unlock(__mutex);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001304dc  sdm::SetLayerSurfaceDamage  size=252

/* sdm::SetLayerSurfaceDamage(hwc2_device*, unsigned long, unsigned long, hwc_region) */

ulong __thiscall
sdm::SetLayerSurfaceDamage(sdm *this,long param_1,ulong param_2,ulong param_3,long param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  pthread_mutex_t *__mutex;
  undefined *local_68;
  undefined4 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (this == (sdm *)0x0) {
    uVar4 = 2;
    iVar2 = 0;
  }
  else {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(HWCDisplay **)(this + param_1 * 8 + 0xb8) == (HWCDisplay *)0x0) {
      uVar4 = 2;
    }
    else {
      plVar3 = (long *)HWCDisplay::GetHWCLayer(*(HWCDisplay **)(this + param_1 * 8 + 0xb8),param_2);
      if (plVar3 == (long *)0x0) {
        uVar4 = 3;
      }
      else {
        uVar4 = HWCLayer::SetLayerSurfaceDamage(plVar3,param_3,param_4);
        uVar4 = uVar4 & 0xffffffff;
        if (*(int *)(*(long *)(this + param_1 * 8 + 0xb8) + 0x17c) != 0) {
          local_60 = 0;
          local_68 = PTR_validated__00152d20;
          std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_68,3);
        }
      }
    }
    iVar2 = pthread_mutex_unlock(__mutex);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001305d8  sdm::SetLayerTransform  size=236

/* sdm::SetLayerTransform(hwc2_device*, unsigned long, unsigned long, int) */

ulong sdm::SetLayerTransform(long param_1,long param_2,ulong param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  HWCDisplay *this;
  HWCLayer *this_00;
  ulong uVar3;
  pthread_mutex_t *__mutex;
  undefined *local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    uVar3 = 2;
    iVar2 = 0;
  }
  else {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_2 * 0x5c);
    pthread_mutex_lock(__mutex);
    this = *(HWCDisplay **)(param_1 + 0xb8 + param_2 * 8);
    if (this == (HWCDisplay *)0x0) {
      uVar3 = 2;
    }
    else {
      this_00 = (HWCLayer *)HWCDisplay::GetHWCLayer(this,param_3);
      if (this_00 == (HWCLayer *)0x0) {
        uVar3 = 3;
      }
      else {
        uVar3 = HWCLayer::SetLayerTransform(this_00,param_4);
        uVar3 = uVar3 & 0xffffffff;
        if (*(int *)(*(long *)(param_1 + 0xb8 + param_2 * 8) + 0x17c) != 0) {
          local_50 = 0;
          local_58 = PTR_validated__00152d20;
          std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_58,3);
        }
      }
    }
    iVar2 = pthread_mutex_unlock(__mutex);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001306c4  sdm::SetLayerVisibleRegion  size=252

/* sdm::SetLayerVisibleRegion(hwc2_device*, unsigned long, unsigned long, hwc_region) */

ulong __thiscall
sdm::SetLayerVisibleRegion(sdm *this,long param_1,ulong param_2,ulong param_3,long param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  pthread_mutex_t *__mutex;
  undefined *local_68;
  undefined4 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (this == (sdm *)0x0) {
    uVar4 = 2;
    iVar2 = 0;
  }
  else {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(HWCDisplay **)(this + param_1 * 8 + 0xb8) == (HWCDisplay *)0x0) {
      uVar4 = 2;
    }
    else {
      plVar3 = (long *)HWCDisplay::GetHWCLayer(*(HWCDisplay **)(this + param_1 * 8 + 0xb8),param_2);
      if (plVar3 == (long *)0x0) {
        uVar4 = 3;
      }
      else {
        uVar4 = HWCLayer::SetLayerVisibleRegion(plVar3,param_3,param_4);
        uVar4 = uVar4 & 0xffffffff;
        if (*(int *)(*(long *)(this + param_1 * 8 + 0xb8) + 0x17c) != 0) {
          local_60 = 0;
          local_68 = PTR_validated__00152d20;
          std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_68,3);
        }
      }
    }
    iVar2 = pthread_mutex_unlock(__mutex);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001307c0  sdm::SetLayerZOrder  size=20

/* sdm::SetLayerZOrder(hwc2_device*, unsigned long, unsigned long, unsigned int) */

undefined4
sdm::SetLayerZOrder(HWCSession *param_1,ulong param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_long,unsigned_int>
                    (param_1,param_2,(undefined *)0x1a0,1,param_3,param_4);
  return uVar1;
}


// ==== 001307d4  sdm::SetVsyncEnabled  size=16

/* sdm::SetVsyncEnabled(hwc2_device*, unsigned long, int) */

undefined4 sdm::SetVsyncEnabled(HWCSession *param_1,ulong param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_int>
                    (param_1,param_2,(undefined *)0x180,1,param_3);
  return uVar1;
}


// ==== 001307e4  sdm::SetLayerType  size=20

/* sdm::SetLayerType(hwc2_device*, unsigned long, unsigned long, unsigned int) */

undefined4
sdm::SetLayerType(HWCSession *param_1,ulong param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = HWCSession::CallDisplayFunction<unsigned_long,unsigned_int>
                    (param_1,param_2,(undefined *)0x1d0,1,param_3,param_4);
  return uVar1;
}


// ==== 001307f8  sdm::HWCSession::DisconnectDisplay  size=184

/* sdm::HWCSession::DisconnectDisplay(int) */

undefined8 __thiscall sdm::HWCSession::DisconnectDisplay(HWCSession *this,int param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_debug__00152c30;
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Display = %d",
             "DisconnectDisplay",param_1);
  if (param_1 == 2) {
    HWCDisplayVirtual::Destroy(*(long **)(this + 0xd0));
  }
  else {
    if (param_1 != 1) {
      (**(code **)**(undefined8 **)(puVar1 + 8))
                (*(undefined8 **)(puVar1 + 8),0,"HWCSession::%s: Invalid display type",
                 "DisconnectDisplay");
      return 0xffffffff;
    }
    HWCDisplayExternal::Destroy(*(long **)(this + 200));
  }
  *(undefined8 *)(this + (long)param_1 * 8 + 0xc0) = 0;
  return 0;
}


// ==== 001308b0  sdm::HWCSession::notifyCallback  size=1108

/* sdm::HWCSession::notifyCallback(unsigned int, android::Parcel const*, android::Parcel*) */

HWCSession * __thiscall
sdm::HWCSession::notifyCallback(HWCSession *this,undefined4 param_1,ulong param_2,void *param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  return_status *this_00;
  HWCSession *pHVar5;
  undefined8 *puVar6;
  int iVar7;
  char *pcVar8;
  undefined8 uVar9;
  code *pcVar10;
  undefined4 local_c0 [9];
  uint local_9c;
  return_status arStack_98 [40];
  return_status arStack_70 [40];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar7 = (int)param_3;
  uVar3 = 0;
  switch(param_1) {
  case 2:
    local_c0[0] = 0;
    uVar3 = GetPanelBrightness((long)this);
    goto LAB_00130c14;
  case 3:
    uVar3 = android::Parcel::readInt32();
    pcVar10 = *(code **)(*(long *)this + 0x50);
    goto LAB_00130aa4;
  default:
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCSession::%s: QService command = %d is not supported","notifyCallback");
    uVar3 = 0xffffffea;
    goto switchD_00130908_caseD_e;
  case 5:
    (**(code **)(*(long *)this + 0x68))(arStack_70,this);
    this_00 = arStack_70;
    goto LAB_00130b14;
  case 0xb:
    uVar3 = GetVisibleDisplayRect(this,param_2,iVar7);
    pHVar5 = (HWCSession *)(ulong)uVar3;
    break;
  case 0xc:
    uVar3 = android::Parcel::readInt32();
    uVar4 = android::Parcel::readInt32();
    uVar3 = SetSecondaryDisplayStatus(this,uVar3,uVar4);
    goto LAB_00130c14;
  case 0xd:
    pHVar5 = (HWCSession *)SetMaxMixerStages((long)this);
    break;
  case 0xe:
    goto switchD_00130908_caseD_e;
  case 0xf:
    DynamicDebug();
    goto LAB_00130cd0;
  case 0x10:
    uVar4 = android::Parcel::readInt32();
    (**(code **)(*(long *)this + 0x80))(arStack_98,this,uVar4);
    this_00 = arStack_98;
LAB_00130b14:
    android::hardware::details::return_status::~return_status(this_00);
    goto LAB_00130cd0;
  case 0x12:
    uVar3 = ConfigureRefreshRate((long)this);
    pHVar5 = (HWCSession *)(ulong)uVar3;
    break;
  case 0x13:
    uVar3 = android::Parcel::readInt32();
    iVar2 = android::Parcel::readInt32();
    uVar3 = ControlPartialUpdate(this,uVar3,(uint)(iVar2 == 1));
    goto LAB_00130c14;
  case 0x14:
    iVar2 = android::Parcel::readInt32();
    uVar3 = (uint)(iVar2 == 1);
    pcVar10 = *(code **)(*(long *)this + 0x78);
LAB_00130aa4:
    (*pcVar10)(local_c0,this,uVar3);
    android::hardware::details::return_status::assertOk();
    android::hardware::details::return_status::~return_status((return_status *)local_c0);
    uVar3 = local_9c;
    goto LAB_00130c14;
  case 0x15:
    SetFrameDumpConfig((long)this);
    goto LAB_00130cd0;
  case 0x18:
    pHVar5 = (HWCSession *)QdcmCMDHandler(this,param_2,param_3);
    break;
  case 0x19:
    uVar4 = android::Parcel::readInt32();
    uVar3 = android::Parcel::readInt32();
    uVar3 = SetActiveConfigIndex(this,uVar3,uVar4);
    pHVar5 = (HWCSession *)(ulong)uVar3;
    break;
  case 0x1a:
    uVar3 = android::Parcel::readInt32();
    local_c0[0] = 0;
    uVar3 = GetActiveConfigIndex(this,uVar3,local_c0);
    goto LAB_00130c14;
  case 0x1b:
    uVar3 = android::Parcel::readInt32();
    local_c0[0] = 0;
    uVar3 = GetConfigCount(this,uVar3,local_c0);
    goto LAB_00130c14;
  case 0x1c:
    uVar3 = HandleGetDisplayAttributesForConfig(this,param_2,iVar7);
    pHVar5 = (HWCSession *)(ulong)uVar3;
    break;
  case 0x1d:
    uVar3 = SetDisplayMode((long)this);
    pHVar5 = (HWCSession *)(ulong)uVar3;
    break;
  case 0x1e:
    uVar4 = android::Parcel::readInt32();
    (**(code **)(*(long *)this + 0x90))(local_c0,this,uVar4);
    android::hardware::details::return_status::assertOk();
    android::hardware::details::return_status::~return_status((return_status *)local_c0);
    uVar3 = local_9c;
    goto switchD_00130908_caseD_e;
  case 0x1f:
    uVar3 = android::Parcel::readInt32();
    uVar4 = android::Parcel::readInt32();
    uVar3 = MinHdcpEncryptionLevelChanged(this,uVar3,uVar4);
    goto LAB_00130c14;
  case 0x20:
    local_c0[0] = CONCAT31(local_c0[0]._1_3_,1);
    uVar3 = DisplayBWTransactionPending(this,(undefined1 *)local_c0);
LAB_00130c14:
    android::Parcel::writeInt32(iVar7);
switchD_00130908_caseD_e:
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return (HWCSession *)(ulong)uVar3;
    }
    goto LAB_00130d00;
  case 0x21:
    uVar3 = SetMixerResolution((long)this);
    pHVar5 = (HWCSession *)(ulong)uVar3;
    break;
  case 0x22:
    uVar3 = SetColorModeOverride((long)this);
    pHVar5 = (HWCSession *)(ulong)uVar3;
    break;
  case 0x24:
    if (param_2 != 0) {
      pHVar5 = (HWCSession *)SetDsiClk((long)this);
      break;
    }
    pcVar8 = "HWCSession::%s: QService command = %d: input_parcel needed.";
    puVar6 = *(undefined8 **)(PTR_debug__00152c30 + 8);
    uVar9 = 0x24;
LAB_00130cc0:
    (**(code **)*puVar6)(puVar6,0,pcVar8,"notifyCallback",uVar9);
    goto LAB_00130cd0;
  case 0x25:
    if ((param_2 == 0) || (param_3 == (void *)0x0)) {
      pcVar8 = "HWCSession::%s: QService command = %d: input_parcel and output_parcel needed.";
      puVar6 = *(undefined8 **)(PTR_debug__00152c30 + 8);
      uVar9 = 0x25;
      goto LAB_00130cc0;
    }
    pHVar5 = (HWCSession *)GetDsiClk(this,param_2,(ulong)param_3);
    break;
  case 0x26:
    if ((param_2 == 0) || (param_3 == (void *)0x0)) {
      pcVar8 = "HWCSession::%s: QService command = %d: input_parcel and output_parcel needed.";
      puVar6 = *(undefined8 **)(PTR_debug__00152c30 + 8);
      uVar9 = 0x26;
      goto LAB_00130cc0;
    }
    pHVar5 = (HWCSession *)GetSupportedDsiClk(this,param_2,(ulong)param_3);
    break;
  case 0x27:
    android::Parcel::writeInt32(iVar7);
LAB_00130cd0:
    uVar3 = 0;
    goto switchD_00130908_caseD_e;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return pHVar5;
  }
LAB_00130d00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00130d04  sdm::HWCSession::DynamicDebug  size=500

/* sdm::HWCSession::DynamicDebug(android::Parcel const*) */

void sdm::HWCSession::DynamicDebug(void)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = android::Parcel::readInt32();
  iVar4 = android::Parcel::readInt32();
  puVar2 = PTR_debug__00152c30;
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: type = %d enable = %d",
             "DynamicDebug",uVar3,0 < iVar4);
  iVar5 = android::Parcel::readInt32();
  switch(uVar3) {
  case 0:
    HWCDebugHandler::DebugAll((uint)(0 < iVar4),iVar5);
    return;
  case 1:
    HWCDebugHandler::DebugStrategy((uint)(0 < iVar4),iVar5);
    HWCDebugHandler::DebugCompManager((uint)(0 < iVar4),iVar5);
    return;
  default:
                    /* WARNING: Could not recover jumptable at 0x00130e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(puVar2 + 8) + 8))
              (*(long **)(puVar2 + 8),0,"HWCSession::%s: type = %d is not supported","DynamicDebug",
               uVar3);
    return;
  case 4:
    HWCDebugHandler::DebugResources((uint)(0 < iVar4),iVar5);
    return;
  case 5:
    HWCDebugHandler::DebugDriverConfig((uint)(0 < iVar4),iVar5);
    return;
  case 6:
    bVar1 = 0 < iVar4;
    HWCDebugHandler::DebugResources((uint)bVar1,iVar5);
    HWCDebugHandler::DebugDriverConfig((uint)bVar1,iVar5);
    HWCDebugHandler::DebugRotator((uint)bVar1,iVar5);
    return;
  case 7:
    HWCDebugHandler::DebugQdcm((uint)(0 < iVar4),iVar5);
    return;
  case 8:
    HWCDebugHandler::DebugScalar((uint)(0 < iVar4),iVar5);
    return;
  case 9:
    HWCDebugHandler::DebugClient((uint)(0 < iVar4),iVar5);
    return;
  case 10:
    HWCDebugHandler::DebugDisplay((uint)(0 < iVar4),iVar5);
    return;
  }
}


// ==== 00130ef8  sdm::HWCSession::SetFrameDumpConfig  size=292

/* sdm::HWCSession::SetFrameDumpConfig(android::Parcel const*) */

void sdm::HWCSession::SetFrameDumpConfig(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  pthread_mutex_t *local_58 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = android::Parcel::readInt32();
  uVar4 = android::Parcel::readInt32();
  uVar6 = android::Parcel::readInt32();
  uVar8 = uVar6 & 0xffffffff;
  if ((uVar4 & 1) != 0) {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_58,(pthread_mutex_t *)PTR_locker__00152c18);
    plVar7 = *(long **)(param_1 + 0xc0);
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 0x48))(plVar7,uVar3,uVar8);
    }
    uVar5 = pthread_mutex_unlock(local_58[0]);
    uVar6 = (ulong)uVar5;
  }
  puVar2 = PTR_locker__00152c18;
  if ((uVar4 >> 1 & 1) != 0) {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_58,(pthread_mutex_t *)(PTR_locker__00152c18 + 0x5c));
    plVar7 = *(long **)(param_1 + 200);
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 0x48))(plVar7,uVar3,uVar8);
    }
    uVar5 = pthread_mutex_unlock(local_58[0]);
    uVar6 = (ulong)uVar5;
  }
  if ((uVar4 >> 2 & 1) != 0) {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_58,(pthread_mutex_t *)(puVar2 + 0xb8));
    plVar7 = *(long **)(param_1 + 0xd0);
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 0x48))(plVar7,uVar3,uVar8);
    }
    uVar4 = pthread_mutex_unlock(local_58[0]);
    uVar6 = (ulong)uVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 0013101c  sdm::HWCSession::SetMaxMixerStages  size=300

/* sdm::HWCSession::SetMaxMixerStages(android::Parcel const*) */

void sdm::HWCSession::SetMaxMixerStages(long param_1)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = android::Parcel::readInt32();
  uVar3 = android::Parcel::readInt32();
  if ((uVar2 & 1) == 0) {
LAB_00131094:
    if ((uVar2 >> 1 & 1) != 0) {
      Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
                ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)(PTR_locker__00152c18 + 0x5c))
      ;
      plVar5 = *(long **)(param_1 + 200);
      if ((plVar5 != (long *)0x0) &&
         (iVar4 = (**(code **)(*plVar5 + 0x50))(plVar5,uVar3), iVar4 != 0)) goto LAB_00131104;
      pthread_mutex_unlock(local_48[0]);
    }
    if ((uVar2 >> 2 & 1) != 0) {
      Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
                ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)(PTR_locker__00152c18 + 0xb8))
      ;
      plVar5 = *(long **)(param_1 + 0xd0);
      if ((plVar5 != (long *)0x0) &&
         (iVar4 = (**(code **)(*plVar5 + 0x50))(plVar5,uVar3), iVar4 != 0)) goto LAB_00131104;
      pthread_mutex_unlock(local_48[0]);
    }
    uVar6 = 0;
  }
  else {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)PTR_locker__00152c18);
    plVar5 = *(long **)(param_1 + 0xc0);
    if ((plVar5 == (long *)0x0) || (iVar4 = (**(code **)(*plVar5 + 0x50))(plVar5,uVar3), iVar4 == 0)
       ) {
      pthread_mutex_unlock(local_48[0]);
      goto LAB_00131094;
    }
LAB_00131104:
    pthread_mutex_unlock(local_48[0]);
    uVar6 = 0xffffffea;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 00131148  sdm::HWCSession::SetDisplayMode  size=152

/* sdm::HWCSession::SetDisplayMode(android::Parcel const*) */

undefined4 sdm::HWCSession::SetDisplayMode(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)PTR_locker__00152c18);
  uVar2 = android::Parcel::readInt32();
  uVar2 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x88))(*(long **)(param_1 + 0xc0),2,uVar2);
  iVar3 = pthread_mutex_unlock(local_48[0]);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 001311e0  sdm::HWCSession::ConfigureRefreshRate  size=272

/* sdm::HWCSession::ConfigureRefreshRate(android::Parcel const*) */

undefined4 sdm::HWCSession::ConfigureRefreshRate(long param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)PTR_locker__00152c18);
  iVar2 = android::Parcel::readInt32();
  plVar6 = *(long **)(param_1 + 0xc0);
  if (iVar2 == 2) {
    uVar3 = android::Parcel::readInt32();
    lVar5 = *plVar6;
    uVar4 = 1;
  }
  else if (iVar2 == 1) {
    lVar5 = *plVar6;
    uVar3 = 1;
    uVar4 = 0;
  }
  else {
    if (iVar2 != 0) {
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Invalid operation %d",
                 "ConfigureRefreshRate");
      uVar3 = 0xffffffea;
      goto LAB_001312bc;
    }
    lVar5 = *plVar6;
    uVar4 = 0;
    uVar3 = 0;
  }
  uVar3 = (**(code **)(lVar5 + 0x88))(plVar6,uVar4,uVar3);
LAB_001312bc:
  iVar2 = pthread_mutex_unlock(local_48[0]);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001312f0  sdm::HWCSession::QdcmCMDHandler  size=1144

/* sdm::HWCSession::QdcmCMDHandler(android::Parcel const*, android::Parcel*) */

ulong __thiscall sdm::HWCSession::QdcmCMDHandler(HWCSession *this,ulong param_1,void *param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  HWCColorManager *pHVar7;
  undefined8 uVar8;
  uint uVar9;
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  char local_b0 [4];
  undefined4 local_ac;
  void *local_a8;
  char local_a0 [4];
  undefined4 local_9c;
  void *local_98;
  uint local_90;
  int *local_88;
  int local_7c;
  undefined *local_78;
  undefined4 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_7c = 0;
  local_90 = 0x80000000;
  local_88 = (int *)0x0;
  local_a0[0] = '\0';
  local_9c = 0;
  local_98 = (void *)0x0;
  local_b0[0] = '\0';
  local_ac = 0;
  local_a8 = (void *)0x0;
  if (*(long *)(this + 0x148) == 0) {
    uVar12 = 0xffffffff;
    goto LAB_00131448;
  }
  local_90 = 0x80000000;
  local_88 = (int *)0x0;
  uVar6 = HWCColorManager::CreatePayloadFromParcel(param_1,&local_7c,(long)local_b0);
  uVar12 = uVar6 & 0xffffffff;
  if ((int)uVar6 == 0) {
    if (local_7c == 0) {
      if (*(long *)(this + 0xc0) != 0) {
        uVar12 = HWCDisplay::ColorSVCRequestRoute(*(long *)(this + 0xc0));
        uVar12 = uVar12 & 0xffffffff;
        goto LAB_001313ac;
      }
    }
    else {
      uVar12 = 0;
LAB_001313ac:
      if ((local_7c == 1) && (*(long *)(this + 200) != 0)) {
        uVar12 = HWCDisplay::ColorSVCRequestRoute(*(long *)(this + 200));
        uVar12 = uVar12 & 0xffffffff;
      }
      if ((int)uVar12 != 0) goto LAB_001313e8;
    }
    puVar3 = PTR_debug__00152c30;
    if (local_90 != 0x80000000) {
      if ((int)local_90 < 1) {
        iVar5 = 0;
        bVar4 = true;
      }
      else {
        uVar11 = 0;
        iVar5 = 0;
        __mutex = (pthread_mutex_t *)(this + 0x174);
        bVar4 = true;
        uVar13 = local_90;
        do {
          if ((uVar13 & 1) == 0) goto LAB_00131698;
          iVar1 = 1 << (ulong)(uVar11 & 0x1f);
          (**(code **)(**(long **)(puVar3 + 8) + 0x20))
                    (*(long **)(puVar3 + 8),7,"HWCSession::%s: pending action = %d","QdcmCMDHandler"
                     ,iVar1);
          if (0x1f < iVar1) {
            if (0x7f < iVar1) {
              if (iVar1 != 0x80) {
                if (iVar1 == 0x100) {
                  iVar5 = HWCColorManager::SetDetailedEnhancer
                                    (*(HWCColorManager **)(this + 0x148),local_88,
                                     *(long **)(this + 0xc0));
                }
                else {
                  if (iVar1 != 0x400) goto switchD_00131508_caseD_3;
                  iVar5 = (**(code **)(**(long **)(this + 0xc0) + 0x120))();
                }
                goto LAB_00131678;
              }
              iVar5 = HWCColorManager::SetFrameCapture
                                (*(HWCColorManager **)(this + 0x148),(undefined8 *)local_88,0,
                                 *(long **)(this + 0xc0));
              goto LAB_00131698;
            }
            if (iVar1 != 0x20) {
              if (iVar1 != 0x40) goto switchD_00131508_caseD_3;
              iVar5 = HWCColorManager::SetFrameCapture
                                (*(HWCColorManager **)(this + 0x148),(undefined8 *)local_88,1,
                                 *(long **)(this + 0xc0));
              goto LAB_00131678;
            }
            if (local_98 != (void *)0x0) {
              if (local_7c == 0) {
                iVar5 = HWCDisplay::SetPanelBrightness(*(long *)(this + 0xc0));
              }
              goto LAB_00131698;
            }
            (**(code **)**(undefined8 **)(puVar3 + 8))
                      (*(undefined8 **)(puVar3 + 8),0,"HWCSession::%s: Brightness value is Null",
                       "QdcmCMDHandler");
            uVar12 = 0xffffffea;
            goto LAB_00131448;
          }
          switch(iVar1) {
          case 1:
            pthread_mutex_lock(__mutex);
            HWCCallbacks::Refresh((long)(this + 0xd8));
            pthread_mutex_unlock(__mutex);
            bVar4 = *PTR_disable_skip_validate__00152c80 == '\0';
            break;
          case 2:
            pHVar7 = *(HWCColorManager **)(this + 0x148);
            plVar10 = *(long **)(this + 0xc0);
            uVar12 = 1;
            goto LAB_00131610;
          case 3:
          case 5:
          case 6:
          case 7:
switchD_00131508_caseD_3:
            (**(code **)(**(long **)(puVar3 + 8) + 8))
                      (*(long **)(puVar3 + 8),0,"HWCSession::%s: Invalid pending action = %d!",
                       "QdcmCMDHandler",local_90);
            break;
          case 4:
            pHVar7 = *(HWCColorManager **)(this + 0x148);
            plVar10 = *(long **)(this + 0xc0);
            uVar12 = 0;
LAB_00131610:
            uVar8 = HWCColorManager::SetSolidFill(pHVar7,(undefined8 *)local_88,uVar12,plVar10);
            iVar5 = (int)uVar8;
LAB_00131678:
            pthread_mutex_lock(__mutex);
            HWCCallbacks::Refresh((long)(this + 0xd8));
            pthread_mutex_unlock(__mutex);
            break;
          case 8:
            pHVar7 = *(HWCColorManager **)(this + 0x148);
            plVar10 = *(long **)(this + 0xc0);
            uVar9 = 1;
LAB_00131624:
            iVar5 = HWCColorManager::EnableQDCMMode(pHVar7,uVar9,plVar10);
            break;
          default:
            if (iVar1 != -0x80000000) {
              if (iVar1 == 0x10) {
                pHVar7 = *(HWCColorManager **)(this + 0x148);
                plVar10 = *(long **)(this + 0xc0);
                uVar9 = 0;
                goto LAB_00131624;
              }
              goto switchD_00131508_caseD_3;
            }
          }
LAB_00131698:
          uVar13 = uVar13 >> 1;
          uVar11 = uVar11 + 1;
        } while (uVar13 != 0);
      }
      android::Parcel::writeInt32((int)param_2);
      HWCColorManager::MarshallStructIntoParcel((long)local_a0,param_2);
      if ((local_a8 != (void *)0x0) && (local_b0[0] != '\0')) {
        operator_delete__(local_a8);
      }
      local_a8 = (void *)0x0;
      local_ac = 0;
      if ((local_98 != (void *)0x0) && (local_a0[0] != '\0')) {
        operator_delete__(local_98);
      }
      local_98 = (void *)0x0;
      local_9c = 0;
      if (bVar4) {
        local_70 = 0;
        local_78 = PTR_validated__00152d20;
        std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_78,3);
      }
      uVar11 = 0;
      if (iVar5 != 0) {
        uVar11 = 0xffffffea;
      }
      uVar12 = (ulong)uVar11;
      goto LAB_00131448;
    }
    uVar12 = 0;
  }
LAB_001313e8:
  android::Parcel::writeInt32((int)param_2);
  if (local_90 == 0x80000000) {
    HWCColorManager::MarshallStructIntoParcel((long)local_a0,param_2);
  }
  if ((local_a8 != (void *)0x0) && (local_b0[0] != '\0')) {
    operator_delete__(local_a8);
  }
  local_a8 = (void *)0x0;
  local_ac = 0;
  if ((local_98 != (void *)0x0) && (local_a0[0] != '\0')) {
    operator_delete__(local_98);
  }
  local_98 = (void *)0x0;
  local_9c = 0;
LAB_00131448:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}


// ==== 00131768  sdm::HWCSession::HandleGetDisplayAttributesForConfig  size=304

/* sdm::HWCSession::HandleGetDisplayAttributesForConfig(android::Parcel const*, android::Parcel*) */

int __thiscall
sdm::HWCSession::HandleGetDisplayAttributesForConfig
          (HWCSession *this,undefined8 param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined4 local_5c;
  pthread_mutex_t *local_58 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar2 = android::Parcel::readInt32();
  uVar5 = android::Parcel::readInt32();
  iVar3 = -0x16;
  local_5c = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  if ((-1 < iVar2) && (uVar4 = (uint)uVar5, uVar4 < 3)) {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_58,
               (pthread_mutex_t *)(PTR_locker__00152c18 + (long)(int)uVar4 * 0x5c));
    plVar6 = *(long **)(this + (long)(int)uVar4 * 8 + 0xc0);
    if (plVar6 == (long *)0x0) {
      iVar3 = -0x16;
    }
    else {
      iVar3 = (**(code **)(*plVar6 + 0xe8))(plVar6,iVar2,&local_78);
      if (iVar3 == 0) {
        android::Parcel::writeInt32(param_2);
        android::Parcel::writeInt32(param_2);
        android::Parcel::writeInt32(param_2);
        android::Parcel::writeFloat((float)local_70);
        android::Parcel::writeFloat(local_70._4_4_);
        android::Parcel::writeInt32(param_2);
      }
    }
    uVar4 = pthread_mutex_unlock(local_58[0]);
    uVar5 = (ulong)uVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00131898  sdm::HWCSession::GetVisibleDisplayRect  size=240

/* sdm::HWCSession::GetVisibleDisplayRect(android::Parcel const*, android::Parcel*) */

int __thiscall
sdm::HWCSession::GetVisibleDisplayRect(HWCSession *this,undefined8 param_1,int param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  int local_58 [4];
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = android::Parcel::readInt32();
  uVar3 = (uint)uVar4;
  if (uVar3 < 3) {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_48,
               (pthread_mutex_t *)(PTR_locker__00152c18 + (long)(int)uVar3 * 0x5c));
    if (*(HWCDisplay **)(this + (long)(int)uVar3 * 8 + 0xc0) == (HWCDisplay *)0x0) {
      iVar2 = -0x13;
    }
    else {
      local_58[0] = 0;
      local_58[1] = 0;
      local_58[2] = 0;
      local_58[3] = 0;
      uVar5 = HWCDisplay::GetVisibleDisplayRect
                        (*(HWCDisplay **)(this + (long)(int)uVar3 * 8 + 0xc0),local_58);
      iVar2 = (int)uVar5;
      if (-1 < iVar2) {
        android::Parcel::writeInt32(param_2);
        android::Parcel::writeInt32(param_2);
        android::Parcel::writeInt32(param_2);
        android::Parcel::writeInt32(param_2);
        iVar2 = 0;
      }
    }
    uVar3 = pthread_mutex_unlock(local_48[0]);
    uVar4 = (ulong)uVar3;
  }
  else {
    iVar2 = -0x16;
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return iVar2;
}


// ==== 00131988  sdm::HWCSession::SetMixerResolution  size=296

/* sdm::HWCSession::SetMixerResolution(android::Parcel const*) */

undefined4 sdm::HWCSession::SetMixerResolution(long param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = android::Parcel::readInt32();
  if (iVar2 == 0) {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)PTR_locker__00152c18);
    if (*(long *)(param_1 + 0xc0) == 0) {
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                (*(long **)(PTR_debug__00152c30 + 8),0,
                 "HWCSession::%s: Primary display is not initialized","SetMixerResolution");
      uVar3 = 0xffffffea;
    }
    else {
      uVar3 = android::Parcel::readInt32();
      uVar4 = android::Parcel::readInt32();
      iVar2 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x98))
                        (*(long **)(param_1 + 0xc0),uVar3,uVar4);
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = 0xffffffea;
      }
    }
    uVar5 = pthread_mutex_unlock(local_48[0]);
    uVar6 = (ulong)uVar5;
  }
  else {
    uVar6 = (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                      (*(long **)(PTR_debug__00152c30 + 8),0,
                       "HWCSession::%s: Resoulution change not supported for this display %d",
                       "SetMixerResolution",iVar2);
    uVar3 = 0xffffffea;
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return uVar3;
}


// ==== 00131ab0  sdm::HWCSession::SetColorModeOverride  size=108

/* sdm::HWCSession::SetColorModeOverride(android::Parcel const*) */

undefined4 sdm::HWCSession::SetColorModeOverride(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = android::Parcel::readInt32();
  uVar2 = android::Parcel::readInt32();
  uVar4 = 0xffffffea;
  if (uVar1 < 3) {
    iVar3 = CallDisplayFunction<unsigned_int>
                      ((HWCSession *)(param_1 + 8),(long)(int)uVar1,(undefined *)0x118,1,uVar2);
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = 0xffffffea;
    }
  }
  return uVar4;
}


// ==== 00131b1c  sdm::HWCSession::SetDsiClk  size=108

/* sdm::HWCSession::SetDsiClk(android::Parcel const*) */

undefined8 sdm::HWCSession::SetDsiClk(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  iVar1 = android::Parcel::readInt32();
  uVar2 = android::Parcel::readInt64();
  if ((iVar1 == 0) && (plVar4 = *(long **)(param_1 + 0xc0), plVar4 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00131b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*plVar4 + 0x1d8))(plVar4,uVar2);
    return uVar3;
  }
  return 0xffffffea;
}


// ==== 00131b88  sdm::HWCSession::GetDsiClk  size=144

/* sdm::HWCSession::GetDsiClk(android::Parcel const*, android::Parcel*) */

void __thiscall sdm::HWCSession::GetDsiClk(HWCSession *this,undefined8 param_2_00,ulong param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = android::Parcel::readInt32();
  if ((iVar2 == 0) && (plVar4 = *(long **)(this + 0xc0), plVar4 != (long *)0x0)) {
    local_40 = 0;
    (**(code **)(*plVar4 + 0x1e0))(plVar4,&local_40);
    android::Parcel::writeUint64(param_2);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffea;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00131c18  sdm::HWCSession::GetSupportedDsiClk  size=208

/* sdm::HWCSession::GetSupportedDsiClk(android::Parcel const*, android::Parcel*) */

void __thiscall
sdm::HWCSession::GetSupportedDsiClk(HWCSession *this,undefined8 param_2_00,ulong param_2)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  void *pvVar6;
  void *local_50;
  void *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar3 = android::Parcel::readInt32();
  if ((iVar3 == 0) && (plVar5 = *(long **)(this + 0xc0), plVar5 != (long *)0x0)) {
    local_48 = (void *)0x0;
    uStack_40 = 0;
    local_50 = (void *)0x0;
    (**(code **)(*plVar5 + 0x1e8))(plVar5,&local_50);
    android::Parcel::writeInt32((int)param_2);
    pvVar2 = local_48;
    for (pvVar6 = local_50; pvVar6 != pvVar2; pvVar6 = (void *)((long)pvVar6 + 8)) {
      android::Parcel::writeUint64(param_2);
    }
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffea;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00131ce8  sdm::HWCSession::getComposerStatus  size=8

/* sdm::HWCSession::getComposerStatus() */

HWCSession __thiscall sdm::HWCSession::getComposerStatus(HWCSession *this)

{
  return this[0x171];
}


// ==== 00131cf0  sdm::HWCSession::notifyCallback  size=8

/* non-virtual thunk to sdm::HWCSession::notifyCallback(unsigned int, android::Parcel const*,
   android::Parcel*) */

void __thiscall
sdm::HWCSession::notifyCallback(HWCSession *this,undefined4 param_1,ulong param_2,void *param_3)

{
  notifyCallback(this + -0x98,param_1,param_2,param_3);
  return;
}


// ==== 00131cf8  sdm::Locker::SequenceWaitScopeLock::SequenceWaitScopeLock  size=92

/* sdm::Locker::SequenceWaitScopeLock::SequenceWaitScopeLock(sdm::Locker&) */

int __thiscall
sdm::Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
          (SequenceWaitScopeLock *this,pthread_mutex_t *param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  
  *(pthread_mutex_t **)this = param_1;
  this[8] = (SequenceWaitScopeLock)0x0;
  iVar1 = pthread_mutex_lock(param_1);
  __mutex = *(pthread_mutex_t **)this;
  while (*(int *)((long)__mutex + 0x58) == 1) {
    iVar1 = pthread_cond_wait((pthread_cond_t *)(__mutex + 1),__mutex);
    __mutex = *(pthread_mutex_t **)this;
    this[8] = (SequenceWaitScopeLock)(*(int *)((long)__mutex + 0x58) == -1);
  }
  return iVar1;
}


// ==== 00131d54  sdm::HWCSession::UEventHandler  size=416

/* sdm::HWCSession::UEventHandler(char const*, int) */

ulong __thiscall sdm::HWCSession::UEventHandler(HWCSession *this,char *param_1,int param_2)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  
  iVar3 = strcasecmp(param_1,"change@/devices/virtual/switch/hdmi");
  puVar2 = PTR_debug__00152c30;
  if (iVar3 == 0) {
    uVar5 = (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                      (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Uevent HDMI = %s",
                       "UEventHandler",param_1);
    uVar4 = GetEventValue(uVar5,param_1,param_2,"SWITCH_STATE=");
    uVar7 = (ulong)uVar4;
    if (-1 < (int)uVar4) {
      plVar8 = *(long **)(puVar2 + 8);
      pcVar1 = "connected";
      if (uVar4 == 0) {
        pcVar1 = "disconnected";
      }
      (**(code **)(*plVar8 + 0x10))(plVar8,0,"HWCSession::%s: HDMI = %s","UEventHandler",pcVar1);
      uVar4 = HotPlugHandler(this,uVar4 != 0);
      uVar7 = (ulong)uVar4;
      if (uVar4 == 0xffffffff) {
        puVar6 = *(undefined8 **)(puVar2 + 8);
                    /* WARNING: Could not recover jumptable at 0x00131ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (**(code **)*puVar6)
                          (puVar6,0,"HWCSession::%s: Failed handling Hotplug = %s","UEventHandler",
                           pcVar1);
        return uVar7;
      }
    }
  }
  else {
    uVar4 = strcasecmp(param_1,"change@/devices/virtual/graphics/fb0");
    uVar7 = (ulong)uVar4;
    if (uVar4 == 0) {
      uVar5 = (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                        (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Uevent FB0 = %s",
                         "UEventHandler",param_1);
      uVar4 = GetEventValue(uVar5,param_1,param_2,"PANEL_ALIVE=");
      uVar7 = (ulong)uVar4;
      if (uVar4 == 0) {
        pthread_mutex_lock((pthread_mutex_t *)(this + 0x174));
        HWCCallbacks::Refresh((long)(this + 0xd8));
        uVar4 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x174));
        uVar7 = (ulong)uVar4;
        this[0x150] = (HWCSession)0x1;
      }
    }
  }
  return uVar7;
}


// ==== 00131ef4  sdm::HWCSession::GetEventValue  size=136

/* sdm::HWCSession::GetEventValue(char const*, int, char const*) */

int __thiscall
sdm::HWCSession::GetEventValue(undefined8 param_1_00,char *param_2,int param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *__haystack;
  
  if (-1 < param_3) {
    __haystack = param_2;
    do {
      if (*__haystack == '\0') {
        return -1;
      }
      pcVar2 = strstr(__haystack,param_4);
      if (pcVar2 != (char *)0x0) {
        sVar3 = strlen(param_4);
        iVar1 = atoi(__haystack + sVar3);
        return iVar1;
      }
      sVar3 = strlen(__haystack);
      __haystack = __haystack + sVar3 + 1;
    } while ((long)__haystack - (long)param_2 <= (long)param_3);
  }
  return -1;
}


// ==== 00131f7c  sdm::HWCSession::HotPlugHandler  size=932

/* sdm::HWCSession::HotPlugHandler(bool) */

int __thiscall sdm::HWCSession::HotPlugHandler(HWCSession *this,byte param_1)

{
  HWCSession HVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  pthread_mutex_t *local_68 [2];
  long local_58;
  
  puVar5 = PTR_locker__00152c18;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  HVar1 = this[0x170];
  if ((this[0x154] == (HWCSession)0x0) && ((param_1 & 1) == 0)) {
    if (HVar1 == (HWCSession)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)PTR_locker__00152c18);
LAB_00132064:
      puVar5 = PTR_locker__00152c18;
      if (*(long *)(this + 0xc0) == 0) {
        (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                  (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                   "HWCSession::%s: Primary display is not connected.","HotPlugHandler");
        uVar6 = pthread_mutex_unlock((pthread_mutex_t *)PTR_locker__00152c18);
        uVar9 = (ulong)uVar6;
        iVar7 = -1;
        goto LAB_00132258;
      }
      pthread_mutex_unlock((pthread_mutex_t *)PTR_locker__00152c18);
      if ((param_1 & 1) != 0) {
        pthread_mutex_lock((pthread_mutex_t *)(puVar5 + 0x5c));
        pthread_mutex_lock((pthread_mutex_t *)(puVar5 + 0xb8));
        if (*(long *)(this + 0xd0) == 0) {
          bVar3 = true;
          iVar7 = ConnectDisplay(this,1);
          if (iVar7 == 0) goto LAB_001320d0;
          bVar3 = false;
          bVar4 = false;
        }
        else {
          (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                    (*(long **)(PTR_debug__00152c30 + 8),0,
                     "HWCSession::%s: Virtual display is connected, pending connection",
                     "HotPlugHandler");
          bVar3 = false;
          this[0x152] = (HWCSession)0x1;
LAB_001320d0:
          iVar7 = -1;
          bVar4 = true;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(puVar5 + 0xb8));
        uVar6 = pthread_mutex_unlock((pthread_mutex_t *)(puVar5 + 0x5c));
        uVar9 = (ulong)uVar6;
        if (!bVar4) goto LAB_00132258;
        goto LAB_00132020;
      }
      Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
                ((SequenceWaitScopeLock *)local_68,(pthread_mutex_t *)(puVar5 + 0x5c));
      if (*(long *)(this + 200) == 0) {
        this[0x152] = (HWCSession)0x0;
        pthread_mutex_unlock(local_68[0]);
        goto LAB_00132240;
      }
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Display = %d",
                 "DisconnectDisplay",1);
      HWCDisplayExternal::Destroy(*(long **)(this + 200));
      *(undefined8 *)(this + 200) = 0;
      this[0x152] = (HWCSession)0x0;
      pthread_mutex_unlock(local_68[0]);
LAB_00132214:
      if ((this[0x170] == (HWCSession)0x0) && (this[0x154] == (HWCSession)0x0)) {
        this[0x153] = (HWCSession)(param_1 & 1);
      }
      else {
LAB_00132228:
        HotPlug(this);
      }
      goto LAB_00132240;
    }
    if (this[0x172] != (HWCSession)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)PTR_locker__00152c18);
      goto LAB_00131ff0;
    }
    pthread_mutex_lock((pthread_mutex_t *)PTR_locker__00152c18);
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCSession::%s: Disconnect event before first commit","HotPlugHandler");
    HWCDisplayExternal::Destroy(*(long **)(this + 0xc0));
    HWCDisplayDummy::Create
              (*(undefined8 *)(this + 0xb8),this + 0x108,this + 0xd8,*(undefined8 *)(this + 0x160),
               (undefined8 *)(this + 0xc0));
    this[0x172] = (HWCSession)0x1;
    uVar6 = pthread_mutex_unlock((pthread_mutex_t *)puVar5);
    uVar9 = (ulong)uVar6;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)PTR_locker__00152c18);
    if (HVar1 == (HWCSession)0x0) goto LAB_00132064;
LAB_00131ff0:
    plVar8 = *(long **)(this + 0xc0);
    if (this[0x172] != (HWCSession)0x0) {
      HWCDisplayExternal::Destroy(plVar8);
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCSession::%s: External display is connected. Exit!!","HotPlugHandler");
                    /* WARNING: Subroutine does not return */
      _exit(1);
    }
    (**(code **)(*plVar8 + 0xf0))(plVar8,param_1 & 1);
    pthread_mutex_unlock((pthread_mutex_t *)PTR_locker__00152c18);
    if ((param_1 & 1) != 0) {
      bVar3 = false;
LAB_00132020:
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x174));
      HWCCallbacks::Refresh((long)(this + 0xd8));
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x174));
      if (this[0x170] == (HWCSession)0x0) {
        iVar7 = GetVsyncPeriod(this,0);
        usleep((uint)(iVar7 << 1) / 1000);
        if (bVar3) goto LAB_00132214;
      }
      else if (bVar3) goto LAB_00132228;
    }
LAB_00132240:
    uVar9 = (**(code **)(**(long **)(this + 0x160) + 0x48))(*(long **)(this + 0x160),param_1 & 1);
  }
  iVar7 = 0;
LAB_00132258:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return iVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 00132320  sdm::HWCSession::GetVsyncPeriod  size=176

/* sdm::HWCSession::GetVsyncPeriod(int) */

undefined4 __thiscall sdm::HWCSession::GetVsyncPeriod(HWCSession *this,int param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  pthread_mutex_t *__mutex;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + (long)param_1 * 0x5c);
  pthread_mutex_lock(__mutex);
  local_4c = 0xfe502a;
  plVar4 = *(long **)(this + (long)param_1 * 8 + 0xc0);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x140))(plVar4,0,3,&local_4c);
  }
  uVar2 = local_4c;
  iVar3 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 001323d0  sdm::DisplayNull::GetConfig  size=8

/* sdm::DisplayNull::GetConfig(unsigned int, sdm::DisplayConfigVariableInfo*) */

undefined8 sdm::DisplayNull::GetConfig(void)

{
  return 0;
}


// ==== 001323d8  sdm::HWCDisplay::~HWCDisplay  size=4

/* sdm::HWCDisplay::~HWCDisplay() */

void __thiscall sdm::HWCDisplay::~HWCDisplay(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1323dc);
  (*pcVar1)();
}


// ==== 001323dc  android::hidl::base::V1_0::IBase::~IBase  size=8

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 001323e4  android::hidl::base::V1_0::IBase::~IBase  size=40

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0013240c  android::hidl::base::V1_0::IBase::~IBase  size=20

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 8));
  return;
}


// ==== 00132420  android::hidl::base::V1_0::IBase::~IBase  size=48

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 8));
  operator_delete(this + lVar1);
  return;
}


// ==== 00132450  android::BnInterface<qClient::IQClient>::onAsBinder  size=8

/* android::BnInterface<qClient::IQClient>::onAsBinder() */

BnInterface<qClient::IQClient> * __thiscall
android::BnInterface<qClient::IQClient>::onAsBinder(BnInterface<qClient::IQClient> *this)

{
  return this + 8;
}


// ==== 00132458  android::BnInterface<qClient::IQClient>::getInterfaceDescriptor  size=4

/* android::BnInterface<qClient::IQClient>::getInterfaceDescriptor() const */

void android::BnInterface<qClient::IQClient>::getInterfaceDescriptor(void)

{
  (*(code *)PTR_getInterfaceDescriptor_00153300)();
  return;
}


// ==== 0013245c  android::BnInterface<qClient::IQClient>::queryLocalInterface  size=156

/* android::BnInterface<qClient::IQClient>::queryLocalInterface(android::String16 const&) */

void android::BnInterface<qClient::IQClient>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_00152d28;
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


// ==== 001324f8  android::BnInterface<qClient::IQClient>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<qClient::IQClient>::queryLocalInterface(android::String16 const&) */

void __thiscall
android::BnInterface<qClient::IQClient>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<qClient::IQClient> *this,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<qClient::IQClient> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00152d28;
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


// ==== 00132594  android::BnInterface<qClient::IQClient>::getInterfaceDescriptor  size=8

/* non-virtual thunk to android::BnInterface<qClient::IQClient>::getInterfaceDescriptor() const */

void __thiscall android::BnInterface<qClient::IQClient>::getInterfaceDescriptor(void)

{
  qClient::IQClient::getInterfaceDescriptor();
  return;
}


// ==== 0013259c  sdm::HWCSession::~HWCSession  size=152

/* sdm::HWCSession::~HWCSession() */

void __thiscall sdm::HWCSession::~HWCSession(HWCSession *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00152d00;
  *(undefined **)this = PTR_vtable_00152d00 + 0x18;
  *(undefined **)(this + 0x1d8) = puVar1 + 0x3f0;
  *(undefined **)(this + 0x98) = puVar1 + 0x2e0;
  *(undefined **)(this + 0x90) = puVar1 + 0x158;
  *(undefined **)(this + 0xa0) = puVar1 + 0x330;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x174));
  pthread_cond_destroy((pthread_cond_t *)(this + 0x19c));
  android::BBinder::~BBinder((BBinder *)(this + 0xa0));
  qClient::IQClient::~IQClient((IQClient *)(this + 0x98));
  android::RefBase::~RefBase((RefBase *)(this + 0x1d8));
  return;
}


// ==== 00132634  sdm::HWCSession::~HWCSession  size=168

/* sdm::HWCSession::~HWCSession() */

void __thiscall sdm::HWCSession::~HWCSession(HWCSession *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00152d00;
  *(undefined **)this = PTR_vtable_00152d00 + 0x18;
  *(undefined **)(this + 0x1d8) = puVar1 + 0x3f0;
  *(undefined **)(this + 0x98) = puVar1 + 0x2e0;
  *(undefined **)(this + 0x90) = puVar1 + 0x158;
  *(undefined **)(this + 0xa0) = puVar1 + 0x330;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x174));
  pthread_cond_destroy((pthread_cond_t *)(this + 0x19c));
  android::BBinder::~BBinder((BBinder *)(this + 0xa0));
  qClient::IQClient::~IQClient((IQClient *)(this + 0x98));
  android::RefBase::~RefBase((RefBase *)(this + 0x1d8));
  operator_delete(this);
  return;
}


// ==== 001326dc  sdm::HWCSession::~HWCSession  size=148

/* non-virtual thunk to sdm::HWCSession::~HWCSession() */

void __thiscall sdm::HWCSession::~HWCSession(HWCSession *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00152d00;
  *(undefined **)(this + -0x90) = PTR_vtable_00152d00 + 0x18;
  *(undefined **)(this + 0x148) = puVar1 + 0x3f0;
  *(undefined **)(this + 8) = puVar1 + 0x2e0;
  *(undefined **)this = puVar1 + 0x158;
  *(undefined **)(this + 0x10) = puVar1 + 0x330;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xe4));
  pthread_cond_destroy((pthread_cond_t *)(this + 0x10c));
  android::BBinder::~BBinder((BBinder *)(this + 0x10));
  qClient::IQClient::~IQClient((IQClient *)(this + 8));
  android::RefBase::~RefBase((RefBase *)(this + 0x148));
  return;
}


// ==== 00132770  sdm::HWCSession::~HWCSession  size=172

/* non-virtual thunk to sdm::HWCSession::~HWCSession() */

void __thiscall sdm::HWCSession::~HWCSession(HWCSession *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar3 = PTR_vtable_00152d00;
  puVar1 = PTR_vtable_00152d00 + 0x158;
  puVar2 = PTR_vtable_00152d00 + 0x18;
  *(undefined **)(this + 8) = PTR_vtable_00152d00 + 0x2e0;
  *(undefined **)this = puVar1;
  *(undefined **)(this + -0x90) = puVar2;
  *(undefined **)(this + 0x148) = puVar3 + 0x3f0;
  *(undefined **)(this + 0x10) = puVar3 + 0x330;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xe4));
  pthread_cond_destroy((pthread_cond_t *)(this + 0x10c));
  android::BBinder::~BBinder((BBinder *)(this + 0x10));
  qClient::IQClient::~IQClient((IQClient *)(this + 8));
  android::RefBase::~RefBase((RefBase *)(this + 0x148));
  operator_delete(this + -0x90);
  return;
}


// ==== 0013281c  sdm::HWCSession::~HWCSession  size=148

/* non-virtual thunk to sdm::HWCSession::~HWCSession() */

void __thiscall sdm::HWCSession::~HWCSession(HWCSession *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00152d00;
  *(undefined **)(this + -0x98) = PTR_vtable_00152d00 + 0x18;
  *(undefined **)(this + 0x140) = puVar1 + 0x3f0;
  *(undefined **)this = puVar1 + 0x2e0;
  *(undefined **)(this + -8) = puVar1 + 0x158;
  *(undefined **)(this + 8) = puVar1 + 0x330;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xdc));
  pthread_cond_destroy((pthread_cond_t *)(this + 0x104));
  android::BBinder::~BBinder((BBinder *)(this + 8));
  qClient::IQClient::~IQClient((IQClient *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x140));
  return;
}


// ==== 001328b0  sdm::HWCSession::~HWCSession  size=168

/* non-virtual thunk to sdm::HWCSession::~HWCSession() */

void __thiscall sdm::HWCSession::~HWCSession(HWCSession *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00152d00;
  *(undefined **)(this + -0x98) = PTR_vtable_00152d00 + 0x18;
  *(undefined **)(this + 0x140) = puVar1 + 0x3f0;
  *(undefined **)this = puVar1 + 0x2e0;
  *(undefined **)(this + -8) = puVar1 + 0x158;
  *(undefined **)(this + 8) = puVar1 + 0x330;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xdc));
  pthread_cond_destroy((pthread_cond_t *)(this + 0x104));
  android::BBinder::~BBinder((BBinder *)(this + 8));
  qClient::IQClient::~IQClient((IQClient *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x140));
  operator_delete(this + -0x98);
  return;
}


// ==== 00132958  sdm::HWCSession::~HWCSession  size=148

/* non-virtual thunk to sdm::HWCSession::~HWCSession() */

void __thiscall sdm::HWCSession::~HWCSession(HWCSession *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00152d00;
  *(undefined **)(this + -0xa0) = PTR_vtable_00152d00 + 0x18;
  *(undefined **)(this + 0x138) = puVar1 + 0x3f0;
  *(undefined **)this = puVar1 + 0x330;
  *(undefined **)(this + -8) = puVar1 + 0x2e0;
  *(undefined **)(this + -0x10) = puVar1 + 0x158;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xd4));
  pthread_cond_destroy((pthread_cond_t *)(this + 0xfc));
  android::BBinder::~BBinder((BBinder *)this);
  qClient::IQClient::~IQClient((IQClient *)(this + -8));
  android::RefBase::~RefBase((RefBase *)(this + 0x138));
  return;
}


// ==== 001329ec  sdm::HWCSession::~HWCSession  size=168

/* non-virtual thunk to sdm::HWCSession::~HWCSession() */

void __thiscall sdm::HWCSession::~HWCSession(HWCSession *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00152d00;
  *(undefined **)(this + -0xa0) = PTR_vtable_00152d00 + 0x18;
  *(undefined **)(this + 0x138) = puVar1 + 0x3f0;
  *(undefined **)this = puVar1 + 0x330;
  *(undefined **)(this + -8) = puVar1 + 0x2e0;
  *(undefined **)(this + -0x10) = puVar1 + 0x158;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xd4));
  pthread_cond_destroy((pthread_cond_t *)(this + 0xfc));
  android::BBinder::~BBinder((BBinder *)this);
  qClient::IQClient::~IQClient((IQClient *)(this + -8));
  android::RefBase::~RefBase((RefBase *)(this + 0x138));
  operator_delete(this + -0xa0);
  return;
}


// ==== 00132a94  sdm::HWCSession::~HWCSession  size=160

/* virtual thunk to sdm::HWCSession::~HWCSession() */

void __thiscall sdm::HWCSession::~HWCSession(HWCSession *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  HWCSession *pHVar5;
  
  puVar1 = PTR_vtable_00152d00 + 0x158;
  puVar2 = PTR_vtable_00152d00 + 0x2e0;
  pHVar5 = this + *(long *)(*(long *)this + -0x18);
  puVar3 = PTR_vtable_00152d00 + 0x3f0;
  puVar4 = PTR_vtable_00152d00 + 0x330;
  *(undefined **)pHVar5 = PTR_vtable_00152d00 + 0x18;
  *(undefined **)(pHVar5 + 0x1d8) = puVar3;
  *(undefined **)(pHVar5 + 0x98) = puVar2;
  *(undefined **)(pHVar5 + 0x90) = puVar1;
  *(undefined **)(pHVar5 + 0xa0) = puVar4;
  pthread_mutex_destroy((pthread_mutex_t *)(pHVar5 + 0x174));
  pthread_cond_destroy((pthread_cond_t *)(pHVar5 + 0x19c));
  android::BBinder::~BBinder((BBinder *)(pHVar5 + 0xa0));
  qClient::IQClient::~IQClient((IQClient *)(pHVar5 + 0x98));
  android::RefBase::~RefBase((RefBase *)(pHVar5 + 0x1d8));
  return;
}


// ==== 00132b34  sdm::HWCSession::~HWCSession  size=176

/* virtual thunk to sdm::HWCSession::~HWCSession() */

void __thiscall sdm::HWCSession::~HWCSession(HWCSession *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  HWCSession *pHVar5;
  
  puVar1 = PTR_vtable_00152d00 + 0x158;
  puVar2 = PTR_vtable_00152d00 + 0x2e0;
  pHVar5 = this + *(long *)(*(long *)this + -0x18);
  puVar3 = PTR_vtable_00152d00 + 0x3f0;
  puVar4 = PTR_vtable_00152d00 + 0x330;
  *(undefined **)pHVar5 = PTR_vtable_00152d00 + 0x18;
  *(undefined **)(pHVar5 + 0x1d8) = puVar3;
  *(undefined **)(pHVar5 + 0x98) = puVar2;
  *(undefined **)(pHVar5 + 0x90) = puVar1;
  *(undefined **)(pHVar5 + 0xa0) = puVar4;
  pthread_mutex_destroy((pthread_mutex_t *)(pHVar5 + 0x174));
  pthread_cond_destroy((pthread_cond_t *)(pHVar5 + 0x19c));
  android::BBinder::~BBinder((BBinder *)(pHVar5 + 0xa0));
  qClient::IQClient::~IQClient((IQClient *)(pHVar5 + 0x98));
  android::RefBase::~RefBase((RefBase *)(pHVar5 + 0x1d8));
  operator_delete(pHVar5);
  return;
}


// ==== 00132be4  sdm::SocketHandler::~SocketHandler  size=4

/* sdm::SocketHandler::~SocketHandler() */

void __thiscall sdm::SocketHandler::~SocketHandler(void)

{
  return;
}


// ==== 00132be8  sdm::HWCSession::CallDisplayFunction<unsigned_int*,unsigned_long*,int*>  size=196

/* int sdm::HWCSession::CallDisplayFunction<unsigned int*, unsigned long*, int*>(hwc2_device*,
   unsigned long, HWC2::Error (sdm::HWCDisplay::*)(unsigned int*, unsigned long*, int*), unsigned
   int*, unsigned long*, int*) */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<unsigned_int*,unsigned_long*,int*>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6)

{
  long *plVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar2 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1));
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)(param_2 + *plVar1);
      }
      uVar2 = (*(code *)param_2)(plVar1,param_4,param_5,param_6);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 00132cac  sdm::HWCSession::CallDisplayFunction<unsigned_int,unsigned_int,int,int>  size=212

/* int sdm::HWCSession::CallDisplayFunction<unsigned int, unsigned int, int, int>(hwc2_device*,
   unsigned long, HWC2::Error (sdm::HWCDisplay::*)(unsigned int, unsigned int, int, int), unsigned
   int, unsigned int, int, int) */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<unsigned_int,unsigned_int,int,int>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  long *plVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar2 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1));
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)(param_2 + *plVar1);
      }
      uVar2 = (*(code *)param_2)(plVar1,param_4,param_5,param_6,param_7);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 00132d80  sdm::HWCSession::CallDisplayFunction<unsigned_int*,unsigned_int*>  size=188

/* int sdm::HWCSession::CallDisplayFunction<unsigned int*, unsigned int*>(hwc2_device*, unsigned
   long, HWC2::Error (sdm::HWCDisplay::*)(unsigned int*, unsigned int*), unsigned int*, unsigned
   int*) */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<unsigned_int*,unsigned_int*>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3,undefined8 param_4,
          undefined8 param_5)

{
  long *plVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar2 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1));
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)(param_2 + *plVar1);
      }
      uVar2 = (*(code *)param_2)(plVar1,param_4,param_5);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 00132e3c  sdm::HWCSession::CallDisplayFunction<unsigned_int,HWC2::Attribute,int*>  size=196

/* int sdm::HWCSession::CallDisplayFunction<unsigned int, HWC2::Attribute, int*>(hwc2_device*,
   unsigned long, HWC2::Error (sdm::HWCDisplay::*)(unsigned int, HWC2::Attribute, int*), unsigned
   int, HWC2::Attribute, int*) */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<unsigned_int,HWC2::Attribute,int*>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3,undefined4 param_4,
          undefined4 param_5,undefined8 param_6)

{
  long *plVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar2 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1));
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)(param_2 + *plVar1);
      }
      uVar2 = (*(code *)param_2)(plVar1,param_4,param_5,param_6);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 00132f00  sdm::HWCSession::CallDisplayFunction<int*,unsigned_int*,unsigned_long*,int*>  size=212

/* int sdm::HWCSession::CallDisplayFunction<int*, unsigned int*, unsigned long*, int*>(hwc2_device*,
   unsigned long, HWC2::Error (sdm::HWCDisplay::*)(int*, unsigned int*, unsigned long*, int*), int*,
   unsigned int*, unsigned long*, int*) */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<int*,unsigned_int*,unsigned_long*,int*>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar2 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1));
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)(param_2 + *plVar1);
      }
      uVar2 = (*(code *)param_2)(plVar1,param_4,param_5,param_6,param_7);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 00132fd4  sdm::HWCSession::CallDisplayFunction<unsigned_int*,int*,float*,float*,float*>  size=216

/* int sdm::HWCSession::CallDisplayFunction<unsigned int*, int*, float*, float*,
   float*>(hwc2_device*, unsigned long, HWC2::Error (sdm::HWCDisplay::*)(unsigned int*, int*,
   float*, float*, float*), unsigned int*, int*, float*, float*, float*) */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<unsigned_int*,int*,float*,float*,float*>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar2 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1));
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)(param_2 + *plVar1);
      }
      uVar2 = (*(code *)param_2)(plVar1,param_4,param_5,param_6,param_7,param_8);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 001330ac  sdm::HWCSession::CallDisplayFunction<native_handle_const*,int,int,hwc_region>  size=200

/* int sdm::HWCSession::CallDisplayFunction<native_handle const*, int, int,
   hwc_region>(hwc2_device*, unsigned long, HWC2::Error (sdm::HWCDisplay::*)(native_handle const*,
   int, int, hwc_region), native_handle const*, int, int, hwc_region) */

undefined4
sdm::HWCSession::CallDisplayFunction<native_handle_const*,int,int,hwc_region>
          (long param_1,ulong param_2,undefined *param_3,ulong param_4,undefined8 param_5,
          undefined4 param_6,undefined4 param_7,undefined8 param_8,undefined8 param_9,
          undefined8 param_10)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  pthread_mutex_t *__mutex;
  
  if (param_1 == 0) {
    uVar2 = 4;
  }
  else if (param_2 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_2 * 0x5c);
    pthread_mutex_lock(__mutex);
    lVar3 = *(long *)(param_1 + param_2 * 8 + 0xb8);
    if (lVar3 == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(lVar3 + ((long)param_4 >> 1));
      if ((param_4 & 1) != 0) {
        param_3 = *(undefined **)(param_3 + *plVar1);
      }
      uVar2 = (*(code *)param_3)(plVar1,param_5,param_6,param_7,param_9,param_10);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 00133174  sdm::HWCSession::CallDisplayFunction<unsigned_long,int,int>  size=196

/* int sdm::HWCSession::CallDisplayFunction<unsigned long, int, int>(hwc2_device*, unsigned long,
   HWC2::Error (sdm::HWCDisplay::*)(unsigned long, int, int), unsigned long, int, int) */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<unsigned_long,int,int>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3,undefined8 param_4,
          undefined4 param_5,undefined4 param_6)

{
  long *plVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar2 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1));
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)(param_2 + *plVar1);
      }
      uVar2 = (*(code *)param_2)(plVar1,param_4,param_5,param_6);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 00133238  HWC2::to_string  size=44

/* HWC2::to_string(hwc2_function_descriptor_t) */

void __thiscall HWC2::to_string(string *param_1,uint param_2)

{
  if (param_2 < 0x3e) {
    std::string::string<decltype(nullptr)>(param_1,(&PTR_s_Invalid_00150f48)[(int)param_2]);
    return;
  }
  std::string::string<decltype(nullptr)>(param_1,"Unknown");
  return;
}


// ==== 00133264  std::__fill_n_false<std::__bitset<1ul,3ul>>  size=184

/* void std::__fill_n_false<std::__bitset<1ul, 3ul> >(std::__bit_iterator<std::__bitset<1ul, 3ul>,
   false, 0>, std::__bitset<1ul, 3ul>::size_type) */

void std::__fill_n_false<std::__bitset<1ul,3ul>>(long *param_1,ulong param_2)

{
  uint uVar1;
  void *__s;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 == 0) {
    __s = (void *)*param_1;
  }
  else {
    uVar2 = (ulong)(0x40 - uVar1);
    uVar4 = param_2;
    if (uVar2 <= param_2) {
      uVar4 = uVar2;
    }
    *(ulong *)*param_1 =
         *(ulong *)*param_1 &
         (0xffffffffffffffffU >> (uVar2 - uVar4 & 0x3f) & -1L << ((ulong)uVar1 & 0x3f) ^
         0xffffffffffffffff);
    param_2 = param_2 - uVar4;
    __s = (void *)(*param_1 + 8);
    *param_1 = (long)__s;
  }
  uVar4 = param_2 >> 6;
  memset(__s,0,uVar4 << 3);
  if ((param_2 & 0x3f) != 0) {
    lVar3 = *param_1;
    *param_1 = lVar3 + uVar4 * 8;
    *(ulong *)(lVar3 + uVar4 * 8) =
         *(ulong *)(lVar3 + uVar4 * 8) &
         (0xffffffffffffffffU >> (-(param_2 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
  }
  return;
}


// ==== 0013331c  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(*)(sdm::HWCUEvent*),sdm::HWCUEvent*>>  size=84

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, void (*)(sdm::HWCUEvent*), sdm::HWCUEvent*> >(void*)
    */

undefined8
std::
__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(*)(sdm::HWCUEvent*),sdm::HWCUEvent*>>
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

{
  pthread_key_t *ppVar1;
  void *__pointer;
  
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
  __pointer = *(void **)param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x10));
  if (param_1 != (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *)0x0)
  {
    unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(param_1,0);
    operator_delete(param_1);
  }
  return 0;
}


// ==== 00133370  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset  size=60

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


// ==== 001333ac  sdm::HWCSession::StartServices  size=200

/* sdm::HWCSession::StartServices() */

void __thiscall sdm::HWCSession::StartServices(HWCSession *this)

{
  long lVar1;
  int iVar2;
  string local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_40,"default");
  iVar2 = vendor::display::config::V1_9::IDisplayConfig::registerAsService((string *)(this + 0x90));
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (iVar2 == 0) {
    __android_log_print(4,&DAT_0012540b,"%s::%s: IDisplayConfig service registration completed.",
                        "HWCSession","StartServices");
  }
  else {
    __android_log_print(5,&DAT_0012540b,"%s::%s: Could not register IDisplayConfig as service (%d)."
                        ,"HWCSession","StartServices",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00133474  sdm::MapDisplayType  size=16

/* sdm::MapDisplayType(vendor::display::config::V1_0::IDisplayConfig::DisplayType) */

uint sdm::MapDisplayType(uint param_1)

{
  if (2 < param_1) {
    param_1 = 0xffffffea;
  }
  return param_1;
}


// ==== 00133484  sdm::MapExternalStatus  size=12

/* sdm::MapExternalStatus(vendor::display::config::V1_0::IDisplayConfig::DisplayExternalStatus) */

uint sdm::MapExternalStatus(uint param_1)

{
  if (3 < param_1) {
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ==== 00133490  sdm::HWCSession::isDisplayConnected  size=208

/* sdm::HWCSession::isDisplayConnected(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   std::function<void (int, bool)>) */

void sdm::HWCSession::isDisplayConnected
               (undefined8 *param_1,long param_2,uint param_3,function<void(int,bool)> *param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  pthread_mutex_t *local_58 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_3 < 3) {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_58,
               (pthread_mutex_t *)(PTR_locker__00152c18 + (ulong)param_3 * 0x5c));
    std::function<void(int,bool)>::operator()
              (param_4,0,*(long *)(param_2 + (ulong)param_3 * 8 + 0xc0) != 0);
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    uVar2 = pthread_mutex_unlock(local_58[0]);
    uVar3 = (ulong)uVar2;
  }
  else {
    uVar3 = std::function<void(int,bool)>::operator()(param_4,0xffffffea,0);
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00133560  std::function<void(int,bool)>::operator()  size=108

/* std::function<void (int, bool)>::TEMPNAMEPLACEHOLDERVALUE(int, bool) const */

void __thiscall
std::function<void(int,bool)>::operator()
          (function<void(int,bool)> *this,undefined4 param_1,byte param_2)

{
  long lVar1;
  long *plVar2;
  byte local_30 [4];
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30[0] = param_2 & 1;
  plVar2 = *(long **)(this + 0x20);
  local_2c = param_1;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_2c,local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001335cc  sdm::HWCSession::isDisplayConnected  size=8

/* non-virtual thunk to
   sdm::HWCSession::isDisplayConnected(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   std::function<void (int, bool)>) */

void __thiscall
sdm::HWCSession::isDisplayConnected
          (undefined8 *param_1,HWCSession *this,uint param_3,function<void(int,bool)> *param_4)

{
  isDisplayConnected(param_1,(long)(this + -0x90),param_3,param_4);
  return;
}


// ==== 001335d4  sdm::HWCSession::SetSecondaryDisplayStatus  size=352

/* sdm::HWCSession::SetSecondaryDisplayStatus(int, sdm::HWCDisplay::DisplayStatus) */

undefined4 __thiscall
sdm::HWCSession::SetSecondaryDisplayStatus(HWCSession *this,uint param_1,undefined4 param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  char *pcVar7;
  code *pcVar8;
  pthread_mutex_t *local_58 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (2 < param_1) {
    uVar5 = (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                      (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                       "HWCSession::%s: Invalid display = %d","SetSecondaryDisplayStatus",param_1);
    uVar3 = 0xffffffea;
    goto LAB_00133704;
  }
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_58,
             (pthread_mutex_t *)(PTR_locker__00152c18 + (long)(int)param_1 * 0x5c));
  puVar2 = PTR_debug__00152c30;
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Display = %d, Status = %d",
             "SetSecondaryDisplayStatus",param_1,param_2);
  if (param_1 == 0) {
    plVar6 = *(long **)(puVar2 + 8);
    pcVar7 = "HWCSession::%s: Not supported for this display";
    pcVar8 = *(code **)*plVar6;
LAB_001336e8:
    (*pcVar8)(plVar6,0,pcVar7,"SetSecondaryDisplayStatus");
    uVar3 = 0xffffffea;
  }
  else {
    plVar6 = *(long **)(this + (long)(int)param_1 * 8 + 0xc0);
    if (plVar6 == (long *)0x0) {
      plVar6 = *(long **)(puVar2 + 8);
      pcVar7 = "HWCSession::%s: Display is not connected";
      pcVar8 = *(code **)(*plVar6 + 8);
      goto LAB_001336e8;
    }
    uVar3 = (**(code **)(*plVar6 + 0x78))(plVar6,param_2);
  }
  uVar4 = pthread_mutex_unlock(local_58[0]);
  uVar5 = (ulong)uVar4;
LAB_00133704:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00133734  sdm::HWCSession::setSecondayDisplayStatus  size=68

/* sdm::HWCSession::setSecondayDisplayStatus(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   vendor::display::config::V1_0::IDisplayConfig::DisplayExternalStatus) */

void sdm::HWCSession::setSecondayDisplayStatus
               (undefined8 *param_1,HWCSession *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (2 < param_3) {
    param_3 = 0xffffffea;
  }
  if (3 < param_4) {
    param_4 = 0xffffffff;
  }
  uVar1 = SetSecondaryDisplayStatus(param_2,param_3,param_4);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = uVar1;
  return;
}


// ==== 00133778  sdm::HWCSession::setSecondayDisplayStatus  size=8

/* non-virtual thunk to
   sdm::HWCSession::setSecondayDisplayStatus(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   vendor::display::config::V1_0::IDisplayConfig::DisplayExternalStatus) */

void __thiscall
sdm::HWCSession::setSecondayDisplayStatus
          (undefined8 *param_1,HWCSession *this,uint param_3,uint param_4)

{
  setSecondayDisplayStatus(param_1,this + -0x90,param_3,param_4);
  return;
}


// ==== 00133780  sdm::HWCSession::configureDynRefeshRate  size=272

/* sdm::HWCSession::configureDynRefeshRate(vendor::display::config::V1_0::IDisplayConfig::DisplayDynRefreshRateOp,
   unsigned int) */

void sdm::HWCSession::configureDynRefeshRate
               (undefined8 *param_1,long param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  pthread_mutex_t *local_58 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_58,(pthread_mutex_t *)PTR_locker__00152c18);
  plVar4 = *(long **)(param_2 + 0xc0);
  if (param_3 == 2) {
    lVar6 = *plVar4;
    uVar5 = 1;
  }
  else if (param_3 == 1) {
    lVar6 = *plVar4;
    param_4 = 1;
    uVar5 = 0;
  }
  else {
    if (param_3 != 0) {
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Invalid operation %d",
                 "configureDynRefeshRate",param_3);
      uVar2 = 0xffffffea;
      goto LAB_00133848;
    }
    lVar6 = *plVar4;
    uVar5 = 0;
    param_4 = 0;
  }
  uVar2 = (**(code **)(lVar6 + 0x88))(plVar4,uVar5,param_4);
LAB_00133848:
  *(undefined4 *)((long)param_1 + 0x24) = uVar2;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  iVar3 = pthread_mutex_unlock(local_58[0]);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00133890  sdm::HWCSession::configureDynRefeshRate  size=8

/* non-virtual thunk to
   sdm::HWCSession::configureDynRefeshRate(vendor::display::config::V1_0::IDisplayConfig::DisplayDynRefreshRateOp,
   unsigned int) */

void __thiscall
sdm::HWCSession::configureDynRefeshRate
          (undefined8 *param_1,HWCSession *this,int param_3,undefined4 param_4)

{
  configureDynRefeshRate(param_1,(long)(this + -0x90),param_3,param_4);
  return;
}


// ==== 00133898  sdm::HWCSession::GetConfigCount  size=224

/* sdm::HWCSession::GetConfigCount(int, unsigned int*) */

undefined4 __thiscall
sdm::HWCSession::GetConfigCount(HWCSession *this,uint param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 < 3) {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_48,
               (pthread_mutex_t *)(PTR_locker__00152c18 + (long)(int)param_1 * 0x5c));
    plVar5 = *(long **)(this + (long)(int)param_1 * 8 + 0xc0);
    if (plVar5 == (long *)0x0) {
      uVar2 = 0xffffffea;
    }
    else {
      uVar2 = (**(code **)(*plVar5 + 0xe0))(plVar5,param_2);
    }
    uVar3 = pthread_mutex_unlock(local_48[0]);
    uVar4 = (ulong)uVar3;
  }
  else {
    uVar4 = (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                      (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                       "HWCSession::%s: Invalid display = %d","GetConfigCount",param_1);
    uVar2 = 0xffffffea;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00133978  sdm::HWCSession::getConfigCount  size=132

/* sdm::HWCSession::getConfigCount(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   std::function<void (int, unsigned int)>) */

void sdm::HWCSession::getConfigCount
               (undefined8 *param_1,HWCSession *param_2,uint param_3,
               function<void(int,unsigned_int)> *param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (2 < param_3) {
    param_3 = 0xffffffea;
  }
  local_3c = 0;
  uVar2 = GetConfigCount(param_2,param_3,&local_3c);
  std::function<void(int,unsigned_int)>::operator()(param_4,uVar2,local_3c);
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


// ==== 001339fc  std::function<void(int,unsigned_int)>::operator()  size=100

/* std::function<void (int, unsigned int)>::TEMPNAMEPLACEHOLDERVALUE(int, unsigned int) const */

void __thiscall
std::function<void(int,unsigned_int)>::operator()
          (function<void(int,unsigned_int)> *this,undefined4 param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(this + 0x20);
  local_30 = param_2;
  uStack_2c = param_1;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&uStack_2c,&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00133a60  sdm::HWCSession::getConfigCount  size=8

/* non-virtual thunk to
   sdm::HWCSession::getConfigCount(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   std::function<void (int, unsigned int)>) */

void __thiscall
sdm::HWCSession::getConfigCount
          (undefined8 *param_1,HWCSession *this,uint param_3,
          function<void(int,unsigned_int)> *param_4)

{
  getConfigCount(param_1,this + -0x90,param_3,param_4);
  return;
}


// ==== 00133a68  sdm::HWCSession::GetActiveConfigIndex  size=224

/* sdm::HWCSession::GetActiveConfigIndex(int, unsigned int*) */

undefined4 __thiscall
sdm::HWCSession::GetActiveConfigIndex(HWCSession *this,uint param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 < 3) {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_48,
               (pthread_mutex_t *)(PTR_locker__00152c18 + (long)(int)param_1 * 0x5c));
    plVar5 = *(long **)(this + (long)(int)param_1 * 8 + 0xc0);
    if (plVar5 == (long *)0x0) {
      uVar2 = 0xffffffea;
    }
    else {
      uVar2 = (**(code **)(*plVar5 + 0xd8))(plVar5,param_2);
    }
    uVar3 = pthread_mutex_unlock(local_48[0]);
    uVar4 = (ulong)uVar3;
  }
  else {
    uVar4 = (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                      (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                       "HWCSession::%s: Invalid display = %d","GetActiveConfigIndex",param_1);
    uVar2 = 0xffffffea;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00133b48  sdm::HWCSession::getActiveConfig  size=132

/* sdm::HWCSession::getActiveConfig(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   std::function<void (int, unsigned int)>) */

void sdm::HWCSession::getActiveConfig
               (undefined8 *param_1,HWCSession *param_2,uint param_3,
               function<void(int,unsigned_int)> *param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (2 < param_3) {
    param_3 = 0xffffffea;
  }
  local_3c = 0;
  uVar2 = GetActiveConfigIndex(param_2,param_3,&local_3c);
  std::function<void(int,unsigned_int)>::operator()(param_4,uVar2,local_3c);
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


// ==== 00133bcc  sdm::HWCSession::getActiveConfig  size=8

/* non-virtual thunk to
   sdm::HWCSession::getActiveConfig(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   std::function<void (int, unsigned int)>) */

void __thiscall
sdm::HWCSession::getActiveConfig
          (undefined8 *param_1,HWCSession *this,uint param_3,
          function<void(int,unsigned_int)> *param_4)

{
  getActiveConfig(param_1,this + -0x90,param_3,param_4);
  return;
}


// ==== 00133bd4  sdm::HWCSession::SetActiveConfigIndex  size=240

/* sdm::HWCSession::SetActiveConfigIndex(int, unsigned int) */

int __thiscall
sdm::HWCSession::SetActiveConfigIndex(HWCSession *this,uint param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 < 3) {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_48,
               (pthread_mutex_t *)(PTR_locker__00152c18 + (long)(int)param_1 * 0x5c));
    plVar5 = *(long **)(this + (long)(int)param_1 * 8 + 0xc0);
    if (plVar5 == (long *)0x0) {
      iVar2 = -0x16;
    }
    else {
      iVar2 = (**(code **)(*plVar5 + 0xd0))(plVar5,param_2);
      if (iVar2 == 0) {
        Refresh((long)this);
      }
    }
    uVar3 = pthread_mutex_unlock(local_48[0]);
    uVar4 = (ulong)uVar3;
  }
  else {
    uVar4 = (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                      (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                       "HWCSession::%s: Invalid display = %d","SetActiveConfigIndex",param_1);
    iVar2 = -0x16;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00133cc4  sdm::HWCSession::setActiveConfig  size=60

/* sdm::HWCSession::setActiveConfig(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   unsigned int) */

void sdm::HWCSession::setActiveConfig
               (undefined8 *param_1,HWCSession *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if (2 < param_3) {
    param_3 = 0xffffffea;
  }
  iVar1 = SetActiveConfigIndex(param_2,param_3,param_4);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(int *)((long)param_1 + 0x24) = iVar1;
  return;
}


// ==== 00133d00  sdm::HWCSession::setActiveConfig  size=64

/* non-virtual thunk to
   sdm::HWCSession::setActiveConfig(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   unsigned int) */

void __thiscall
sdm::HWCSession::setActiveConfig
          (undefined8 *param_1,HWCSession *this,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if (2 < param_3) {
    param_3 = 0xffffffea;
  }
  iVar1 = SetActiveConfigIndex(this + -0x90,param_3,param_4);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(int *)((long)param_1 + 0x24) = iVar1;
  return;
}


// ==== 00133d40  sdm::HWCSession::getDisplayAttributes  size=300

/* sdm::HWCSession::getDisplayAttributes(unsigned int,
   vendor::display::config::V1_0::IDisplayConfig::DisplayType, std::function<void (int,
   vendor::display::config::V1_0::IDisplayConfig::DisplayAttributes const&)>) */

void sdm::HWCSession::getDisplayAttributes
               (undefined8 *param_1,long param_2,undefined4 param_3,uint param_4,long param_5)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined4 local_84;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  pthread_mutex_t *local_58 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  local_64 = 0;
  local_78 = 0;
  uStack_74 = 0;
  local_60 = 0;
  if (param_4 < 3) {
    Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
              ((SequenceWaitScopeLock *)local_58,
               (pthread_mutex_t *)(PTR_locker__00152c18 + (ulong)param_4 * 0x5c));
    plVar3 = *(long **)(param_2 + (ulong)param_4 * 8 + 0xc0);
    if (plVar3 == (long *)0x0) {
      iVar2 = -0x16;
    }
    else {
      local_84 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = 0;
      local_88 = 0;
      iVar2 = (**(code **)(*plVar3 + 0xe8))(plVar3,param_3,&local_a0);
      if (iVar2 == 0) {
        local_64 = 0;
        local_78 = local_90._4_4_;
        uStack_6c = (undefined4)uStack_98;
        uStack_68 = (undefined4)((ulong)uStack_98 >> 0x20);
        uStack_74 = (undefined4)local_a0;
        uStack_70 = (undefined4)((ulong)local_a0 >> 0x20);
        local_60 = CONCAT31(local_60._1_3_,local_88);
      }
    }
    pthread_mutex_unlock(local_58[0]);
  }
  else {
    iVar2 = -0x16;
  }
  local_a0 = CONCAT44(local_a0._4_4_,iVar2);
  plVar3 = *(long **)(param_5 + 0x20);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x30))(plVar3,&local_a0,&local_78);
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_cast();
}


// ==== 00133e6c  sdm::HWCSession::getDisplayAttributes  size=8

/* non-virtual thunk to sdm::HWCSession::getDisplayAttributes(unsigned int,
   vendor::display::config::V1_0::IDisplayConfig::DisplayType, std::function<void (int,
   vendor::display::config::V1_0::IDisplayConfig::DisplayAttributes const&)>) */

void __thiscall
sdm::HWCSession::getDisplayAttributes
          (undefined8 *param_1_00,HWCSession *this,undefined4 param_3,uint param_4,long param_5)

{
  getDisplayAttributes(param_1_00,(long)(this + -0x90),param_3,param_4,param_5);
  return;
}


// ==== 00133e74  sdm::HWCSession::setPanelBrightness  size=208

/* sdm::HWCSession::setPanelBrightness(unsigned int) */

void sdm::HWCSession::setPanelBrightness(undefined8 *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)PTR_locker__00152c18);
  if (*(long *)(param_2 + 0xc0) == 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = HWCDisplay::SetPanelBrightness(*(long *)(param_2 + 0xc0));
    if (iVar2 != 0) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCSession::%s: Failed to set the panel brightness = %d. Error = %d",
                 "setPanelBrightness",param_3,iVar2);
    }
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(int *)((long)param_1 + 0x24) = iVar2;
  iVar2 = pthread_mutex_unlock(local_48[0]);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00133f44  sdm::HWCSession::setPanelBrightness  size=8

/* non-virtual thunk to sdm::HWCSession::setPanelBrightness(unsigned int) */

void __thiscall
sdm::HWCSession::setPanelBrightness(undefined8 *param_1_00,HWCSession *this,undefined4 param_3)

{
  setPanelBrightness(param_1_00,(long)(this + -0x90),param_3);
  return;
}


// ==== 00133f4c  sdm::HWCSession::GetPanelBrightness  size=188

/* sdm::HWCSession::GetPanelBrightness(int*) */

int sdm::HWCSession::GetPanelBrightness(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)PTR_locker__00152c18);
  if (*(long *)(param_1 + 0xc0) == 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = HWCDisplay::GetPanelBrightness(*(long *)(param_1 + 0xc0));
    if (iVar2 != 0) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCSession::%s: Failed to get the panel brightness. Error = %d",
                 "GetPanelBrightness",iVar2);
    }
  }
  iVar3 = pthread_mutex_unlock(local_48[0]);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00134008  sdm::HWCSession::getPanelBrightness  size=120

/* sdm::HWCSession::getPanelBrightness(std::function<void (int, unsigned int)>) */

void sdm::HWCSession::getPanelBrightness
               (undefined8 *param_1,long param_2,function<void(int,unsigned_int)> *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  iVar2 = GetPanelBrightness(param_2);
  std::function<void(int,unsigned_int)>::operator()(param_3,iVar2,0);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00134080  sdm::HWCSession::getPanelBrightness  size=124

/* non-virtual thunk to sdm::HWCSession::getPanelBrightness(std::function<void (int, unsigned int)>)
    */

void __thiscall
sdm::HWCSession::getPanelBrightness
          (undefined8 *param_1,HWCSession *this,function<void(int,unsigned_int)> *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  iVar2 = GetPanelBrightness((long)(this + -0x90));
  std::function<void(int,unsigned_int)>::operator()(param_3,iVar2,0);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001340fc  sdm::HWCSession::MinHdcpEncryptionLevelChanged  size=372

/* sdm::HWCSession::MinHdcpEncryptionLevelChanged(int, unsigned int) */

undefined4 __thiscall
sdm::HWCSession::MinHdcpEncryptionLevelChanged(HWCSession *this,uint param_1,undefined4 param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  char *pcVar7;
  code *pcVar8;
  pthread_mutex_t *local_58 [2];
  long local_48;
  
  puVar2 = PTR_debug__00152c30;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Display %d",
             "MinHdcpEncryptionLevelChanged",param_1);
  if (2 < param_1) {
    uVar5 = (**(code **)**(undefined8 **)(puVar2 + 8))
                      (*(undefined8 **)(puVar2 + 8),0,"HWCSession::%s: Invalid display = %d",
                       "MinHdcpEncryptionLevelChanged",param_1);
    uVar3 = 0xffffffea;
    goto LAB_00134240;
  }
  if (this[0x170] != (HWCSession)0x0) {
    param_1 = 0;
  }
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_58,
             (pthread_mutex_t *)(PTR_locker__00152c18 + (long)(int)param_1 * 0x5c));
  if ((param_1 == 1) || (this[0x170] != (HWCSession)0x0)) {
    plVar6 = *(long **)(this + (long)(int)param_1 * 8 + 0xc0);
    if ((this[0x170] == (HWCSession)0x0) && (plVar6 == (long *)0x0)) {
      plVar6 = *(long **)(puVar2 + 8);
      pcVar7 = "HWCSession::%s: Display is not connected";
      pcVar8 = *(code **)(*plVar6 + 8);
      goto LAB_0013420c;
    }
    uVar3 = (**(code **)(*plVar6 + 0x80))(plVar6,param_2);
  }
  else {
    plVar6 = *(long **)(puVar2 + 8);
    pcVar7 = "HWCSession::%s: Not supported for display";
    pcVar8 = *(code **)*plVar6;
LAB_0013420c:
    (*pcVar8)(plVar6,0,pcVar7,"MinHdcpEncryptionLevelChanged");
    uVar3 = 0xffffffea;
  }
  uVar4 = pthread_mutex_unlock(local_58[0]);
  uVar5 = (ulong)uVar4;
LAB_00134240:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00134270  sdm::HWCSession::minHdcpEncryptionLevelChanged  size=60

/* sdm::HWCSession::minHdcpEncryptionLevelChanged(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   unsigned int) */

void sdm::HWCSession::minHdcpEncryptionLevelChanged
               (undefined8 *param_1,HWCSession *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (2 < param_3) {
    param_3 = 0xffffffea;
  }
  uVar1 = MinHdcpEncryptionLevelChanged(param_2,param_3,param_4);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = uVar1;
  return;
}


// ==== 001342ac  sdm::HWCSession::minHdcpEncryptionLevelChanged  size=64

/* non-virtual thunk to
   sdm::HWCSession::minHdcpEncryptionLevelChanged(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   unsigned int) */

void __thiscall
sdm::HWCSession::minHdcpEncryptionLevelChanged
          (undefined8 *param_1,HWCSession *this,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (2 < param_3) {
    param_3 = 0xffffffea;
  }
  uVar1 = MinHdcpEncryptionLevelChanged(this + -0x90,param_3,param_4);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = uVar1;
  return;
}


// ==== 001342ec  sdm::HWCSession::refreshScreen  size=132

/* sdm::HWCSession::refreshScreen() */

void sdm::HWCSession::refreshScreen(undefined8 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)PTR_locker__00152c18);
  Refresh(param_2);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  iVar2 = pthread_mutex_unlock(local_48[0]);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00134370  sdm::HWCSession::refreshScreen  size=8

/* non-virtual thunk to sdm::HWCSession::refreshScreen() */

void __thiscall sdm::HWCSession::refreshScreen(undefined8 *param_1,HWCSession *this)

{
  refreshScreen(param_1,(long)(this + -0x90));
  return;
}


// ==== 00134378  sdm::HWCSession::ControlPartialUpdate  size=352

/* sdm::HWCSession::ControlPartialUpdate(int, bool) */

undefined4 __thiscall
sdm::HWCSession::ControlPartialUpdate(HWCSession *this,uint param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  char *pcVar7;
  code *pcVar8;
  int local_4c;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 < 3) {
    if (param_1 == 0) {
      Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
                ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)PTR_locker__00152c18);
      plVar5 = *(long **)(this + 0xc0);
      if (plVar5 == (long *)0x0) {
        (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                  (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                   "HWCSession::%s: primary display object is not instantiated",
                   "ControlPartialUpdate");
LAB_001344bc:
        uVar3 = 0xffffffea;
      }
      else {
        local_4c = 0;
        iVar2 = (**(code **)(*plVar5 + 0x58))(plVar5,param_2 & 1,&local_4c);
        if (iVar2 == 2) {
LAB_001344c4:
          uVar3 = 0;
        }
        else {
          if (iVar2 != 0) goto LAB_001344bc;
          if (local_4c == 0) goto LAB_001344c4;
          Refresh((long)this);
          uVar3 = Locker::WaitFinite((Locker *)PTR_locker__00152c18,100);
        }
      }
      uVar4 = pthread_mutex_unlock(local_48[0]);
      uVar6 = (ulong)uVar4;
      goto LAB_001343f8;
    }
    pcVar7 = "HWCSession::%s: CONTROL_PARTIAL_UPDATE is not applicable for display = %d";
    plVar5 = *(long **)(PTR_debug__00152c30 + 8);
    pcVar8 = *(code **)(*plVar5 + 8);
  }
  else {
    pcVar7 = "HWCSession::%s: Invalid display = %d";
    plVar5 = *(long **)(PTR_debug__00152c30 + 8);
    pcVar8 = *(code **)*plVar5;
  }
  uVar6 = (*pcVar8)(plVar5,0,pcVar7,"ControlPartialUpdate");
  uVar3 = 0xffffffea;
LAB_001343f8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 001344d8  sdm::Locker::WaitFinite  size=216

/* sdm::Locker::WaitFinite(int) */

void __thiscall sdm::Locker::WaitFinite(Locker *this,int param_1)

{
  long lVar1;
  int iVar2;
  timeval local_58;
  timespec local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  gettimeofday(&local_58,(__timezone_ptr_t)0x0);
  local_48.tv_nsec = local_58.tv_usec * 1000 + (long)((param_1 % 1000) * 1000000);
  local_48.tv_sec = local_48.tv_nsec / 1000000000 + local_58.tv_sec + param_1 / 1000;
  local_48.tv_nsec = local_48.tv_nsec % 1000000000;
  iVar2 = pthread_cond_timedwait((pthread_cond_t *)(this + 0x28),(pthread_mutex_t *)this,&local_48);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001345b0  sdm::HWCSession::controlPartialUpdate  size=64

/* sdm::HWCSession::controlPartialUpdate(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   bool) */

void sdm::HWCSession::controlPartialUpdate
               (undefined8 *param_1,HWCSession *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (2 < param_3) {
    param_3 = 0xffffffea;
  }
  uVar1 = ControlPartialUpdate(param_2,param_3,param_4 & 1);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = uVar1;
  return;
}


// ==== 001345f0  sdm::HWCSession::controlPartialUpdate  size=68

/* non-virtual thunk to
   sdm::HWCSession::controlPartialUpdate(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   bool) */

void __thiscall
sdm::HWCSession::controlPartialUpdate
          (undefined8 *param_1,HWCSession *this,uint param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (2 < param_3) {
    param_3 = 0xffffffea;
  }
  uVar1 = ControlPartialUpdate(this + -0x90,param_3,param_4 & 1);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = uVar1;
  return;
}


// ==== 00134634  sdm::HWCSession::toggleScreenUpdate  size=212

/* sdm::HWCSession::toggleScreenUpdate(bool) */

void sdm::HWCSession::toggleScreenUpdate(undefined8 *param_1,long param_2,byte param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)PTR_locker__00152c18);
  if (*(HWCDisplay **)(param_2 + 0xc0) == (HWCDisplay *)0x0) {
    iVar2 = -0x16;
  }
  else {
    uVar3 = HWCDisplay::ToggleScreenUpdates(*(HWCDisplay **)(param_2 + 0xc0),param_3 & 1);
    iVar2 = (int)uVar3;
    if (iVar2 != 0) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCSession::%s: Failed to toggle screen updates = %d. Error = %d",
                 "toggleScreenUpdate",param_3 & 1,uVar3 & 0xffffffff);
    }
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(int *)((long)param_1 + 0x24) = iVar2;
  iVar2 = pthread_mutex_unlock(local_48[0]);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00134708  sdm::HWCSession::toggleScreenUpdate  size=12

/* non-virtual thunk to sdm::HWCSession::toggleScreenUpdate(bool) */

void __thiscall
sdm::HWCSession::toggleScreenUpdate(undefined8 *param_1_00,HWCSession *this,byte param_3)

{
  toggleScreenUpdate(param_1_00,(long)(this + -0x90),param_3 & 1);
  return;
}


// ==== 00134714  sdm::HWCSession::setIdleTimeout  size=160

/* sdm::HWCSession::setIdleTimeout(unsigned int) */

void sdm::HWCSession::setIdleTimeout(undefined8 *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined4 uVar4;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)PTR_locker__00152c18);
  plVar3 = *(long **)(param_2 + 0xc0);
  if (plVar3 == (long *)0x0) {
    uVar4 = 0xffffffea;
  }
  else {
    (**(code **)(*plVar3 + 0x40))(plVar3,param_3);
    uVar4 = 0;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = uVar4;
  iVar2 = pthread_mutex_unlock(local_48[0]);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001347b4  sdm::HWCSession::setIdleTimeout  size=8

/* non-virtual thunk to sdm::HWCSession::setIdleTimeout(unsigned int) */

void __thiscall
sdm::HWCSession::setIdleTimeout(undefined8 *param_1_00,HWCSession *this,undefined4 param_3)

{
  setIdleTimeout(param_1_00,(long)(this + -0x90),param_3);
  return;
}


// ==== 001347bc  sdm::HWCSession::getHDRCapabilities  size=468

/* sdm::HWCSession::getHDRCapabilities(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   std::function<void (int, vendor::display::config::V1_0::IDisplayConfig::DisplayHDRCapabilities
   const&)>) */

void sdm::HWCSession::getHDRCapabilities(undefined8 *param_1,long param_2,uint param_3,long param_4)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 local_88;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  void *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_68 = (void *)0x0;
  uStack_60 = 0x100000000;
  local_50 = 0;
  local_58 = 0;
  if (2 < param_3) {
    uVar3 = 0xffffffea;
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Invalid display id = %d"
               ,"getHDRCapabilities",0xffffffea);
    goto LAB_00134918;
  }
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)&local_78,
             (pthread_mutex_t *)(PTR_locker__00152c18 + (ulong)param_3 * 0x5c));
  plVar4 = *(long **)(param_2 + (ulong)param_3 * 8 + 0xc0);
  if (plVar4 == (long *)0x0) {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCSession::%s: Display = %d is not connected.","getHDRCapabilities",(ulong)param_3)
    ;
LAB_0013490c:
    uVar3 = 0xffffffea;
  }
  else {
    local_7c = 0;
    iVar2 = (**(code **)(*plVar4 + 0x1c0))(plVar4,&local_7c,0,0,0,0);
    if (iVar2 != 0) goto LAB_0013490c;
    if (local_7c == 0) {
      uVar3 = 0;
    }
    else {
      android::hardware::hidl_vec<int>::resize((hidl_vec<int> *)&local_68,(ulong)local_7c);
      local_80 = 0;
      local_88 = 0;
      iVar2 = (**(code **)(*plVar4 + 0x1c0))
                        (plVar4,&local_7c,local_68,&local_80,(long)&local_88 + 4,&local_88);
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = 0xffffffea;
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)CONCAT44(uStack_74,local_78));
LAB_00134918:
  plVar4 = *(long **)(param_4 + 0x20);
  local_78 = uVar3;
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  (**(code **)(*plVar4 + 0x30))(plVar4,&local_78,&local_68);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if ((uStack_60._4_1_ != '\0') && (local_68 != (void *)0x0)) {
    operator_delete__(local_68);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00134990  android::hardware::hidl_vec<int>::resize  size=180

/* android::hardware::hidl_vec<int>::resize(unsigned long) */

void __thiscall android::hardware::hidl_vec<int>::resize(hidl_vec<int> *this,ulong param_1)

{
  uint uVar1;
  void *__s;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  
  if (param_1 >> 0x20 != 0) {
    android::hardware::details::logAlwaysFatal("hidl_vec can\'t hold more than 2^32 elements.");
  }
  uVar2 = param_1 << 2;
  if (param_1 >> 0x3e != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  __s = operator_new__(uVar2);
  memset(__s,0,uVar2);
  uVar4 = (uint)param_1;
  uVar1 = *(uint *)(this + 8);
  if (uVar4 <= *(uint *)(this + 8)) {
    uVar1 = uVar4;
  }
  if (uVar1 != 0) {
    lVar3 = *(long *)this;
    uVar2 = 0;
    do {
      *(undefined4 *)((long)__s + uVar2 * 4) = *(undefined4 *)(lVar3 + uVar2 * 4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  if ((this[0xc] != (hidl_vec<int>)0x0) && (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  *(void **)this = __s;
  *(uint *)(this + 8) = uVar4;
  this[0xc] = (hidl_vec<int>)0x1;
  return;
}


// ==== 00134a44  sdm::HWCSession::getHDRCapabilities  size=8

/* non-virtual thunk to
   sdm::HWCSession::getHDRCapabilities(vendor::display::config::V1_0::IDisplayConfig::DisplayType,
   std::function<void (int, vendor::display::config::V1_0::IDisplayConfig::DisplayHDRCapabilities
   const&)>) */

void __thiscall
sdm::HWCSession::getHDRCapabilities(undefined8 *param_1,HWCSession *this,uint param_3,long param_4)

{
  getHDRCapabilities(param_1,(long)(this + -0x90),param_3,param_4);
  return;
}


// ==== 00134a4c  sdm::HWCSession::setCameraLaunchStatus  size=228

/* sdm::HWCSession::setCameraLaunchStatus(unsigned int) */

void sdm::HWCSession::setCameraLaunchStatus(undefined8 *param_1,long param_2,int param_3)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  pthread_mutex_t *local_58 [2];
  undefined *local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_58,(pthread_mutex_t *)PTR_locker__00152c18);
  if (*(char *)(param_2 + 0x1d0) != '\0') {
    Refresh(param_2);
  }
  iVar3 = (**(code **)(**(long **)(param_2 + 0xb8) + 0x10))(*(long **)(param_2 + 0xb8),param_3 != 0)
  ;
  puVar2 = PTR_validated__00152d20;
  if (iVar3 == 0) {
    *(undefined2 *)(param_2 + 0x155) = 0x101;
    local_48 = puVar2;
    local_40 = 0;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_48,3);
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffea;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = uVar4;
  iVar3 = pthread_mutex_unlock(local_58[0]);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00134b30  sdm::HWCSession::setCameraLaunchStatus  size=8

/* non-virtual thunk to sdm::HWCSession::setCameraLaunchStatus(unsigned int) */

void __thiscall
sdm::HWCSession::setCameraLaunchStatus(undefined8 *param_1_00,HWCSession *this,int param_3)

{
  setCameraLaunchStatus(param_1_00,(long)(this + -0x90),param_3);
  return;
}


// ==== 00134b38  sdm::HWCSession::DisplayBWTransactionPending  size=216

/* sdm::HWCSession::DisplayBWTransactionPending(bool*) */

undefined4 __thiscall
sdm::HWCSession::DisplayBWTransactionPending(HWCSession *this,undefined1 *param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  long *plVar6;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_48,(pthread_mutex_t *)PTR_locker__00152c18);
  if (*(long *)(this + 0xc0) == 0) {
    uVar5 = 0xffffffea;
  }
  else {
    iVar2 = sync_wait(*(undefined4 *)(this + 0x158),0);
    uVar5 = 0;
    if (iVar2 < 0) {
      plVar6 = *(long **)(PTR_debug__00152c30 + 8);
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      (**(code **)(*plVar6 + 0x10))
                (plVar6,0,"HWCSession::%s: bw_transaction_release_fd is not yet signaled: err= %s",
                 "DisplayBWTransactionPending",pcVar4);
      uVar5 = 0;
      *param_1 = 0;
    }
  }
  iVar2 = pthread_mutex_unlock(local_48[0]);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00134c10  sdm::HWCSession::displayBWTransactionPending  size=84

/* sdm::HWCSession::displayBWTransactionPending(std::function<void (int, bool)>) */

void sdm::HWCSession::displayBWTransactionPending
               (undefined8 *param_1,HWCSession *param_2,function<void(int,bool)> *param_3)

{
  undefined4 uVar1;
  byte local_24 [4];
  
  local_24[0] = 1;
  uVar1 = DisplayBWTransactionPending(param_2,local_24);
  std::function<void(int,bool)>::operator()(param_3,uVar1,local_24[0]);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00134c64  sdm::HWCSession::displayBWTransactionPending  size=88

/* non-virtual thunk to sdm::HWCSession::displayBWTransactionPending(std::function<void (int,
   bool)>) */

void __thiscall
sdm::HWCSession::displayBWTransactionPending
          (undefined8 *param_1,HWCSession *this,function<void(int,bool)> *param_3)

{
  undefined4 uVar1;
  byte local_24 [4];
  
  local_24[0] = 1;
  uVar1 = DisplayBWTransactionPending(this + -0x90,local_24);
  std::function<void(int,bool)>::operator()(param_3,uVar1,local_24[0]);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00134cbc  sdm::HWCSession::setDisplayAnimating  size=64

/* sdm::HWCSession::setDisplayAnimating(unsigned long, bool) */

void sdm::HWCSession::setDisplayAnimating
               (undefined8 *param_1_00,long param_2,ulong param_3,uint param_4)

{
  undefined4 uVar1;
  
  uVar1 = CallDisplayFunction<bool>
                    ((HWCSession *)(param_2 + 8),param_3,(undefined *)0x1c8,1,param_4 & 1);
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(undefined4 *)((long)param_1_00 + 0x24) = uVar1;
  return;
}


// ==== 00134cfc  sdm::HWCSession::CallDisplayFunction<bool>  size=172

/* int sdm::HWCSession::CallDisplayFunction<bool>(hwc2_device*, unsigned long, HWC2::Error
   (sdm::HWCDisplay::*)(bool), bool) */

undefined4 __thiscall
sdm::HWCSession::CallDisplayFunction<bool>
          (HWCSession *this,ulong param_1,undefined *param_2,ulong param_3,uint param_4)

{
  long *plVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  if (this == (HWCSession *)0x0) {
    uVar2 = 4;
  }
  else if (param_1 < 3) {
    __mutex = (pthread_mutex_t *)(PTR_locker__00152c18 + param_1 * 0x5c);
    pthread_mutex_lock(__mutex);
    if (*(long *)(this + param_1 * 8 + 0xb8) == 0) {
      uVar2 = 2;
    }
    else {
      plVar1 = (long *)(*(long *)(this + param_1 * 8 + 0xb8) + ((long)param_3 >> 1));
      if ((param_3 & 1) != 0) {
        param_2 = *(undefined **)(param_2 + *plVar1);
      }
      uVar2 = (*(code *)param_2)(plVar1,param_4 & 1);
    }
    pthread_mutex_unlock(__mutex);
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}


// ==== 00134da8  sdm::HWCSession::setDisplayAnimating  size=64

/* non-virtual thunk to sdm::HWCSession::setDisplayAnimating(unsigned long, bool) */

void __thiscall
sdm::HWCSession::setDisplayAnimating
          (undefined8 *param_1_00,HWCSession *this,ulong param_3,uint param_4)

{
  undefined4 uVar1;
  
  uVar1 = CallDisplayFunction<bool>(this + -0x88,param_3,(undefined *)0x1c8,1,param_4 & 1);
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(undefined4 *)((long)param_1_00 + 0x24) = uVar1;
  return;
}


// ==== 00134de8  sdm::HWCSession::setDisplayIndex  size=88

/* sdm::HWCSession::setDisplayIndex(vendor::display::config::V1_2::IDisplayConfig::DisplayTypeExt,
   unsigned int, unsigned int) */

void sdm::HWCSession::setDisplayIndex(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "setDisplayIndex");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 00134e40  sdm::HWCSession::setDisplayIndex  size=88

/* non-virtual thunk to
   sdm::HWCSession::setDisplayIndex(vendor::display::config::V1_2::IDisplayConfig::DisplayTypeExt,
   unsigned int, unsigned int) */

void __thiscall sdm::HWCSession::setDisplayIndex(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "setDisplayIndex");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 00134e98  sdm::HWCSession::controlIdlePowerCollapse  size=88

/* sdm::HWCSession::controlIdlePowerCollapse(bool, bool) */

void sdm::HWCSession::controlIdlePowerCollapse(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "controlIdlePowerCollapse");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 00134ef0  sdm::HWCSession::controlIdlePowerCollapse  size=88

/* non-virtual thunk to sdm::HWCSession::controlIdlePowerCollapse(bool, bool) */

void __thiscall sdm::HWCSession::controlIdlePowerCollapse(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "controlIdlePowerCollapse");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 00134f48  sdm::HWCSession::getWriteBackCapabilities  size=84

/* sdm::HWCSession::getWriteBackCapabilities(std::function<void (int,
   vendor::display::config::V1_4::IDisplayConfig::WriteBackCapabilities const&)>) */

void sdm::HWCSession::getWriteBackCapabilities(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "getWriteBackCapabilities");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00134f9c  sdm::HWCSession::getWriteBackCapabilities  size=84

/* non-virtual thunk to sdm::HWCSession::getWriteBackCapabilities(std::function<void (int,
   vendor::display::config::V1_4::IDisplayConfig::WriteBackCapabilities const&)>) */

void __thiscall sdm::HWCSession::getWriteBackCapabilities(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "getWriteBackCapabilities");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00134ff0  sdm::HWCSession::SetDisplayDppsAdROI  size=88

/* sdm::HWCSession::SetDisplayDppsAdROI(unsigned int, unsigned int, unsigned int, unsigned int,
   unsigned int, unsigned int, unsigned int) */

void sdm::HWCSession::SetDisplayDppsAdROI(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "SetDisplayDppsAdROI");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 00135048  sdm::HWCSession::SetDisplayDppsAdROI  size=88

/* non-virtual thunk to sdm::HWCSession::SetDisplayDppsAdROI(unsigned int, unsigned int, unsigned
   int, unsigned int, unsigned int, unsigned int, unsigned int) */

void __thiscall sdm::HWCSession::SetDisplayDppsAdROI(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "SetDisplayDppsAdROI");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 001350a0  sdm::HWCSession::updateVSyncSourceOnPowerModeOff  size=88

/* sdm::HWCSession::updateVSyncSourceOnPowerModeOff() */

void __thiscall sdm::HWCSession::updateVSyncSourceOnPowerModeOff(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "updateVSyncSourceOnPowerModeOff");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 001350f8  sdm::HWCSession::updateVSyncSourceOnPowerModeOff  size=88

/* non-virtual thunk to sdm::HWCSession::updateVSyncSourceOnPowerModeOff() */

void __thiscall sdm::HWCSession::updateVSyncSourceOnPowerModeOff(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "updateVSyncSourceOnPowerModeOff");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 00135150  sdm::HWCSession::updateVSyncSourceOnPowerModeDoze  size=88

/* sdm::HWCSession::updateVSyncSourceOnPowerModeDoze() */

void __thiscall sdm::HWCSession::updateVSyncSourceOnPowerModeDoze(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "updateVSyncSourceOnPowerModeDoze");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 001351a8  sdm::HWCSession::updateVSyncSourceOnPowerModeDoze  size=88

/* non-virtual thunk to sdm::HWCSession::updateVSyncSourceOnPowerModeDoze() */

void __thiscall sdm::HWCSession::updateVSyncSourceOnPowerModeDoze(undefined8 *param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not implemented.",
             "updateVSyncSourceOnPowerModeDoze");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 00135200  sdm::HWCSession::setPowerMode  size=20

/* sdm::HWCSession::setPowerMode(unsigned int,
   vendor::display::config::V1_7::IDisplayConfig::PowerMode) */

void sdm::HWCSession::setPowerMode(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 00135214  sdm::HWCSession::setPowerMode  size=20

/* non-virtual thunk to sdm::HWCSession::setPowerMode(unsigned int,
   vendor::display::config::V1_7::IDisplayConfig::PowerMode) */

void __thiscall sdm::HWCSession::setPowerMode(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 00135228  sdm::HWCSession::isPowerModeOverrideSupported  size=16

/* sdm::HWCSession::isPowerModeOverrideSupported(unsigned int) */

void sdm::HWCSession::isPowerModeOverrideSupported(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00135238  sdm::HWCSession::isPowerModeOverrideSupported  size=16

/* non-virtual thunk to sdm::HWCSession::isPowerModeOverrideSupported(unsigned int) */

void __thiscall sdm::HWCSession::isPowerModeOverrideSupported(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00135248  sdm::HWCSession::isHDRSupported  size=268

/* sdm::HWCSession::isHDRSupported(unsigned int) */

void sdm::HWCSession::isHDRSupported(undefined8 *param_1,long param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  int local_4c;
  pthread_mutex_t *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Locker::SequenceWaitScopeLock::SequenceWaitScopeLock
            ((SequenceWaitScopeLock *)local_48,
             (pthread_mutex_t *)(PTR_locker__00152c18 + (ulong)param_3 * 0x5c));
  plVar3 = *(long **)(param_2 + (ulong)param_3 * 8 + 0xc0);
  if (plVar3 == (long *)0x0) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCSession::%s: Display = %d is not connected.","isHDRSupported",(ulong)param_3);
  }
  else {
    local_4c = 0;
    iVar2 = (**(code **)(*plVar3 + 0x1c0))(plVar3,&local_4c,0,0,0,0);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 4) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      if (local_4c == 0) {
        *(undefined1 *)((long)param_1 + 0x21) = 0;
      }
      else {
        *(undefined1 *)((long)param_1 + 0x21) = 1;
      }
      goto LAB_0013531c;
    }
  }
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
LAB_0013531c:
  iVar2 = pthread_mutex_unlock(local_48[0]);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00135354  sdm::HWCSession::isHDRSupported  size=8

/* non-virtual thunk to sdm::HWCSession::isHDRSupported(unsigned int) */

void __thiscall
sdm::HWCSession::isHDRSupported(undefined8 *param_1_00,HWCSession *this,uint param_3)

{
  isHDRSupported(param_1_00,(long)(this + -0x90),param_3);
  return;
}


// ==== 0013535c  sdm::HWCSession::isWCGSupported  size=12

/* sdm::HWCSession::isWCGSupported(unsigned int) */

void sdm::HWCSession::isWCGSupported(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00135364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xe8))();
  return;
}


// ==== 00135368  sdm::HWCSession::isWCGSupported  size=12

/* non-virtual thunk to sdm::HWCSession::isWCGSupported(unsigned int) */

void __thiscall sdm::HWCSession::isWCGSupported(HWCSession *this)

{
                    /* WARNING: Could not recover jumptable at 0x00135370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this + -0x90) + 0xe8))();
  return;
}


// ==== 00135374  sdm::HWCSession::setLayerAsMask  size=20

/* sdm::HWCSession::setLayerAsMask(unsigned int, unsigned long) */

void sdm::HWCSession::setLayerAsMask(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 00135388  sdm::HWCSession::setLayerAsMask  size=20

/* non-virtual thunk to sdm::HWCSession::setLayerAsMask(unsigned int, unsigned long) */

void __thiscall sdm::HWCSession::setLayerAsMask(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  return;
}


// ==== 0013539c  sdm::HWCSession::getDebugProperty  size=304

/* sdm::HWCSession::getDebugProperty(android::hardware::hidl_string const&, std::function<void
   (android::hardware::hidl_string const&, int)>) */

void sdm::HWCSession::getDebugProperty
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  string local_c0 [16];
  void *local_b0;
  undefined4 local_a4;
  hidl_string ahStack_a0 [16];
  char local_90 [72];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::string::string<decltype(nullptr)>(local_c0,"vendor.display.");
  local_90[0x28] = '\0';
  local_90[0x29] = '\0';
  local_90[0x2a] = '\0';
  local_90[0x2b] = '\0';
  local_90[0x2c] = '\0';
  local_90[0x2d] = '\0';
  local_90[0x2e] = '\0';
  local_90[0x2f] = '\0';
  local_90[0x20] = '\0';
  local_90[0x21] = '\0';
  local_90[0x22] = '\0';
  local_90[0x23] = '\0';
  local_90[0x24] = '\0';
  local_90[0x25] = '\0';
  local_90[0x26] = '\0';
  local_90[0x27] = '\0';
  local_90[0x38] = '\0';
  local_90[0x39] = '\0';
  local_90[0x3a] = '\0';
  local_90[0x3b] = '\0';
  local_90[0x3c] = '\0';
  local_90[0x3d] = '\0';
  local_90[0x3e] = '\0';
  local_90[0x3f] = '\0';
  local_90[0x30] = '\0';
  local_90[0x31] = '\0';
  local_90[0x32] = '\0';
  local_90[0x33] = '\0';
  local_90[0x34] = '\0';
  local_90[0x35] = '\0';
  local_90[0x36] = '\0';
  local_90[0x37] = '\0';
  local_90[8] = '\0';
  local_90[9] = '\0';
  local_90[10] = '\0';
  local_90[0xb] = '\0';
  local_90[0xc] = '\0';
  local_90[0xd] = '\0';
  local_90[0xe] = '\0';
  local_90[0xf] = '\0';
  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  local_90[4] = '\0';
  local_90[5] = '\0';
  local_90[6] = '\0';
  local_90[7] = '\0';
  local_90[0x18] = '\0';
  local_90[0x19] = '\0';
  local_90[0x1a] = '\0';
  local_90[0x1b] = '\0';
  local_90[0x1c] = '\0';
  local_90[0x1d] = '\0';
  local_90[0x1e] = '\0';
  local_90[0x1f] = '\0';
  local_90[0x10] = '\0';
  local_90[0x11] = '\0';
  local_90[0x12] = '\0';
  local_90[0x13] = '\0';
  local_90[0x14] = '\0';
  local_90[0x15] = '\0';
  local_90[0x16] = '\0';
  local_90[0x17] = '\0';
  android::hardware::hidl_string::hidl_string(ahStack_a0,"");
  android::hardware::hidl_string::c_str();
  std::string::append((char *)local_c0);
  pvVar1 = (void *)((ulong)local_c0 | 1);
  if (((byte)local_c0[0] & 1) != 0) {
    pvVar1 = local_b0;
  }
  iVar3 = (**(code **)(*(long *)PTR_debug_handler__00152d08 + 0x40))
                    (PTR_debug_handler__00152d08,pvVar1,local_90);
  if (iVar3 == 0) {
    local_a4 = 0xffffffea;
  }
  else {
    android::hardware::hidl_string::operator=(ahStack_a0,local_90);
    local_a4 = 0;
  }
  plVar4 = *(long **)(param_4 + 0x20);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x30))(plVar4,ahStack_a0,&local_a4);
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    android::hardware::hidl_string::~hidl_string(ahStack_a0);
    if (((byte)local_c0[0] & 1) != 0) {
      operator_delete(local_b0);
    }
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_cast();
}


// ==== 001354cc  sdm::HWCSession::getDebugProperty  size=4

/* non-virtual thunk to sdm::HWCSession::getDebugProperty(android::hardware::hidl_string const&,
   std::function<void (android::hardware::hidl_string const&, int)>) */

void __thiscall sdm::HWCSession::getDebugProperty(void)

{
  (*(code *)PTR_getDebugProperty_00153438)();
  return;
}


// ==== 001354d0  sdm::HWCSession::getActiveBuiltinDisplayAttributes  size=84

/* sdm::HWCSession::getActiveBuiltinDisplayAttributes(std::function<void (int,
   vendor::display::config::V1_0::IDisplayConfig::DisplayAttributes const&)>) */

void sdm::HWCSession::getActiveBuiltinDisplayAttributes(undefined8 *param_1)

{
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not supported at present",
             "getActiveBuiltinDisplayAttributes");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00135524  sdm::HWCSession::getActiveBuiltinDisplayAttributes  size=84

/* non-virtual thunk to sdm::HWCSession::getActiveBuiltinDisplayAttributes(std::function<void (int,
   vendor::display::config::V1_0::IDisplayConfig::DisplayAttributes const&)>) */

void __thiscall sdm::HWCSession::getActiveBuiltinDisplayAttributes(undefined8 *param_1)

{
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not supported at present",
             "getActiveBuiltinDisplayAttributes");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00135578  sdm::HWCSession::setPanelLuminanceAttributes  size=92

/* sdm::HWCSession::setPanelLuminanceAttributes(unsigned int, float, float) */

void sdm::HWCSession::setPanelLuminanceAttributes(undefined8 *param_1)

{
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not supported at present",
             "setPanelLuminanceAttributes");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0xffffffff;
  return;
}


// ==== 001355d4  sdm::HWCSession::setPanelLuminanceAttributes  size=92

/* non-virtual thunk to sdm::HWCSession::setPanelLuminanceAttributes(unsigned int, float, float) */

void __thiscall sdm::HWCSession::setPanelLuminanceAttributes(undefined8 *param_1)

{
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCSession::%s: Not supported at present",
             "setPanelLuminanceAttributes");
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0xffffffff;
  return;
}


// ==== 00135630  sdm::HWCSession::isBuiltInDisplay  size=28

/* sdm::HWCSession::isBuiltInDisplay(unsigned int) */

void sdm::HWCSession::isBuiltInDisplay(undefined8 *param_1,undefined8 param_2,int param_3)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(bool *)((long)param_1 + 0x21) = param_3 == 0;
  return;
}


// ==== 0013564c  sdm::HWCSession::isBuiltInDisplay  size=28

/* non-virtual thunk to sdm::HWCSession::isBuiltInDisplay(unsigned int) */

void __thiscall
sdm::HWCSession::isBuiltInDisplay(undefined8 *param_1_00,undefined8 param_2,int param_3)

{
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(bool *)((long)param_1_00 + 0x21) = param_3 == 0;
  return;
}


// ==== 00135668  std::__throw_bad_cast  size=12

/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00135674  _GLOBAL__sub_I_hwc_session_services.cpp  size=524

void _GLOBAL__sub_I_hwc_session_services_cpp(void)

{
  undefined *puVar1;
  
  std::string::string<decltype(nullptr)>((string *)&DAT_00155038,"DynamicRange");
  puVar1 = PTR__string_00152c20;
  __cxa_atexit(PTR__string_00152c20,&DAT_00155038,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155050,"ColorGamut");
  __cxa_atexit(puVar1,&DAT_00155050,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155068,"PictureQuality");
  __cxa_atexit(puVar1,&DAT_00155068,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155080,"hdr");
  __cxa_atexit(puVar1,&DAT_00155080,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155098,"sdr");
  __cxa_atexit(puVar1,&DAT_00155098,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001550b0,"native");
  __cxa_atexit(puVar1,&DAT_001550b0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001550c8,"dcip3");
  __cxa_atexit(puVar1,&DAT_001550c8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001550e0,"srgb");
  __cxa_atexit(puVar1,&DAT_001550e0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001550f8,"display_p3");
  __cxa_atexit(puVar1,&DAT_001550f8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155110,"vivid");
  __cxa_atexit(puVar1,&DAT_00155110,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155128,"sharp");
  __cxa_atexit(puVar1,&DAT_00155128,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155140,"standard");
  __cxa_atexit(puVar1,&DAT_00155140,&PTR_LOOP_0014f250);
  return;
}


// ==== 00135880  sdm::HWCColorMode::HWCColorMode  size=44

/* sdm::HWCColorMode::HWCColorMode(sdm::DisplayInterface*) */

void __thiscall sdm::HWCColorMode::HWCColorMode(HWCColorMode *this,undefined8 param_1)

{
  *(undefined8 *)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(HWCColorMode **)(this + 0x10) = this + 0x18;
  memcpy(this + 0x28,&DAT_00125c60,0x80);
  return;
}


// ==== 001358ac  sdm::HWCColorMode::Init  size=36

/* sdm::HWCColorMode::Init() */

void __thiscall sdm::HWCColorMode::Init(HWCColorMode *this)

{
  PopulateColorModes(this);
  ApplyDefaultColorMode(this);
  return;
}


// ==== 001358d0  sdm::HWCColorMode::PopulateColorModes  size=3616

/* sdm::HWCColorMode::PopulateColorModes() */

void __thiscall sdm::HWCColorMode::PopulateColorModes(HWCColorMode *this)

{
  byte *pbVar1;
  string *psVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  string sVar9;
  size_t sVar10;
  long lVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  string *psVar15;
  char *pcVar16;
  string *psVar17;
  uint uVar18;
  long *plVar19;
  ulong uVar20;
  size_t sVar21;
  ulong uVar22;
  char *pcVar23;
  char *pcVar24;
  char *pcVar25;
  ulong uVar26;
  char *pcVar27;
  long lVar28;
  long lVar29;
  string *psVar30;
  byte *pbVar31;
  byte *pbVar32;
  int local_10c;
  ulong local_108;
  size_t local_100;
  char *local_f8;
  ulong local_f0;
  size_t local_e8;
  char *local_e0;
  ulong local_d8;
  size_t local_d0;
  char *local_c8;
  byte *local_c0;
  byte *local_b8;
  undefined8 uStack_b0;
  vector<std::string,std::allocator<std::string>> local_a8;
  undefined7 uStack_a7;
  long lStack_a0;
  void *local_98;
  string local_90 [16];
  void *local_80;
  uint local_74;
  long local_70;
  
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  local_74 = 0;
  iVar13 = (**(code **)(**(long **)this + 0xc0))(*(long **)this,&local_74);
  plVar19 = *(long **)(PTR_debug__00152c30 + 8);
  if ((iVar13 == 0) && (local_74 != 0)) {
    (**(code **)(*plVar19 + 0x20))
              (plVar19,9,"HWCDisplay::%s: Color Modes supported count = %d","PopulateColorModes");
    std::string::string<decltype(nullptr)>(local_90,"identity");
    std::vector<std::string,std::allocator<std::string>>::vector(&local_a8,(ulong)local_74);
    (**(code **)(**(long **)this + 200))(*(long **)this,&local_74,&local_a8);
    if (local_74 != 0) {
      pcVar23 = (char *)((ulong)&local_d8 | 1);
      pcVar24 = (char *)((ulong)&local_f0 | 1);
      uVar18 = 0;
      pcVar25 = (char *)((ulong)&local_108 | 1);
      do {
        lVar29 = CONCAT71(uStack_a7,local_a8);
        uVar26 = (lStack_a0 - lVar29 >> 3) * -0x5555555555555555;
        if (uVar26 < uVar18 || uVar26 - uVar18 == 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_out_of_range();
        }
        uVar26 = (ulong)uVar18;
        psVar30 = (string *)(lVar29 + uVar26 * 0x18);
        if (((byte)*psVar30 & 1) == 0) {
          psVar17 = psVar30 + 1;
        }
        else {
          psVar17 = *(string **)(lVar29 + uVar26 * 0x18 + 0x10);
        }
        (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
                  (*(long **)(PTR_debug__00152c30 + 8),9,"HWCDisplay::%s: Color Mode[%d] = %s",
                   "PopulateColorModes",uVar26,psVar17);
        local_b8 = (byte *)0x0;
        uStack_b0 = 0;
        local_c0 = (byte *)0x0;
        (**(code **)(**(long **)this + 0xd0))(*(long **)this,psVar30,&local_c0);
        pbVar12 = local_b8;
        local_d0 = 0;
        local_c8 = (char *)0x0;
        local_e0 = (char *)0x0;
        local_d8 = 0;
        local_f0 = 0;
        local_e8 = 0;
        local_100 = 0;
        local_f8 = (char *)0x0;
        local_108 = 0;
        pbVar32 = local_c0;
        if (local_c0 == local_b8) goto LAB_00136284;
        do {
          bVar7 = *pbVar32;
          if ((bVar7 & 1) == 0) {
            pbVar31 = pbVar32 + 1;
            uVar20 = (ulong)(bVar7 >> 1);
          }
          else {
            uVar20 = *(ulong *)(pbVar32 + 8);
            pbVar31 = *(byte **)(pbVar32 + 0x10);
          }
          pbVar6 = DAT_00155180;
          sVar5 = DAT_00155178;
          if ((DAT_00155170 & 1) == 0) {
            pbVar6 = &DAT_00155171;
            sVar5 = (ulong)(DAT_00155170 >> 1);
          }
          if (sVar5 == 0) {
LAB_00135b28:
            psVar17 = (string *)&local_d8;
LAB_00135c90:
            std::string::operator=(psVar17,(string *)(pbVar32 + 0x18));
          }
          else {
            if ((long)sVar5 <= (long)uVar20) {
              bVar8 = *pbVar6;
              pbVar1 = pbVar31 + uVar20;
              pbVar14 = pbVar31;
              do {
                if ((0xfffffffffffffffe < uVar20 - sVar5) ||
                   (pbVar14 = (byte *)memchr(pbVar14,(uint)bVar8,(uVar20 - sVar5) + 1),
                   pbVar14 == (byte *)0x0)) break;
                iVar13 = memcmp(pbVar14,pbVar6,sVar5);
                if (iVar13 == 0) {
                  if ((pbVar14 != pbVar1) && ((long)pbVar14 - (long)pbVar31 != -1))
                  goto LAB_00135b28;
                  break;
                }
                pbVar14 = pbVar14 + 1;
                uVar20 = (long)pbVar1 - (long)pbVar14;
              } while ((long)sVar5 <= (long)uVar20);
            }
            if ((bVar7 & 1) == 0) {
              pbVar31 = pbVar32 + 1;
              uVar20 = (ulong)(bVar7 >> 1);
            }
            else {
              uVar20 = *(ulong *)(pbVar32 + 8);
              pbVar31 = *(byte **)(pbVar32 + 0x10);
            }
            pbVar6 = DAT_00155168;
            sVar5 = DAT_00155160;
            if ((DAT_00155158 & 1) == 0) {
              pbVar6 = &DAT_00155159;
              sVar5 = (ulong)(DAT_00155158 >> 1);
            }
            if (sVar5 == 0) {
LAB_00135bd8:
              psVar17 = (string *)&local_f0;
              goto LAB_00135c90;
            }
            if ((long)sVar5 <= (long)uVar20) {
              bVar8 = *pbVar6;
              pbVar1 = pbVar31 + uVar20;
              pbVar14 = pbVar31;
              do {
                if ((0xfffffffffffffffe < uVar20 - sVar5) ||
                   (pbVar14 = (byte *)memchr(pbVar14,(uint)bVar8,(uVar20 - sVar5) + 1),
                   pbVar14 == (byte *)0x0)) break;
                iVar13 = memcmp(pbVar14,pbVar6,sVar5);
                if (iVar13 == 0) {
                  if ((pbVar14 != pbVar1) && ((long)pbVar14 - (long)pbVar31 != -1))
                  goto LAB_00135bd8;
                  break;
                }
                pbVar14 = pbVar14 + 1;
                uVar20 = (long)pbVar1 - (long)pbVar14;
              } while ((long)sVar5 <= (long)uVar20);
            }
            if ((bVar7 & 1) == 0) {
              pbVar31 = pbVar32 + 1;
              uVar20 = (ulong)(bVar7 >> 1);
            }
            else {
              uVar20 = *(ulong *)(pbVar32 + 8);
              pbVar31 = *(byte **)(pbVar32 + 0x10);
            }
            pbVar6 = DAT_00155198;
            sVar5 = DAT_00155190;
            if ((DAT_00155188 & 1) == 0) {
              pbVar6 = &DAT_00155189;
              sVar5 = (ulong)(DAT_00155188 >> 1);
            }
            if (sVar5 == 0) {
LAB_00135c88:
              psVar17 = (string *)&local_108;
              goto LAB_00135c90;
            }
            if ((long)sVar5 <= (long)uVar20) {
              bVar7 = *pbVar6;
              pbVar1 = pbVar31 + uVar20;
              pbVar14 = pbVar31;
              do {
                if ((0xfffffffffffffffe < uVar20 - sVar5) ||
                   (pbVar14 = (byte *)memchr(pbVar14,(uint)bVar7,(uVar20 - sVar5) + 1),
                   pbVar14 == (byte *)0x0)) break;
                iVar13 = memcmp(pbVar14,pbVar6,sVar5);
                if (iVar13 == 0) {
                  if ((pbVar14 != pbVar1) && ((long)pbVar14 - (long)pbVar31 != -1))
                  goto LAB_00135c88;
                  break;
                }
                pbVar14 = pbVar14 + 1;
                uVar20 = (long)pbVar1 - (long)pbVar14;
              } while ((long)sVar5 <= (long)uVar20);
            }
          }
          pbVar32 = pbVar32 + 0x30;
        } while (pbVar32 != pbVar12);
        pcVar16 = pcVar23;
        if ((local_d8 & 1) != 0) {
          pcVar16 = local_c8;
        }
        pcVar27 = pcVar24;
        if ((local_f0 & 1) != 0) {
          pcVar27 = local_e0;
        }
        pcVar3 = pcVar25;
        if ((local_108 & 1) != 0) {
          pcVar3 = local_f8;
        }
        (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
                  (*(long **)(PTR_debug__00152c30 + 8),9,
                   "HWCDisplay::%s: color_gamut : %s, dynamic_range : %s, pic_quality : %s",
                   "PopulateColorModes",pcVar16,pcVar27,pcVar3);
        sVar21 = local_f0 >> 1 & 0x7f;
        sVar5 = sVar21;
        if ((local_f0 & 1) != 0) {
          sVar5 = local_e8;
        }
        sVar10 = (ulong)(DAT_001551a0 >> 1);
        if ((DAT_001551a0 & 1) != 0) {
          sVar10 = DAT_001551a8;
        }
        if (sVar5 == sVar10) {
          pcVar16 = pcVar24;
          if ((local_f0 & 1) != 0) {
            pcVar16 = local_e0;
          }
          pcVar27 = (char *)0x1551a1;
          if ((DAT_001551a0 & 1) != 0) {
            pcVar27 = DAT_001551b0;
          }
          pcVar3 = pcVar24;
          if ((local_f0 & 1) == 0) {
            while (sVar5 != 0) {
              if (*pcVar3 != *pcVar27) goto LAB_00135dac;
              pcVar27 = pcVar27 + 1;
              sVar21 = sVar21 - 1;
              pcVar3 = pcVar3 + 1;
              sVar5 = sVar21;
            }
          }
          else if ((sVar5 != 0) && (iVar13 = memcmp(pcVar16,pcVar27,sVar5), iVar13 != 0))
          goto LAB_00135dac;
        }
        else {
LAB_00135dac:
          uVar20 = local_d8;
          sVar21 = local_d8 >> 1 & 0x7f;
          sVar5 = sVar21;
          if ((local_d8 & 1) != 0) {
            sVar5 = local_d0;
          }
          sVar10 = (ulong)(DAT_001551d0 >> 1);
          if ((DAT_001551d0 & 1) != 0) {
            sVar10 = DAT_001551d8;
          }
          if (sVar5 == sVar10) {
            pcVar16 = pcVar23;
            if ((local_d8 & 1) != 0) {
              pcVar16 = local_c8;
            }
            pcVar27 = (char *)0x1551d1;
            if ((DAT_001551d0 & 1) != 0) {
              pcVar27 = DAT_001551e0;
            }
            pcVar3 = pcVar23;
            sVar10 = sVar21;
            sVar4 = sVar5;
            if ((local_d8 & 1) == 0) {
              while (sVar4 != 0) {
                if (*pcVar3 != *pcVar27) goto LAB_00135ee8;
                pcVar27 = pcVar27 + 1;
                sVar10 = sVar10 - 1;
                pcVar3 = pcVar3 + 1;
                sVar4 = sVar10;
              }
            }
            else if ((sVar5 != 0) && (iVar13 = memcmp(pcVar16,pcVar27,sVar5), iVar13 != 0))
            goto LAB_00135ee8;
            uVar22 = local_108 >> 1 & 0x7f;
            sVar10 = uVar22;
            if ((local_108 & 1) != 0) {
              sVar10 = local_100;
            }
            if (sVar10 != 0) {
              sVar4 = (ulong)(DAT_00155260 >> 1);
              if ((DAT_00155260 & 1) != 0) {
                sVar4 = DAT_00155268;
              }
              if (sVar10 != sVar4) goto LAB_00135ee8;
              pcVar16 = (char *)0x155261;
              if ((DAT_00155260 & 1) != 0) {
                pcVar16 = DAT_00155270;
              }
              pcVar27 = pcVar25;
              if ((local_108 & 1) == 0) {
                do {
                  if (*pcVar27 != *pcVar16) goto LAB_00135ee8;
                  uVar22 = uVar22 - 1;
                  pcVar16 = pcVar16 + 1;
                  pcVar27 = pcVar27 + 1;
                } while (uVar22 != 0);
              }
              else {
                iVar13 = memcmp(local_f8,pcVar16,sVar10);
                if (iVar13 != 0) goto LAB_00135ee8;
              }
            }
            local_10c = 0;
LAB_00136274:
            PopulateTransform(this,&local_10c,psVar30,(byte *)local_90);
          }
          else {
LAB_00135ee8:
            sVar10 = (ulong)(DAT_00155200 >> 1);
            if ((DAT_00155200 & 1) != 0) {
              sVar10 = DAT_00155208;
            }
            if (sVar5 == sVar10) {
              pcVar16 = pcVar23;
              if ((uVar20 & 1) != 0) {
                pcVar16 = local_c8;
              }
              pcVar27 = (char *)0x155201;
              if ((DAT_00155200 & 1) != 0) {
                pcVar27 = DAT_00155210;
              }
              pcVar3 = pcVar23;
              sVar10 = sVar21;
              sVar4 = sVar5;
              if ((uVar20 & 1) == 0) {
                while (sVar4 != 0) {
                  if (*pcVar3 != *pcVar27) goto LAB_00136018;
                  pcVar27 = pcVar27 + 1;
                  sVar10 = sVar10 - 1;
                  pcVar3 = pcVar3 + 1;
                  sVar4 = sVar10;
                }
              }
              else if ((sVar5 != 0) && (iVar13 = memcmp(pcVar16,pcVar27,sVar5), iVar13 != 0))
              goto LAB_00136018;
              uVar22 = local_108 >> 1 & 0x7f;
              sVar10 = uVar22;
              if ((local_108 & 1) != 0) {
                sVar10 = local_100;
              }
              if (sVar10 != 0) {
                sVar4 = (ulong)(DAT_00155260 >> 1);
                if ((DAT_00155260 & 1) != 0) {
                  sVar4 = DAT_00155268;
                }
                if (sVar10 != sVar4) goto LAB_00136018;
                pcVar16 = (char *)0x155261;
                if ((DAT_00155260 & 1) != 0) {
                  pcVar16 = DAT_00155270;
                }
                pcVar27 = pcVar25;
                if ((local_108 & 1) == 0) {
                  do {
                    if (*pcVar27 != *pcVar16) goto LAB_00136018;
                    uVar22 = uVar22 - 1;
                    pcVar16 = pcVar16 + 1;
                    pcVar27 = pcVar27 + 1;
                  } while (uVar22 != 0);
                }
                else {
                  iVar13 = memcmp(local_f8,pcVar16,sVar10);
                  if (iVar13 != 0) goto LAB_00136018;
                }
              }
              local_10c = 7;
              goto LAB_00136274;
            }
LAB_00136018:
            sVar10 = (ulong)(DAT_001551e8 >> 1);
            if ((DAT_001551e8 & 1) != 0) {
              sVar10 = DAT_001551f0;
            }
            if (sVar5 == sVar10) {
              pcVar16 = pcVar23;
              if ((uVar20 & 1) != 0) {
                pcVar16 = local_c8;
              }
              pcVar27 = (char *)0x1551e9;
              if ((DAT_001551e8 & 1) != 0) {
                pcVar27 = DAT_001551f8;
              }
              pcVar3 = pcVar23;
              sVar10 = sVar21;
              sVar4 = sVar5;
              if ((uVar20 & 1) == 0) {
                while (sVar4 != 0) {
                  if (*pcVar3 != *pcVar27) goto LAB_00136148;
                  pcVar27 = pcVar27 + 1;
                  sVar10 = sVar10 - 1;
                  pcVar3 = pcVar3 + 1;
                  sVar4 = sVar10;
                }
              }
              else if ((sVar5 != 0) && (iVar13 = memcmp(pcVar16,pcVar27,sVar5), iVar13 != 0))
              goto LAB_00136148;
              uVar22 = local_108 >> 1 & 0x7f;
              sVar10 = uVar22;
              if ((local_108 & 1) != 0) {
                sVar10 = local_100;
              }
              if (sVar10 != 0) {
                sVar4 = (ulong)(DAT_00155260 >> 1);
                if ((DAT_00155260 & 1) != 0) {
                  sVar4 = DAT_00155268;
                }
                if (sVar10 != sVar4) goto LAB_00136148;
                pcVar16 = (char *)0x155261;
                if ((DAT_00155260 & 1) != 0) {
                  pcVar16 = DAT_00155270;
                }
                pcVar27 = pcVar25;
                if ((local_108 & 1) == 0) {
                  do {
                    if (*pcVar27 != *pcVar16) goto LAB_00136148;
                    uVar22 = uVar22 - 1;
                    pcVar16 = pcVar16 + 1;
                    pcVar27 = pcVar27 + 1;
                  } while (uVar22 != 0);
                }
                else {
                  iVar13 = memcmp(local_f8,pcVar16,sVar10);
                  if (iVar13 != 0) goto LAB_00136148;
                }
              }
LAB_0013626c:
              local_10c = 9;
              goto LAB_00136274;
            }
LAB_00136148:
            sVar10 = (ulong)(DAT_00155218 >> 1);
            if ((DAT_00155218 & 1) != 0) {
              sVar10 = DAT_00155220;
            }
            if (sVar5 == sVar10) {
              pcVar16 = pcVar23;
              if ((uVar20 & 1) != 0) {
                pcVar16 = local_c8;
              }
              pcVar27 = (char *)0x155219;
              if ((DAT_00155218 & 1) != 0) {
                pcVar27 = DAT_00155228;
              }
              pcVar3 = pcVar23;
              if ((uVar20 & 1) == 0) {
                while (sVar5 != 0) {
                  if (*pcVar3 != *pcVar27) goto LAB_00136284;
                  pcVar27 = pcVar27 + 1;
                  sVar21 = sVar21 - 1;
                  pcVar3 = pcVar3 + 1;
                  sVar5 = sVar21;
                }
              }
              else if ((sVar5 != 0) && (iVar13 = memcmp(pcVar16,pcVar27,sVar5), iVar13 != 0))
              goto LAB_00136284;
              uVar20 = local_108 >> 1 & 0x7f;
              sVar5 = uVar20;
              if ((local_108 & 1) != 0) {
                sVar5 = local_100;
              }
              if (sVar5 != 0) {
                sVar21 = (ulong)(DAT_00155260 >> 1);
                if ((DAT_00155260 & 1) != 0) {
                  sVar21 = DAT_00155268;
                }
                if (sVar5 != sVar21) goto LAB_00136284;
                pcVar16 = (char *)0x155261;
                if ((DAT_00155260 & 1) != 0) {
                  pcVar16 = DAT_00155270;
                }
                pcVar27 = pcVar25;
                if ((local_108 & 1) == 0) {
                  do {
                    if (*pcVar27 != *pcVar16) goto LAB_00136284;
                    uVar20 = uVar20 - 1;
                    pcVar16 = pcVar16 + 1;
                    pcVar27 = pcVar27 + 1;
                  } while (uVar20 != 0);
                }
                else {
                  iVar13 = memcmp(local_f8,pcVar16,sVar5);
                  if (iVar13 != 0) goto LAB_00136284;
                }
              }
              goto LAB_0013626c;
            }
          }
LAB_00136284:
          sVar5 = local_d8 >> 1 & 0x7f;
          if ((local_d8 & 1) != 0) {
            sVar5 = local_d0;
          }
          if (sVar5 == 0) {
            sVar9 = *psVar30;
            if (((byte)sVar9 & 1) == 0) {
              psVar17 = psVar30 + 1;
              uVar20 = (ulong)((byte)sVar9 >> 1);
            }
            else {
              lVar28 = lVar29 + uVar26 * 0x18;
              uVar20 = *(ulong *)(lVar28 + 8);
              psVar17 = *(string **)(lVar28 + 0x10);
            }
            if (9 < (long)uVar20) {
              psVar2 = psVar17 + uVar20;
              psVar15 = psVar17;
              do {
                if ((uVar20 - 9 == 0) ||
                   (psVar15 = (string *)memchr(psVar15,0x68,uVar20 - 9), psVar15 == (string *)0x0))
                break;
                if (*(long *)psVar15 == 0x6974616e5f6c6168 && *(short *)(psVar15 + 8) == 0x6576) {
                  if ((psVar15 != psVar2) && ((long)psVar15 - (long)psVar17 != -1)) {
                    local_10c = 0;
                    goto LAB_00136600;
                  }
                  break;
                }
                psVar15 = psVar15 + 1;
                uVar20 = (long)psVar2 - (long)psVar15;
              } while (9 < (long)uVar20);
            }
            if (((byte)sVar9 & 1) == 0) {
              psVar17 = psVar30 + 1;
              uVar20 = (ulong)((byte)sVar9 >> 1);
            }
            else {
              lVar28 = lVar29 + uVar26 * 0x18;
              uVar20 = *(ulong *)(lVar28 + 8);
              psVar17 = *(string **)(lVar28 + 0x10);
            }
            if (7 < (long)uVar20) {
              psVar2 = psVar17 + uVar20;
              psVar15 = psVar17;
              do {
                if ((uVar20 - 7 == 0) ||
                   (psVar15 = (string *)memchr(psVar15,0x68,uVar20 - 7), psVar15 == (string *)0x0))
                break;
                if (*(long *)psVar15 == 0x626772735f6c6168) {
                  if ((psVar15 != psVar2) && ((long)psVar15 - (long)psVar17 != -1)) {
                    local_10c = 7;
                    goto LAB_00136600;
                  }
                  break;
                }
                psVar15 = psVar15 + 1;
                uVar20 = (long)psVar2 - (long)psVar15;
              } while (7 < (long)uVar20);
            }
            if (((byte)sVar9 & 1) == 0) {
              psVar17 = psVar30 + 1;
              uVar20 = (ulong)((byte)sVar9 >> 1);
            }
            else {
              lVar28 = lVar29 + uVar26 * 0x18;
              uVar20 = *(ulong *)(lVar28 + 8);
              psVar17 = *(string **)(lVar28 + 0x10);
            }
            if (8 < (long)uVar20) {
              psVar2 = psVar17 + uVar20;
              psVar15 = psVar17;
              do {
                if ((uVar20 - 8 == 0) ||
                   (psVar15 = (string *)memchr(psVar15,0x68,uVar20 - 8), psVar15 == (string *)0x0))
                break;
                if (*(long *)psVar15 == 0x626f64615f6c6168 && psVar15[8] == (string)0x65) {
                  if ((psVar15 != psVar2) && ((long)psVar15 - (long)psVar17 != -1)) {
                    local_10c = 8;
                    goto LAB_00136600;
                  }
                  break;
                }
                psVar15 = psVar15 + 1;
                uVar20 = (long)psVar2 - (long)psVar15;
              } while (8 < (long)uVar20);
            }
            if (((byte)sVar9 & 1) == 0) {
              psVar17 = psVar30 + 1;
              uVar20 = (ulong)((byte)sVar9 >> 1);
            }
            else {
              lVar28 = lVar29 + uVar26 * 0x18;
              uVar20 = *(ulong *)(lVar28 + 8);
              psVar17 = *(string **)(lVar28 + 0x10);
            }
            if (9 < (long)uVar20) {
              psVar2 = psVar17 + uVar20;
              psVar15 = psVar17;
              do {
                if ((uVar20 - 9 == 0) ||
                   (psVar15 = (string *)memchr(psVar15,0x68,uVar20 - 9), psVar15 == (string *)0x0))
                break;
                if (*(long *)psVar15 == 0x5f6963645f6c6168 && *(short *)(psVar15 + 8) == 0x3370) {
                  if ((psVar15 != psVar2) && ((long)psVar15 - (long)psVar17 != -1)) {
                    local_10c = 6;
                    goto LAB_00136600;
                  }
                  break;
                }
                psVar15 = psVar15 + 1;
                uVar20 = (long)psVar2 - (long)psVar15;
              } while (9 < (long)uVar20);
            }
            if (((byte)sVar9 & 1) == 0) {
              psVar17 = psVar30 + 1;
              uVar26 = (ulong)((byte)sVar9 >> 1);
            }
            else {
              lVar29 = lVar29 + uVar26 * 0x18;
              uVar26 = *(ulong *)(lVar29 + 8);
              psVar17 = *(string **)(lVar29 + 0x10);
            }
            if (0xd < (long)uVar26) {
              psVar2 = psVar17 + uVar26;
              psVar15 = psVar17;
              do {
                if ((uVar26 - 0xd == 0) ||
                   (psVar15 = (string *)memchr(psVar15,0x68,uVar26 - 0xd), psVar15 == (string *)0x0)
                   ) break;
                if (*(long *)psVar15 == 0x707369645f6c6168 &&
                    *(long *)(psVar15 + 6) == 0x33705f79616c7073) {
                  if ((psVar15 != psVar2) && ((long)psVar15 - (long)psVar17 != -1)) {
                    local_10c = 9;
LAB_00136600:
                    PopulateTransform(this,&local_10c,psVar30,(byte *)psVar30);
                  }
                  break;
                }
                psVar15 = psVar15 + 1;
                uVar26 = (long)psVar2 - (long)psVar15;
              } while (0xd < (long)uVar26);
            }
          }
        }
        if ((local_108 & 1) != 0) {
          operator_delete(local_f8);
        }
        if ((local_f0 & 1) != 0) {
          operator_delete(local_e0);
        }
        if ((local_d8 & 1) != 0) {
          operator_delete(local_c8);
        }
        std::
        __vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
        ::~__vector_base((__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                          *)&local_c0);
        uVar18 = uVar18 + 1;
      } while (uVar18 < local_74);
    }
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_a8);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
  }
  else {
    (**(code **)(*plVar19 + 8))
              (plVar19,0,"HWCDisplay::%s: GetColorModeCount failed, use native color mode",
               "PopulateColorModes");
    local_c0 = (byte *)((ulong)local_c0 & 0xffffffff00000000);
    std::string::string<decltype(nullptr)>(local_90,"native");
    std::string::string<decltype(nullptr)>((string *)&local_a8,"identity");
    PopulateTransform(this,(int *)&local_c0,local_90,(byte *)&local_a8);
    if (((byte)local_a8 & 1) != 0) {
      operator_delete(local_98);
    }
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
  }
  if (*(long *)(lVar11 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001366f0  sdm::HWCColorMode::ApplyDefaultColorMode  size=576

/* sdm::HWCColorMode::ApplyDefaultColorMode() */

void __thiscall sdm::HWCColorMode::ApplyDefaultColorMode(HWCColorMode *this)

{
  HWCColorMode *__s2;
  size_t sVar1;
  HWCColorMode HVar2;
  byte bVar3;
  long lVar4;
  size_t __n;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  HWCColorMode *pHVar9;
  HWCColorMode *pHVar10;
  uint uVar11;
  HWCColorMode *pHVar12;
  HWCColorMode *pHVar13;
  HWCColorMode *pHVar14;
  ulong local_80;
  size_t local_78;
  HWCColorMode *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(long *)(this + 0x20) == 0) {
    uVar11 = 0;
  }
  else if (*(long *)(this + 0x20) == 1) {
    uVar11 = *(uint *)(*(long *)(this + 0x10) + 0x20);
  }
  else {
    local_78 = 0;
    local_70 = (HWCColorMode *)0x0;
    local_80 = 0;
    iVar6 = (**(code **)(**(long **)this + 0xe8))(*(long **)this,&local_80);
    if (iVar6 == 0) {
      pHVar12 = *(HWCColorMode **)(this + 0x10);
      if (pHVar12 != this + 0x18) {
        bVar3 = (byte)local_80;
        pHVar13 = pHVar12;
        __n = (ulong)((byte)local_80 >> 1);
        __s2 = (HWCColorMode *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          __n = local_78;
          __s2 = local_70;
        }
        do {
          pHVar14 = *(HWCColorMode **)(pHVar13 + 0x28);
          while (pHVar14 != pHVar13 + 0x30) {
            HVar2 = pHVar14[0x28];
            uVar7 = (ulong)((byte)HVar2 >> 1);
            sVar1 = uVar7;
            if (((byte)HVar2 & 1) != 0) {
              sVar1 = *(size_t *)(pHVar14 + 0x30);
            }
            if (sVar1 == __n) {
              pHVar10 = *(HWCColorMode **)(pHVar14 + 0x38);
              if (((byte)HVar2 & 1) == 0) {
                pHVar10 = pHVar14 + 0x29;
              }
              if (((byte)HVar2 & 1) == 0) {
                if (__n == 0) goto LAB_001368e0;
                pHVar10 = pHVar14 + 0x29;
                pHVar9 = __s2;
                while (*pHVar10 == *pHVar9) {
                  uVar7 = uVar7 - 1;
                  pHVar10 = pHVar10 + 1;
                  pHVar9 = pHVar9 + 1;
                  if (uVar7 == 0) goto LAB_001368e0;
                }
              }
              else if ((__n == 0) || (iVar6 = memcmp(pHVar10,__s2,__n), iVar6 == 0))
              goto LAB_001368e0;
            }
            pHVar10 = *(HWCColorMode **)(pHVar14 + 8);
            if (*(HWCColorMode **)(pHVar14 + 8) == (HWCColorMode *)0x0) {
              pHVar10 = pHVar14 + 0x10;
              bVar5 = *(HWCColorMode **)*(HWCColorMode **)pHVar10 != pHVar14;
              pHVar14 = *(HWCColorMode **)pHVar10;
              if (bVar5) {
                do {
                  lVar8 = *(long *)pHVar10;
                  pHVar10 = (HWCColorMode *)(lVar8 + 0x10);
                  pHVar14 = *(HWCColorMode **)pHVar10;
                } while (*(long *)pHVar14 != lVar8);
              }
            }
            else {
              do {
                pHVar14 = pHVar10;
                pHVar10 = *(HWCColorMode **)pHVar14;
              } while (*(HWCColorMode **)pHVar14 != (HWCColorMode *)0x0);
            }
          }
          pHVar14 = *(HWCColorMode **)(pHVar13 + 8);
          if (*(HWCColorMode **)(pHVar13 + 8) == (HWCColorMode *)0x0) {
            pHVar14 = pHVar13 + 0x10;
            pHVar10 = *(HWCColorMode **)pHVar14;
            if (*(HWCColorMode **)pHVar10 != pHVar13) {
              do {
                lVar8 = *(long *)pHVar14;
                pHVar14 = (HWCColorMode *)(lVar8 + 0x10);
                pHVar10 = *(HWCColorMode **)pHVar14;
              } while (*(long *)pHVar10 != lVar8);
            }
          }
          else {
            do {
              pHVar10 = pHVar14;
              pHVar14 = *(HWCColorMode **)pHVar10;
            } while (*(HWCColorMode **)pHVar10 != (HWCColorMode *)0x0);
          }
          pHVar13 = pHVar10;
        } while (pHVar10 != this + 0x18);
      }
    }
    else {
      pHVar12 = *(HWCColorMode **)(this + 0x10);
    }
    pHVar13 = pHVar12;
    bVar3 = (byte)local_80;
LAB_001368e0:
    uVar11 = *(uint *)(pHVar13 + 0x20);
    if ((bVar3 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  iVar6 = SetColorMode(this,uVar11);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


// ==== 00136930  sdm::HWCColorMode::DeInit  size=52

/* sdm::HWCColorMode::DeInit() */

undefined8 __thiscall sdm::HWCColorMode::DeInit(HWCColorMode *this)

{
  std::
  __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
  ::destroy((__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
             *)(this + 0x10),*(undefined8 **)(this + 0x18));
  *(HWCColorMode **)(this + 0x10) = this + 0x18;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  return 0;
}


// ==== 00136964  sdm::HWCColorMode::GetColorModeCount  size=88

/* sdm::HWCColorMode::GetColorModeCount() */

uint __thiscall sdm::HWCColorMode::GetColorModeCount(HWCColorMode *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20);
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Supported color mode count = %d"
             ,"GetColorModeCount",uVar1);
  if (uVar1 < 2) {
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 001369bc  sdm::HWCColorMode::GetColorModes  size=256

/* sdm::HWCColorMode::GetColorModes(unsigned int*, android_color_mode_t*) */

undefined8 __thiscall
sdm::HWCColorMode::GetColorModes(HWCColorMode *this,undefined4 *param_1,long param_2)

{
  undefined *puVar1;
  HWCColorMode *pHVar2;
  HWCColorMode *pHVar3;
  long lVar4;
  ulong uVar5;
  HWCColorMode *pHVar6;
  
  puVar1 = PTR_debug__00152c30;
  if (this + 0x18 != *(HWCColorMode **)(this + 0x10)) {
    uVar5 = 0;
    pHVar6 = *(HWCColorMode **)(this + 0x10);
    do {
      *(undefined4 *)(param_2 + uVar5 * 4) = *(undefined4 *)(pHVar6 + 0x20);
      (**(code **)(**(long **)(puVar1 + 8) + 0x10))
                (*(long **)(puVar1 + 8),0,"HWCDisplay::%s: Supports color mode[%d] = %d",
                 "GetColorModes",uVar5 & 0xffffffff,*(undefined4 *)(pHVar6 + 0x20));
      pHVar2 = *(HWCColorMode **)(pHVar6 + 8);
      if (*(HWCColorMode **)(pHVar6 + 8) == (HWCColorMode *)0x0) {
        pHVar2 = pHVar6 + 0x10;
        pHVar3 = *(HWCColorMode **)pHVar2;
        if (*(HWCColorMode **)pHVar3 != pHVar6) {
          do {
            lVar4 = *(long *)pHVar2;
            pHVar2 = (HWCColorMode *)(lVar4 + 0x10);
            pHVar3 = *(HWCColorMode **)pHVar2;
          } while (*(long *)pHVar3 != lVar4);
        }
      }
      else {
        do {
          pHVar3 = pHVar2;
          pHVar2 = *(HWCColorMode **)pHVar3;
        } while (*(HWCColorMode **)pHVar3 != (HWCColorMode *)0x0);
      }
      uVar5 = uVar5 + 1;
      pHVar6 = pHVar3;
    } while (this + 0x18 != pHVar3);
  }
  *param_1 = (int)*(undefined8 *)(this + 0x20);
  return 0;
}


// ==== 00136abc  sdm::HWCColorMode::SetColorMode  size=284

/* sdm::HWCColorMode::SetColorMode(android_color_mode_t) */

int __thiscall sdm::HWCColorMode::SetColorMode(HWCColorMode *this,uint param_1)

{
  undefined *puVar1;
  int iVar2;
  HWCColorMode *pHVar3;
  HWCColorMode *pHVar4;
  HWCColorMode *pHVar5;
  
  if (param_1 < 10) {
    pHVar3 = this + 0x18;
    pHVar4 = *(HWCColorMode **)pHVar3;
    pHVar5 = pHVar3;
    if (pHVar4 != (HWCColorMode *)0x0) {
      do {
        if ((int)param_1 <= *(int *)(pHVar4 + 0x20)) {
          pHVar5 = pHVar4;
        }
        pHVar4 = *(HWCColorMode **)(pHVar4 + (ulong)(*(int *)(pHVar4 + 0x20) < (int)param_1) * 8);
      } while (pHVar4 != (HWCColorMode *)0x0);
      if ((pHVar5 != pHVar3) && (*(int *)(pHVar5 + 0x20) <= (int)param_1)) {
        iVar2 = HandleColorModeTransform
                          (this,param_1,*(undefined4 *)(this + 0xc),(long)(this + 0x28));
        puVar1 = PTR_debug__00152c30;
        if (iVar2 != 0) {
          (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                    (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                     "HWCDisplay::%s: failed for mode = %d","SetColorMode",param_1);
        }
        (**(code **)(**(long **)(puVar1 + 8) + 0x20))
                  (*(long **)(puVar1 + 8),9,"HWCDisplay::%s: Color mode %d successfully set.",
                   "SetColorMode",param_1);
        return iVar2;
      }
    }
    iVar2 = 8;
  }
  else {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Could not find mode: %d"
               ,"SetColorMode",param_1);
    iVar2 = 4;
  }
  return iVar2;
}


// ==== 00136bd8  sdm::HWCColorMode::HandleColorModeTransform  size=476

/* sdm::HWCColorMode::HandleColorModeTransform(android_color_mode_t, android_color_transform_t,
   double const*) */

undefined4 __thiscall
sdm::HWCColorMode::HandleColorModeTransform
          (HWCColorMode *this,int param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  ulong local_68 [2];
  void *local_58;
  int local_50;
  int local_4c [3];
  int *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68[1] = 0;
  local_58 = (void *)0x0;
  local_68[0] = 0;
  local_50 = 0;
  local_4c[0] = param_1;
  if ((*(ulong *)(this + 0x20) < 2) || (*(int *)(this + 8) == param_1)) {
LAB_00136cf8:
    iVar2 = (**(code **)(**(long **)this + 0xe0))(*(long **)this,0x10,param_3);
    if (iVar2 == 0) {
      lVar4 = 0;
      *(int *)(this + 8) = local_4c[0];
      *(undefined4 *)(this + 0xc) = param_2;
      do {
        *(undefined8 *)(this + lVar4 + 0x28) = *(undefined8 *)(param_3 + lVar4);
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0x80);
      uVar5 = 0;
      goto LAB_00136d78;
    }
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplay::%s: Failed to set Color Transform Matrix","HandleColorModeTransform");
  }
  else {
    local_40 = local_4c;
    auVar6 = std::
             __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
             ::
             __emplace_unique_key_args<android_color_mode_t,std::piecewise_construct_t_const&,std::tuple<android_color_mode_t_const&>,std::tuple<>>
                       ((__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                         *)(this + 0x10),local_4c,&DAT_00125ce0,&local_40);
    local_40 = &local_50;
    auVar6 = std::
             __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
             ::
             __emplace_unique_key_args<android_color_transform_t,std::piecewise_construct_t_const&,std::tuple<android_color_transform_t_const&>,std::tuple<>>
                       ((__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                         *)(auVar6._0_8_ + 0x28),&local_50,&DAT_00125ce0,&local_40);
    std::string::operator=((string *)local_68,(string *)(auVar6._0_8_ + 0x28));
    iVar2 = (**(code **)(**(long **)this + 0xd8))(*(long **)this,local_68);
    plVar3 = *(long **)(PTR_debug__00152c30 + 8);
    if (iVar2 == 0) {
      (*(code *)((undefined8 *)*plVar3)[2])
                (plVar3,0,"HWCDisplay::%s: Setting Color Mode = %d Transform Hint = %d Success",
                 "HandleColorModeTransform",local_4c[0],param_2);
      goto LAB_00136cf8;
    }
    (**(code **)*plVar3)
              (plVar3,0,"HWCDisplay::%s: Failed to set color_mode  = %d transform_hint = %d",
               "HandleColorModeTransform");
  }
  uVar5 = 8;
LAB_00136d78:
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00136db4  sdm::HWCColorMode::RestoreColorTransform  size=92

/* sdm::HWCColorMode::RestoreColorTransform() */

undefined8 __thiscall sdm::HWCColorMode::RestoreColorTransform(HWCColorMode *this)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(**(long **)this + 0xe0))(*(long **)this,0x10,this + 0x28);
  if ((int)uVar1 != 0) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
              (*(long **)(PTR_debug__00152c30 + 8),9,"HWCDisplay::%s: Failed to set Color Transform"
               ,"RestoreColorTransform");
    uVar1 = 4;
  }
  return uVar1;
}


// ==== 00136e10  sdm::HWCColorMode::SetColorTransform  size=284

/* sdm::HWCColorMode::SetColorTransform(float const*, android_color_transform_t) */

int __thiscall
sdm::HWCColorMode::SetColorTransform(HWCColorMode *this,long param_1,undefined4 param_2)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  double *pdVar6;
  undefined8 uVar7;
  double local_d0 [17];
  long local_48;
  
  puVar2 = PTR_debug__00152c30;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x28))
            (*(long **)(PTR_debug__00152c30 + 8),"HWCDisplay","SetColorTransform",&DAT_001251a3);
  lVar5 = 0;
  local_d0[0xd] = 0.0;
  local_d0[0xc] = 0.0;
  local_d0[0xf] = 0.0;
  local_d0[0xe] = 0.0;
  local_d0[9] = 0.0;
  local_d0[8] = 0.0;
  local_d0[0xb] = 0.0;
  local_d0[10] = 0.0;
  local_d0[5] = 0.0;
  local_d0[4] = 0.0;
  local_d0[7] = 0.0;
  local_d0[6] = 0.0;
  local_d0[1] = 0.0;
  local_d0[0] = 0.0;
  local_d0[3] = 0.0;
  local_d0[2] = 0.0;
  pdVar6 = local_d0;
  do {
    uVar7 = *(undefined8 *)(param_1 + lVar5);
    lVar5 = lVar5 + 8;
    pdVar6[1] = (double)(float)((ulong)uVar7 >> 0x20);
    *pdVar6 = (double)(float)uVar7;
    pdVar6 = pdVar6 + 2;
  } while (lVar5 != 0x40);
  iVar3 = HandleColorModeTransform(this,*(int *)(this + 8),param_2,(long)local_d0);
  if (iVar3 != 0) {
    puVar4 = *(undefined8 **)(puVar2 + 8);
    (**(code **)*puVar4)
              (puVar4,0,"HWCDisplay::%s: failed for hint = %d","SetColorTransform",param_2);
  }
  (**(code **)(**(long **)(puVar2 + 8) + 0x30))();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00136f2c  sdm::HWCColorMode::PopulateTransform  size=1380

/* sdm::HWCColorMode::PopulateTransform(android_color_mode_t const&, std::string const&, std::string
   const&) */

void __thiscall
sdm::HWCColorMode::PopulateTransform(HWCColorMode *this,int *param_1,string *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  byte *pbVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  int local_80 [4];
  int *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar10 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar10 = (ulong)(*param_3 >> 1);
  }
  pbVar1 = pbVar2 + uVar10;
  pbVar4 = pbVar2;
  uVar7 = uVar10;
  uVar8 = uVar10;
  pbVar6 = pbVar2;
  if (7 < (long)uVar10) {
    do {
      if ((uVar7 - 7 == 0) ||
         (pbVar4 = (byte *)memchr(pbVar4,0x69,uVar7 - 7), pbVar4 == (byte *)0x0)) break;
      if (*(long *)pbVar4 == 0x797469746e656469) {
        if ((pbVar4 != pbVar1) && ((long)pbVar4 - (long)pbVar2 != -1)) {
          local_70 = param_1;
          auVar12 = std::
                    __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                    ::
                    __emplace_unique_key_args<android_color_mode_t,std::piecewise_construct_t_const&,std::tuple<android_color_mode_t_const&>,std::tuple<>>
                              ((__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                                *)(this + 0x10),param_1,&DAT_00125ce0,&local_70);
          lVar5 = auVar12._0_8_;
          local_80[0] = 0;
          goto LAB_0013744c;
        }
        break;
      }
      uVar7 = (long)pbVar1 - (long)(pbVar4 + 1);
      pbVar4 = pbVar4 + 1;
    } while (7 < (long)uVar7);
    bVar11 = (long)uVar10 < 9;
    pbVar4 = pbVar2;
    uVar7 = uVar10;
    if (8 < (long)uVar10) {
      do {
        if ((uVar7 - 8 == 0) ||
           (pbVar4 = (byte *)memchr(pbVar4,0x61,uVar7 - 8), pbVar4 == (byte *)0x0)) break;
        if (*(long *)pbVar4 == 0x7261727469627261 && pbVar4[8] == 0x79) {
          if ((pbVar4 != pbVar1) && ((long)pbVar4 - (long)pbVar2 != -1)) goto LAB_0013745c;
          break;
        }
        uVar7 = (long)pbVar1 - (long)(pbVar4 + 1);
        pbVar4 = pbVar4 + 1;
      } while (8 < (long)uVar7);
      goto joined_r0x00137030;
    }
  }
  bVar11 = true;
joined_r0x00137030:
  do {
    if ((((long)uVar8 < 7) || (uVar8 - 6 == 0)) ||
       (pbVar6 = (byte *)memchr(pbVar6,0x69,uVar8 - 6), pbVar6 == (byte *)0x0)) goto LAB_0013712c;
    if (*(int *)pbVar6 == 0x65766e69 && *(int *)(pbVar6 + 3) == 0x65737265) goto LAB_001370e8;
    uVar8 = (long)pbVar1 - (long)(pbVar6 + 1);
    pbVar6 = pbVar6 + 1;
  } while( true );
joined_r0x0013737c:
  if ((((long)uVar10 < 0x12) || (uVar10 - 0x11 == 0)) ||
     (pbVar6 = (byte *)memchr(pbVar6,99,uVar10 - 0x11), pbVar6 == (byte *)0x0)) goto LAB_001373f0;
  if ((*(long *)pbVar6 == 0x5f74636572726f63 && *(long *)(pbVar6 + 8) == 0x706f6e6174697274) &&
      *(short *)(pbVar6 + 0x10) == 0x6169) {
    if (pbVar6 != pbVar1) {
      lVar9 = (long)pbVar6 - (long)pbVar2;
      goto LAB_001373f4;
    }
    goto LAB_001373f0;
  }
  uVar10 = (long)pbVar1 - (long)(pbVar6 + 1);
  pbVar6 = pbVar6 + 1;
  goto joined_r0x0013737c;
LAB_001370e8:
  if ((pbVar6 != pbVar1) && ((long)pbVar6 - (long)pbVar2 != -1)) {
    local_70 = param_1;
    auVar12 = std::
              __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
              ::
              __emplace_unique_key_args<android_color_mode_t,std::piecewise_construct_t_const&,std::tuple<android_color_mode_t_const&>,std::tuple<>>
                        ((__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                          *)(this + 0x10),param_1,&DAT_00125ce0,&local_70);
    lVar5 = auVar12._0_8_;
    local_80[0] = 2;
    goto LAB_0013744c;
  }
LAB_0013712c:
  pbVar6 = pbVar2;
  uVar8 = uVar10;
  if (!bVar11) {
    do {
      if ((uVar8 - 8 == 0) ||
         (pbVar6 = (byte *)memchr(pbVar6,0x67,uVar8 - 8), pbVar6 == (byte *)0x0)) break;
      if (*(long *)pbVar6 == 0x6c61637379617267 && pbVar6[8] == 0x65) {
        if ((pbVar6 != pbVar1) && ((long)pbVar6 - (long)pbVar2 != -1)) {
          local_70 = param_1;
          auVar12 = std::
                    __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                    ::
                    __emplace_unique_key_args<android_color_mode_t,std::piecewise_construct_t_const&,std::tuple<android_color_mode_t_const&>,std::tuple<>>
                              ((__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                                *)(this + 0x10),param_1,&DAT_00125ce0,&local_70);
          lVar5 = auVar12._0_8_;
          local_80[0] = 3;
          goto LAB_0013744c;
        }
        break;
      }
      uVar8 = (long)pbVar1 - (long)(pbVar6 + 1);
      pbVar6 = pbVar6 + 1;
    } while (8 < (long)uVar8);
  }
  pbVar6 = pbVar2;
  uVar8 = uVar10;
  if (0x11 < (long)uVar10) {
    do {
      uVar7 = uVar10;
      pbVar4 = pbVar2;
      if ((uVar8 - 0x11 == 0) ||
         (pbVar6 = (byte *)memchr(pbVar6,99,uVar8 - 0x11), pbVar6 == (byte *)0x0)) break;
      if ((*(long *)pbVar6 == 0x5f74636572726f63 && *(long *)(pbVar6 + 8) == 0x706f6e6f746f7270) &&
          *(short *)(pbVar6 + 0x10) == 0x6169) {
        if ((pbVar6 != pbVar1) && ((long)pbVar6 - (long)pbVar2 != -1)) {
          local_70 = param_1;
          auVar12 = std::
                    __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                    ::
                    __emplace_unique_key_args<android_color_mode_t,std::piecewise_construct_t_const&,std::tuple<android_color_mode_t_const&>,std::tuple<>>
                              ((__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                                *)(this + 0x10),param_1,&DAT_00125ce0,&local_70);
          lVar5 = auVar12._0_8_;
          local_80[0] = 4;
          goto LAB_0013744c;
        }
        break;
      }
      uVar8 = (long)pbVar1 - (long)(pbVar6 + 1);
      pbVar6 = pbVar6 + 1;
    } while (0x11 < (long)uVar8);
    do {
      pbVar6 = pbVar2;
      if ((((long)uVar7 < 0x14) || (uVar7 - 0x13 == 0)) ||
         (pbVar4 = (byte *)memchr(pbVar4,99,uVar7 - 0x13), pbVar4 == (byte *)0x0))
      goto joined_r0x0013737c;
      if ((*(long *)pbVar4 == 0x5f74636572726f63 && *(long *)(pbVar4 + 8) == 0x6e61726574756564) &&
          *(int *)(pbVar4 + 0x10) == 0x6169706f) {
        if ((pbVar4 != pbVar1) && ((long)pbVar4 - (long)pbVar2 != -1)) {
          local_70 = param_1;
          auVar12 = std::
                    __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                    ::
                    __emplace_unique_key_args<android_color_mode_t,std::piecewise_construct_t_const&,std::tuple<android_color_mode_t_const&>,std::tuple<>>
                              ((__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                                *)(this + 0x10),param_1,&DAT_00125ce0,&local_70);
          lVar5 = auVar12._0_8_;
          local_80[0] = 5;
          goto LAB_0013744c;
        }
        goto joined_r0x0013737c;
      }
      uVar7 = (long)pbVar1 - (long)(pbVar4 + 1);
      pbVar4 = pbVar4 + 1;
    } while( true );
  }
LAB_001373f0:
  lVar9 = -1;
LAB_001373f4:
  local_70 = param_1;
  auVar12 = std::
            __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
            ::
            __emplace_unique_key_args<android_color_mode_t,std::piecewise_construct_t_const&,std::tuple<android_color_mode_t_const&>,std::tuple<>>
                      ((__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                        *)(this + 0x10),param_1,&DAT_00125ce0,&local_70);
  lVar5 = auVar12._0_8_;
  if (lVar9 == -1) {
    local_80[0] = 0;
  }
  else {
    local_80[0] = 6;
  }
LAB_0013744c:
  local_70 = local_80;
  auVar12 = std::
            __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
            ::
            __emplace_unique_key_args<android_color_transform_t,std::piecewise_construct_t_const&,std::tuple<android_color_transform_t&&>,std::tuple<>>
                      ((__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                        *)(lVar5 + 0x28),local_80,&DAT_00125ce0,&local_70);
  std::string::operator=((string *)(auVar12._0_8_ + 0x28),param_2);
LAB_0013745c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00137490  std::vector<std::string,std::allocator<std::string>>::vector  size=80

/* std::vector<std::string, std::allocator<std::string > >::vector(unsigned long) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::vector
          (vector<std::string,std::allocator<std::string>> *this,ulong param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    puVar1 = *(undefined8 **)(this + 8);
    do {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      param_1 = param_1 - 1;
      puVar1 = (undefined8 *)(*(long *)(this + 8) + 0x18);
      *(undefined8 **)(this + 8) = puVar1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 001374e0  sdm::HWCColorMode::Dump  size=776

/* sdm::HWCColorMode::Dump(std::ostringstream*) */

void __thiscall sdm::HWCColorMode::Dump(HWCColorMode *this,ostream *param_1)

{
  long lVar1;
  char cVar2;
  ostream *poVar3;
  long *plVar4;
  HWCColorMode *pHVar5;
  HWCColorMode *pHVar6;
  long lVar7;
  ulong uVar8;
  HWCColorMode *pHVar9;
  int local_88 [2];
  undefined8 **local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  std::__put_character_sequence<char,std::char_traits<char>>(param_1,0x12403c,0x17);
  if (*(HWCColorMode **)(this + 0x10) != this + 0x18) {
    pHVar9 = *(HWCColorMode **)(this + 0x10);
    do {
      local_88[0] = *(int *)(pHVar9 + 0x20);
      local_78 = (undefined8 *)0x0;
      uStack_70 = 0;
      local_80 = &local_78;
      std::
      map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>
      ::
      insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<android_color_transform_t,std::string>,std::__tree_node<std::__value_type<android_color_transform_t,std::string>,void*>*,long>>>
                ((map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>
                  *)&local_80,*(long **)(pHVar9 + 0x28),(long *)(pHVar9 + 0x30));
      poVar3 = (ostream *)std::ostream::operator<<(param_1,local_88[0]);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar3,0x1222f7,1);
      std::
      __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
      ::destroy((__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                 *)&local_80,local_78);
      pHVar5 = *(HWCColorMode **)(pHVar9 + 8);
      if (*(HWCColorMode **)(pHVar9 + 8) == (HWCColorMode *)0x0) {
        pHVar5 = pHVar9 + 0x10;
        pHVar6 = *(HWCColorMode **)pHVar5;
        if (*(HWCColorMode **)pHVar6 != pHVar9) {
          do {
            lVar7 = *(long *)pHVar5;
            pHVar5 = (HWCColorMode *)(lVar7 + 0x10);
            pHVar6 = *(HWCColorMode **)pHVar5;
          } while (*(long *)pHVar6 != lVar7);
        }
      }
      else {
        do {
          pHVar6 = pHVar5;
          pHVar5 = *(HWCColorMode **)pHVar6;
        } while (*(HWCColorMode **)pHVar6 != (HWCColorMode *)0x0);
      }
      pHVar9 = pHVar6;
    } while (pHVar6 != this + 0x18);
  }
  poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,0x12459b,0xe);
  cVar2 = std::ostream::operator<<(poVar3,*(int *)(this + 8));
  std::ios_base::getloc();
  plVar4 = (long *)std::locale::use_facet((id *)local_88);
  (**(code **)(*plVar4 + 0x38))(plVar4,10);
  std::locale::~locale((locale *)local_88);
  std::ostream::put(cVar2);
  std::ostream::flush();
  std::__put_character_sequence<char,std::char_traits<char>>(param_1,0x1232c9,0x13);
  uVar8 = 0;
  do {
    if ((uVar8 & 3) == 0) {
      std::ios_base::getloc();
      plVar4 = (long *)std::locale::use_facet((id *)local_88);
      (**(code **)(*plVar4 + 0x38))(plVar4,10);
      std::locale::~locale((locale *)local_88);
      std::ostream::put((char)param_1);
      std::ostream::flush();
    }
    *(uint *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 8) =
         *(uint *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 8) & 0xfffffeff | 4;
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10) = 2;
    *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18) = 6;
    *(undefined4 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x90) = 0x20;
    poVar3 = (ostream *)std::ostream::operator<<(param_1,*(double *)(this + uVar8 * 8 + 0x28));
    std::__put_character_sequence<char,std::char_traits<char>>(poVar3,0x1222f7,1);
    uVar8 = uVar8 + 1;
  } while (uVar8 != 0x10);
  std::ios_base::getloc();
  plVar4 = (long *)std::locale::use_facet((id *)local_88);
  (**(code **)(*plVar4 + 0x38))(plVar4,10);
  std::locale::~locale((locale *)local_88);
  std::ostream::put((char)param_1);
  std::ostream::flush();
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001377e8  sdm::HWCDisplay::HWCDisplay  size=216

/* sdm::HWCDisplay::HWCDisplay(sdm::CoreInterface*, sdm::HWCCallbacks*, sdm::DisplayType, unsigned
   long, bool, qService::QService*, sdm::DisplayClass, sdm::BufferAllocator*) */

void __thiscall
sdm::HWCDisplay::HWCDisplay
          (HWCDisplay *this,undefined8 param_1,undefined8 param_2,undefined4 param_3,
          undefined8 param_4,byte param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_vtable_00152d38 + 0x10;
  *(undefined8 *)(this + 0x10) = param_1;
  *(undefined8 *)(this + 0x18) = param_2;
  *(undefined4 *)(this + 0x28) = param_3;
  *(undefined8 *)(this + 0x30) = param_4;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  this[8] = (HWCDisplay)0x1;
  this[0x38] = (HWCDisplay)(param_5 & 1);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x60) = 0xffffffff;
  *(undefined **)this = puVar1;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(HWCDisplay **)(this + 0x80) = this + 0x88;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(HWCDisplay **)(this + 0x98) = this + 0xa0;
  *(HWCDisplay **)(this + 0xb0) = this + 0xb8;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined2 *)(this + 0xe0) = 0;
  *(undefined2 *)(this + 0xf4) = 0;
  *(undefined8 *)(this + 0xe4) = 0;
  this[0xec] = (HWCDisplay)0x0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xfe) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(HWCDisplay **)(this + 200) = this + 0xd0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x10f) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x13d) = 0;
  *(undefined8 *)(this + 0x135) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  uVar2 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(this + 0x168) = uVar2;
  *(undefined8 *)(this + 0x170) = param_6;
  *(undefined4 *)(this + 0x178) = param_7;
  *(undefined8 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x184) = 0xffffffff;
  *(undefined8 *)(this + 0x20) = param_8;
  return;
}


// ==== 001378c0  sdm::HWCDisplay::Init  size=640

/* sdm::HWCDisplay::Init() */

void __thiscall sdm::HWCDisplay::Init(HWCDisplay *this)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  HWCLayer *this_00;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined4 local_4c;
  undefined *local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar3 = (**(code **)**(undefined8 **)(this + 0x10))
                    (*(undefined8 **)(this + 0x10),*(undefined4 *)(this + 0x28),this,this + 0x40);
  if (iVar3 == 0) {
    local_40 = 0;
    local_48 = PTR_validated__00152d20;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_48,3);
    puVar2 = PTR_debug_handler__00152d08;
    (**(code **)(*(long *)PTR_debug_handler__00152d08 + 0x38))
              (PTR_debug_handler__00152d08,"vendor.display.hwc_disable_hdr",this + 0x15c);
    if (*(int *)(this + 0x15c) != 0) {
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: HDR Handling disabled",
                 &DAT_00122ceb);
    }
    local_48 = (undefined *)CONCAT44(local_48._4_4_,1);
    (**(code **)(*(long *)puVar2 + 0x38))(puVar2,"vendor.debug.egl.swapinterval",&local_48);
    if ((int)local_48 == 0) {
      this[0xf4] = (HWCDisplay)0x1;
    }
    this_00 = (HWCLayer *)operator_new(0x98);
    HWCLayer::HWCLayer(this_00,*(undefined8 *)(this + 0x30),*(undefined8 *)(this + 0x20));
    *(HWCLayer **)(this + 0x78) = this_00;
    this[0x182] = (HWCDisplay)0x0;
    local_4c = 0;
    (**(code **)(*(long *)puVar2 + 0x38))(puVar2,"vendor.display.disable_blit_comp",&local_4c);
    iVar3 = (**(code **)(**(long **)(this + 0x40) + 0x20))(*(long **)(this + 0x40),this + 0x158);
    if (iVar3 == 0) {
      puVar5 = (undefined8 *)operator_new(0x38);
      uVar4 = *(undefined8 *)(this + 0x20);
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar2 = PTR_vtable_00152c58;
      puVar5[4] = uVar4;
      puVar5[5] = 0;
      *(undefined4 *)(puVar5 + 6) = 0xffffffff;
      puVar5[2] = 0;
      puVar5[3] = puVar2 + 0x10;
      *(undefined8 **)(this + 0x150) = puVar5;
      ReadCACProperties(this);
      (**(code **)(**(long **)(this + 0x40) + 0x90))
                (*(long **)(this + 0x40),this + 0xf8,this + 0xfc);
      *(undefined4 *)(this + 0x100) = *(undefined4 *)(this + 0xfc);
      (**(code **)(*(long *)this + 0x228))(this);
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Display created with id: %d"
                 ,&DAT_00122ceb,*(undefined8 *)(this + 0x30));
      uVar4 = 0;
      goto LAB_00137a78;
    }
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplay::%s: Getting config count failed. Error = %d",&DAT_00122ceb,iVar3);
  }
  else {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplay::%s: Display create failed. Error = %d display_type %d event_handler %p disp_intf %p"
               ,&DAT_00122ceb,iVar3,*(undefined4 *)(this + 0x28),this,this + 0x40);
  }
  uVar4 = 0xffffffea;
LAB_00137a78:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00137b40  sdm::HWCDisplay::ReadCACProperties  size=276

/* sdm::HWCDisplay::ReadCACProperties() */

void __thiscall sdm::HWCDisplay::ReadCACProperties(HWCDisplay *this)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  double dVar4;
  char acStack_94 [92];
  long local_38;
  
  puVar2 = PTR_debug_handler__00152d08;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar3 = (**(code **)(*(long *)PTR_debug_handler__00152d08 + 0x40))
                    (PTR_debug_handler__00152d08,"vendor.display.cac_offset_x_scale",acStack_94);
  if (iVar3 == 0) {
    dVar4 = atof(acStack_94);
    *(float *)(this + 0x160) = (float)dVar4;
  }
  iVar3 = (**(code **)(*(long *)puVar2 + 0x40))
                    (puVar2,"vendor.display.cac_offset_y_scale",acStack_94);
  if (iVar3 == 0) {
    dVar4 = atof(acStack_94);
    *(float *)(this + 0x164) = (float)dVar4;
  }
  iVar3 = (**(code **)(*(long *)puVar2 + 0x40))(puVar2,"vendor.display.cac_scale_red",acStack_94);
  if (iVar3 == 0) {
    dVar4 = atof(acStack_94);
    *(float *)(this + 0x168) = (float)dVar4;
  }
  iVar3 = (**(code **)(*(long *)puVar2 + 0x40))(puVar2,"vendor.display.cac_scale_blue",acStack_94);
  if (iVar3 == 0) {
    dVar4 = atof(acStack_94);
    *(float *)(this + 0x16c) = (float)dVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00137c54  sdm::HWCDisplay::Deinit  size=356

/* sdm::HWCDisplay::Deinit() */

undefined8 __thiscall sdm::HWCDisplay::Deinit(HWCDisplay *this)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  HWCDisplay *pHVar4;
  long lVar5;
  HWCLayer *pHVar6;
  void *pvVar7;
  undefined8 *puVar8;
  HWCDisplay *pHVar9;
  
  iVar2 = (**(code **)(**(long **)(this + 0x10) + 8))
                    (*(long **)(this + 0x10),*(undefined8 *)(this + 0x40));
  if (iVar2 == 0) {
    pHVar6 = *(HWCLayer **)(this + 0x78);
    if (pHVar6 != (HWCLayer *)0x0) {
      HWCLayer::~HWCLayer(pHVar6);
      operator_delete(pHVar6);
    }
    pHVar9 = *(HWCDisplay **)(this + 0x98);
    while (pHVar9 != this + 0xa0) {
      pHVar6 = *(HWCLayer **)(pHVar9 + 0x20);
      if (pHVar6 != (HWCLayer *)0x0) {
        HWCLayer::~HWCLayer(pHVar6);
        operator_delete(pHVar6);
      }
      pHVar4 = *(HWCDisplay **)(pHVar9 + 8);
      if (*(HWCDisplay **)(pHVar9 + 8) == (HWCDisplay *)0x0) {
        pHVar4 = pHVar9 + 0x10;
        bVar1 = *(HWCDisplay **)*(HWCDisplay **)pHVar4 != pHVar9;
        pHVar9 = *(HWCDisplay **)pHVar4;
        if (bVar1) {
          do {
            lVar5 = *(long *)pHVar4;
            pHVar4 = (HWCDisplay *)(lVar5 + 0x10);
            pHVar9 = *(HWCDisplay **)pHVar4;
          } while (*(long *)pHVar9 != lVar5);
        }
      }
      else {
        do {
          pHVar9 = pHVar4;
          pHVar4 = *(HWCDisplay **)pHVar9;
        } while (*(HWCDisplay **)pHVar9 != (HWCDisplay *)0x0);
      }
    }
    lVar5 = *(long *)(this + 0x148);
    if (lVar5 != 0) {
      std::
      __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
      ::destroy((__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                 *)(lVar5 + 0x10),*(undefined8 **)(lVar5 + 0x18));
      *(undefined8 **)(lVar5 + 0x10) = (undefined8 *)(lVar5 + 0x18);
      *(undefined8 *)(lVar5 + 0x18) = 0;
      *(undefined8 *)(lVar5 + 0x20) = 0;
      pvVar7 = *(void **)(this + 0x148);
      if (pvVar7 != (void *)0x0) {
        std::
        __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
        ::destroy((__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                   *)((long)pvVar7 + 0x10),*(undefined8 **)((long)pvVar7 + 0x18));
        operator_delete(pvVar7);
      }
    }
    puVar8 = *(undefined8 **)(this + 0x150);
    if (puVar8 != (undefined8 *)0x0) {
      pvVar7 = (void *)*puVar8;
      if (pvVar7 != (void *)0x0) {
        puVar8[1] = pvVar7;
        operator_delete(pvVar7);
      }
      operator_delete(puVar8);
    }
    uVar3 = 0;
    *(undefined8 *)(this + 0x150) = 0;
  }
  else {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplay::%s: Display destroy failed. Error = %d","Deinit",iVar2);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 00137db8  sdm::HWCDisplay::CreateLayer  size=208

/* sdm::HWCDisplay::CreateLayer(unsigned long*) */

undefined8 __thiscall sdm::HWCDisplay::CreateLayer(HWCDisplay *this,undefined8 *param_1)

{
  long lVar1;
  HWCLayer *this_00;
  long *plVar2;
  ulong uVar3;
  HWCLayer *local_48;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = (HWCLayer *)operator_new(0x98);
  HWCLayer::HWCLayer(this_00,*(undefined8 *)(this + 0x30),*(undefined8 *)(this + 0x20));
  local_48 = this_00;
  plVar2 = std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::
           __emplace_multi<sdm::HWCLayer*>
                     ((__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)
                      (this + 0x98),(long *)&local_48);
  uVar3 = plVar2[4];
  local_48 = *(HWCLayer **)(uVar3 + 0x10);
  local_40 = uVar3;
  std::
  __tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
  ::__emplace_unique_key_args<unsigned_long,std::pair<unsigned_long,sdm::HWCLayer*>>
            ((__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
              *)(this + 0x80),(ulong *)&local_48,(long *)&local_48);
  *param_1 = *(undefined8 *)(uVar3 + 0x10);
  local_48 = (HWCLayer *)PTR_validated__00152d20;
  *(uint *)(this + 0x17c) = *(uint *)(this + 0x17c) | 0x80;
  local_40 = local_40 & 0xffffffff00000000;
  std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_48,3);
  this[8] = (HWCDisplay)0x1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00137e88  sdm::HWCDisplay::GetHWCLayer  size=144

/* sdm::HWCDisplay::GetHWCLayer(unsigned long) */

undefined8 __thiscall sdm::HWCDisplay::GetHWCLayer(HWCDisplay *this,ulong param_1)

{
  HWCDisplay *pHVar1;
  HWCDisplay *pHVar2;
  HWCDisplay *pHVar3;
  
  pHVar2 = this + 0x88;
  pHVar3 = *(HWCDisplay **)pHVar2;
  pHVar1 = pHVar2;
  if (pHVar3 != (HWCDisplay *)0x0) {
    do {
      if (*(ulong *)(pHVar3 + 0x20) >= param_1) {
        pHVar1 = pHVar3;
      }
      pHVar3 = *(HWCDisplay **)(pHVar3 + (ulong)(*(ulong *)(pHVar3 + 0x20) < param_1) * 8);
    } while (pHVar3 != (HWCDisplay *)0x0);
    if ((pHVar1 != pHVar2) && (*(ulong *)(pHVar1 + 0x20) <= param_1)) {
      return *(undefined8 *)(pHVar1 + 0x28);
    }
  }
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
             "HWCDisplay::%s: [%lu] GetLayer(%lu) failed: no such layer","GetHWCLayer",
             *(undefined8 *)(this + 0x30));
  return 0;
}


// ==== 00137f18  sdm::HWCDisplay::DestroyLayer  size=452

/* sdm::HWCDisplay::DestroyLayer(unsigned long) */

void __thiscall sdm::HWCDisplay::DestroyLayer(HWCDisplay *this,ulong param_1)

{
  long lVar1;
  HWCLayer *pHVar2;
  bool bVar3;
  undefined8 uVar4;
  HWCDisplay *pHVar5;
  HWCDisplay *pHVar6;
  long *plVar7;
  long lVar8;
  HWCDisplay *pHVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  HWCLayer *local_50;
  undefined *local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pHVar5 = this + 0x88;
  pHVar6 = *(HWCDisplay **)pHVar5;
  pHVar9 = pHVar5;
  if (pHVar6 != (HWCDisplay *)0x0) {
    do {
      if (*(ulong *)(pHVar6 + 0x20) >= param_1) {
        pHVar9 = pHVar6;
      }
      pHVar6 = *(HWCDisplay **)(pHVar6 + (ulong)(*(ulong *)(pHVar6 + 0x20) < param_1) * 8);
    } while (pHVar6 != (HWCDisplay *)0x0);
    if ((pHVar9 != pHVar5) && (*(ulong *)(pHVar9 + 0x20) <= param_1)) {
      local_50 = *(HWCLayer **)(pHVar9 + 0x28);
      std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::
      __remove_node_pointer
                ((__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)
                 (this + 0x80),(long *)pHVar9);
      operator_delete(pHVar9);
      auVar11 = std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::
                __equal_range_multi<sdm::HWCLayer*>
                          ((__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>
                            *)(this + 0x98),(long *)&local_50);
      plVar10 = auVar11._0_8_;
      while (plVar10 != auVar11._8_8_) {
        if ((HWCLayer *)plVar10[4] == local_50) {
          std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::
          __remove_node_pointer
                    ((__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)
                     (this + 0x98),plVar10);
          operator_delete(plVar10);
          pHVar2 = local_50;
          if (local_50 != (HWCLayer *)0x0) {
            HWCLayer::~HWCLayer(local_50);
            operator_delete(pHVar2);
          }
          break;
        }
        plVar7 = (long *)plVar10[1];
        if ((long *)plVar10[1] == (long *)0x0) {
          plVar7 = plVar10 + 2;
          bVar3 = *(long **)*plVar7 != plVar10;
          plVar10 = (long *)*plVar7;
          if (bVar3) {
            do {
              lVar8 = *plVar7;
              plVar7 = (long *)(lVar8 + 0x10);
              plVar10 = (long *)*plVar7;
            } while (*plVar10 != lVar8);
          }
        }
        else {
          do {
            plVar10 = plVar7;
            plVar7 = (long *)*plVar10;
          } while ((long *)*plVar10 != (long *)0x0);
        }
      }
      local_48 = PTR_validated__00152d20;
      *(uint *)(this + 0x17c) = *(uint *)(this + 0x17c) | 0x100;
      local_40 = 0;
      std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_48,3);
      uVar4 = 0;
      this[8] = (HWCDisplay)0x1;
      goto LAB_00137fb0;
    }
  }
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
             "HWCDisplay::%s: [%lu] destroyLayer(%lu) failed: no such layer","DestroyLayer",
             *(undefined8 *)(this + 0x30));
  uVar4 = 3;
LAB_00137fb0:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


// ==== 001380dc  sdm::HWCDisplay::ValidateCAC  size=200

/* sdm::HWCDisplay::ValidateCAC() const */

bool __thiscall sdm::HWCDisplay::ValidateCAC(HWCDisplay *this)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  HWCDisplay *pHVar4;
  HWCDisplay *pHVar5;
  HWCDisplay *pHVar6;
  long lVar7;
  
  uVar2 = (**(code **)(*(long *)this + 0x230))();
  if ((uVar2 & 1) != 0) {
    if (*(HWCDisplay **)(this + 0x98) != this + 0xa0) {
      iVar3 = 0;
      pHVar4 = *(HWCDisplay **)(this + 0x98);
      while( true ) {
        iVar1 = *(int *)(**(long **)(pHVar4 + 0x20) + 0x14);
        if ((int)(*(long **)(pHVar4 + 0x20))[0x12] == 1) {
          iVar3 = iVar3 + 1;
        }
        if (iVar1 != 0xc && iVar1 != 1) break;
        pHVar5 = *(HWCDisplay **)(pHVar4 + 8);
        if (*(HWCDisplay **)(pHVar4 + 8) == (HWCDisplay *)0x0) {
          pHVar5 = pHVar4 + 0x10;
          pHVar6 = *(HWCDisplay **)pHVar5;
          if (*(HWCDisplay **)pHVar6 != pHVar4) {
            do {
              lVar7 = *(long *)pHVar5;
              pHVar5 = (HWCDisplay *)(lVar7 + 0x10);
              pHVar6 = *(HWCDisplay **)pHVar5;
            } while (*(long *)pHVar6 != lVar7);
          }
        }
        else {
          do {
            pHVar6 = pHVar5;
            pHVar5 = *(HWCDisplay **)pHVar6;
          } while (*(HWCDisplay **)pHVar6 != (HWCDisplay *)0x0);
        }
        pHVar4 = pHVar6;
        if (pHVar6 == this + 0xa0) {
          return iVar3 == 1;
        }
      }
    }
  }
  return false;
}


// ==== 001381a4  sdm::HWCDisplay::ValidateMura  size=140

/* sdm::HWCDisplay::ValidateMura() const */

bool __thiscall sdm::HWCDisplay::ValidateMura(HWCDisplay *this)

{
  int iVar1;
  HWCDisplay *pHVar2;
  HWCDisplay *pHVar3;
  HWCDisplay *pHVar4;
  long lVar5;
  
  if (*(HWCDisplay **)(this + 0x98) == this + 0xa0) {
    return false;
  }
  iVar1 = 0;
  pHVar2 = *(HWCDisplay **)(this + 0x98);
  do {
    if (*(int *)(*(long *)(pHVar2 + 0x20) + 0x90) == 2) {
      iVar1 = iVar1 + 1;
    }
    pHVar3 = *(HWCDisplay **)(pHVar2 + 8);
    if (*(HWCDisplay **)(pHVar2 + 8) == (HWCDisplay *)0x0) {
      pHVar3 = pHVar2 + 0x10;
      pHVar4 = *(HWCDisplay **)pHVar3;
      if (*(HWCDisplay **)pHVar4 != pHVar2) {
        do {
          lVar5 = *(long *)pHVar3;
          pHVar3 = (HWCDisplay *)(lVar5 + 0x10);
          pHVar4 = *(HWCDisplay **)pHVar3;
        } while (*(long *)pHVar4 != lVar5);
      }
    }
    else {
      do {
        pHVar4 = pHVar3;
        pHVar3 = *(HWCDisplay **)pHVar4;
      } while (*(HWCDisplay **)pHVar4 != (HWCDisplay *)0x0);
    }
    pHVar2 = pHVar4;
  } while (pHVar4 != this + 0xa0);
  return iVar1 == 1;
}


// ==== 00138230  sdm::HWCDisplay::SplitRect  size=60

/* sdm::HWCDisplay::SplitRect(sdm::LayerRect&, int) */

void __thiscall sdm::HWCDisplay::SplitRect(undefined8 param_1_00,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  
  iVar1 = (int)(param_2[2] - *param_2);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 1;
  }
  fVar2 = *param_2 + (float)((iVar1 >> 1) * param_3);
  *param_2 = fVar2;
  param_2[2] = fVar2 + (float)(iVar1 >> 1);
  return;
}


// ==== 0013826c  sdm::HWCDisplay::ConfigureLayerScalingForCAC  size=272

/* sdm::HWCDisplay::ConfigureLayerScalingForCAC(sdm::Layer*, float) */

void __thiscall
sdm::HWCDisplay::ConfigureLayerScalingForCAC(float param_1,HWCDisplay *this,long param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  bVar1 = *(byte *)(param_3 + 1999);
  iVar3 = (int)(*(float *)(param_3 + 0x75c) - *(float *)(param_3 + 0x754));
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  iVar4 = (int)(*(float *)(param_3 + 0x76c) - *(float *)(param_3 + 0x764));
  if (iVar4 < 0) {
    iVar4 = iVar4 + 1;
  }
  fVar6 = *(float *)(param_3 + 0x754) + (float)(int)((iVar3 >> 1) * (uint)bVar1);
  *(float *)(param_3 + 0x754) = fVar6;
  fVar8 = *(float *)(param_3 + 0x764) + (float)(int)((iVar4 >> 1) * (uint)bVar1);
  *(float *)(param_3 + 0x75c) = fVar6 + (float)(iVar3 >> 1);
  *(float *)(param_3 + 0x764) = fVar8;
  *(float *)(param_3 + 0x76c) = fVar8 + (float)(iVar4 >> 1);
  if (param_1 != 1.0) {
    fVar6 = 1.0 / param_1;
    puVar2 = (undefined8 *)(param_3 + 0x754);
    if (param_1 <= 1.0) {
      fVar6 = param_1;
      puVar2 = (undefined8 *)(param_3 + 0x764);
    }
    fVar12 = (float)((ulong)*puVar2 >> 0x20);
    fVar8 = 1.0;
    if (bVar1 != 0) {
      fVar8 = -1.0;
    }
    fVar9 = (float)*puVar2;
    fVar10 = (float)puVar2[1];
    fVar11 = (float)((ulong)puVar2[1] >> 0x20);
    fVar8 = (fVar9 + fVar10) * 0.5 + fVar8 * *(float *)(this + 0x160) * (fVar10 - fVar9);
    fVar7 = (fVar12 + fVar11) * 0.5 + *(float *)(this + 0x164) * (fVar12 - fVar11);
    auVar5._0_4_ = (int)(fVar8 + (fVar9 - fVar8) * fVar6 + 0.5);
    auVar5._4_4_ = (int)(fVar7 + (fVar12 - fVar7) * fVar6 + 0.5);
    auVar5._8_4_ = (int)(fVar8 + (fVar10 - fVar8) * fVar6 + 0.5);
    auVar5._12_4_ = (int)(fVar7 + (fVar11 - fVar7) * fVar6 + 0.5);
    auVar5 = NEON_scvtf(auVar5,4);
    puVar2[1] = auVar5._8_8_;
    *puVar2 = auVar5._0_8_;
    return;
  }
  return;
}


// ==== 0013837c  sdm::HWCDisplay::BuildLayerStack  size=1768

/* sdm::HWCDisplay::BuildLayerStack() */

void sdm::HWCDisplay::BuildLayerStack
               (undefined1 param_1 [16],float param_2,undefined4 param_3,undefined4 param_4,
               HWCDisplay *param_5)

{
  HWCDisplay *pHVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  void *pvVar10;
  HWCDisplay *pHVar11;
  uint uVar12;
  ulong uVar13;
  HWCDisplay *pHVar14;
  long lVar15;
  HWCDisplay *pHVar16;
  vector<sdm::Layer*,std::allocator<sdm::Layer*>> *this;
  uint uVar17;
  int iVar18;
  HWCDisplay *pHVar19;
  HWCLayer *this_00;
  long *plVar20;
  int iVar21;
  undefined4 uVar22;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined8 uStack_98;
  int *local_88;
  int local_7c;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  this = (vector<sdm::Layer*,std::allocator<sdm::Layer*>> *)(param_5 + 0x48);
  pvVar10 = *(void **)this;
  if (pvVar10 != (void *)0x0) {
    *(void **)(param_5 + 0x50) = pvVar10;
    operator_delete(pvVar10);
    *(undefined8 *)this = 0;
    *(undefined8 *)(param_5 + 0x50) = 0;
    *(undefined8 *)(param_5 + 0x58) = 0;
  }
  *(undefined8 *)this = 0;
  *(undefined8 *)(param_5 + 0x50) = 0;
  *(undefined8 *)(param_5 + 0x58) = 0;
  *(undefined4 *)(param_5 + 0x60) = 0xffffffff;
  *(undefined8 *)(param_5 + 0x6c) = 0;
  *(undefined8 *)(param_5 + 100) = 0;
  *(undefined8 *)(param_5 + 0x13c) = 0;
  *(undefined8 *)(param_5 + 0x134) = 0;
  *(undefined4 *)(param_5 + 0x108) = 0;
  *(ushort *)(param_5 + 0x70) = ((byte)param_5[0x181] & 0xf) << 4;
  bVar7 = ValidateCAC(param_5);
  bVar8 = ValidateMura(param_5);
  local_7c = 0;
  (**(code **)(**(long **)(param_5 + 0x40) + 0xc0))(*(long **)(param_5 + 0x40),&local_7c);
  lVar6 = DAT_001213f0;
  if ((param_5[0x183] != (HWCDisplay)0x0) && (local_7c == 0)) {
    local_7c = 1;
  }
  pHVar1 = param_5 + 0xa0;
  if (*(HWCDisplay **)(param_5 + 0x98) == pHVar1) {
    uVar17 = 0;
  }
  else {
    uVar17 = 0;
    pHVar19 = *(HWCDisplay **)(param_5 + 0x98);
    do {
      this_00 = *(HWCLayer **)(pHVar19 + 0x20);
      local_88 = *(int **)this_00;
      local_88[0x1f6] = 0;
      iVar21 = *(int *)(this_00 + 0x68);
      if (iVar21 == 1) {
LAB_001384b8:
        *(char *)(local_88 + 0x1f6) = (char)iVar21;
      }
      else if (iVar21 == 3) {
        iVar21 = 4;
        goto LAB_001384b8;
      }
      HWCLayer::ValidateAndSetCSC(this_00);
      local_88[0x1d4] = 0;
      if ((param_5[0xf4] != (HWCDisplay)0x0) && (-1 < local_88[0x1cd])) {
        close(local_88[0x1cd]);
        local_88[0x1cd] = -1;
      }
      uVar13 = *(ulong *)(local_88 + 0x1d2);
      if (uVar13 != 0) {
        if (*(int *)(uVar13 + 0x30) == 1) {
          *(ushort *)(param_5 + 0x70) = *(ushort *)(param_5 + 0x70) | 4;
        }
        if ((*(byte *)(uVar13 + 0x19) & 0x44) == 0) {
          uVar13 = 0;
        }
        else {
          *(ushort *)(param_5 + 0x70) = *(ushort *)(param_5 + 0x70) | 8;
          uVar13 = 1;
        }
      }
      bVar3 = *(byte *)(local_88 + 0x1cf);
      if (*(int *)(this_00 + 0x68) == 4) {
        pHVar11 = pHVar1;
        pHVar14 = *(HWCDisplay **)pHVar1;
        if (*(HWCDisplay **)pHVar1 == (HWCDisplay *)0x0) {
          do {
            pHVar16 = *(HWCDisplay **)(pHVar11 + 0x10);
            bVar9 = *(HWCDisplay **)pHVar16 == pHVar11;
            pHVar11 = pHVar16;
          } while (bVar9);
        }
        else {
          do {
            pHVar16 = pHVar14;
            pHVar14 = *(HWCDisplay **)(pHVar16 + 8);
          } while (*(HWCDisplay **)(pHVar16 + 8) != (HWCDisplay *)0x0);
        }
        if (*(long *)(*(long *)(pHVar16 + 0x20) + 0x10) == *(long *)(this_00 + 0x10)) {
          *(byte *)(local_88 + 0x1f6) = *(byte *)(local_88 + 0x1f6) | 8;
          *(ushort *)(param_5 + 0x70) = *(ushort *)(param_5 + 0x70) | 0x40;
        }
      }
      if ((local_88[6] == 9) && ((local_88[8] | 2U) == 0x12)) {
        if ((*(int *)(param_5 + 0x15c) == 0) && (local_7c != 0)) {
          *(byte *)(local_88 + 0x1cf) = *(byte *)(local_88 + 0x1cf) | 0x40;
          *(ushort *)(param_5 + 0x70) = *(ushort *)(param_5 + 0x70) | 0x400;
        }
      }
      else if ((((uVar13 & 1) == 0 && (bVar3 & 0x10) == 0) && this_00[0x65] != (HWCLayer)0x0) &&
              ((*(byte *)(local_88 + 0x1f6) & 0x14) == 0)) {
        *(byte *)(local_88 + 0x1f6) = *(byte *)(local_88 + 0x1f6) | 1;
      }
      if ((*(byte *)(local_88 + 0x1f6) & 1) != 0) {
        *(ushort *)(param_5 + 0x70) = *(ushort *)(param_5 + 0x70) | 2;
      }
      uStack_98 = CONCAT44((int)(float)((ulong)*(undefined8 *)(local_88 + 0x1db) >> 0x20),
                           (int)(float)*(undefined8 *)(local_88 + 0x1db));
      local_a0 = CONCAT44((int)(float)((ulong)*(undefined8 *)(local_88 + 0x1d9) >> 0x20),
                          (int)(float)*(undefined8 *)(local_88 + 0x1d9));
      if (((byte)this_00[0x70] >> 2 & 1) != 0) {
        (**(code **)(*(long *)param_5 + 0x218))(param_5,&local_a0);
      }
      HWCLayer::SetLayerDisplayFrame((long *)this_00,local_a0,uStack_98);
      if ((*(byte *)(local_88 + 0x1f6) >> 2 & 1) != 0) {
        *local_88 = (int)((float)local_88[0x1db] - (float)local_88[0x1d9]);
        param_2 = (float)local_88[0x1da];
        local_88[1] = (int)((float)local_88[0x1dc] - param_2);
        local_88[2] = (int)((float)local_88[0x1db] - (float)local_88[0x1d9]);
        local_88[3] = (int)((float)local_88[0x1dc] - param_2);
        local_88[0x1cd] = -1;
        local_88[0x1ce] = -1;
        local_88[0x1d5] = 0;
        local_88[0x1d6] = 0;
        iVar21 = NEON_ucvtf(*local_88);
        local_88[0x1d7] = iVar21;
        iVar21 = NEON_ucvtf(local_88[1]);
        local_88[0x1d8] = iVar21;
      }
      uVar12 = local_88[500];
      if (*(uint *)(param_5 + 0x108) < uVar12) {
        uVar2 = *(uint *)(param_5 + 0xf8);
        if (uVar12 < uVar2) {
          uVar4 = 0;
          if (uVar12 != 0) {
            uVar4 = uVar2 / uVar12;
          }
          if (uVar2 != uVar4 * uVar12) {
            uVar4 = uVar4 + 1;
          }
          uVar12 = uVar4 * uVar12;
        }
        uVar2 = *(uint *)(param_5 + 0xfc);
        if (uVar12 <= *(uint *)(param_5 + 0xfc)) {
          uVar2 = uVar12;
        }
        *(uint *)(param_5 + 0x108) = uVar2;
      }
      else {
        local_88[500] = *(int *)(param_5 + 0x100);
      }
      uVar22 = sdm::Union((LayerRect *)(param_5 + 0x134),(LayerRect *)(local_88 + 0x1d9));
      *(undefined4 *)(param_5 + 0x134) = uVar22;
      *(float *)(param_5 + 0x138) = param_2;
      *(undefined4 *)(param_5 + 0x13c) = param_3;
      *(undefined4 *)(param_5 + 0x140) = param_4;
      *(uint *)(param_5 + 0x17c) = *(uint *)(param_5 + 0x17c) | *(uint *)(this_00 + 0x70);
      *(byte *)(local_88 + 0x1f6) = *(byte *)(local_88 + 0x1f6) | 2;
      if (*(ulong *)(param_5 + 0xa8) < 0x21) {
        bVar9 = IsLayerUpdating(param_5,(long)local_88);
        *(byte *)(local_88 + 0x1f6) = *(byte *)(local_88 + 0x1f6) & 0xfd | bVar9 << 1;
      }
      if ((bVar7) && (*(int *)(this_00 + 0x90) == 1)) {
        plVar20 = &local_a8;
        HWCLayer::EnableLayerSplitForCAC(this_00);
        iVar21 = 1;
        local_a8 = lVar6;
        while( true ) {
          iVar18 = 0;
          do {
            local_b0 = HWCLayer::CreateLayerForCAC(this_00);
            *(char *)(local_b0 + 0x7ce) = (char)iVar21;
            pHVar11 = param_5 + 0x168;
            if ((iVar21 == 1) || (pHVar11 = param_5 + 0x16c, iVar21 == 3)) {
              *(char *)(local_b0 + 1999) = (char)iVar18;
              ConfigureLayerScalingForCAC(*(float *)pHVar11,param_5,local_b0);
            }
            *(undefined4 *)(local_b0 + 0x7c0) = 0;
            if (*(long **)(param_5 + 0x50) == *(long **)(param_5 + 0x58)) {
              std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::
              __push_back_slow_path<sdm::Layer*const&>(this,&local_b0);
            }
            else {
              **(long **)(param_5 + 0x50) = local_b0;
              *(long *)(param_5 + 0x50) = *(long *)(param_5 + 0x50) + 8;
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 != 2);
          plVar20 = (long *)((long)plVar20 + 4);
          if (plVar20 == &local_a0) break;
          iVar21 = *(int *)plVar20;
        }
        local_a8 = HWCLayer::CreateLayerForCAC(this_00);
        *(undefined1 *)(local_a8 + 0x7ce) = 2;
        *(undefined4 *)(local_a8 + 0x7c0) = 0;
        if (*(long **)(param_5 + 0x50) == *(long **)(param_5 + 0x58)) {
          std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::
          __push_back_slow_path<sdm::Layer*const&>(this,&local_a8);
        }
        else {
          **(long **)(param_5 + 0x50) = local_a8;
          *(long *)(param_5 + 0x50) = *(long *)(param_5 + 0x50) + 8;
        }
LAB_00138918:
        *(ushort *)(param_5 + 0x70) = *(ushort *)(param_5 + 0x70) | 0x80;
        *(uint *)(param_5 + 0x17c) = *(uint *)(param_5 + 0x17c) | 1;
      }
      else {
        if ((bVar8) && (*(int *)(this_00 + 0x90) == 2)) {
          *(undefined1 *)((long)local_88 + 0x7ce) = 4;
          local_88[0x1f0] = 0;
          if (*(undefined8 **)(param_5 + 0x50) == *(undefined8 **)(param_5 + 0x58)) {
            std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::
            __push_back_slow_path<sdm::Layer*const&>(this,&local_88);
          }
          else {
            **(undefined8 **)(param_5 + 0x50) = local_88;
            *(long *)(param_5 + 0x50) = *(long *)(param_5 + 0x50) + 8;
          }
          goto LAB_00138918;
        }
        if (*(undefined8 **)(param_5 + 0x50) == *(undefined8 **)(param_5 + 0x58)) {
          std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::
          __push_back_slow_path<sdm::Layer*const&>(this,&local_88);
        }
        else {
          **(undefined8 **)(param_5 + 0x50) = local_88;
          *(long *)(param_5 + 0x50) = *(long *)(param_5 + 0x50) + 8;
        }
      }
      uVar17 = uVar17 | (bVar3 & 0x10) >> 4;
      pHVar11 = *(HWCDisplay **)(pHVar19 + 8);
      if (*(HWCDisplay **)(pHVar19 + 8) == (HWCDisplay *)0x0) {
        pHVar11 = pHVar19 + 0x10;
        pHVar14 = *(HWCDisplay **)pHVar11;
        if (*(HWCDisplay **)pHVar14 != pHVar19) {
          do {
            lVar15 = *(long *)pHVar11;
            pHVar11 = (HWCDisplay *)(lVar15 + 0x10);
            pHVar14 = *(HWCDisplay **)pHVar11;
          } while (*(long *)pHVar14 != lVar15);
        }
      }
      else {
        do {
          pHVar14 = pHVar11;
          pHVar11 = *(HWCDisplay **)pHVar14;
        } while (*(HWCDisplay **)pHVar14 != (HWCDisplay *)0x0);
      }
      pHVar19 = pHVar14;
    } while (pHVar14 != pHVar1);
  }
  *(ushort *)(param_5 + 0x70) =
       *(ushort *)(param_5 + 0x70) & 0xf7fe | (ushort)(byte)param_5[0x182] << 0xb |
       (ushort)(*(int *)(param_5 + 0x17c) != 0);
  local_a0 = **(long **)(param_5 + 0x78);
  if (*(long **)(param_5 + 0x50) == *(long **)(param_5 + 0x58)) {
    std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__push_back_slow_path<sdm::Layer*const&>
              (this,&local_a0);
  }
  else {
    **(long **)(param_5 + 0x50) = local_a0;
    *(long *)(param_5 + 0x50) = *(long *)(param_5 + 0x50) + 8;
  }
  uVar13 = sdm::Is10BitFormat(*(undefined4 *)(local_a0 + 0x14));
  if ((uVar13 & 1) != 0) {
    MarkLayersForClientComposition(param_5);
  }
  (**(code **)(*(long *)param_5 + 0x90))(param_5,uVar17);
  param_5[8] = (HWCDisplay)0x0;
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00138a64  sdm::HWCDisplay::SanitizeRefreshRate  size=48

/* sdm::HWCDisplay::SanitizeRefreshRate(unsigned int) */

uint __thiscall sdm::HWCDisplay::SanitizeRefreshRate(HWCDisplay *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(this + 0xf8);
  if (param_1 < uVar1) {
    uVar2 = 0;
    if (param_1 != 0) {
      uVar2 = uVar1 / param_1;
    }
    if (uVar1 != uVar2 * param_1) {
      uVar2 = uVar2 + 1;
    }
    param_1 = uVar2 * param_1;
  }
  uVar1 = *(uint *)(this + 0xfc);
  if (param_1 <= *(uint *)(this + 0xfc)) {
    uVar1 = param_1;
  }
  return uVar1;
}


// ==== 00138a94  sdm::HWCDisplay::IsLayerUpdating  size=80

/* sdm::HWCDisplay::IsLayerUpdating(sdm::Layer const*) */

bool __thiscall sdm::HWCDisplay::IsLayerUpdating(HWCDisplay *this,long param_1)

{
  bool bVar1;
  ulong uVar2;
  
  if ((((*(byte *)(param_1 + 0x7d8) >> 4 & 1) == 0) &&
      (*(LayerRect **)(param_1 + 0x790) != *(LayerRect **)(param_1 + 0x798))) &&
     (uVar2 = sdm::IsValid(*(LayerRect **)(param_1 + 0x790)), (uVar2 & 1) == 0)) {
    bVar1 = *(int *)(this + 0x17c) != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


// ==== 00138ae4  sdm::HWCDisplay::MarkLayersForClientComposition  size=204

/* sdm::HWCDisplay::MarkLayersForClientComposition() */

void __thiscall sdm::HWCDisplay::MarkLayersForClientComposition(HWCDisplay *this)

{
  bool bVar1;
  HWCDisplay *pHVar2;
  HWCDisplay *pHVar3;
  long lVar4;
  
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
            (*(long **)(PTR_debug__00152c30 + 8),9,"HWCDisplay::%s: HWC Layers marked for GPU comp",
             "MarkLayersForClientComposition");
  pHVar2 = *(HWCDisplay **)(this + 0x98);
  while (pHVar2 != this + 0xa0) {
    *(byte *)(**(long **)(pHVar2 + 0x20) + 0x7d8) =
         *(byte *)(**(long **)(pHVar2 + 0x20) + 0x7d8) | 1;
    pHVar3 = *(HWCDisplay **)(pHVar2 + 8);
    if (*(HWCDisplay **)(pHVar2 + 8) == (HWCDisplay *)0x0) {
      pHVar3 = pHVar2 + 0x10;
      bVar1 = *(HWCDisplay **)*(HWCDisplay **)pHVar3 != pHVar2;
      pHVar2 = *(HWCDisplay **)pHVar3;
      if (bVar1) {
        do {
          lVar4 = *(long *)pHVar3;
          pHVar3 = (HWCDisplay *)(lVar4 + 0x10);
          pHVar2 = *(HWCDisplay **)pHVar3;
        } while (*(long *)pHVar2 != lVar4);
      }
    }
    else {
      do {
        pHVar2 = pHVar3;
        pHVar3 = *(HWCDisplay **)pHVar2;
      } while (*(HWCDisplay **)pHVar2 != (HWCDisplay *)0x0);
    }
  }
  *(ushort *)(this + 0x70) = *(ushort *)(this + 0x70) | 2;
  return;
}


// ==== 00138bb0  sdm::HWCDisplay::BuildSolidFillStack  size=224

/* sdm::HWCDisplay::BuildSolidFillStack() */

void __thiscall sdm::HWCDisplay::BuildSolidFillStack(HWCDisplay *this)

{
  long lVar1;
  void *pvVar2;
  vector<sdm::Layer*,std::allocator<sdm::Layer*>> *this_00;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = (vector<sdm::Layer*,std::allocator<sdm::Layer*>> *)(this + 0x48);
  pvVar2 = *(void **)this_00;
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x50) = pvVar2;
    operator_delete(pvVar2);
    *(undefined8 *)this_00 = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x58) = 0;
  }
  *(undefined8 *)this_00 = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0xffffffff;
  *(undefined8 *)(this + 0x13c) = 0;
  *(undefined8 *)(this + 0x134) = 0;
  std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__push_back_slow_path<sdm::Layer*const&>
            (this_00,(undefined8 *)(this + 0x118));
  *(ushort *)(this + 0x70) = *(ushort *)(this + 0x70) | 1;
  local_40 = **(undefined8 **)(this + 0x78);
  if (*(undefined8 **)(this + 0x50) < *(undefined8 **)(this + 0x58)) {
    **(undefined8 **)(this + 0x50) = local_40;
    *(long *)(this + 0x50) = *(long *)(this + 0x50) + 8;
  }
  else {
    std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__push_back_slow_path<sdm::Layer*>
              (this_00,&local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00138c90  sdm::HWCDisplay::SetLayerType  size=152

/* sdm::HWCDisplay::SetLayerType(unsigned long, unsigned int) */

undefined8 __thiscall sdm::HWCDisplay::SetLayerType(HWCDisplay *this,ulong param_1,uint param_2)

{
  HWCDisplay *pHVar1;
  HWCDisplay *pHVar2;
  HWCDisplay *pHVar3;
  
  pHVar2 = this + 0x88;
  pHVar3 = *(HWCDisplay **)pHVar2;
  pHVar1 = pHVar2;
  if (pHVar3 != (HWCDisplay *)0x0) {
    do {
      if (*(ulong *)(pHVar3 + 0x20) >= param_1) {
        pHVar1 = pHVar3;
      }
      pHVar3 = *(HWCDisplay **)(pHVar3 + (ulong)(*(ulong *)(pHVar3 + 0x20) < param_1) * 8);
    } while (pHVar3 != (HWCDisplay *)0x0);
    if ((pHVar1 != pHVar2) && (*(ulong *)(pHVar1 + 0x20) <= param_1)) {
      HWCLayer::SetLayerType(*(HWCLayer **)(pHVar1 + 0x28),param_2);
      return 0;
    }
  }
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
             "HWCDisplay::%s: [%lu] setLayerType failed to find layer","SetLayerType",
             *(undefined8 *)(this + 0x30));
  return 3;
}


// ==== 00138d28  sdm::HWCDisplay::SetLayerZOrder  size=424

/* sdm::HWCDisplay::SetLayerZOrder(unsigned long, unsigned int) */

void __thiscall sdm::HWCDisplay::SetLayerZOrder(HWCDisplay *this,ulong param_1,int param_2)

{
  __tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *this_00;
  long lVar1;
  bool bVar2;
  char *pcVar3;
  undefined8 uVar4;
  HWCDisplay *pHVar5;
  HWCDisplay *pHVar6;
  long *plVar7;
  HWCDisplay *pHVar8;
  long lVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  HWCLayer *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pHVar6 = this + 0x88;
  pHVar8 = *(HWCDisplay **)pHVar6;
  pHVar5 = pHVar6;
  if (pHVar8 != (HWCDisplay *)0x0) {
    do {
      if (*(ulong *)(pHVar8 + 0x20) >= param_1) {
        pHVar5 = pHVar8;
      }
      pHVar8 = *(HWCDisplay **)(pHVar8 + (ulong)(*(ulong *)(pHVar8 + 0x20) < param_1) * 8);
    } while (pHVar8 != (HWCDisplay *)0x0);
    if ((pHVar5 != pHVar6) && (*(ulong *)(pHVar5 + 0x20) <= param_1)) {
      local_50 = *(HWCLayer **)(pHVar5 + 0x28);
      this_00 = (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)
                (this + 0x98);
      auVar11 = std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::
                __equal_range_multi<sdm::HWCLayer*>(this_00,(long *)&local_50);
      plVar10 = auVar11._0_8_;
      while (plVar10 != auVar11._8_8_) {
        if ((HWCLayer *)plVar10[4] == local_50) {
          if (*(int *)(local_50 + 8) != param_2) {
            std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::
            __remove_node_pointer(this_00,plVar10);
            operator_delete(plVar10);
            HWCLayer::SetLayerZOrder(local_50,param_2);
            std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::
            __emplace_multi<sdm::HWCLayer*const&>(this_00,(long *)&local_50);
          }
          uVar4 = 0;
          goto LAB_00138dc4;
        }
        plVar7 = (long *)plVar10[1];
        if ((long *)plVar10[1] == (long *)0x0) {
          plVar7 = plVar10 + 2;
          bVar2 = *(long **)*plVar7 != plVar10;
          plVar10 = (long *)*plVar7;
          if (bVar2) {
            do {
              lVar9 = *plVar7;
              plVar7 = (long *)(lVar9 + 0x10);
              plVar10 = (long *)*plVar7;
            } while (*plVar10 != lVar9);
          }
        }
        else {
          do {
            plVar10 = plVar7;
            plVar7 = (long *)*plVar10;
          } while ((long *)*plVar10 != (long *)0x0);
        }
      }
      uVar4 = *(undefined8 *)(this + 0x30);
      pcVar3 = "HWCDisplay::%s: [%lu] updateLayerZ failed to find layer on display";
      goto LAB_00138da4;
    }
  }
  uVar4 = *(undefined8 *)(this + 0x30);
  pcVar3 = "HWCDisplay::%s: [%lu] updateLayerZ failed to find layer";
LAB_00138da4:
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,pcVar3,"SetLayerZOrder",uVar4);
  uVar4 = 3;
LAB_00138dc4:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


// ==== 00138ed0  sdm::HWCDisplay::SetVsyncEnabled  size=484

/* sdm::HWCDisplay::SetVsyncEnabled(HWC2::Vsync) */

int __thiscall sdm::HWCDisplay::SetVsyncEnabled(HWCDisplay *this,uint param_1)

{
  char *pcVar1;
  void *pvVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long *plVar9;
  string local_70 [16];
  void *local_60;
  long local_58;
  
  puVar4 = PTR_debug__00152c30;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar8 = *(undefined8 *)(this + 0x30);
  plVar9 = *(long **)(PTR_debug__00152c30 + 8);
  pcVar6 = "Unknown";
  if (param_1 < 3) {
    pcVar6 = (&PTR_s_Invalid_001514c0)[(int)param_1];
  }
  std::string::string<decltype(nullptr)>(local_70,pcVar6);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if (((byte)local_70[0] & 1) != 0) {
    pvVar2 = local_60;
  }
  (**(code **)(*plVar9 + 0x20))
            (plVar9,0,"HWCDisplay::%s: Display ID: %d enabled: %s","SetVsyncEnabled",uVar8,pvVar2);
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (((this[0x111] == (HWCDisplay)0x0) && (*(long *)(*(long *)(this + 0x18) + 0x28) != 0)) &&
     (*(long *)(*(long *)(this + 0x18) + 0x10) != 0)) {
    if (param_1 == 1) {
      uVar8 = 1;
    }
    else {
      if (param_1 != 2) {
        iVar5 = 4;
        goto LAB_00138f94;
      }
      uVar8 = 0;
    }
    iVar5 = (**(code **)(**(long **)(this + 0x40) + 0x60))(*(long **)(this + 0x40),uVar8);
    if (iVar5 != 0) {
      if (iVar5 == 0xd) {
        iVar5 = 0;
        this[0x111] = (HWCDisplay)0x1;
      }
      else {
        puVar7 = *(undefined8 **)(puVar4 + 8);
        pcVar6 = "Enable";
        if (param_1 != 1) {
          pcVar6 = "Unknown";
        }
        pcVar1 = "Disable";
        if (param_1 != 2) {
          pcVar1 = pcVar6;
        }
        std::string::string<decltype(nullptr)>(local_70,pcVar1);
        pvVar2 = (void *)((ulong)local_70 | 1);
        if (((byte)local_70[0] & 1) != 0) {
          pvVar2 = local_60;
        }
        (**(code **)*puVar7)
                  (puVar7,0,"HWCDisplay::%s: Failed. enabled = %s, error = %d","SetVsyncEnabled",
                   pvVar2,iVar5);
        if (((byte)local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
        iVar5 = 2;
      }
    }
  }
  else {
    iVar5 = 0;
  }
LAB_00138f94:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return iVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001390b4  sdm::HWCDisplay::SetPowerMode  size=508

/* sdm::HWCDisplay::SetPowerMode(HWC2::PowerMode) */

void __thiscall sdm::HWCDisplay::SetPowerMode(HWCDisplay *this,uint param_1)

{
  void *pvVar1;
  long lVar2;
  undefined *puVar3;
  HWCDisplay HVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined *local_70;
  undefined4 local_68;
  void *local_60;
  long local_58;
  
  puVar3 = PTR_debug__00152c30;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar7 = *(undefined8 *)(this + 0x30);
  plVar8 = *(long **)(PTR_debug__00152c30 + 8);
  if (param_1 < 4) {
    pcVar6 = (&PTR_DAT_001514d8)[(int)param_1];
  }
  else {
    pcVar6 = "Unknown";
  }
  std::string::string<decltype(nullptr)>((string *)&local_70,pcVar6);
  pvVar1 = (void *)((ulong)&local_70 | 1);
  if (((ulong)local_70 & 1) != 0) {
    pvVar1 = local_60;
  }
  (**(code **)(*plVar8 + 0x20))
            (plVar8,0,"HWCDisplay::%s: display = %d, mode = %s","SetPowerMode",uVar7,pvVar1);
  if (((ulong)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (this[0x111] != (HWCDisplay)0x0) {
    uVar7 = 0;
    goto LAB_00139280;
  }
  if (param_1 < 4) {
    HVar4 = this[0xe0];
    switch(param_1) {
    case 0:
      if (*(HWCToneMapper **)(this + 0x150) != (HWCToneMapper *)0x0) {
        HWCToneMapper::Terminate(*(HWCToneMapper **)(this + 0x150));
      }
      uVar7 = 0;
      HVar4 = (HWCDisplay)0x0;
      break;
    case 1:
      HVar4 = (HWCDisplay)(HVar4 != (HWCDisplay)0x0);
      *(undefined4 *)(this + 0xf0) = 1;
      uVar7 = 2;
      break;
    case 2:
      HVar4 = (HWCDisplay)(HVar4 != (HWCDisplay)0x0);
      *(undefined4 *)(this + 0xf0) = 2;
      uVar7 = 1;
      break;
    case 3:
      HVar4 = (HWCDisplay)(HVar4 != (HWCDisplay)0x0);
      uVar7 = 3;
      *(undefined4 *)(this + 0xf0) = 3;
    }
    iVar5 = (**(code **)(**(long **)(this + 0x40) + 0x48))(*(long **)(this + 0x40),uVar7);
    local_70 = PTR_validated__00152d20;
    local_68 = 0;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_70,3);
    if (iVar5 == 0xd) {
      uVar7 = 0;
      this[0x111] = (HWCDisplay)0x1;
      goto LAB_00139280;
    }
    if (iVar5 == 0) {
      uVar7 = 0;
      this[0xe0] = HVar4;
      goto LAB_00139280;
    }
    (**(code **)**(undefined8 **)(puVar3 + 8))
              (*(undefined8 **)(puVar3 + 8),0,"HWCDisplay::%s: Set state failed. Error = %d",
               "SetPowerMode",iVar5);
  }
  uVar7 = 4;
LAB_00139280:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 001392b0  sdm::HWCDisplay::GetClientTargetSupport  size=228

/* sdm::HWCDisplay::GetClientTargetSupport(unsigned int, unsigned int, int, int) */

long __thiscall
sdm::HWCDisplay::GetClientTargetSupport
          (HWCDisplay *this,undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  int local_748;
  uint uStack_744;
  undefined4 auStack_740 [2];
  undefined4 auStack_738 [440];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_748 = param_3;
  uStack_744 = param_4;
  pvVar3 = memset(auStack_740,0,0x6e8);
  if (param_4 != 0) {
    GetColorPrimary(&uStack_744,auStack_740);
    GetTransfer(&uStack_744,auStack_738);
    pvVar3 = (void *)GetRange(&uStack_744,(undefined4 *)((ulong)auStack_740 | 4));
  }
  iVar2 = GetSDMFormat(pvVar3,&local_748,0);
  iVar2 = (**(code **)(**(long **)(this + 0x40) + 0x148))
                    (*(long **)(this + 0x40),param_1,param_2,iVar2,auStack_740);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return (ulong)(iVar2 != 0) << 3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00139394  sdm::HWCDisplay::GetSDMFormat  size=680

/* sdm::HWCDisplay::GetSDMFormat(int const&, int) */

int __thiscall sdm::HWCDisplay::GetSDMFormat(undefined8 param_1_00,int *param_2,uint param_3)

{
  long *plVar1;
  char *pcVar2;
  int iVar3;
  code *pcVar4;
  
  iVar3 = *param_2;
  if ((param_3 >> 0x1b & 1) == 0) {
    if (0x32315658 < iVar3) {
      if (iVar3 < 0x7fa30c06) {
        if (iVar3 == 0x32315659) {
          return 0x102;
        }
        if (iVar3 == 0x7fa30c04) goto switchD_00139480_caseD_102;
      }
      else {
        if (iVar3 == 0x7fa30c06) {
          return 0x207;
        }
        if (iVar3 == 0x7fa30c09) {
          return 0x20a;
        }
      }
      goto switchD_00139480_caseD_103;
    }
    switch(iVar3) {
    case 0x102:
switchD_00139480_caseD_102:
      iVar3 = 0x202;
      break;
    case 0x103:
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x107:
    case 0x108:
    case 0x10a:
    case 0x10b:
    case 0x10c:
    case 0x10d:
    case 0x10e:
    case 0x10f:
    case 0x110:
    case 0x111:
    case 0x113:
    case 0x116:
    case 0x11e:
    case 0x122:
    case 0x123:
      goto switchD_00139480_caseD_103;
    case 0x109:
      iVar3 = 0x200;
      break;
    case 0x112:
      iVar3 = 5;
      break;
    case 0x114:
      iVar3 = 0x208;
      break;
    case 0x115:
      iVar3 = 0xb;
      break;
    case 0x117:
      iVar3 = 0x10;
      break;
    case 0x118:
      iVar3 = 0x11;
      break;
    case 0x119:
      iVar3 = 0x12;
      break;
    case 0x11a:
      iVar3 = 0x13;
      break;
    case 0x11b:
      iVar3 = 0x14;
      break;
    case 0x11c:
      iVar3 = 0x15;
      break;
    case 0x11d:
      iVar3 = 0x16;
      break;
    case 0x11f:
      iVar3 = 0x209;
      break;
    case 0x120:
      iVar3 = 0x301;
      break;
    case 0x121:
      iVar3 = 9;
      break;
    case 0x124:
switchD_00139480_caseD_124:
      iVar3 = 0x20b;
      break;
    default:
      switch(iVar3) {
      case 1:
      case 6:
      case 7:
        break;
      case 2:
        iVar3 = 4;
        break;
      case 3:
        iVar3 = 8;
        break;
      case 4:
        iVar3 = 10;
        break;
      case 5:
        iVar3 = 2;
        break;
      case 0x10:
        iVar3 = 0x205;
        break;
      case 0x11:
        iVar3 = 0x201;
        break;
      case 0x14:
        iVar3 = 0x300;
        break;
      default:
        if (iVar3 == 0x2b) {
          return 0xf;
        }
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x12:
      case 0x13:
switchD_00139480_caseD_103:
        pcVar2 = "HWCDisplay::%s: Unsupported format type = %d";
        plVar1 = *(long **)(PTR_debug__00152c30 + 8);
        pcVar4 = *(code **)(*plVar1 + 8);
LAB_00139584:
        (*pcVar4)(plVar1,0,pcVar2,"GetSDMFormat");
        iVar3 = -1;
      }
    }
    return iVar3;
  }
  if (iVar3 < 0x118) {
    if (iVar3 < 0x2b) {
      if (iVar3 == 1) {
        return 0xc;
      }
      if (iVar3 == 2) {
        return 0xd;
      }
    }
    else {
      if (iVar3 == 0x2b) {
        return 0x17;
      }
      if (iVar3 == 0x102) {
        return 0x207;
      }
      if (iVar3 == 0x115) {
        return 0xe;
      }
    }
  }
  else if (iVar3 < 0x7fa30c04) {
    if (iVar3 == 0x118) {
      return 0x18;
    }
    if (iVar3 == 0x124) goto switchD_00139480_caseD_124;
  }
  else {
    if (iVar3 == 0x7fa30c04) {
      return 0x207;
    }
    if (iVar3 == 0x7fa30c06) {
      return 0x207;
    }
    if (iVar3 == 0x7fa30c09) {
      return 0x20a;
    }
  }
  pcVar2 = "HWCDisplay::%s: Unsupported format type for UBWC %d";
  plVar1 = *(long **)(PTR_debug__00152c30 + 8);
  pcVar4 = *(code **)*plVar1;
  goto LAB_00139584;
}


// ==== 0013963c  sdm::HWCDisplay::GetColorModes  size=24

/* sdm::HWCDisplay::GetColorModes(unsigned int*, android_color_mode_t*) */

undefined8 __thiscall
sdm::HWCDisplay::GetColorModes(undefined8 param_1_00,undefined4 *param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  *param_2 = 1;
  return 0;
}


// ==== 00139654  sdm::HWCDisplay::GetDisplayConfigs  size=52

/* sdm::HWCDisplay::GetDisplayConfigs(unsigned int*, unsigned int*) */

undefined8 __thiscall
sdm::HWCDisplay::GetDisplayConfigs(HWCDisplay *this,undefined4 *param_1,long param_2)

{
  ulong uVar1;
  
  *param_1 = *(undefined4 *)(this + 0x158);
  if ((param_2 != 0) && (*(int *)(this + 0x158) != 0)) {
    uVar1 = 0;
    do {
      *(int *)(param_2 + uVar1 * 4) = (int)uVar1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(this + 0x158));
  }
  return 0;
}


// ==== 00139688  sdm::HWCDisplay::GetDisplayAttribute  size=460

/* sdm::HWCDisplay::GetDisplayAttribute(unsigned int, HWC2::Attribute, int*) */

void __thiscall
sdm::HWCDisplay::GetDisplayAttribute(HWCDisplay *this,undefined8 param_1,int param_2,int *param_3)

{
  char *pcVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  code *pcVar7;
  float fVar8;
  string local_70 [16];
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 local_40;
  undefined4 local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_3c = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  if (*(uint *)(this + 0x158) < 2) {
    iVar4 = (**(code **)(**(long **)(this + 0x40) + 0x120))(*(long **)(this + 0x40),&local_58);
    if (iVar4 != 0) {
      plVar5 = *(long **)(PTR_debug__00152c30 + 8);
      pcVar7 = *(code **)(*plVar5 + 0x20);
      goto LAB_00139724;
    }
  }
  else {
    iVar4 = (**(code **)(*(long *)this + 0xe8))(this,param_1,&local_58);
    if (iVar4 != 0) {
      plVar5 = *(long **)(PTR_debug__00152c30 + 8);
      pcVar7 = *(code **)*plVar5;
LAB_00139724:
      (*pcVar7)(plVar5,0,"HWCDisplay::%s: Get variable config failed","GetDisplayAttribute");
      uVar6 = 2;
      goto LAB_0013982c;
    }
  }
  switch(param_2) {
  case 1:
    iVar4 = (int)local_58;
    break;
  case 2:
    iVar4 = local_58._4_4_;
    break;
  case 3:
    iVar4 = local_48._4_4_;
    break;
  case 4:
    fVar8 = (float)local_50;
    goto LAB_00139814;
  case 5:
    fVar8 = local_50._4_4_;
LAB_00139814:
    uVar6 = 0;
    iVar4 = (int)(fVar8 * 1000.0);
    goto LAB_00139828;
  default:
    plVar5 = *(long **)(PTR_debug__00152c30 + 8);
    pcVar1 = "Invalid";
    if (param_2 != 0) {
      pcVar1 = "Unknown";
    }
    std::string::string<decltype(nullptr)>(local_70,pcVar1);
    pvVar2 = (void *)((ulong)local_70 | 1);
    if (((byte)local_70[0] & 1) != 0) {
      pvVar2 = local_60;
    }
    (**(code **)(*plVar5 + 8))
              (plVar5,0,"HWCDisplay::%s: Spurious attribute type = %s","GetDisplayAttribute",pvVar2)
    ;
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
    iVar4 = -1;
    uVar6 = 1;
    goto LAB_00139828;
  }
  uVar6 = 0;
LAB_00139828:
  *param_3 = iVar4;
LAB_0013982c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00139854  sdm::HWCDisplay::GetDisplayName  size=220

/* sdm::HWCDisplay::GetDisplayName(unsigned int*, char*) */

undefined8 __thiscall sdm::HWCDisplay::GetDisplayName(long param_1_00,uint *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  ulong local_50;
  ulong local_48;
  void *pvStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_3 == 0) {
    uVar4 = 0x20;
  }
  else {
    local_48 = 0;
    pvStack_40 = (void *)0x0;
    local_50 = 0;
    std::string::assign((char *)&local_50);
    uVar1 = local_50 >> 1 & 0x7f;
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar1 = local_48;
      pvVar3 = pvStack_40;
    }
    strlcpy(param_3,pvVar3,uVar1);
    if ((local_50 & 1) != 0) {
      *param_2 = (uint)local_48;
      operator_delete(pvStack_40);
      goto LAB_00139904;
    }
    uVar4 = (uint)((byte)local_50 >> 1);
  }
  *param_2 = uVar4;
LAB_00139904:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


// ==== 00139930  sdm::HWCDisplay::GetDisplayType  size=44

/* sdm::HWCDisplay::GetDisplayType(int*) */

undefined8 __thiscall sdm::HWCDisplay::GetDisplayType(HWCDisplay *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = 1;
    if (*(long *)(this + 0x30) == 2) {
      uVar1 = 2;
    }
    *param_1 = uVar1;
    return 0;
  }
  return 4;
}


// ==== 0013995c  sdm::HWCDisplay::GetActiveConfig  size=120

/* sdm::HWCDisplay::GetActiveConfig(unsigned int*) */

void __thiscall sdm::HWCDisplay::GetActiveConfig(HWCDisplay *this,undefined4 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 2;
  }
  else {
    local_2c = 0;
    uVar2 = (**(code **)(*(long *)this + 0xd8))(this,&local_2c);
    if ((int)uVar2 == 0) {
      *param_1 = local_2c;
    }
    else {
      uVar2 = 1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 001399d4  sdm::HWCDisplay::SetClientTarget  size=284

/* sdm::HWCDisplay::SetClientTarget(native_handle const*, int, int, hwc_region) */

void sdm::HWCDisplay::SetClientTarget
               (long param_1,long param_2,int param_3,uint param_4,ulong param_5,long param_6)

{
  long lVar1;
  HWCLayer *this;
  undefined8 uVar2;
  long lVar3;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = param_4;
  if (param_2 != 0) {
    if (param_3 == 0) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: acquire_fence is zero"
                 ,"SetClientTarget");
      uVar2 = 4;
      goto LAB_00139ac4;
    }
    this = *(HWCLayer **)(param_1 + 0x78);
    if ((((this == (HWCLayer *)0x0) || (lVar3 = *(long *)this, lVar3 == 0)) ||
        (*(int *)(lVar3 + 8) != 1)) || (*(int *)(lVar3 + 0xc) != 1)) {
      HWCLayer::SetLayerBuffer(this,param_2,param_3);
      HWCLayer::SetLayerSurfaceDamage(*(long **)(param_1 + 0x78),param_5,param_6);
      if (*(uint *)(*(HWCLayer **)(param_1 + 0x78) + 0x60) != param_4) {
        HWCLayer::SetLayerDataspace(*(HWCLayer **)(param_1 + 0x78),param_4);
        GetSDMColorSpace(&local_4c,(undefined4 *)(**(long **)(param_1 + 0x78) + 0x18));
      }
      uVar2 = 0;
      *(undefined1 *)(param_1 + 0x182) = 1;
      goto LAB_00139ac4;
    }
  }
  uVar2 = 0;
LAB_00139ac4:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00139af0  sdm::HWCDisplay::IsDummyClientTargetLayer  size=52

/* sdm::HWCDisplay::IsDummyClientTargetLayer() const */

bool __thiscall sdm::HWCDisplay::IsDummyClientTargetLayer(HWCDisplay *this)

{
  long lVar1;
  
  if (((*(long **)(this + 0x78) != (long *)0x0) && (lVar1 = **(long **)(this + 0x78), lVar1 != 0))
     && (*(int *)(lVar1 + 8) == 1)) {
    return *(int *)(lVar1 + 0xc) == 1;
  }
  return false;
}


// ==== 00139b24  sdm::HWCDisplay::SetActiveConfig  size=120

/* sdm::HWCDisplay::SetActiveConfig(unsigned int) */

void sdm::HWCDisplay::SetActiveConfig(long *param_1)

{
  long lVar1;
  int iVar2;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = (**(code **)(*param_1 + 0xd0))();
  if (iVar2 == 0) {
    local_30 = 0;
    local_38 = PTR_validated__00152d20;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}


// ==== 00139b9c  sdm::HWCDisplay::SetMixerResolution  size=8

/* sdm::HWCDisplay::SetMixerResolution(unsigned int, unsigned int) */

undefined8 sdm::HWCDisplay::SetMixerResolution(void)

{
  return 2;
}


// ==== 00139ba4  sdm::HWCDisplay::SetFrameDumpConfig  size=180

/* sdm::HWCDisplay::SetFrameDumpConfig(unsigned int, unsigned int) */

void __thiscall
sdm::HWCDisplay::SetFrameDumpConfig(HWCDisplay *this,undefined4 param_1,byte param_2)

{
  long lVar1;
  HWCDisplay HVar2;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  HVar2 = (HWCDisplay)(param_2 & 1);
  *(undefined4 *)(this + 0xe4) = param_1;
  *(undefined4 *)(this + 0xe8) = 0;
  this[0xec] = HVar2;
  if (*(HWCToneMapper **)(this + 0x150) != (HWCToneMapper *)0x0) {
    HWCToneMapper::SetFrameDumpConfig(*(HWCToneMapper **)(this + 0x150),param_1);
    param_1 = *(undefined4 *)(this + 0xe4);
    HVar2 = this[0xec];
  }
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,
             "HWCDisplay::%s: num_frame_dump %d, input_layer_dump_enable %d","SetFrameDumpConfig",
             param_1,HVar2);
  local_30 = 0;
  local_38 = PTR_validated__00152d20;
  std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00139c58  sdm::HWCDisplay::GetLastPowerMode  size=8

/* sdm::HWCDisplay::GetLastPowerMode() */

undefined4 __thiscall sdm::HWCDisplay::GetLastPowerMode(HWCDisplay *this)

{
  return *(undefined4 *)(this + 0xf0);
}


// ==== 00139c60  sdm::HWCDisplay::VSync  size=60

/* sdm::HWCDisplay::VSync(sdm::DisplayEventVSync const&) */

undefined8 sdm::HWCDisplay::VSync(long param_1)

{
  HWCCallbacks::Vsync(*(long *)(param_1 + 0x18));
  return 0;
}


// ==== 00139c9c  sdm::HWCDisplay::Refresh  size=8

/* sdm::HWCDisplay::Refresh() */

undefined8 sdm::HWCDisplay::Refresh(void)

{
  return 2;
}


// ==== 00139ca4  sdm::HWCDisplay::CECMessage  size=92

/* sdm::HWCDisplay::CECMessage(char*) */

undefined8 __thiscall sdm::HWCDisplay::CECMessage(HWCDisplay *this,undefined8 param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x170);
  if (plVar1 == (long *)0x0) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplay::%s: Qservice instance not available.","CECMessage");
  }
  else {
    (**(code **)(*plVar1 + 0x50))(plVar1,param_1,0);
  }
  return 0;
}


// ==== 00139d00  sdm::HWCDisplay::HandleEvent  size=160

/* sdm::HWCDisplay::HandleEvent(sdm::DisplayEvent) */

undefined8 __thiscall sdm::HWCDisplay::HandleEvent(HWCDisplay *this,int param_1)

{
  long lVar1;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 != 0) {
    if (param_1 == 1) {
      local_30 = 0;
      local_38 = PTR_validated__00152d20;
      std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
    }
    else {
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Unknown event: %d",
                 "HandleEvent",param_1);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00139da0  sdm::HWCDisplay::PrepareLayerStack  size=784

/* sdm::HWCDisplay::PrepareLayerStack(unsigned int*, unsigned int*) */

void __thiscall
sdm::HWCDisplay::PrepareLayerStack(HWCDisplay *this,int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint *puVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar6;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined4 uVar7;
  HWCDisplay *pHVar8;
  HWCDisplay *pHVar9;
  long lVar10;
  HWCDisplay *pHVar11;
  HWCLayer *this_00;
  undefined1 auVar12 [16];
  ulong local_80 [2];
  ulong *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pHVar11 = this + 0xb8;
  std::
  __tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
  ::destroy((__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
             *)(this + 0xb0),*(undefined8 **)pHVar11);
  *(HWCDisplay **)(this + 0xb0) = pHVar11;
  *(undefined8 *)pHVar11 = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  std::
  __tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
  ::destroy((__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
             *)(this + 200),*(undefined8 **)(this + 0xd0));
  *(HWCDisplay **)(this + 200) = this + 0xd0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  uVar6 = extraout_x1;
  if (this[0x111] == (HWCDisplay)0x0) {
    if (this[0x115] == (HWCDisplay)0x0) {
      iVar4 = (**(code **)**(undefined8 **)(this + 0x40))(*(undefined8 **)(this + 0x40),this + 0x48)
      ;
      uVar6 = extraout_x1_02;
      if (iVar4 != 0) {
        if (iVar4 != 3) {
          if (iVar4 == 0xd) {
            this[0x111] = (HWCDisplay)0x1;
          }
          else {
            (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                      (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                       "HWCDisplay::%s: Prepare failed. Error = %d","PrepareLayerStack");
            this[0xe1] = (HWCDisplay)0x1;
            uVar6 = extraout_x1_03;
          }
        }
        goto LAB_00139e1c;
      }
      if (2 < *(uint *)(this + 0x28)) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(ulong *)PTR_validated__00152d20 =
           *(ulong *)PTR_validated__00152d20 | 1L << ((ulong)*(uint *)(this + 0x28) & 0x3f);
    }
    else {
      MarkLayersForGPUBypass(this);
      this[0x115] = (HWCDisplay)0x0;
      pcVar1 = "Stopping";
      if (this[0x113] != (HWCDisplay)0x0) {
        pcVar1 = "Starting";
      }
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                (*(long **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplay::%s: SecureDisplay %s, Skip Prepare/Commit and Flush",
                 "PrepareLayerStack",pcVar1);
      this[0xe1] = (HWCDisplay)0x1;
      uVar6 = extraout_x1_00;
    }
    if (*(HWCDisplay **)(this + 0x98) != this + 0xa0) {
      pHVar11 = *(HWCDisplay **)(this + 0x98);
      do {
        this_00 = *(HWCLayer **)(pHVar11 + 0x20);
        puVar5 = (uint *)HWCLayer::GetSDMComposition(this_00);
        if ((*puVar5 < 6) && ((1 << (ulong)(*puVar5 & 0x1f) & 0x34U) != 0)) {
          local_80[0] = *(ulong *)(this_00 + 0x10);
          local_70 = local_80;
          auVar12 = std::
                    __tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
                    ::
                    __emplace_unique_key_args<unsigned_long,std::piecewise_construct_t_const&,std::tuple<unsigned_long&&>,std::tuple<>>
                              ((__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
                                *)(this + 200),local_80,&DAT_00125ce0,&local_70);
          *(undefined4 *)(auVar12._0_8_ + 0x28) = 1;
        }
        iVar4 = *(int *)(this_00 + 0x68);
        HWCLayer::SetComposition(this_00,(int *)puVar5);
        iVar2 = *(int *)(this_00 + 0x6c);
        uVar6 = extraout_x1_01;
        if (iVar4 != iVar2) {
          local_80[0] = *(ulong *)(this_00 + 0x10);
          local_70 = local_80;
          auVar12 = std::
                    __tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
                    ::
                    __emplace_unique_key_args<unsigned_long,std::piecewise_construct_t_const&,std::tuple<unsigned_long&&>,std::tuple<>>
                              ((__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
                                *)(this + 0xb0),local_80,&DAT_00125ce0,&local_70);
          uVar6 = auVar12._8_8_;
          *(int *)(auVar12._0_8_ + 0x28) = iVar2;
        }
        this_00[100] = (HWCLayer)0x0;
        pHVar8 = *(HWCDisplay **)(pHVar11 + 8);
        if (*(HWCDisplay **)(pHVar11 + 8) == (HWCDisplay *)0x0) {
          pHVar8 = pHVar11 + 0x10;
          pHVar9 = *(HWCDisplay **)pHVar8;
          if (*(HWCDisplay **)pHVar9 != pHVar11) {
            do {
              lVar10 = *(long *)pHVar8;
              pHVar8 = (HWCDisplay *)(lVar10 + 0x10);
              pHVar9 = *(HWCDisplay **)pHVar8;
            } while (*(long *)pHVar9 != lVar10);
          }
        }
        else {
          do {
            pHVar9 = pHVar8;
            pHVar8 = *(HWCDisplay **)pHVar9;
          } while (*(HWCDisplay **)pHVar9 != (HWCDisplay *)0x0);
        }
        pHVar11 = pHVar9;
      } while (pHVar9 != this + 0xa0);
    }
    *(undefined1 *)(*(long *)(this + 0x78) + 100) = 0;
    *param_1 = (int)*(undefined8 *)(this + 0xc0);
    *param_2 = (int)*(undefined8 *)(this + 0xd8);
    this[0x180] = (HWCDisplay)0x0;
    uVar7 = 0;
    if (*param_1 != 0) {
      uVar7 = 5;
    }
  }
  else {
LAB_00139e1c:
    uVar7 = 2;
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7,uVar6);
  }
  return;
}


// ==== 0013a0b0  sdm::HWCDisplay::MarkLayersForGPUBypass  size=176

/* sdm::HWCDisplay::MarkLayersForGPUBypass() */

void __thiscall sdm::HWCDisplay::MarkLayersForGPUBypass(HWCDisplay *this)

{
  bool bVar1;
  HWCDisplay *pHVar2;
  HWCDisplay *pHVar3;
  long lVar4;
  
  pHVar2 = *(HWCDisplay **)(this + 0x98);
  while (pHVar2 != this + 0xa0) {
    *(undefined4 *)(**(long **)(pHVar2 + 0x20) + 0x750) = 2;
    pHVar3 = *(HWCDisplay **)(pHVar2 + 8);
    if (*(HWCDisplay **)(pHVar2 + 8) == (HWCDisplay *)0x0) {
      pHVar3 = pHVar2 + 0x10;
      bVar1 = *(HWCDisplay **)*(HWCDisplay **)pHVar3 != pHVar2;
      pHVar2 = *(HWCDisplay **)pHVar3;
      if (bVar1) {
        do {
          lVar4 = *(long *)pHVar3;
          pHVar3 = (HWCDisplay *)(lVar4 + 0x10);
          pHVar2 = *(HWCDisplay **)pHVar3;
        } while (*(long *)pHVar2 != lVar4);
      }
    }
    else {
      do {
        pHVar2 = pHVar3;
        pHVar3 = *(HWCDisplay **)pHVar2;
      } while (*(HWCDisplay **)pHVar2 != (HWCDisplay *)0x0);
    }
  }
  if (2 < *(uint *)(this + 0x28)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(ulong *)PTR_validated__00152d20 =
       *(ulong *)PTR_validated__00152d20 | 1L << ((ulong)*(uint *)(this + 0x28) & 0x3f);
  return;
}


// ==== 0013a160  sdm::HWCDisplay::AcceptDisplayChanges  size=372

/* sdm::HWCDisplay::AcceptDisplayChanges() */

void __thiscall sdm::HWCDisplay::AcceptDisplayChanges(HWCDisplay *this,undefined8 param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  long lVar4;
  HWCDisplay *pHVar5;
  HWCDisplay *pHVar6;
  HWCDisplay *pHVar7;
  undefined1 auVar8 [16];
  HWCDisplay *local_70;
  long local_68;
  
  puVar2 = PTR_debug__00152c30;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0xa8) != 0) {
    if (2 < *(uint *)(this + 0x28)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((*(ulong *)PTR_validated__00152d20 >> ((ulong)*(uint *)(this + 0x28) & 0x3f) & 1) == 0) {
      uVar3 = 7;
      goto LAB_0013a29c;
    }
    if (*(HWCDisplay **)(this + 0xb0) != this + 0xb8) {
      pHVar7 = *(HWCDisplay **)(this + 0xb0);
      do {
        pHVar5 = pHVar7 + 0x20;
        local_70 = pHVar5;
        auVar8 = std::
                 __tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
                 ::
                 __emplace_unique_key_args<unsigned_long,std::piecewise_construct_t_const&,std::tuple<unsigned_long_const&>,std::tuple<>>
                           ((__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
                             *)(this + 0x80),(ulong *)pHVar5,&DAT_00125ce0,&local_70);
        param_1 = auVar8._8_8_;
        lVar4 = *(long *)(auVar8._0_8_ + 0x28);
        if (lVar4 == 0) {
          (**(code **)(**(long **)(puVar2 + 8) + 8))
                    (*(long **)(puVar2 + 8),0,"HWCDisplay::%s: Invalid layer: %lu",
                     "AcceptDisplayChanges",*(ulong *)pHVar5);
          param_1 = extraout_x1;
        }
        else {
          *(undefined4 *)(lVar4 + 0x68) = *(undefined4 *)(pHVar7 + 0x28);
        }
        pHVar5 = *(HWCDisplay **)(pHVar7 + 8);
        if (*(HWCDisplay **)(pHVar7 + 8) == (HWCDisplay *)0x0) {
          pHVar5 = pHVar7 + 0x10;
          pHVar6 = *(HWCDisplay **)pHVar5;
          if (*(HWCDisplay **)pHVar6 != pHVar7) {
            do {
              lVar4 = *(long *)pHVar5;
              pHVar5 = (HWCDisplay *)(lVar4 + 0x10);
              pHVar6 = *(HWCDisplay **)pHVar5;
            } while (*(long *)pHVar6 != lVar4);
          }
        }
        else {
          do {
            pHVar6 = pHVar5;
            pHVar5 = *(HWCDisplay **)pHVar6;
          } while (*(HWCDisplay **)pHVar6 != (HWCDisplay *)0x0);
        }
        pHVar7 = pHVar6;
      } while (pHVar6 != this + 0xb8);
    }
  }
  uVar3 = 0;
LAB_0013a29c:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3,param_1);
  }
  return;
}


// ==== 0013a2d4  sdm::HWCDisplay::GetChangedCompositionTypes  size=264

/* sdm::HWCDisplay::GetChangedCompositionTypes(unsigned int*, unsigned long*, int*) */

ulong __thiscall
sdm::HWCDisplay::GetChangedCompositionTypes
          (HWCDisplay *this,undefined4 *param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  HWCDisplay *pHVar4;
  HWCDisplay *pHVar5;
  HWCDisplay *pHVar6;
  long lVar7;
  
  uVar2 = *(ulong *)(this + 0xa8);
  if (uVar2 != 0) {
    if (2 < *(uint *)(this + 0x28)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((*(ulong *)PTR_validated__00152d20 >> ((ulong)*(uint *)(this + 0x28) & 0x3f) & 1) == 0) {
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Display is not validated",
                 "GetChangedCompositionTypes");
      uVar2 = 7;
    }
    else {
      uVar2 = 0;
      *param_1 = (int)*(undefined8 *)(this + 0xc0);
      if ((param_2 != 0) && (param_3 != 0)) {
        if (*(HWCDisplay **)(this + 0xb0) != this + 0xb8) {
          lVar3 = 0;
          pHVar4 = *(HWCDisplay **)(this + 0xb0);
          do {
            uVar1 = *(undefined4 *)(pHVar4 + 0x28);
            *(undefined8 *)(param_2 + lVar3 * 8) = *(undefined8 *)(pHVar4 + 0x20);
            *(undefined4 *)(param_3 + lVar3 * 4) = uVar1;
            lVar3 = lVar3 + 1;
            pHVar5 = *(HWCDisplay **)(pHVar4 + 8);
            if (*(HWCDisplay **)(pHVar4 + 8) == (HWCDisplay *)0x0) {
              pHVar5 = pHVar4 + 0x10;
              pHVar6 = *(HWCDisplay **)pHVar5;
              if (*(HWCDisplay **)pHVar6 != pHVar4) {
                do {
                  lVar7 = *(long *)pHVar5;
                  pHVar5 = (HWCDisplay *)(lVar7 + 0x10);
                  pHVar6 = *(HWCDisplay **)pHVar5;
                } while (*(long *)pHVar6 != lVar7);
              }
            }
            else {
              do {
                pHVar6 = pHVar5;
                pHVar5 = *(HWCDisplay **)pHVar6;
              } while (*(HWCDisplay **)pHVar6 != (HWCDisplay *)0x0);
            }
            pHVar4 = pHVar6;
          } while (pHVar6 != this + 0xb8);
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2 & 0xffffffff;
}


// ==== 0013a3dc  sdm::HWCDisplay::GetReleaseFences  size=212

/* sdm::HWCDisplay::GetReleaseFences(unsigned int*, unsigned long*, int*) */

undefined8 __thiscall
sdm::HWCDisplay::GetReleaseFences(HWCDisplay *this,undefined4 *param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  HWCLayer *this_00;
  HWCDisplay *pHVar2;
  HWCDisplay *pHVar3;
  long lVar4;
  long lVar5;
  HWCDisplay *pHVar6;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    if (*(HWCDisplay **)(this + 0x98) != this + 0xa0) {
      lVar5 = 0;
      pHVar6 = *(HWCDisplay **)(this + 0x98);
      do {
        this_00 = *(HWCLayer **)(pHVar6 + 0x20);
        *(undefined8 *)(param_2 + lVar5 * 8) = *(undefined8 *)(this_00 + 0x10);
        uVar1 = HWCLayer::PopReleaseFence(this_00);
        *(undefined4 *)(param_3 + lVar5 * 4) = uVar1;
        lVar5 = lVar5 + 1;
        pHVar2 = *(HWCDisplay **)(pHVar6 + 8);
        if (*(HWCDisplay **)(pHVar6 + 8) == (HWCDisplay *)0x0) {
          pHVar2 = pHVar6 + 0x10;
          pHVar3 = *(HWCDisplay **)pHVar2;
          if (*(HWCDisplay **)pHVar3 != pHVar6) {
            do {
              lVar4 = *(long *)pHVar2;
              pHVar2 = (HWCDisplay *)(lVar4 + 0x10);
              pHVar3 = *(HWCDisplay **)pHVar2;
            } while (*(long *)pHVar3 != lVar4);
          }
        }
        else {
          do {
            pHVar3 = pHVar2;
            pHVar2 = *(HWCDisplay **)pHVar3;
          } while (*(HWCDisplay **)pHVar3 != (HWCDisplay *)0x0);
        }
        pHVar6 = pHVar3;
      } while (pHVar3 != this + 0xa0);
    }
  }
  *param_1 = (int)*(undefined8 *)(this + 0xa8);
  return 0;
}


// ==== 0013a4b0  sdm::HWCDisplay::GetDisplayRequests  size=292

/* sdm::HWCDisplay::GetDisplayRequests(int*, unsigned int*, unsigned long*, int*) */

undefined8 __thiscall
sdm::HWCDisplay::GetDisplayRequests
          (HWCDisplay *this,undefined4 *param_1,undefined4 *param_2,long param_3,long param_4)

{
  long lVar1;
  HWCDisplay *pHVar2;
  HWCDisplay *pHVar3;
  HWCDisplay *pHVar4;
  long lVar5;
  
  if (*(long *)(this + 0xa8) != 0) {
    if (2 < *(uint *)(this + 0x28)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((*(ulong *)PTR_validated__00152d20 >> ((ulong)*(uint *)(this + 0x28) & 0x3f) & 1) == 0) {
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Display is not validated",
                 "GetDisplayRequests");
      return 7;
    }
    *param_1 = 0;
    *param_2 = (int)*(undefined8 *)(this + 0xd8);
    if ((param_3 != 0) && (param_4 != 0)) {
      if (*(HWCDisplay **)(this + 200) != this + 0xd0) {
        lVar1 = 0;
        pHVar2 = *(HWCDisplay **)(this + 200);
        do {
          *(undefined8 *)(param_3 + lVar1 * 8) = *(undefined8 *)(pHVar2 + 0x20);
          *(undefined4 *)(param_4 + lVar1 * 4) = *(undefined4 *)(pHVar2 + 0x28);
          lVar1 = lVar1 + 1;
          pHVar3 = *(HWCDisplay **)(pHVar2 + 8);
          if (*(HWCDisplay **)(pHVar2 + 8) == (HWCDisplay *)0x0) {
            pHVar3 = pHVar2 + 0x10;
            pHVar4 = *(HWCDisplay **)pHVar3;
            if (*(HWCDisplay **)pHVar4 != pHVar2) {
              do {
                lVar5 = *(long *)pHVar3;
                pHVar3 = (HWCDisplay *)(lVar5 + 0x10);
                pHVar4 = *(HWCDisplay **)pHVar3;
              } while (*(long *)pHVar4 != lVar5);
            }
          }
          else {
            do {
              pHVar4 = pHVar3;
              pHVar3 = *(HWCDisplay **)pHVar4;
            } while (*(HWCDisplay **)pHVar4 != (HWCDisplay *)0x0);
          }
          pHVar2 = pHVar4;
        } while (pHVar4 != this + 0xd0);
      }
    }
    if ((*(byte *)(**(long **)(this + 0x78) + 0x7dc) >> 2 & 1) != 0) {
      *param_1 = 1;
      return 0;
    }
  }
  return 0;
}


// ==== 0013a5d4  sdm::HWCDisplay::GetHdrCapabilities  size=268

/* sdm::HWCDisplay::GetHdrCapabilities(unsigned int*, int*, float*, float*, float*) */

undefined8 __thiscall
sdm::HWCDisplay::GetHdrCapabilities
          (HWCDisplay *this,undefined4 *param_1,undefined4 *param_2,float *param_3,float *param_4,
          float *param_5)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_58 = 0;
  local_50 = 0;
  (**(code **)(**(long **)(this + 0x40) + 0x28))(*(long **)(this + 0x40),&local_58);
  if (local_58._3_1_ == '\0') {
    *param_1 = 0;
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
              (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: HDR is not supported",
               "GetHdrCapabilities");
  }
  else if (param_2 == (undefined4 *)0x0) {
    *param_1 = 1;
  }
  else {
    *param_2 = 2;
    fVar2 = DAT_00125bb0;
    fVar3 = (float)NEON_ucvtf(local_58._4_4_);
    *param_3 = fVar3 / DAT_00125bb0;
    fVar3 = (float)NEON_ucvtf((undefined4)local_50);
    *param_4 = fVar3 / fVar2;
    fVar3 = (float)NEON_ucvtf(local_50._4_4_);
    *param_5 = fVar3 / fVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013a6e0  sdm::HWCDisplay::CommitLayerStack  size=484

/* sdm::HWCDisplay::CommitLayerStack() */

undefined8 __thiscall sdm::HWCDisplay::CommitLayerStack(HWCDisplay *this)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  HWCToneMapper *this_00;
  undefined8 uVar4;
  
  puVar1 = PTR_validated__00152d20;
  if (this[0xe1] != (HWCDisplay)0x0) {
    return 0;
  }
  if ((this[0x180] != (HWCDisplay)0x0) && (uVar3 = CanSkipValidate(this), (uVar3 & 1) == 0)) {
    if (2 < *(uint *)(this + 0x28)) goto LAB_0013a8c0;
    *(ulong *)puVar1 =
         *(ulong *)puVar1 & (1L << ((ulong)*(uint *)(this + 0x28) & 0x3f) ^ 0xffffffffffffffffU);
  }
  if (2 < *(uint *)(this + 0x28)) {
LAB_0013a8c0:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*(ulong *)puVar1 >> ((ulong)*(uint *)(this + 0x28) & 0x3f) & 1) == 0) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
              (*(long **)(PTR_debug__00152c30 + 8),9,"HWCDisplay::%s: Display %d is not validated",
               "CommitLayerStack",*(undefined8 *)(this + 0x30));
    return 7;
  }
  if (this[0x111] != (HWCDisplay)0x0) {
    return 0;
  }
  if (*(long *)(this + 0xa8) == 0) {
    return 0;
  }
  DumpInputBuffers(this);
  this_00 = *(HWCToneMapper **)(this + 0x150);
  if (this_00 != (HWCToneMapper *)0x0) {
    if (((byte)this[0x71] >> 2 & 1) == 0) {
      HWCToneMapper::Terminate(this_00);
    }
    else {
      uVar4 = HWCToneMapper::HandleToneMap(this_00,(long *)(this + 0x48));
      if ((int)uVar4 != 0) {
        (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                  (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                   "HWCDisplay::%s: Error handling HDR in ToneMapper","CommitLayerStack");
      }
    }
  }
  iVar2 = (**(code **)(**(long **)(this + 0x40) + 8))(*(long **)(this + 0x40),this + 0x48);
  if (iVar2 < 0xd) {
    if (iVar2 == 0) {
      this[0xe0] = (HWCDisplay)0x1;
      goto LAB_0013a8b0;
    }
    if (iVar2 == 3) goto LAB_0013a8b0;
  }
  else {
    if (iVar2 == 0xd) {
      this[0x111] = (HWCDisplay)0x1;
      return 8;
    }
    if (iVar2 == 0x10) {
      if (*(uint *)(this + 0x28) < 3) {
        *(ulong *)puVar1 =
             *(ulong *)puVar1 & (1L << ((ulong)*(uint *)(this + 0x28) & 0x3f) ^ 0xffffffffffffffffU)
        ;
        return 7;
      }
      goto LAB_0013a8c0;
    }
  }
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Commit failed. Error = %d"
             ,"CommitLayerStack");
  this[0xe1] = (HWCDisplay)0x1;
LAB_0013a8b0:
  this[0x180] = (HWCDisplay)0x1;
  return 0;
}


// ==== 0013a8c4  sdm::HWCDisplay::CanSkipValidate  size=340

/* sdm::HWCDisplay::CanSkipValidate() */

undefined8 __thiscall sdm::HWCDisplay::CanSkipValidate(HWCDisplay *this)

{
  bool bVar1;
  char *pcVar2;
  undefined8 uVar3;
  long *plVar4;
  HWCDisplay *pHVar5;
  long lVar6;
  HWCDisplay *pHVar7;
  
  if (((((byte)this[0x71] >> 2 & 1) == 0) ||
      (plVar4 = *(long **)(this + 0x150), plVar4 == (long *)0x0)) || (*plVar4 == plVar4[1])) {
    if ((*(char *)(*(long *)(this + 0x78) + 100) == '\0') &&
       (*(int *)(*(long *)(this + 0x78) + 0x70) == 0)) {
      pHVar5 = *(HWCDisplay **)(this + 0x98);
      while( true ) {
        if (pHVar5 == this + 0xa0) {
          return 1;
        }
        lVar6 = *(long *)(pHVar5 + 0x20);
        if ((*(char *)(lVar6 + 100) != '\0') || (*(int *)(lVar6 + 0x70) != 0)) break;
        if (*(int *)(lVar6 + 0x6c) == 1) {
          uVar3 = *(undefined8 *)(lVar6 + 0x10);
          pcVar2 = "HWCDisplay::%s: hwc_layer[%d] is GPU composed. Returning false.";
          goto LAB_0013a9f8;
        }
        pHVar7 = *(HWCDisplay **)(pHVar5 + 8);
        if (*(HWCDisplay **)(pHVar5 + 8) == (HWCDisplay *)0x0) {
          pHVar7 = pHVar5 + 0x10;
          bVar1 = *(HWCDisplay **)*(HWCDisplay **)pHVar7 != pHVar5;
          pHVar5 = *(HWCDisplay **)pHVar7;
          if (bVar1) {
            do {
              lVar6 = *(long *)pHVar7;
              pHVar7 = (HWCDisplay *)(lVar6 + 0x10);
              pHVar5 = *(HWCDisplay **)pHVar7;
            } while (*(long *)pHVar5 != lVar6);
          }
        }
        else {
          do {
            pHVar5 = pHVar7;
            pHVar7 = *(HWCDisplay **)pHVar5;
          } while (*(HWCDisplay **)pHVar5 != (HWCDisplay *)0x0);
        }
      }
      uVar3 = *(undefined8 *)(lVar6 + 0x10);
      pcVar2 = "HWCDisplay::%s: hwc_layer[%d] needs validation. Returning false.";
LAB_0013a9f8:
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
                (*(long **)(PTR_debug__00152c30 + 8),9,pcVar2,"CanSkipValidate",uVar3);
      return 0;
    }
    pcVar2 = "HWCDisplay::%s: Framebuffer target needs validation. Returning false.";
  }
  else {
    pcVar2 = "HWCDisplay::%s: HDR content present with tone mapping enabled. Returning false.";
  }
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
            (*(long **)(PTR_debug__00152c30 + 8),9,pcVar2,"CanSkipValidate");
  return 0;
}


// ==== 0013aa18  sdm::HWCDisplay::DumpInputBuffers  size=992

/* sdm::HWCDisplay::DumpInputBuffers() */

void __thiscall sdm::HWCDisplay::DumpInputBuffers(HWCDisplay *this)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  FILE *__s;
  size_t sVar9;
  undefined8 extraout_x1;
  char *pcVar10;
  long lVar11;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined1 auVar17 [16];
  char acStack_2070 [4096];
  char acStack_1070 [4096];
  long local_70;
  
  puVar4 = PTR_debug__00152c30;
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  if (((*(int *)(this + 0xe4) == 0) || (this[0xe1] != (HWCDisplay)0x0)) ||
     (this[0xec] == (HWCDisplay)0x0)) goto LAB_0013aa5c;
  pcVar8 = "HWCDisplay::%s: dump_frame_count %d dump_input_layers %d";
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,
             "HWCDisplay::%s: dump_frame_count %d dump_input_layers %d","DumpInputBuffers");
  if (*(uint *)(this + 0x28) < 3) {
    pcVar10 = (&PTR_s_primary_00151510)[(int)*(uint *)(this + 0x28)];
  }
  else {
    pcVar10 = "invalid";
  }
  snprintf(acStack_1070,extraout_x1,pcVar8,"%s/frame_dump_%s","/data/vendor/display",pcVar10,in_x6,
           in_x7);
  iVar5 = mkdir(acStack_1070,0x1ff);
  piVar7 = (int *)__errno();
  iVar6 = *piVar7;
  if (iVar5 == 0) {
    if (iVar6 == 0x11) goto LAB_0013ab78;
  }
  else {
    if (iVar6 != 0x11) {
      plVar13 = *(long **)(puVar4 + 8);
      pcVar8 = strerror(iVar6);
      (**(code **)(*plVar13 + 8))
                (plVar13,0,"HWCDisplay::%s: Failed to create %s directory errno = %d, desc = %s",
                 "DumpInputBuffers",acStack_1070,iVar6,pcVar8);
      goto LAB_0013aa5c;
    }
LAB_0013ab78:
    iVar6 = chmod(acStack_1070,0x1ff);
    if (iVar6 != 0) {
      (**(code **)(**(long **)(puVar4 + 8) + 8))
                (*(long **)(puVar4 + 8),0,
                 "HWCDisplay::%s: Failed to change permissions on %s directory","DumpInputBuffers",
                 acStack_1070);
      goto LAB_0013aa5c;
    }
  }
  lVar11 = *(long *)(this + 0x48);
  lVar12 = *(long *)(this + 0x50);
  if (lVar12 != lVar11) {
    uVar14 = 0;
    do {
      lVar16 = *(long *)(lVar11 + uVar14 * 8);
      lVar15 = *(long *)(lVar16 + 0x748);
      if (*(int *)(lVar16 + 0x734) < 0) {
LAB_0013ac08:
        plVar13 = *(long **)(puVar4 + 8);
        lVar11 = lVar12 - lVar11 >> 3;
        if (lVar15 == 0) {
          (**(code **)(*plVar13 + 0x10))
                    (plVar13,0,
                     "HWCDisplay::%s: Dump layer[%d] of %d pvt_handle %x pvt_handle->base %x",
                     "DumpInputBuffers",uVar14,lVar11,0,0);
          (**(code **)**(undefined8 **)(puVar4 + 8))
                    (*(undefined8 **)(puVar4 + 8),0,"HWCDisplay::%s: Buffer handle is null",
                     "DumpInputBuffers");
          break;
        }
        pcVar8 = "HWCDisplay::%s: Dump layer[%d] of %d pvt_handle %x pvt_handle->base %x";
        (**(code **)(*plVar13 + 0x10))
                  (plVar13,0,
                   "HWCDisplay::%s: Dump layer[%d] of %d pvt_handle %x pvt_handle->base %x",
                   "DumpInputBuffers",uVar14,lVar11,lVar15,*(undefined8 *)(lVar15 + 0x40));
        if (*(long *)(lVar15 + 0x40) == 0) {
          pcVar8 = (char *)0xffffffff;
          iVar6 = HWCBufferAllocator::MapBuffer
                            (*(HWCBufferAllocator **)(this + 0x20),lVar15,0xffffffff);
          if (iVar6 != 0) {
            (**(code **)**(undefined8 **)(puVar4 + 8))
                      (*(undefined8 **)(puVar4 + 8),0,
                       "HWCDisplay::%s: Failed to map buffer, error = %d","DumpInputBuffers",iVar6);
            break;
          }
        }
        uVar1 = *(uint *)(lVar15 + 0x1c);
        uVar2 = *(uint *)(lVar15 + 0x20);
        auVar17 = qdutils::GetHALPixelFormatString(*(int *)(lVar15 + 0x2c));
        snprintf(acStack_2070,auVar17._8_8_,pcVar8,"%s/input_layer%d_%dx%d_%s_frame%d.raw",
                 acStack_1070,uVar14,(ulong)uVar1,(ulong)uVar2,auVar17._0_8_,
                 *(undefined4 *)(this + 0xe8));
        __s = fopen(acStack_2070,"w+");
        if (__s == (FILE *)0x0) {
          sVar9 = 0;
        }
        else {
          sVar9 = fwrite(*(void **)(lVar15 + 0x40),(ulong)*(uint *)(lVar15 + 0x34),1,__s);
          fclose(__s);
        }
        iVar6 = HWCBufferAllocator::UnmapBuffer(*(long *)(this + 0x20));
        plVar13 = *(long **)(puVar4 + 8);
        if (iVar6 != 0) {
          (**(code **)*plVar13)
                    (plVar13,0,"HWCDisplay::%s: Failed to unmap buffer, error = %d",
                     "DumpInputBuffers",iVar6);
          break;
        }
        pcVar8 = "Failed";
        if (sVar9 != 0) {
          pcVar8 = "Successful";
        }
        (**(code **)(*plVar13 + 0x10))
                  (plVar13,0,"HWCDisplay::%s: Frame Dump %s: is %s","DumpInputBuffers",acStack_2070,
                   pcVar8);
      }
      else {
        iVar6 = HWCBufferAllocator::MapBuffer
                          (*(HWCBufferAllocator **)(this + 0x20),lVar15,*(int *)(lVar16 + 0x734));
        if (iVar6 == 0) {
          *(undefined4 *)(lVar16 + 0x734) = 0xffffffff;
          lVar11 = *(long *)(this + 0x48);
          lVar12 = *(long *)(this + 0x50);
          goto LAB_0013ac08;
        }
      }
      lVar11 = *(long *)(this + 0x48);
      lVar12 = *(long *)(this + 0x50);
      uVar14 = (ulong)((int)uVar14 + 1);
    } while (uVar14 < (ulong)(lVar12 - lVar11 >> 3));
  }
LAB_0013aa5c:
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0013adf8  sdm::HWCDisplay::PostCommitLayerStack  size=508

/* sdm::HWCDisplay::PostCommitLayerStack(int*) */

undefined8 __thiscall sdm::HWCDisplay::PostCommitLayerStack(HWCDisplay *this,int *param_1)

{
  bool bVar1;
  int iVar2;
  HWCToneMapper *this_00;
  HWCLayer *this_01;
  undefined4 uVar3;
  long *plVar4;
  HWCDisplay *pHVar5;
  long lVar6;
  HWCDisplay *pHVar7;
  
  if ((this[0xe1] != (HWCDisplay)0x0) && (this[0xe0] != (HWCDisplay)0x0)) {
    (**(code **)(**(long **)(this + 0x40) + 0x10))(*(long **)(this + 0x40),this[0x114]);
    this[0x114] = (HWCDisplay)0x0;
    if (2 < *(uint *)(this + 0x28)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(ulong *)PTR_validated__00152d20 =
         *(ulong *)PTR_validated__00152d20 &
         (1L << ((ulong)*(uint *)(this + 0x28) & 0x3f) ^ 0xffffffffffffffffU);
    this[0xe0] = (HWCDisplay)0x0;
  }
  this_00 = *(HWCToneMapper **)(this + 0x150);
  if ((this_00 != (HWCToneMapper *)0x0) && (*(long *)this_00 != *(long *)(this_00 + 8))) {
    HWCToneMapper::PostCommit(this_00,(long *)(this + 0x48));
  }
  plVar4 = *(long **)(this + 0x78);
  lVar6 = *plVar4;
  iVar2 = *(int *)(lVar6 + 0x738);
  if (-1 < iVar2) {
    close(iVar2);
    *(undefined4 *)(lVar6 + 0x738) = 0xffffffff;
    plVar4 = *(long **)(this + 0x78);
  }
  *(undefined4 *)(plVar4 + 0xe) = 0;
  pHVar7 = *(HWCDisplay **)(this + 0x98);
  do {
    if (pHVar7 == this + 0xa0) {
      *(undefined4 *)(**(long **)(this + 0x78) + 0x7dc) = 0;
      *param_1 = -1;
      if (this[0xe1] == (HWCDisplay)0x0) {
        iVar2 = *(int *)(this + 0x60);
        if (this[0xf4] != (HWCDisplay)0x0) {
          close(iVar2);
          iVar2 = -1;
          *(undefined4 *)(this + 0x60) = 0xffffffff;
        }
        *param_1 = iVar2;
        *(undefined4 *)(this + 0x60) = 0xffffffff;
        if (*(int *)(this + 0xe4) != 0) {
          *(int *)(this + 0xe4) = *(int *)(this + 0xe4) + -1;
          *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
        }
      }
      *(undefined4 *)(this + 0x17c) = 0;
      this[0xe1] = (HWCDisplay)0x0;
      return 0;
    }
    this_01 = *(HWCLayer **)(pHVar7 + 0x20);
    *(undefined4 *)(this_01 + 0x70) = 0;
    lVar6 = *(long *)this_01;
    if (this[0xe1] == (HWCDisplay)0x0) {
      if ((this[0xf4] == (HWCDisplay)0x0) && ((*(byte *)(lVar6 + 0x7d8) >> 4 & 1) == 0)) {
        if (*(int *)(lVar6 + 0x750) == 0) goto LAB_0013aed0;
        uVar3 = *(undefined4 *)(lVar6 + 0x738);
        goto LAB_0013aed4;
      }
      if (-1 < *(int *)(lVar6 + 0x738)) {
        close(*(int *)(lVar6 + 0x738));
      }
    }
    else {
LAB_0013aed0:
      uVar3 = 0xffffffff;
LAB_0013aed4:
      HWCLayer::PushReleaseFence(this_01,uVar3);
    }
    *(undefined4 *)(lVar6 + 0x738) = 0xffffffff;
    if (-1 < *(int *)(lVar6 + 0x734)) {
      close(*(int *)(lVar6 + 0x734));
      *(undefined4 *)(lVar6 + 0x734) = 0xffffffff;
    }
    *(undefined4 *)(lVar6 + 0x7dc) = 0;
    pHVar5 = *(HWCDisplay **)(pHVar7 + 8);
    if (*(HWCDisplay **)(pHVar7 + 8) == (HWCDisplay *)0x0) {
      pHVar5 = pHVar7 + 0x10;
      bVar1 = *(HWCDisplay **)*(HWCDisplay **)pHVar5 != pHVar7;
      pHVar7 = *(HWCDisplay **)pHVar5;
      if (bVar1) {
        do {
          lVar6 = *(long *)pHVar5;
          pHVar5 = (HWCDisplay *)(lVar6 + 0x10);
          pHVar7 = *(HWCDisplay **)pHVar5;
        } while (*(long *)pHVar7 != lVar6);
      }
    }
    else {
      do {
        pHVar7 = pHVar5;
        pHVar5 = *(HWCDisplay **)pHVar7;
      } while (*(HWCDisplay **)pHVar7 != (HWCDisplay *)0x0);
    }
  } while( true );
}


// ==== 0013aff4  sdm::HWCDisplay::SetIdleTimeoutMs  size=4

/* sdm::HWCDisplay::SetIdleTimeoutMs(unsigned int) */

void sdm::HWCDisplay::SetIdleTimeoutMs(void)

{
  return;
}


// ==== 0013aff8  sdm::HWCDisplay::SetMaxMixerStages  size=144

/* sdm::HWCDisplay::SetMaxMixerStages(unsigned int) */

undefined4 sdm::HWCDisplay::SetMaxMixerStages(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long **)(param_1 + 0x40) == (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) != local_28) goto LAB_0013b084;
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x40) + 0x70))();
    local_38 = PTR_validated__00152d20;
    local_30 = 0;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
    if (*(long *)(lVar1 + 0x28) != local_28) {
LAB_0013b084:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return uVar2;
}


// ==== 0013b088  snprintf  size=152

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,undefined8 param_5,
             undefined8 param_6,undefined8 param_7,undefined8 param_8,...)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x1000,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0013b120  sdm::HWCDisplay::GetDisplayString  size=40

/* sdm::HWCDisplay::GetDisplayString() */

char * __thiscall sdm::HWCDisplay::GetDisplayString(HWCDisplay *this)

{
  if (*(uint *)(this + 0x28) < 3) {
    return (&PTR_s_primary_00151510)[(int)*(uint *)(this + 0x28)];
  }
  return "invalid";
}


// ==== 0013b148  sdm::HWCDisplay::DumpOutputBuffer  size=672

/* sdm::HWCDisplay::DumpOutputBuffer(sdm::BufferInfo const&, void*, int) */

void __thiscall
sdm::HWCDisplay::DumpOutputBuffer
          (HWCDisplay *this,uint *param_1,void *param_2,int param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  FILE *__s;
  size_t sVar7;
  void *pvVar8;
  char *pcVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  char acStack_2068 [4096];
  char acStack_1068 [4096];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(uint *)(this + 0x28) < 3) {
    pcVar9 = (&PTR_s_primary_00151510)[(int)*(uint *)(this + 0x28)];
  }
  else {
    pcVar9 = "invalid";
  }
  pvVar8 = param_2;
  snprintf(acStack_1068,param_1,param_2,"%s/frame_dump_%s","/data/vendor/display",pcVar9,param_6,
           param_7);
  iVar4 = mkdir(acStack_1068,0x309);
  piVar6 = (int *)__errno();
  iVar5 = *piVar6;
  if (iVar4 == 0) {
    if (iVar5 == 0x11) goto LAB_0013b248;
  }
  else {
    if (iVar5 != 0x11) {
      plVar10 = *(long **)(PTR_debug__00152c30 + 8);
      pcVar9 = strerror(iVar5);
      (**(code **)(*plVar10 + 8))
                (plVar10,0,"HWCDisplay::%s: Failed to create %s directory errno = %d, desc = %s",
                 "DumpOutputBuffer",acStack_1068,iVar5,pcVar9);
      goto LAB_0013b3b0;
    }
LAB_0013b248:
    iVar5 = chmod(acStack_1068,0x1ff);
    if (iVar5 != 0) {
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                (*(long **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplay::%s: Failed to change permissions on %s directory","DumpOutputBuffer",
                 acStack_1068);
      goto LAB_0013b3b0;
    }
  }
  if (param_2 != (void *)0x0) {
    if ((param_3 < 0) || (iVar5 = sync_wait(param_3,1000), -1 < iVar5)) {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      auVar11 = sdm::GetFormatString((LayerBufferFormat *)(param_1 + 2));
      snprintf(acStack_2068,auVar11._8_8_,pvVar8,"%s/output_layer_%dx%d_%s_frame%d.raw",acStack_1068
               ,(ulong)uVar1,(ulong)uVar2,auVar11._0_8_,*(undefined4 *)(this + 0xe8));
      __s = fopen(acStack_2068,"w+");
      pcVar9 = "Failed";
      if (__s != (FILE *)0x0) {
        sVar7 = fwrite(param_2,(ulong)param_1[10],1,__s);
        fclose(__s);
        if (sVar7 != 0) {
          pcVar9 = "Successful";
        }
      }
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Frame Dump of %s is %s",
                 "DumpOutputBuffer",acStack_2068,pcVar9);
    }
    else {
      iVar5 = *piVar6;
      plVar10 = *(long **)(PTR_debug__00152c30 + 8);
      pcVar9 = strerror(iVar5);
      (**(code **)(*plVar10 + 8))
                (plVar10,0,"HWCDisplay::%s: sync_wait error errno = %d, desc = %s",
                 "DumpOutputBuffer",iVar5,pcVar9);
    }
  }
LAB_0013b3b0:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0013b3e8  sdm::HWCDisplay::SetFrameBufferResolution  size=588

/* sdm::HWCDisplay::SetFrameBufferResolution(unsigned int, unsigned int) */

void __thiscall
sdm::HWCDisplay::SetFrameBufferResolution(HWCDisplay *this,uint param_1,uint param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  uint local_80;
  uint uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined4 local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((param_1 == 0) || (param_2 == 0)) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplay::%s: Unsupported config: x_pixels=%d, y_pixels=%d",
               "SetFrameBufferResolution",param_1,param_2);
  }
  else {
    local_5c = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    local_60 = 0;
    iVar3 = (**(code **)(**(long **)(this + 0x40) + 0x120))(*(long **)(this + 0x40),&local_78);
    if (iVar3 == 0) {
      local_78 = CONCAT44(param_2,param_1);
      iVar3 = (**(code **)(**(long **)(this + 0x40) + 0x118))(*(long **)(this + 0x40),&local_78);
      if (iVar3 == 0) {
        local_88 = 0;
        local_80 = param_1;
        uStack_7c = param_2;
        (**(code **)(*(long *)this + 0x218))(this,&local_88);
        HWCLayer::SetLayerDisplayFrame
                  (*(long **)(this + 0x78),local_88,CONCAT44(uStack_7c,local_80));
        puVar7 = (undefined4 *)**(long **)(this + 0x78);
        *(undefined8 *)(puVar7 + 0x1d5) = 0;
        puVar7[0x1d7] = (float)param_1;
        puVar7[0x1d8] = (float)param_2;
        local_98 = 1;
        local_94 = 0;
        (**(code **)(*(long *)PTR_debug_handler__00152d08 + 0x38))
                  (PTR_debug_handler__00152d08,"vendor.gralloc.disable_ubwc",&local_94);
        uVar6 = 0x10001000;
        bVar2 = local_94 == 0;
        if (!bVar2) {
          uVar6 = 0x1000;
        }
        uVar4 = HWCBufferAllocator::GetAlignedWidthAndHeight
                          (*(HWCBufferAllocator **)(this + 0x20),param_1,param_2,1,uVar6,&local_8c,
                           &local_90);
        puVar7[0x1d4] = 6;
        iVar3 = GetSDMFormat(uVar4,&local_98,(uint)bVar2 << 0x1b);
        puVar7[5] = iVar3;
        *puVar7 = local_8c;
        puVar7[2] = param_1;
        puVar7[3] = param_2;
        *(undefined1 *)(puVar7 + 499) = 0xff;
        puVar7[1] = local_90;
        (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                  (*(long **)(PTR_debug__00152c30 + 8),0,
                   "HWCDisplay::%s: New framebuffer resolution (%dx%d)","SetFrameBufferResolution",
                   local_78 & 0xffffffff,local_78._4_4_);
        uVar4 = 0;
        goto LAB_0013b4ec;
      }
      pcVar5 = "HWCDisplay::%s: Set frame buffer config failed. Error = %d";
    }
    else {
      pcVar5 = "HWCDisplay::%s: Get frame buffer config failed. Error = %d";
    }
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
              (*(long **)(PTR_debug__00152c30 + 8),0,pcVar5,"SetFrameBufferResolution",iVar3);
  }
  uVar4 = 0xffffffea;
LAB_0013b4ec:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0013b634  sdm::HWCDisplay::GetFrameBufferResolution  size=132

/* sdm::HWCDisplay::GetFrameBufferResolution(unsigned int*, unsigned int*) */

void __thiscall
sdm::HWCDisplay::GetFrameBufferResolution(HWCDisplay *this,undefined4 *param_1,undefined4 *param_2)

{
  long lVar1;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined1 local_40;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  (**(code **)(**(long **)(this + 0x40) + 0x120))(*(long **)(this + 0x40),&local_58);
  *param_1 = (undefined4)local_58;
  *param_2 = local_58._4_4_;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013b6b8  sdm::HWCDisplay::GetMixerResolution  size=16

/* sdm::HWCDisplay::GetMixerResolution(unsigned int*, unsigned int*) */

void sdm::HWCDisplay::GetMixerResolution(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0013b6c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x40) + 0x110))();
  return;
}


// ==== 0013b6c8  sdm::HWCDisplay::GetPanelResolution  size=164

/* sdm::HWCDisplay::GetPanelResolution(unsigned int*, unsigned int*) */

void __thiscall
sdm::HWCDisplay::GetPanelResolution(HWCDisplay *this,undefined4 *param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined1 local_40;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_5c = 0;
  (**(code **)(**(long **)(this + 0x40) + 0x38))(*(long **)(this + 0x40),&local_5c);
  (**(code **)(**(long **)(this + 0x40) + 0x30))(*(long **)(this + 0x40),local_5c,&local_58);
  *param_1 = (undefined4)local_58;
  *param_2 = local_58._4_4_;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013b76c  sdm::HWCDisplay::SetDisplayStatus  size=328

/* sdm::HWCDisplay::SetDisplayStatus(sdm::HWCDisplay::DisplayStatus) */

ulong __thiscall sdm::HWCDisplay::SetDisplayStatus(HWCDisplay *this,undefined4 param_1)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  undefined *local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  switch(param_1) {
  case 0:
    lVar4 = *(long *)this;
    uVar2 = 0;
    break;
  case 1:
    lVar4 = *(long *)this;
    uVar2 = 2;
    break;
  case 2:
    this[0xf5] = (HWCDisplay)0x1;
    pcVar3 = *(code **)(*(long *)this + 0x188);
    uVar2 = 0;
    goto LAB_0013b7fc;
  case 3:
    this[0xf5] = (HWCDisplay)0x0;
    this[0x182] = (HWCDisplay)0x0;
    uVar2 = 2;
    pcVar3 = *(code **)(*(long *)this + 0x188);
LAB_0013b7fc:
    uVar5 = (*pcVar3)(this,uVar2);
    uVar5 = uVar5 & 0xffffffff;
    HWCCallbacks::Refresh(*(long *)(this + 0x18));
    local_40 = 0;
    local_48 = PTR_validated__00152d20;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_48,3);
LAB_0013b888:
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return uVar5;
    }
    goto LAB_0013b8b0;
  default:
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
              (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Invalid display status %d",
               "SetDisplayStatus");
    uVar5 = 0xffffffea;
    goto LAB_0013b888;
  }
  uVar5 = (**(code **)(lVar4 + 0x188))(this,uVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
LAB_0013b8b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013b8b4  sdm::HWCDisplay::SetCursorPosition  size=392

/* sdm::HWCDisplay::SetCursorPosition(unsigned long, int, int) */

int __thiscall
sdm::HWCDisplay::SetCursorPosition
          (HWCDisplay *this,ulong param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[0x111] == (HWCDisplay)0x0) {
    if (((byte)this[0x70] >> 6 & 1) == 0) {
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Cursor layer not present",
                 "SetCursorPosition");
    }
    else {
      lVar3 = GetHWCLayer(this,param_1);
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 0x6c) == 4) {
          if (this[0x180] == (HWCDisplay)0x0) {
            if (2 < *(uint *)(this + 0x28)) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if ((*(ulong *)PTR_validated__00152d20 >> ((ulong)*(uint *)(this + 0x28) & 0x3f) & 1) !=
                0) {
              iVar2 = 7;
              goto LAB_0013b9a8;
            }
          }
          iVar2 = (**(code **)(**(long **)(this + 0x40) + 0x18))(*(long **)(this + 0x40),&local_3c);
          if ((iVar2 != 0) || (local_3c == 1)) {
            iVar2 = (**(code **)(**(long **)(this + 0x40) + 0xf8))
                              (*(long **)(this + 0x40),param_2,param_3);
            if (iVar2 != 0) {
              if (iVar2 == 0xd) {
                iVar2 = 0;
                this[0x111] = (HWCDisplay)0x1;
              }
              else {
                (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                          (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                           "HWCDisplay::%s: Failed for x = %d y = %d, Error = %d",
                           "SetCursorPosition",param_2,param_3);
                iVar2 = 2;
              }
            }
            goto LAB_0013b9a8;
          }
        }
        goto LAB_0013b8dc;
      }
    }
    iVar2 = 3;
  }
  else {
LAB_0013b8dc:
    iVar2 = 0;
  }
LAB_0013b9a8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013ba3c  sdm::HWCDisplay::OnMinHdcpEncryptionLevelChange  size=256

/* sdm::HWCDisplay::OnMinHdcpEncryptionLevelChange(unsigned int) */

void __thiscall sdm::HWCDisplay::OnMinHdcpEncryptionLevelChange(HWCDisplay *this,int param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined *local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(int *)(this + 0x184) == param_1) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
              (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Min hdcp level not changed!",
               "OnMinHdcpEncryptionLevelChange");
    uVar3 = 0;
  }
  else {
    iVar2 = (**(code **)(**(long **)(this + 0x40) + 0xb0))();
    if (iVar2 == 0) {
      local_40 = 0;
      local_48 = PTR_validated__00152d20;
      std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_48,3);
      uVar3 = 0;
      *(int *)(this + 0x184) = param_1;
    }
    else {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCDisplay::%s: Failed. Error = %d",
                 "OnMinHdcpEncryptionLevelChange",iVar2);
      uVar3 = 0xffffffff;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0013bb3c  sdm::HWCDisplay::ApplyScanAdjustment  size=4

/* sdm::HWCDisplay::ApplyScanAdjustment(hwc_rect*) */

void sdm::HWCDisplay::ApplyScanAdjustment(void)

{
  return;
}


// ==== 0013bb40  sdm::HWCDisplay::SetPanelBrightness  size=144

/* sdm::HWCDisplay::SetPanelBrightness(int) */

undefined4 sdm::HWCDisplay::SetPanelBrightness(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long **)(param_1 + 0x40) == (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) != local_28) goto LAB_0013bbcc;
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x40) + 0xa8))();
    local_38 = PTR_validated__00152d20;
    local_30 = 0;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
    if (*(long *)(lVar1 + 0x28) != local_28) {
LAB_0013bbcc:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return uVar2;
}


// ==== 0013bbd0  sdm::HWCDisplay::GetPanelBrightness  size=16

/* sdm::HWCDisplay::GetPanelBrightness(int*) */

void sdm::HWCDisplay::GetPanelBrightness(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0013bbdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x40) + 0x100))();
  return;
}


// ==== 0013bbe0  sdm::HWCDisplay::ToggleScreenUpdates  size=124

/* sdm::HWCDisplay::ToggleScreenUpdates(bool) */

undefined8 __thiscall sdm::HWCDisplay::ToggleScreenUpdates(HWCDisplay *this,byte param_1)

{
  long lVar1;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  this[0xf5] = (HWCDisplay)(~param_1 & 1);
  HWCCallbacks::Refresh(*(long *)(this + 0x18));
  local_30 = 0;
  local_38 = PTR_validated__00152d20;
  std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013bc5c  sdm::HWCDisplay::ColorSVCRequestRoute  size=28

/* sdm::HWCDisplay::ColorSVCRequestRoute(sdm::PPDisplayAPIPayload const&, sdm::PPDisplayAPIPayload*,
   sdm::PPPendingParams*) */

undefined8 sdm::HWCDisplay::ColorSVCRequestRoute(long param_1)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x40) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0013bc6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(param_1 + 0x40) + 0xb8))();
    return uVar1;
  }
  return 0xffffffea;
}


// ==== 0013bc78  sdm::HWCDisplay::SolidFillPrepare  size=648

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCDisplay::SolidFillPrepare() */

void __thiscall sdm::HWCDisplay::SolidFillPrepare(HWCDisplay *this)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvVar8;
  uint *puVar9;
  long lVar10;
  undefined8 *puVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pvVar12 = *(void **)(this + 0x118);
  if (this[0x116] == (HWCDisplay)0x0) {
    if (pvVar12 != (void *)0x0) {
      pvVar8 = *(void **)((long)pvVar12 + 0x7a8);
      if (pvVar8 != (void *)0x0) {
        *(void **)((long)pvVar12 + 0x7b0) = pvVar8;
        operator_delete(pvVar8);
      }
      pvVar8 = *(void **)((long)pvVar12 + 0x790);
      if (pvVar8 != (void *)0x0) {
        *(void **)((long)pvVar12 + 0x798) = pvVar8;
        operator_delete(pvVar8);
      }
      pvVar8 = *(void **)((long)pvVar12 + 0x778);
      if (pvVar8 != (void *)0x0) {
        *(void **)((long)pvVar12 + 0x780) = pvVar8;
        operator_delete(pvVar8);
      }
      operator_delete(pvVar12);
    }
    *(undefined8 *)(this + 0x118) = 0;
  }
  else {
    if (pvVar12 == (void *)0x0) {
      pvVar12 = operator_new(0x818);
      memset(pvVar12,0,0x818);
      *(undefined4 *)((long)pvVar12 + 0x14) = 1;
      *(undefined8 *)((long)pvVar12 + 0x20) = 0;
      *(undefined8 *)((long)pvVar12 + 0x18) = 0;
      *(undefined8 *)((long)pvVar12 + 0x30) = 0;
      *(undefined8 *)((long)pvVar12 + 0x28) = 0;
      *(undefined8 *)((long)pvVar12 + 0x40) = 0;
      *(undefined8 *)((long)pvVar12 + 0x38) = 0;
      *(undefined8 *)((long)pvVar12 + 0x4d) = 0;
      *(undefined8 *)((long)pvVar12 + 0x45) = 0;
      memset((void *)((long)pvVar12 + 0x58),0,0x6ac);
      uVar7 = _UNK_00125c48;
      uVar6 = _DAT_00125c40;
      uVar5 = _UNK_00125c38;
      uVar4 = _DAT_00125c30;
      uVar3 = _UNK_00125c18;
      uVar2 = _DAT_00125c10;
      uVar13 = _DAT_00125bd0;
      *(undefined8 *)((long)pvVar12 + 0x70c) = _UNK_00125bd8;
      *(undefined8 *)((long)pvVar12 + 0x704) = uVar13;
      *(undefined8 *)((long)pvVar12 + 0x71c) = uVar5;
      *(undefined8 *)((long)pvVar12 + 0x714) = uVar4;
      *(undefined8 *)((long)pvVar12 + 0x72c) = uVar7;
      *(undefined8 *)((long)pvVar12 + 0x724) = uVar6;
      *(undefined8 *)((long)pvVar12 + 0x73c) = uVar3;
      *(undefined8 *)((long)pvVar12 + 0x734) = uVar2;
      uVar13 = DAT_001213e8;
      *(undefined8 *)((long)pvVar12 + 0x750) = 0;
      *(undefined8 *)((long)pvVar12 + 0x748) = 0;
      *(undefined8 *)((long)pvVar12 + 0x760) = 0;
      *(undefined8 *)((long)pvVar12 + 0x758) = 0;
      *(undefined8 *)((long)pvVar12 + 0x76c) = 0;
      *(undefined8 *)((long)pvVar12 + 0x764) = 0;
      *(undefined8 *)((long)pvVar12 + 0x780) = 0;
      *(undefined8 *)((long)pvVar12 + 0x778) = 0;
      *(undefined8 *)((long)pvVar12 + 0x790) = 0;
      *(undefined8 *)((long)pvVar12 + 0x788) = 0;
      *(undefined8 *)((long)pvVar12 + 0x7a0) = 0;
      *(undefined8 *)((long)pvVar12 + 0x798) = 0;
      *(undefined8 *)((long)pvVar12 + 0x7b0) = 0;
      *(undefined8 *)((long)pvVar12 + 0x7a8) = 0;
      *(undefined8 *)((long)pvVar12 + 0x7c0) = 0;
      *(undefined8 *)((long)pvVar12 + 0x7b8) = 0;
      *(undefined2 *)((long)pvVar12 + 0x7c8) = 0;
      *(undefined1 *)((long)pvVar12 + 0x7cc) = 0xff;
      *(undefined8 *)((long)pvVar12 + 0x7d5) = 0;
      *(undefined8 *)((long)pvVar12 + 0x7cd) = 0;
      *(undefined4 *)((long)pvVar12 + 0x7dc) = 0;
      *(undefined8 *)((long)pvVar12 + 0x7e0) = uVar13;
      *(undefined4 *)((long)pvVar12 + 0x7e8) = 0;
      *(undefined4 *)((long)pvVar12 + 0x7f0) = 0;
      *(undefined8 *)((long)pvVar12 + 0x7f8) = 0;
      *(undefined1 *)((long)pvVar12 + 0x800) = 0;
      *(undefined8 *)((long)pvVar12 + 0x808) = 0;
      *(undefined1 *)((long)pvVar12 + 0x810) = 0;
      *(void **)(this + 0x118) = pvVar12;
    }
    local_40 = 0;
    (**(code **)(*(long *)this + 0xa0))(this,(long)&local_40 + 4,&local_40);
    puVar9 = *(uint **)(this + 0x118);
    *puVar9 = local_40._4_4_;
    puVar9[1] = (uint)local_40;
    puVar9[2] = local_40._4_4_;
    puVar9[3] = (uint)local_40;
    puVar9[0x1cd] = 0xffffffff;
    puVar9[0x1ce] = 0xffffffff;
    *(undefined4 *)(*(long *)(this + 0x118) + 0x750) = 0;
    lVar10 = *(long *)(this + 0x118);
    *(undefined8 *)(lVar10 + 0x754) = 0;
    *(float *)(lVar10 + 0x75c) = (float)local_40._4_4_;
    *(float *)(lVar10 + 0x760) = (float)(local_40 & 0xffffffff);
    lVar10 = *(long *)(this + 0x118);
    *(undefined8 *)(lVar10 + 0x764) = 0;
    *(float *)(lVar10 + 0x76c) = (float)local_40._4_4_;
    *(float *)(lVar10 + 0x770) = (float)(local_40 & 0xffffffff);
    *(undefined4 *)(*(long *)(this + 0x118) + 0x7c0) = 0;
    *(undefined4 *)(*(long *)(this + 0x118) + 0x7d4) = *(undefined4 *)(this + 0x130);
    *(undefined4 *)(*(long *)(this + 0x118) + 2000) = 0x3c;
    lVar10 = *(long *)(this + 0x118);
    puVar11 = *(undefined8 **)(lVar10 + 0x780);
    if (puVar11 == *(undefined8 **)(lVar10 + 0x788)) {
      std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::
      __push_back_slow_path<sdm::LayerRect_const&>
                ((vector<sdm::LayerRect,std::allocator<sdm::LayerRect>> *)(lVar10 + 0x778),
                 (undefined8 *)(lVar10 + 0x764));
    }
    else {
      uVar13 = *(undefined8 *)(lVar10 + 0x764);
      puVar11[1] = *(undefined8 *)(lVar10 + 0x76c);
      *puVar11 = uVar13;
      *(long *)(lVar10 + 0x780) = *(long *)(lVar10 + 0x780) + 0x10;
    }
    *(byte *)(*(long *)(this + 0x118) + 0x7d8) = *(byte *)(*(long *)(this + 0x118) + 0x7d8) | 2;
    *(byte *)(*(long *)(this + 0x118) + 0x7d8) = *(byte *)(*(long *)(this + 0x118) + 0x7d8) | 4;
  }
  if ((this[0x116] != (HWCDisplay)0x0) && (*(long *)(this + 0x118) != 0)) {
    BuildSolidFillStack(this);
    MarkLayersForGPUBypass(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013bf00  sdm::HWCDisplay::SolidFillCommit  size=92

/* sdm::HWCDisplay::SolidFillCommit() */

HWCDisplay * __thiscall sdm::HWCDisplay::SolidFillCommit(HWCDisplay *this)

{
  uint uVar1;
  HWCDisplay *pHVar2;
  long lVar3;
  
  pHVar2 = this;
  if ((this[0x116] != (HWCDisplay)0x0) && (lVar3 = *(long *)(this + 0x118), lVar3 != 0)) {
    if (0 < *(int *)(lVar3 + 0x738)) {
      close(*(int *)(lVar3 + 0x738));
      *(undefined4 *)(lVar3 + 0x738) = 0xffffffff;
    }
    uVar1 = *(uint *)(this + 0x60);
    pHVar2 = (HWCDisplay *)(ulong)uVar1;
    if (0 < (int)uVar1) {
      uVar1 = close(uVar1);
      pHVar2 = (HWCDisplay *)(ulong)uVar1;
      *(undefined4 *)(this + 0x60) = 0xffffffff;
    }
  }
  return pHVar2;
}


// ==== 0013bf5c  sdm::HWCDisplay::GetVisibleDisplayRect  size=148

/* sdm::HWCDisplay::GetVisibleDisplayRect(hwc_rect*) */

undefined8 __thiscall sdm::HWCDisplay::GetVisibleDisplayRect(HWCDisplay *this,int *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = sdm::IsValid((LayerRect *)(this + 0x134));
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    *param_1 = (int)*(float *)(this + 0x134);
    param_1[1] = (int)*(float *)(this + 0x138);
    param_1[2] = (int)*(float *)(this + 0x13c);
    param_1[3] = (int)*(float *)(this + 0x140);
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplay::%s: Dpy = %d Visible Display Rect(%d %d %d %d)","GetVisibleDisplayRect")
    ;
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0013bff0  sdm::HWCDisplay::SetSecureDisplay  size=104

/* sdm::HWCDisplay::SetSecureDisplay(bool) */

void __thiscall sdm::HWCDisplay::SetSecureDisplay(HWCDisplay *this,byte param_1)

{
  HWCDisplay HVar1;
  
  HVar1 = (HWCDisplay)(param_1 & 1);
  if (this[0x113] != HVar1) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplay::%s: SecureDisplay state changed from %d to %d Needs Flush!!",
               "SetSecureDisplay",this[0x113],HVar1);
    this[0x113] = HVar1;
    *(undefined2 *)(this + 0x114) = 0x101;
  }
  return;
}


// ==== 0013c058  sdm::HWCDisplay::SetActiveDisplayConfig  size=120

/* sdm::HWCDisplay::SetActiveDisplayConfig(unsigned int) */

int sdm::HWCDisplay::SetActiveDisplayConfig(long param_1)

{
  long lVar1;
  int iVar2;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = (**(code **)(**(long **)(param_1 + 0x40) + 0x58))();
  local_38 = PTR_validated__00152d20;
  local_30 = 0;
  std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return -(uint)(iVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013c0d0  sdm::HWCDisplay::GetActiveDisplayConfig  size=40

/* sdm::HWCDisplay::GetActiveDisplayConfig(unsigned int*) */

int sdm::HWCDisplay::GetActiveDisplayConfig(long param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(long **)(param_1 + 0x40) + 0x38))();
  return -(uint)(iVar1 != 0);
}


// ==== 0013c0f8  sdm::HWCDisplay::GetDisplayConfigCount  size=40

/* sdm::HWCDisplay::GetDisplayConfigCount(unsigned int*) */

int sdm::HWCDisplay::GetDisplayConfigCount(long param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(long **)(param_1 + 0x40) + 0x20))();
  return -(uint)(iVar1 != 0);
}


// ==== 0013c120  sdm::HWCDisplay::GetDisplayAttributesForConfig  size=40

/* sdm::HWCDisplay::GetDisplayAttributesForConfig(int, sdm::DisplayConfigVariableInfo*) */

int sdm::HWCDisplay::GetDisplayAttributesForConfig(long param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(long **)(param_1 + 0x40) + 0x30))();
  return -(uint)(iVar1 != 0);
}


// ==== 0013c148  sdm::HWCDisplay::GetUpdatingLayersCount  size=72

/* sdm::HWCDisplay::GetUpdatingLayersCount() */

int __thiscall sdm::HWCDisplay::GetUpdatingLayersCount(HWCDisplay *this)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  lVar2 = *(long *)(this + 0x50) - *(long *)(this + 0x48);
  if (lVar2 == 0) {
    return 0;
  }
  iVar3 = 0;
  uVar4 = 0;
  uVar5 = 1;
  do {
    iVar3 = iVar3 + (*(byte *)(*(long *)(*(long *)(this + 0x48) + uVar4 * 8) + 0x7d8) >> 1 & 1);
    bVar1 = uVar5 < (ulong)(lVar2 >> 3);
    uVar4 = uVar5;
    uVar5 = (ulong)((int)uVar5 + 1);
  } while (bVar1);
  return iVar3;
}


// ==== 0013c190  sdm::HWCDisplay::IsSurfaceUpdated  size=24

/* sdm::HWCDisplay::IsSurfaceUpdated(std::vector<sdm::LayerRect, std::allocator<sdm::LayerRect> >
   const&) */

undefined8 __thiscall sdm::HWCDisplay::IsSurfaceUpdated(undefined8 param_1_00,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if ((LayerRect *)*param_2 != (LayerRect *)param_2[1]) {
    uVar1 = sdm::IsValid((LayerRect *)*param_2);
    return uVar1;
  }
  return 1;
}


// ==== 0013c1a8  sdm::HWCDisplay::GetDisplayClass  size=8

/* sdm::HWCDisplay::GetDisplayClass() */

undefined4 __thiscall sdm::HWCDisplay::GetDisplayClass(HWCDisplay *this)

{
  return *(undefined4 *)(this + 0x178);
}


// ==== 0013c1b0  sdm::HWCDisplay::CloseAcquireFds  size=200

/* sdm::HWCDisplay::CloseAcquireFds() */

int __thiscall sdm::HWCDisplay::CloseAcquireFds(HWCDisplay *this)

{
  bool bVar1;
  int iVar2;
  HWCDisplay *pHVar3;
  HWCDisplay *pHVar4;
  long lVar5;
  
  pHVar4 = *(HWCDisplay **)(this + 0x98);
  while (pHVar4 != this + 0xa0) {
    lVar5 = **(long **)(pHVar4 + 0x20);
    iVar2 = *(int *)(lVar5 + 0x734);
    if (-1 < iVar2) {
      close(iVar2);
      *(undefined4 *)(lVar5 + 0x734) = 0xffffffff;
    }
    pHVar3 = *(HWCDisplay **)(pHVar4 + 8);
    if (*(HWCDisplay **)(pHVar4 + 8) == (HWCDisplay *)0x0) {
      pHVar3 = pHVar4 + 0x10;
      bVar1 = *(HWCDisplay **)*(HWCDisplay **)pHVar3 != pHVar4;
      pHVar4 = *(HWCDisplay **)pHVar3;
      if (bVar1) {
        do {
          lVar5 = *(long *)pHVar3;
          pHVar3 = (HWCDisplay *)(lVar5 + 0x10);
          pHVar4 = *(HWCDisplay **)pHVar3;
        } while (*(long *)pHVar4 != lVar5);
      }
    }
    else {
      do {
        pHVar4 = pHVar3;
        pHVar3 = *(HWCDisplay **)pHVar4;
      } while (*(HWCDisplay **)pHVar4 != (HWCDisplay *)0x0);
    }
  }
  lVar5 = **(long **)(this + 0x78);
  iVar2 = *(int *)(lVar5 + 0x734);
  if (-1 < iVar2) {
    iVar2 = close(iVar2);
    *(undefined4 *)(lVar5 + 0x734) = 0xffffffff;
  }
  return iVar2;
}


// ==== 0013c278  sdm::HWCDisplay::Dump  size=1760

/* sdm::HWCDisplay::Dump() */

void __thiscall sdm::HWCDisplay::Dump(ulong *param_1,HWCDisplay *this)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  char cVar5;
  ostream *poVar6;
  long *plVar7;
  size_t sVar8;
  long *plVar9;
  char *pcVar10;
  HWCDisplay *pHVar11;
  HWCDisplay *pHVar12;
  HWCDisplay *pHVar13;
  long lVar14;
  char *pcVar15;
  float fVar16;
  id local_1a0 [8];
  ulong local_198;
  char *local_190;
  undefined *local_188;
  undefined *local_180 [8];
  ulong local_140;
  undefined8 uStack_138;
  void *local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined *local_118 [17];
  undefined8 local_90;
  undefined4 local_88;
  long local_80;
  
  lVar4 = tpidr_el0;
  local_80 = *(long *)(lVar4 + 0x28);
  local_188 = PTR_construction_vtable_00152d40 + 0x18;
  local_118[0] = PTR_construction_vtable_00152d40 + 0x40;
  std::ios_base::init((ios *)local_118);
  local_88 = 0xffffffff;
  local_188 = PTR_vtable_00152d48 + 0x18;
  local_118[0] = PTR_vtable_00152d48 + 0x40;
  local_90 = 0;
  std::streambuf::streambuf((streambuf *)local_180);
  local_180[0] = PTR_vtable_00152d50 + 0x10;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (void *)0x0;
  local_120 = 0x10;
  std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_188,0x1252a8,0x21);
  poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_188,0x121d92,0x11);
  cVar5 = std::ostream::operator<<(poVar6,*(ulong *)(this + 0x30));
  std::ios_base::getloc();
  plVar7 = (long *)std::locale::use_facet(local_1a0);
  (**(code **)(*plVar7 + 0x38))(plVar7,10);
  std::locale::~locale((locale *)local_1a0);
  std::ostream::put(cVar5);
  std::ostream::flush();
  if (*(HWCDisplay **)(this + 0x98) != this + 0xa0) {
    pcVar15 = (char *)((ulong)local_1a0 | 1);
    pHVar13 = *(HWCDisplay **)(this + 0x98);
    do {
      plVar7 = *(long **)(pHVar13 + 0x20);
      lVar14 = *plVar7;
      fVar16 = *(float *)(lVar14 + 0x7c4);
      bVar2 = *(byte *)(lVar14 + 0x7c8);
      bVar3 = *(byte *)(lVar14 + 0x7c9);
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_188,0x1237ea,7);
      *(undefined8 *)(poVar6 + *(long *)(*(long *)poVar6 + -0x18) + 0x18) = 4;
      std::ostream::operator<<(poVar6,plVar7[2]);
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_188,0x123169,4);
      std::ostream::operator<<(poVar6,*(uint *)(plVar7 + 1));
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_188,0x125632,0xd);
      pcVar10 = "Unknown";
      if (*(uint *)(plVar7 + 0xd) < 6) {
        pcVar10 = (&PTR_s_Invalid_00151528)[(int)*(uint *)(plVar7 + 0xd)];
      }
      std::string::string<decltype(nullptr)>((string *)local_1a0,pcVar10);
      pcVar10 = pcVar15;
      if (((byte)local_1a0[0] & 1) != 0) {
        pcVar10 = local_190;
      }
      sVar8 = strlen(pcVar10);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(long)pcVar10,sVar8);
      if (((byte)local_1a0[0] & 1) != 0) {
        operator_delete(local_190);
      }
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_188,0x121b33,1);
      pcVar10 = "Unknown";
      if (*(uint *)((long)plVar7 + 0x6c) < 6) {
        pcVar10 = (&PTR_s_Invalid_00151528)[(int)*(uint *)((long)plVar7 + 0x6c)];
      }
      std::string::string<decltype(nullptr)>((string *)local_1a0,pcVar10);
      pcVar10 = pcVar15;
      if (((byte)local_1a0[0] & 1) != 0) {
        pcVar10 = local_190;
      }
      sVar8 = strlen(pcVar10);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(long)pcVar10,sVar8);
      if (((byte)local_1a0[0] & 1) != 0) {
        operator_delete(local_190);
      }
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_188,0x1225b0,8);
      std::to_string((uint)*(byte *)(lVar14 + 0x7cc));
      pcVar10 = pcVar15;
      if (((byte)local_1a0[0] & 1) != 0) {
        pcVar10 = local_190;
      }
      sVar8 = strlen(pcVar10);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(long)pcVar10,sVar8);
      if (((byte)local_1a0[0] & 1) != 0) {
        operator_delete(local_190);
      }
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_188,0x12164b,9);
      *(undefined8 *)(poVar6 + *(long *)(*(long *)poVar6 + -0x18) + 0x18) = 0x16;
      pcVar10 = (char *)sdm::GetFormatString((LayerBufferFormat *)(lVar14 + 0x14));
      sVar8 = strlen(pcVar10);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(long)pcVar10,sVar8);
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_188,0x121655,0xb);
      *(uint *)(poVar6 + *(long *)(*(long *)poVar6 + -0x18) + 8) =
           *(uint *)(poVar6 + *(long *)(*(long *)poVar6 + -0x18) + 8) & 0xffffffb5 | 8;
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x123e8d,2);
      *(undefined8 *)(poVar6 + *(long *)(*(long *)poVar6 + -0x18) + 0x18) = 8;
      *(undefined4 *)(poVar6 + *(long *)(*(long *)poVar6 + -0x18) + 0x90) = 0x30;
      plVar7 = (long *)std::ostream::operator<<(poVar6,(int)plVar7[0xc]);
      *(uint *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 8) =
           *(uint *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 8) & 0xffffffb5 | 2;
      *(undefined4 *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 0x90) = 0x20;
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_188,0x12485d,0xc);
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,fVar16);
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x121b33,1);
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,(bool)(bVar2 & 1));
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x121b33,1);
      std::ostream::operator<<(poVar6,(bool)(bVar3 & 1));
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_188,0x123cdc,0xc);
      *(uint *)(poVar6 + *(long *)(*(long *)poVar6 + -0x18) + 8) =
           *(uint *)(poVar6 + *(long *)(*(long *)poVar6 + -0x18) + 8) & 0xffffffb5 | 8;
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6,0x123e8d,2);
      plVar7 = (long *)std::ostream::operator<<(poVar6,*(ulong *)(lVar14 + 0x748));
      *(uint *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 8) =
           *(uint *)((long)plVar7 + *(long *)(*plVar7 + -0x18) + 8) & 0xffffffb5 | 2;
      std::ios_base::getloc();
      plVar9 = (long *)std::locale::use_facet(local_1a0);
      (**(code **)(*plVar9 + 0x38))(plVar9,10);
      std::locale::~locale((locale *)local_1a0);
      std::ostream::put((char)plVar7);
      std::ostream::flush();
      pHVar11 = *(HWCDisplay **)(pHVar13 + 8);
      if (*(HWCDisplay **)(pHVar13 + 8) == (HWCDisplay *)0x0) {
        pHVar11 = pHVar13 + 0x10;
        pHVar12 = *(HWCDisplay **)pHVar11;
        if (*(HWCDisplay **)pHVar12 != pHVar13) {
          do {
            lVar14 = *(long *)pHVar11;
            pHVar11 = (HWCDisplay *)(lVar14 + 0x10);
            pHVar12 = *(HWCDisplay **)pHVar11;
          } while (*(long *)pHVar12 != lVar14);
        }
      }
      else {
        do {
          pHVar12 = pHVar11;
          pHVar11 = *(HWCDisplay **)pHVar12;
        } while (*(HWCDisplay **)pHVar12 != (HWCDisplay *)0x0);
      }
      pHVar13 = pHVar12;
    } while (pHVar12 != this + 0xa0);
  }
  if (this[8] == (HWCDisplay)0x0) {
    if (*(long *)(this + 0x148) != 0) {
      std::__put_character_sequence<char,std::char_traits<char>>
                ((ostream *)&local_188,0x1225b9,0x20);
      HWCColorMode::Dump(*(HWCColorMode **)(this + 0x148),(ostream *)&local_188);
    }
    if (*(long *)(this + 0x40) != 0) {
      std::__put_character_sequence<char,std::char_traits<char>>
                ((ostream *)&local_188,0x121da4,0x21);
      (**(code **)(**(long **)(this + 0x40) + 0x168))(local_1a0);
      uVar1 = (ulong)((byte)local_1a0[0] >> 1);
      pcVar15 = (char *)((ulong)local_1a0 | 1);
      if (((byte)local_1a0[0] & 1) != 0) {
        uVar1 = local_198;
        pcVar15 = local_190;
      }
      std::__put_character_sequence<char,std::char_traits<char>>
                ((ostream *)&local_188,(long)pcVar15,uVar1);
      if (((byte)local_1a0[0] & 1) != 0) {
        operator_delete(local_190);
      }
    }
    std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_188,0x1245d0,1);
  }
  else {
    std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_188,0x124d66,0x45);
  }
  std::stringbuf::str(param_1,(long)local_180);
  local_188 = PTR_vtable_00152d48 + 0x18;
  local_118[0] = PTR_vtable_00152d48 + 0x40;
  local_180[0] = PTR_vtable_00152d50 + 0x10;
  if ((local_140 & 1) != 0) {
    operator_delete(local_130);
  }
  std::streambuf::~streambuf((streambuf *)local_180);
  std::ostream::~ostream((ostream *)&local_188);
  std::ios::~ios((ios *)local_118);
  if (*(long *)(lVar4 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013c958  std::ostringstream::~ostringstream  size=132

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00152d48 + 0x40;
  puVar2 = PTR_vtable_00152d50 + 0x10;
  *(undefined **)this = PTR_vtable_00152d48 + 0x18;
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


// ==== 0013c9dc  sdm::HWCDisplay::~HWCDisplay  size=112

/* sdm::HWCDisplay::~HWCDisplay() */

void __thiscall sdm::HWCDisplay::~HWCDisplay(HWCDisplay *this)

{
  void *pvVar1;
  
  *(undefined **)this = PTR_vtable_00152d38 + 0x10;
  std::
  __tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
  ::destroy((__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
             *)(this + 200),*(undefined8 **)(this + 0xd0));
  std::
  __tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
  ::destroy((__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
             *)(this + 0xb0),*(undefined8 **)(this + 0xb8));
  std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::destroy
            ((__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)
             (this + 0x98),*(undefined8 **)(this + 0xa0));
  std::
  __tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
  ::destroy((__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
             *)(this + 0x80),*(undefined8 **)(this + 0x88));
  pvVar1 = *(void **)(this + 0x48);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x50) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0013ca4c  sdm::HWCDisplay::SetState  size=8

/* sdm::HWCDisplay::SetState(bool) */

undefined8 sdm::HWCDisplay::SetState(void)

{
  return 2;
}


// ==== 0013ca54  sdm::HWCDisplay::Perform  size=44

/* sdm::HWCDisplay::Perform(unsigned int, ...) */

undefined8 sdm::HWCDisplay::Perform(void...)

{
  return 0;
}


// ==== 0013ca80  sdm::HWCDisplay::FrameCaptureAsync  size=8

/* sdm::HWCDisplay::FrameCaptureAsync(sdm::BufferInfo const&, bool) */

undefined8 sdm::HWCDisplay::FrameCaptureAsync(void)

{
  return 0xffffffff;
}


// ==== 0013ca88  sdm::HWCDisplay::GetFrameCaptureStatus  size=8

/* sdm::HWCDisplay::GetFrameCaptureStatus() */

undefined8 sdm::HWCDisplay::GetFrameCaptureStatus(void)

{
  return 0xfffffff5;
}


// ==== 0013ca90  sdm::HWCDisplay::HandleColorModeTransform  size=8

/* sdm::HWCDisplay::HandleColorModeTransform(android_color_mode_t, android_color_transform_t, double
   const*) */

undefined8 sdm::HWCDisplay::HandleColorModeTransform(void)

{
  return 8;
}


// ==== 0013ca98  sdm::HWCDisplay::SetDisplayAnimating  size=28

/* sdm::HWCDisplay::SetDisplayAnimating(bool) */

undefined8 __thiscall sdm::HWCDisplay::SetDisplayAnimating(HWCDisplay *this,byte param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_validated__00152d20;
  this[0x181] = (HWCDisplay)(param_1 & 1);
  *(undefined8 *)puVar1 = 0;
  return 0;
}


// ==== 0013cab4  std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<android_color_transform_t,std::string>,std::__tree_node<std::__value_type<android_color_transform_t,std::string>,void*>*,long>>>  size=160

/* void std::map<android_color_transform_t, std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > >
   >::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<android_color_transform_t,
   std::string >, std::__tree_node<std::__value_type<android_color_transform_t, std::string >,
   void*>*, long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<android_color_transform_t,
   std::string >, std::__tree_node<std::__value_type<android_color_transform_t, std::string >,
   void*>*, long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<android_color_transform_t,
   std::string >, std::__tree_node<std::__value_type<android_color_transform_t, std::string >,
   void*>*, long> >) */

void __thiscall
std::
map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>
::
insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<android_color_transform_t,std::string>,std::__tree_node<std::__value_type<android_color_transform_t,std::string>,void*>*,long>>>
          (map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>
           *this,long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_1 != param_2) {
    do {
      __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
      ::
      __emplace_hint_unique_key_args<android_color_transform_t,std::pair<android_color_transform_t_const,std::string>const&>
                ((__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                  *)this,(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                          *)(this + 8),(int *)(param_1 + 4),(undefined4 *)(param_1 + 4));
      plVar1 = (long *)param_1[1];
      if ((long *)param_1[1] == (long *)0x0) {
        plVar1 = param_1 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != param_1) {
          do {
            lVar3 = *plVar1;
            plVar1 = (long *)(lVar3 + 0x10);
            plVar2 = (long *)*plVar1;
          } while (*plVar2 != lVar3);
        }
      }
      else {
        do {
          plVar2 = plVar1;
          plVar1 = (long *)*plVar2;
        } while ((long *)*plVar2 != (long *)0x0);
      }
      param_1 = plVar2;
    } while (plVar2 != param_2);
  }
  return;
}


// ==== 0013cb54  std::__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>::__emplace_hint_unique_key_args<android_color_transform_t,std::pair<android_color_transform_t_const,std::string>const&>  size=172

/* std::__tree_iterator<std::__value_type<android_color_transform_t, std::string >,
   std::__tree_node<std::__value_type<android_color_transform_t, std::string >, void*>*, long>
   std::__tree<std::__value_type<android_color_transform_t, std::string >,
   std::__map_value_compare<android_color_transform_t, std::__value_type<android_color_transform_t,
   std::string >, std::less<android_color_transform_t>, true>,
   std::allocator<std::__value_type<android_color_transform_t, std::string > >
   >::__emplace_hint_unique_key_args<android_color_transform_t, std::pair<android_color_transform_t
   const, std::string >
   const&>(std::__tree_const_iterator<std::__value_type<android_color_transform_t, std::string >,
   std::__tree_node<std::__value_type<android_color_transform_t, std::string >, void*>*, long>,
   android_color_transform_t const&, std::pair<android_color_transform_t const, std::string >
   const&) */

long * __thiscall
std::
__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
::
__emplace_hint_unique_key_args<android_color_transform_t,std::pair<android_color_transform_t_const,std::string>const&>
          (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
           *this,__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                 *param_1,int *param_2,undefined4 *param_3)

{
  long lVar1;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var2;
  long *plVar3;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  a_Stack_58 [8];
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  p_Var2 = __find_equal<android_color_transform_t>(this,param_1,&local_50,a_Stack_58,param_2);
  plVar3 = *(long **)p_Var2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x40);
    *(undefined4 *)(plVar3 + 4) = *param_3;
    std::string::string((string *)(plVar3 + 5),(string *)(param_3 + 2));
    __insert_node_at(this,local_50,(undefined8 *)p_Var2,plVar3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013cc00  std::__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>::__find_equal<android_color_transform_t>  size=296

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<android_color_transform_t,
   std::string >, std::__map_value_compare<android_color_transform_t,
   std::__value_type<android_color_transform_t, std::string >, std::less<android_color_transform_t>,
   true>, std::allocator<std::__value_type<android_color_transform_t, std::string > >
   >::__find_equal<android_color_transform_t>(std::__tree_const_iterator<std::__value_type<android_color_transform_t,
   std::string >, std::__tree_node<std::__value_type<android_color_transform_t, std::string >,
   void*>*, long>, std::__tree_end_node<std::__tree_node_base<void*>*>*&,
   std::__tree_node_base<void*>*&, android_color_transform_t const&) */

__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
* __thiscall
std::
__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
::__find_equal<android_color_transform_t>
          (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
           *this,__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                 *param_1,undefined8 *param_2,
          __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
          *param_3,int *param_4)

{
  int iVar1;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var2;
  bool bVar3;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var4;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var5;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var6;
  long lVar7;
  
  if (this + 8 != param_1) {
    iVar1 = *param_4;
    if (*(int *)(param_1 + 0x20) <= iVar1) {
      if (iVar1 <= *(int *)(param_1 + 0x20)) {
        *param_2 = param_1;
        *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
          **)param_3 = param_1;
        return param_3;
      }
      p_Var4 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                 **)(param_1 + 8);
      if (p_Var4 == (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                     *)0x0) {
        p_Var4 = param_1 + 0x10;
        p_Var5 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                   **)p_Var4;
        if (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
              **)p_Var5 != param_1) {
          do {
            lVar7 = *(long *)p_Var4;
            p_Var4 = (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                      *)(lVar7 + 0x10);
            p_Var5 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                       **)p_Var4;
          } while (*(long *)p_Var5 != lVar7);
        }
      }
      else {
        do {
          p_Var5 = p_Var4;
          p_Var4 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                     **)p_Var5;
        } while (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                   **)p_Var5 !=
                 (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                  *)0x0);
      }
      if ((p_Var5 == this + 8) || (iVar1 < *(int *)(p_Var5 + 0x20))) {
        if (*(long *)(param_1 + 8) != 0) {
          *param_2 = p_Var5;
          return p_Var5;
        }
        *param_2 = param_1;
        return param_1 + 8;
      }
      goto LAB_0013cd10;
    }
  }
  p_Var5 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
             **)param_1;
  p_Var4 = param_1;
  if (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
        **)this != param_1) {
    p_Var6 = param_1;
    p_Var2 = p_Var5;
    if (p_Var5 == (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                   *)0x0) {
      do {
        p_Var4 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                   **)(p_Var6 + 0x10);
        bVar3 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                  **)p_Var4 == p_Var6;
        p_Var6 = p_Var4;
      } while (bVar3);
    }
    else {
      do {
        p_Var4 = p_Var2;
        p_Var2 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                   **)(p_Var4 + 8);
      } while (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                 **)(p_Var4 + 8) !=
               (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                *)0x0);
    }
    if (*param_4 <= *(int *)(p_Var4 + 0x20)) {
LAB_0013cd10:
      p_Var4 = __find_equal<android_color_transform_t>(this,param_2,param_4);
      return p_Var4;
    }
  }
  if (p_Var5 == (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                 *)0x0) {
    *param_2 = param_1;
  }
  else {
    *param_2 = p_Var4;
    param_1 = p_Var4 + 8;
  }
  return param_1;
}


// ==== 0013cd28  std::__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<android_color_transform_t, std::string >,
   std::__map_value_compare<android_color_transform_t, std::__value_type<android_color_transform_t,
   std::string >, std::less<android_color_transform_t>, true>,
   std::allocator<std::__value_type<android_color_transform_t, std::string > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
::__insert_node_at(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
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


// ==== 0013cd7c  std::__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>::__find_equal<android_color_transform_t>  size=96

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<android_color_transform_t,
   std::string >, std::__map_value_compare<android_color_transform_t,
   std::__value_type<android_color_transform_t, std::string >, std::less<android_color_transform_t>,
   true>, std::allocator<std::__value_type<android_color_transform_t, std::string > >
   >::__find_equal<android_color_transform_t>(std::__tree_end_node<std::__tree_node_base<void*>*>*&,
   android_color_transform_t const&) */

__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
* __thiscall
std::
__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
::__find_equal<android_color_transform_t>
          (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
           *this,undefined8 *param_1,int *param_2)

{
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var1;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var2;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var3;
  
  p_Var1 = this + 8;
  if (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
        **)p_Var1 ==
      (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
       *)0x0) {
    *param_1 = p_Var1;
    return p_Var1;
  }
  p_Var2 = this + 8;
  p_Var1 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
             **)p_Var1;
  do {
    while (p_Var3 = p_Var1, *param_2 < *(int *)(p_Var3 + 0x20)) {
      p_Var2 = p_Var3;
      p_Var1 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                 **)p_Var3;
      if (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
            **)p_Var3 ==
          (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
           *)0x0) goto LAB_0013cdd4;
    }
    if (*param_2 <= *(int *)(p_Var3 + 0x20)) break;
    p_Var2 = p_Var3 + 8;
    p_Var1 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
               **)p_Var2;
  } while (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
             **)p_Var2 !=
           (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
            *)0x0);
LAB_0013cdd4:
  *param_1 = p_Var3;
  return p_Var2;
}


// ==== 0013cddc  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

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
LAB_0013cf6c:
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
      goto LAB_0013cf6c;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 0013cf74  std::__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>::destroy  size=80

/* std::__tree<std::__value_type<android_color_transform_t, std::string >,
   std::__map_value_compare<android_color_transform_t, std::__value_type<android_color_transform_t,
   std::string >, std::less<android_color_transform_t>, true>,
   std::allocator<std::__value_type<android_color_transform_t, std::string > >
   >::destroy(std::__tree_node<std::__value_type<android_color_transform_t, std::string >, void*>*)
    */

void __thiscall
std::
__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
::destroy(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    if ((*(byte *)(param_1 + 5) & 1) != 0) {
      operator_delete((void *)param_1[7]);
    }
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0013cfc4  std::__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>::destroy  size=76

/* std::__tree<std::__value_type<android_color_mode_t, std::map<android_color_transform_t,
   std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > >,
   std::__map_value_compare<android_color_mode_t, std::__value_type<android_color_mode_t,
   std::map<android_color_transform_t, std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > >,
   std::less<android_color_mode_t>, true>, std::allocator<std::__value_type<android_color_mode_t,
   std::map<android_color_transform_t, std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > > >
   >::destroy(std::__tree_node<std::__value_type<android_color_mode_t,
   std::map<android_color_transform_t, std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
::destroy(__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
    ::destroy((__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
               *)(param_1 + 5),(undefined8 *)param_1[6]);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0013d010  std::ostringstream::~ostringstream  size=140

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00152d48 + 0x40;
  puVar2 = PTR_vtable_00152d50 + 0x10;
  *(undefined **)this_00 = PTR_vtable_00152d48 + 0x18;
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


// ==== 0013d09c  std::ostringstream::~ostringstream  size=140

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00152d48 + 0x40;
  puVar2 = PTR_vtable_00152d50 + 0x10;
  *(undefined **)this = PTR_vtable_00152d48 + 0x18;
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


// ==== 0013d128  std::ostringstream::~ostringstream  size=148

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00152d48 + 0x40;
  puVar2 = PTR_vtable_00152d50 + 0x10;
  *(undefined **)this_00 = PTR_vtable_00152d48 + 0x18;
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


// ==== 0013d1bc  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00152d50 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 0013d1fc  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00152d50 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 0013d244  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_0013d2a8;
LAB_0013d294:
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
      if (param_2 == 0) goto LAB_0013d294;
LAB_0013d2a8:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_0013d304;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_0013d308;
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
      goto LAB_0013d308;
    }
  }
LAB_0013d304:
  uVar3 = 0xffffffffffffffff;
LAB_0013d308:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 0013d338  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0013d348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 0013d34c  std::stringbuf::underflow  size=80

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


// ==== 0013d39c  std::stringbuf::pbackfail  size=112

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


// ==== 0013d40c  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x0013d588. Too many branches */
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


// ==== 0013d58c  std::__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>::destroy  size=64

/* std::__tree<std::__value_type<unsigned long, HWC2::LayerRequest>,
   std::__map_value_compare<unsigned long, std::__value_type<unsigned long, HWC2::LayerRequest>,
   std::less<unsigned long>, true>, std::allocator<std::__value_type<unsigned long,
   HWC2::LayerRequest> > >::destroy(std::__tree_node<std::__value_type<unsigned long,
   HWC2::LayerRequest>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
::destroy(__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0013d5cc  std::__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>::destroy  size=64

/* std::__tree<std::__value_type<unsigned long, HWC2::Composition>,
   std::__map_value_compare<unsigned long, std::__value_type<unsigned long, HWC2::Composition>,
   std::less<unsigned long>, true>, std::allocator<std::__value_type<unsigned long,
   HWC2::Composition> > >::destroy(std::__tree_node<std::__value_type<unsigned long,
   HWC2::Composition>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
::destroy(__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0013d60c  std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::destroy  size=64

/* std::__tree<sdm::HWCLayer*, sdm::SortLayersByZ, std::allocator<sdm::HWCLayer*>
   >::destroy(std::__tree_node<sdm::HWCLayer*, void*>*) */

void __thiscall
std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::destroy
          (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *this,
          undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0013d64c  std::__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>::destroy  size=64

/* std::__tree<std::__value_type<unsigned long, sdm::HWCLayer*>, std::__map_value_compare<unsigned
   long, std::__value_type<unsigned long, sdm::HWCLayer*>, std::less<unsigned long>, true>,
   std::allocator<std::__value_type<unsigned long, sdm::HWCLayer*> >
   >::destroy(std::__tree_node<std::__value_type<unsigned long, sdm::HWCLayer*>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
::destroy(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0013d68c  std::__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>::__emplace_unique_key_args<android_color_mode_t,std::piecewise_construct_t_const&,std::tuple<android_color_mode_t_const&>,std::tuple<>>  size=220

/* std::pair<std::__tree_iterator<std::__value_type<android_color_mode_t,
   std::map<android_color_transform_t, std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > >,
   std::__tree_node<std::__value_type<android_color_mode_t, std::map<android_color_transform_t,
   std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > >, void*>*, long>,
   bool> std::__tree<std::__value_type<android_color_mode_t, std::map<android_color_transform_t,
   std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > >,
   std::__map_value_compare<android_color_mode_t, std::__value_type<android_color_mode_t,
   std::map<android_color_transform_t, std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > >,
   std::less<android_color_mode_t>, true>, std::allocator<std::__value_type<android_color_mode_t,
   std::map<android_color_transform_t, std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > > >
   >::__emplace_unique_key_args<android_color_mode_t, std::piecewise_construct_t const&,
   std::tuple<android_color_mode_t const&>, std::tuple<> >(android_color_mode_t const&,
   std::piecewise_construct_t const&, std::tuple<android_color_mode_t const&>&&, std::tuple<>&&) */

undefined1  [16]
std::
__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
::
__emplace_unique_key_args<android_color_mode_t,std::piecewise_construct_t_const&,std::tuple<android_color_mode_t_const&>,std::tuple<>>
          (__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
           *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
  *p_Var3;
  __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
  *p_Var4;
  __tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
  *p_Var5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  p_Var4 = param_1 + 8;
  p_Var5 = p_Var4;
  if (*(__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
        **)p_Var4 !=
      (__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
       *)0x0) {
    p_Var3 = *(__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
               **)p_Var4;
    p_Var5 = param_1 + 8;
    do {
      while (p_Var4 = p_Var3, *param_2 < *(int *)(p_Var4 + 0x20)) {
        p_Var3 = *(__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                   **)p_Var4;
        p_Var5 = p_Var4;
        if (*(__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
              **)p_Var4 ==
            (__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
             *)0x0) goto LAB_0013d700;
      }
      if (*param_2 <= *(int *)(p_Var4 + 0x20)) break;
      p_Var5 = p_Var4 + 8;
      p_Var3 = *(__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
                 **)p_Var5;
    } while (*(__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
               **)p_Var5 !=
             (__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
              *)0x0);
  }
LAB_0013d700:
  plVar6 = *(long **)p_Var5;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x40);
    uVar2 = *(undefined4 *)*param_4;
    plVar6[7] = 0;
    *(undefined4 *)(plVar6 + 4) = uVar2;
    plVar6[6] = 0;
    plVar6[5] = (long)(plVar6 + 6);
    __insert_node_at(param_1,(long)p_Var4,(undefined8 *)p_Var5,plVar6);
  }
  auVar7[8] = bVar1;
  auVar7._0_8_ = plVar6;
  auVar7._9_7_ = 0;
  return auVar7;
}


// ==== 0013d768  std::__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<android_color_mode_t, std::map<android_color_transform_t,
   std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > >,
   std::__map_value_compare<android_color_mode_t, std::__value_type<android_color_mode_t,
   std::map<android_color_transform_t, std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > >,
   std::less<android_color_mode_t>, true>, std::allocator<std::__value_type<android_color_mode_t,
   std::map<android_color_transform_t, std::string, std::less<android_color_transform_t>,
   std::allocator<std::pair<android_color_transform_t const, std::string > > > > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
::__insert_node_at(__tree<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::__map_value_compare<android_color_mode_t,std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>,std::less<android_color_mode_t>,true>,std::allocator<std::__value_type<android_color_mode_t,std::map<android_color_transform_t,std::string,std::less<android_color_transform_t>,std::allocator<std::pair<android_color_transform_t_const,std::string>>>>>>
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


// ==== 0013d7bc  std::__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>::__emplace_unique_key_args<android_color_transform_t,std::piecewise_construct_t_const&,std::tuple<android_color_transform_t_const&>,std::tuple<>>  size=212

/* std::pair<std::__tree_iterator<std::__value_type<android_color_transform_t, std::string >,
   std::__tree_node<std::__value_type<android_color_transform_t, std::string >, void*>*, long>,
   bool> std::__tree<std::__value_type<android_color_transform_t, std::string >,
   std::__map_value_compare<android_color_transform_t, std::__value_type<android_color_transform_t,
   std::string >, std::less<android_color_transform_t>, true>,
   std::allocator<std::__value_type<android_color_transform_t, std::string > >
   >::__emplace_unique_key_args<android_color_transform_t, std::piecewise_construct_t const&,
   std::tuple<android_color_transform_t const&>, std::tuple<> >(android_color_transform_t const&,
   std::piecewise_construct_t const&, std::tuple<android_color_transform_t const&>&&,
   std::tuple<>&&) */

undefined1  [16]
std::
__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
::
__emplace_unique_key_args<android_color_transform_t,std::piecewise_construct_t_const&,std::tuple<android_color_transform_t_const&>,std::tuple<>>
          (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
           *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var3;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var4;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  p_Var4 = param_1 + 8;
  p_Var5 = p_Var4;
  if (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
        **)p_Var4 !=
      (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
       *)0x0) {
    p_Var3 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
               **)p_Var4;
    p_Var5 = param_1 + 8;
    do {
      while (p_Var4 = p_Var3, *param_2 < *(int *)(p_Var4 + 0x20)) {
        p_Var3 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                   **)p_Var4;
        p_Var5 = p_Var4;
        if (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
              **)p_Var4 ==
            (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
             *)0x0) goto LAB_0013d830;
      }
      if (*param_2 <= *(int *)(p_Var4 + 0x20)) break;
      p_Var5 = p_Var4 + 8;
      p_Var3 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                 **)p_Var5;
    } while (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
               **)p_Var5 !=
             (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
              *)0x0);
  }
LAB_0013d830:
  plVar6 = *(long **)p_Var5;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x40);
    uVar2 = *(undefined4 *)*param_4;
    plVar6[6] = 0;
    plVar6[7] = 0;
    plVar6[5] = 0;
    *(undefined4 *)(plVar6 + 4) = uVar2;
    __insert_node_at(param_1,(long)p_Var4,(undefined8 *)p_Var5,plVar6);
  }
  auVar7[8] = bVar1;
  auVar7._0_8_ = plVar6;
  auVar7._9_7_ = 0;
  return auVar7;
}


// ==== 0013d890  std::vector<std::string,std::allocator<std::string>>::__vallocate  size=80

/* std::vector<std::string, std::allocator<std::string > >::__vallocate(unsigned long) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__vallocate
          (vector<std::string,std::allocator<std::string>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 < 0xaaaaaaaaaaaaaab) {
    pvVar1 = operator_new(param_1 * 0x18);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 0x18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0013d8e0  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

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


// ==== 0013d918  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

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


// ==== 0013d96c  std::__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>::~__vector_base  size=116

/* std::__vector_base<std::pair<std::string, std::string >, std::allocator<std::pair<std::string,
   std::string > > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
::~__vector_base(__vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
                 *this)

{
  __vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
  *p_Var1;
  __vector_base<std::pair<std::string,std::string>,std::allocator<std::pair<std::string,std::string>>>
  *extraout_x0;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)this;
  if (pbVar4 == (byte *)0x0) {
    return;
  }
  pbVar3 = *(byte **)(this + 8);
  pbVar2 = pbVar4;
  if (pbVar3 != pbVar4) {
    p_Var1 = this;
    do {
      pbVar3 = pbVar3 + -0x30;
      allocator_traits<std::allocator<std::pair<std::string,std::string>>>::
      __destroy<std::pair<std::string,std::string>>(p_Var1,this + 0x10,pbVar3);
      p_Var1 = extraout_x0;
    } while (pbVar4 != pbVar3);
    pbVar2 = *(byte **)this;
  }
  *(byte **)(this + 8) = pbVar4;
  operator_delete(pbVar2);
  return;
}


// ==== 0013d9e0  std::allocator_traits<std::allocator<std::pair<std::string,std::string>>>::__destroy<std::pair<std::string,std::string>>  size=68

/* void std::allocator_traits<std::allocator<std::pair<std::string, std::string > >
   >::__destroy<std::pair<std::string, std::string > >(std::integral_constant<bool, true>,
   std::allocator<std::pair<std::string, std::string > >&, std::pair<std::string, std::string >*) */

void std::allocator_traits<std::allocator<std::pair<std::string,std::string>>>::
     __destroy<std::pair<std::string,std::string>>
               (undefined8 param_1,undefined8 param_2,byte *param_3)

{
  if ((param_3[0x18] & 1) != 0) {
    operator_delete(*(void **)(param_3 + 0x28));
  }
  if ((*param_3 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x10));
  return;
}


// ==== 0013da24  std::__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>::__emplace_unique_key_args<android_color_transform_t,std::piecewise_construct_t_const&,std::tuple<android_color_transform_t&&>,std::tuple<>>  size=212

/* std::pair<std::__tree_iterator<std::__value_type<android_color_transform_t, std::string >,
   std::__tree_node<std::__value_type<android_color_transform_t, std::string >, void*>*, long>,
   bool> std::__tree<std::__value_type<android_color_transform_t, std::string >,
   std::__map_value_compare<android_color_transform_t, std::__value_type<android_color_transform_t,
   std::string >, std::less<android_color_transform_t>, true>,
   std::allocator<std::__value_type<android_color_transform_t, std::string > >
   >::__emplace_unique_key_args<android_color_transform_t, std::piecewise_construct_t const&,
   std::tuple<android_color_transform_t&&>, std::tuple<> >(android_color_transform_t const&,
   std::piecewise_construct_t const&, std::tuple<android_color_transform_t&&>&&, std::tuple<>&&) */

undefined1  [16]
std::
__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
::
__emplace_unique_key_args<android_color_transform_t,std::piecewise_construct_t_const&,std::tuple<android_color_transform_t&&>,std::tuple<>>
          (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
           *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var3;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var4;
  __tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
  *p_Var5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  p_Var4 = param_1 + 8;
  p_Var5 = p_Var4;
  if (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
        **)p_Var4 !=
      (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
       *)0x0) {
    p_Var3 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
               **)p_Var4;
    p_Var5 = param_1 + 8;
    do {
      while (p_Var4 = p_Var3, *param_2 < *(int *)(p_Var4 + 0x20)) {
        p_Var3 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                   **)p_Var4;
        p_Var5 = p_Var4;
        if (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
              **)p_Var4 ==
            (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
             *)0x0) goto LAB_0013da98;
      }
      if (*param_2 <= *(int *)(p_Var4 + 0x20)) break;
      p_Var5 = p_Var4 + 8;
      p_Var3 = *(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
                 **)p_Var5;
    } while (*(__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
               **)p_Var5 !=
             (__tree<std::__value_type<android_color_transform_t,std::string>,std::__map_value_compare<android_color_transform_t,std::__value_type<android_color_transform_t,std::string>,std::less<android_color_transform_t>,true>,std::allocator<std::__value_type<android_color_transform_t,std::string>>>
              *)0x0);
  }
LAB_0013da98:
  plVar6 = *(long **)p_Var5;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x40);
    uVar2 = *(undefined4 *)*param_4;
    plVar6[6] = 0;
    plVar6[7] = 0;
    plVar6[5] = 0;
    *(undefined4 *)(plVar6 + 4) = uVar2;
    __insert_node_at(param_1,(long)p_Var4,(undefined8 *)p_Var5,plVar6);
  }
  auVar7[8] = bVar1;
  auVar7._0_8_ = plVar6;
  auVar7._9_7_ = 0;
  return auVar7;
}


// ==== 0013daf8  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 0013dc28  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_0013dd80;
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
      if (uVar3 != __n) goto LAB_0013dd7c;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_0013dd80;
    }
  }
LAB_0013dd7c:
  param_1 = (long *)0x0;
LAB_0013dd80:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013ddb8  std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::__emplace_multi<sdm::HWCLayer*>  size=156

/* std::__tree_iterator<sdm::HWCLayer*, std::__tree_node<sdm::HWCLayer*, void*>*, long>
   std::__tree<sdm::HWCLayer*, sdm::SortLayersByZ, std::allocator<sdm::HWCLayer*>
   >::__emplace_multi<sdm::HWCLayer*>(sdm::HWCLayer*&&) */

long * __thiscall
std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::
__emplace_multi<sdm::HWCLayer*>
          (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *this,
          long *param_1)

{
  __tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *p_Var1;
  long *plVar2;
  __tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *p_Var3;
  __tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *p_Var4;
  long lVar5;
  
  plVar2 = (long *)operator_new(0x28);
  lVar5 = *param_1;
  plVar2[4] = lVar5;
  p_Var3 = this + 8;
  p_Var4 = p_Var3;
  if (*(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)p_Var3 !=
      (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)0x0) {
    p_Var1 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)p_Var3;
    do {
      while (p_Var3 = p_Var1, *(uint *)(lVar5 + 8) < *(uint *)(*(long *)(p_Var3 + 0x20) + 8)) {
        p_Var1 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)
                  p_Var3;
        p_Var4 = p_Var3;
        if (*(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)p_Var3 ==
            (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)0x0)
        goto LAB_0013de34;
      }
      p_Var1 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)
                (p_Var3 + 8);
    } while (*(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)
              (p_Var3 + 8) !=
             (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)0x0);
    p_Var4 = p_Var3 + 8;
  }
LAB_0013de34:
  __insert_node_at(this,(long)p_Var3,(undefined8 *)p_Var4,plVar2);
  return plVar2;
}


// ==== 0013de54  std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::__insert_node_at  size=84

/* std::__tree<sdm::HWCLayer*, sdm::SortLayersByZ, std::allocator<sdm::HWCLayer*>
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::__insert_node_at
          (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *this,
          long param_1,undefined8 *param_2,long *param_3)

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


// ==== 0013dea8  std::__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>::__emplace_unique_key_args<unsigned_long,std::pair<unsigned_long,sdm::HWCLayer*>>  size=200

/* std::pair<std::__tree_iterator<std::__value_type<unsigned long, sdm::HWCLayer*>,
   std::__tree_node<std::__value_type<unsigned long, sdm::HWCLayer*>, void*>*, long>, bool>
   std::__tree<std::__value_type<unsigned long, sdm::HWCLayer*>, std::__map_value_compare<unsigned
   long, std::__value_type<unsigned long, sdm::HWCLayer*>, std::less<unsigned long>, true>,
   std::allocator<std::__value_type<unsigned long, sdm::HWCLayer*> >
   >::__emplace_unique_key_args<unsigned long, std::pair<unsigned long, sdm::HWCLayer*> >(unsigned
   long const&, std::pair<unsigned long, sdm::HWCLayer*>&&) */

undefined1  [16] __thiscall
std::
__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
::__emplace_unique_key_args<unsigned_long,std::pair<unsigned_long,sdm::HWCLayer*>>
          (__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
           *this,ulong *param_1,long *param_2)

{
  bool bVar1;
  __tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
  *p_Var2;
  __tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
  *p_Var3;
  __tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
  *p_Var4;
  long *plVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  p_Var3 = this + 8;
  p_Var4 = p_Var3;
  if (*(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
        **)p_Var3 !=
      (__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
       *)0x0) {
    p_Var2 = *(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
               **)p_Var3;
    p_Var4 = this + 8;
    do {
      while (p_Var3 = p_Var2, *param_1 < *(ulong *)(p_Var3 + 0x20)) {
        p_Var2 = *(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
                   **)p_Var3;
        p_Var4 = p_Var3;
        if (*(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
              **)p_Var3 ==
            (__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
             *)0x0) goto LAB_0013df1c;
      }
      if (*param_1 <= *(ulong *)(p_Var3 + 0x20)) break;
      p_Var4 = p_Var3 + 8;
      p_Var2 = *(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
                 **)p_Var4;
    } while (*(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
               **)p_Var4 !=
             (__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
              *)0x0);
  }
LAB_0013df1c:
  plVar5 = *(long **)p_Var4;
  bVar1 = plVar5 == (long *)0x0;
  if (bVar1) {
    plVar5 = (long *)operator_new(0x30);
    lVar6 = *param_2;
    plVar5[5] = param_2[1];
    plVar5[4] = lVar6;
    __insert_node_at(this,(long)p_Var3,(undefined8 *)p_Var4,plVar5);
  }
  auVar7[8] = bVar1;
  auVar7._0_8_ = plVar5;
  auVar7._9_7_ = 0;
  return auVar7;
}


// ==== 0013df70  std::__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<unsigned long, sdm::HWCLayer*>, std::__map_value_compare<unsigned
   long, std::__value_type<unsigned long, sdm::HWCLayer*>, std::less<unsigned long>, true>,
   std::allocator<std::__value_type<unsigned long, sdm::HWCLayer*> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
::__insert_node_at(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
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


// ==== 0013dfc4  std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::__remove_node_pointer  size=132

/* std::__tree<sdm::HWCLayer*, sdm::SortLayersByZ, std::allocator<sdm::HWCLayer*>
   >::__remove_node_pointer(std::__tree_node<sdm::HWCLayer*, void*>*) */

long * __thiscall
std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::__remove_node_pointer
          (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *this,
          long *param_1)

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


// ==== 0013e048  std::__tree_remove<std::__tree_node_base<void*>*>  size=948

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
LAB_0013e068:
    plVar4 = (long *)plVar7[1];
    if (plVar4 != (long *)0x0) goto LAB_0013e07c;
    bVar1 = false;
  }
  else {
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar7 = plVar3;
        plVar3 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
      goto LAB_0013e068;
    }
LAB_0013e07c:
    bVar1 = true;
    plVar4[2] = plVar7[2];
  }
  puVar2 = (undefined8 *)plVar7[2];
  if ((long *)*puVar2 == plVar7) {
    *puVar2 = plVar4;
    if (plVar7 == param_1) {
      plVar3 = (long *)0x0;
      param_1 = plVar4;
      goto LAB_0013e0bc;
    }
    puVar2 = (undefined8 *)(plVar7[2] + 8);
  }
  else {
    puVar2[1] = plVar4;
    puVar2 = (undefined8 *)plVar7[2];
  }
  plVar3 = (long *)*puVar2;
LAB_0013e0bc:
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
          if (lVar8 != 0) goto LAB_0013e298;
LAB_0013e2a0:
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
LAB_0013e3a0:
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
LAB_0013e3f4:
          plVar7[2] = (long)plVar4;
          return;
        }
        lVar8 = plVar3[1];
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0x18) == '\0')) {
LAB_0013e298:
          if (*(char *)(lVar8 + 0x18) != '\0') goto LAB_0013e2a0;
          goto LAB_0013e3a0;
        }
        plVar6 = (long *)plVar3[2];
        *(undefined1 *)(plVar3 + 3) = 0;
        plVar4 = plVar7;
        if (plVar6 == plVar7) goto LAB_0013e284;
LAB_0013e254:
        plVar4 = plVar6;
        if ((char)plVar6[3] == '\0') goto LAB_0013e284;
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
          if (plVar6 != plVar7) goto LAB_0013e254;
LAB_0013e284:
          *(undefined1 *)(plVar4 + 3) = 1;
          return;
        }
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x18) == '\0') goto LAB_0013e344;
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
LAB_0013e344:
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
      goto LAB_0013e3f4;
    }
    *(undefined1 *)(plVar4 + 3) = 1;
  }
  return;
}


// ==== 0013e3fc  std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::__equal_range_multi<sdm::HWCLayer*>  size=164

/* std::pair<std::__tree_iterator<sdm::HWCLayer*, std::__tree_node<sdm::HWCLayer*, void*>*, long>,
   std::__tree_iterator<sdm::HWCLayer*, std::__tree_node<sdm::HWCLayer*, void*>*, long> >
   std::__tree<sdm::HWCLayer*, sdm::SortLayersByZ, std::allocator<sdm::HWCLayer*>
   >::__equal_range_multi<sdm::HWCLayer*>(sdm::HWCLayer* const&) */

undefined1  [16] __thiscall
std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::
__equal_range_multi<sdm::HWCLayer*>
          (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *this,
          long *param_1)

{
  uint uVar1;
  bool bVar2;
  __tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *p_Var3;
  __tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *p_Var4;
  __tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *p_Var5;
  __tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *p_Var6;
  undefined1 auVar7 [16];
  
  p_Var3 = this + 8;
  p_Var5 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)p_Var3;
  p_Var4 = p_Var3;
  if (p_Var5 != (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)0x0) {
    uVar1 = *(uint *)(*param_1 + 8);
    do {
      p_Var3 = p_Var5;
      if (*(uint *)(*(long *)(p_Var5 + 0x20) + 8) <= uVar1) {
        if (uVar1 <= *(uint *)(*(long *)(p_Var5 + 0x20) + 8)) {
          for (p_Var6 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>
                          **)p_Var5;
              p_Var6 != (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)
                        0x0;
              p_Var6 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **
                        )(p_Var6 + (ulong)bVar2 * 8)) {
            bVar2 = *(uint *)(*(long *)(p_Var6 + 0x20) + 8) < uVar1;
            if (!bVar2) {
              p_Var3 = p_Var6;
            }
          }
          for (p_Var5 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>
                          **)(p_Var5 + 8);
              p_Var5 != (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)
                        0x0;
              p_Var5 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **
                        )(p_Var5 + (ulong)bVar2 * 8)) {
            bVar2 = *(uint *)(*(long *)(p_Var5 + 0x20) + 8) <= uVar1;
            p_Var6 = p_Var5;
            if (bVar2) {
              p_Var6 = p_Var4;
            }
            p_Var4 = p_Var6;
          }
          break;
        }
        p_Var5 = p_Var5 + 8;
        p_Var3 = p_Var4;
      }
      p_Var5 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)p_Var5;
      p_Var4 = p_Var3;
    } while (p_Var5 != (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)
                       0x0);
  }
  auVar7._8_8_ = p_Var4;
  auVar7._0_8_ = p_Var3;
  return auVar7;
}


// ==== 0013e4a0  std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__push_back_slow_path<sdm::Layer*const&>  size=284

/* void std::vector<sdm::Layer*, std::allocator<sdm::Layer*> >::__push_back_slow_path<sdm::Layer*
   const&>(sdm::Layer* const&) */

void __thiscall
std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__push_back_slow_path<sdm::Layer*const&>
          (vector<sdm::Layer*,std::allocator<sdm::Layer*>> *this,undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  vector<sdm::Layer*,std::allocator<sdm::Layer*>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 3) < 0xfffffffffffffff) {
    uVar3 = lVar2 >> 2;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_0013e52c;
    }
    if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x1fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 3);
LAB_0013e52c:
  local_68 = (undefined8 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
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


// ==== 0013e5bc  std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__swap_out_circular_buffer  size=120

/* std::vector<sdm::Layer*, std::allocator<sdm::Layer*>
   >::__swap_out_circular_buffer(std::__split_buffer<sdm::Layer*, std::allocator<sdm::Layer*>&>&) */

void __thiscall
std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__swap_out_circular_buffer
          (vector<sdm::Layer*,std::allocator<sdm::Layer*>> *this,undefined8 *param_1)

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


// ==== 0013e634  std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__push_back_slow_path<sdm::Layer*>  size=284

/* void std::vector<sdm::Layer*, std::allocator<sdm::Layer*>
   >::__push_back_slow_path<sdm::Layer*>(sdm::Layer*&&) */

void __thiscall
std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__push_back_slow_path<sdm::Layer*>
          (vector<sdm::Layer*,std::allocator<sdm::Layer*>> *this,undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  vector<sdm::Layer*,std::allocator<sdm::Layer*>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 3) < 0xfffffffffffffff) {
    uVar3 = lVar2 >> 2;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_0013e6c0;
    }
    if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x1fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 3);
LAB_0013e6c0:
  local_68 = (undefined8 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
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


// ==== 0013e750  std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::__emplace_multi<sdm::HWCLayer*const&>  size=156

/* std::__tree_iterator<sdm::HWCLayer*, std::__tree_node<sdm::HWCLayer*, void*>*, long>
   std::__tree<sdm::HWCLayer*, sdm::SortLayersByZ, std::allocator<sdm::HWCLayer*>
   >::__emplace_multi<sdm::HWCLayer* const&>(sdm::HWCLayer* const&) */

long * __thiscall
std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::
__emplace_multi<sdm::HWCLayer*const&>
          (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *this,
          long *param_1)

{
  __tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *p_Var1;
  long *plVar2;
  __tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *p_Var3;
  __tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *p_Var4;
  long lVar5;
  
  plVar2 = (long *)operator_new(0x28);
  lVar5 = *param_1;
  plVar2[4] = lVar5;
  p_Var3 = this + 8;
  p_Var4 = p_Var3;
  if (*(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)p_Var3 !=
      (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)0x0) {
    p_Var1 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)p_Var3;
    do {
      while (p_Var3 = p_Var1, *(uint *)(lVar5 + 8) < *(uint *)(*(long *)(p_Var3 + 0x20) + 8)) {
        p_Var1 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)
                  p_Var3;
        p_Var4 = p_Var3;
        if (*(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)p_Var3 ==
            (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)0x0)
        goto LAB_0013e7cc;
      }
      p_Var1 = *(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)
                (p_Var3 + 8);
    } while (*(__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> **)
              (p_Var3 + 8) !=
             (__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)0x0);
    p_Var4 = p_Var3 + 8;
  }
LAB_0013e7cc:
  __insert_node_at(this,(long)p_Var3,(undefined8 *)p_Var4,plVar2);
  return plVar2;
}


// ==== 0013e7ec  std::__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>::__emplace_unique_key_args<unsigned_long,std::piecewise_construct_t_const&,std::tuple<unsigned_long&&>,std::tuple<>>  size=208

/* std::pair<std::__tree_iterator<std::__value_type<unsigned long, HWC2::LayerRequest>,
   std::__tree_node<std::__value_type<unsigned long, HWC2::LayerRequest>, void*>*, long>, bool>
   std::__tree<std::__value_type<unsigned long, HWC2::LayerRequest>,
   std::__map_value_compare<unsigned long, std::__value_type<unsigned long, HWC2::LayerRequest>,
   std::less<unsigned long>, true>, std::allocator<std::__value_type<unsigned long,
   HWC2::LayerRequest> > >::__emplace_unique_key_args<unsigned long, std::piecewise_construct_t
   const&, std::tuple<unsigned long&&>, std::tuple<> >(unsigned long const&,
   std::piecewise_construct_t const&, std::tuple<unsigned long&&>&&, std::tuple<>&&) */

undefined1  [16]
std::
__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
::
__emplace_unique_key_args<unsigned_long,std::piecewise_construct_t_const&,std::tuple<unsigned_long&&>,std::tuple<>>
          (__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
           *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  __tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
  *p_Var2;
  long lVar3;
  __tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
  *p_Var4;
  __tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
  *p_Var5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  p_Var4 = param_1 + 8;
  p_Var5 = p_Var4;
  if (*(__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
        **)p_Var4 !=
      (__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
       *)0x0) {
    p_Var2 = *(__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
               **)p_Var4;
    p_Var5 = param_1 + 8;
    do {
      while (p_Var4 = p_Var2, *param_2 < *(ulong *)(p_Var4 + 0x20)) {
        p_Var2 = *(__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
                   **)p_Var4;
        p_Var5 = p_Var4;
        if (*(__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
              **)p_Var4 ==
            (__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
             *)0x0) goto LAB_0013e860;
      }
      if (*param_2 <= *(ulong *)(p_Var4 + 0x20)) break;
      p_Var5 = p_Var4 + 8;
      p_Var2 = *(__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
                 **)p_Var5;
    } while (*(__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
               **)p_Var5 !=
             (__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
              *)0x0);
  }
LAB_0013e860:
  plVar6 = *(long **)p_Var5;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x30);
    lVar3 = *(long *)*param_4;
    *(undefined4 *)(plVar6 + 5) = 0;
    plVar6[4] = lVar3;
    __insert_node_at(param_1,(long)p_Var4,(undefined8 *)p_Var5,plVar6);
  }
  auVar7[8] = bVar1;
  auVar7._0_8_ = plVar6;
  auVar7._9_7_ = 0;
  return auVar7;
}


// ==== 0013e8bc  std::__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<unsigned long, HWC2::LayerRequest>,
   std::__map_value_compare<unsigned long, std::__value_type<unsigned long, HWC2::LayerRequest>,
   std::less<unsigned long>, true>, std::allocator<std::__value_type<unsigned long,
   HWC2::LayerRequest> > >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
::__insert_node_at(__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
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


// ==== 0013e910  std::__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>::__emplace_unique_key_args<unsigned_long,std::piecewise_construct_t_const&,std::tuple<unsigned_long&&>,std::tuple<>>  size=208

/* std::pair<std::__tree_iterator<std::__value_type<unsigned long, HWC2::Composition>,
   std::__tree_node<std::__value_type<unsigned long, HWC2::Composition>, void*>*, long>, bool>
   std::__tree<std::__value_type<unsigned long, HWC2::Composition>,
   std::__map_value_compare<unsigned long, std::__value_type<unsigned long, HWC2::Composition>,
   std::less<unsigned long>, true>, std::allocator<std::__value_type<unsigned long,
   HWC2::Composition> > >::__emplace_unique_key_args<unsigned long, std::piecewise_construct_t
   const&, std::tuple<unsigned long&&>, std::tuple<> >(unsigned long const&,
   std::piecewise_construct_t const&, std::tuple<unsigned long&&>&&, std::tuple<>&&) */

undefined1  [16]
std::
__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
::
__emplace_unique_key_args<unsigned_long,std::piecewise_construct_t_const&,std::tuple<unsigned_long&&>,std::tuple<>>
          (__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
           *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  __tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
  *p_Var2;
  long lVar3;
  __tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
  *p_Var4;
  __tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
  *p_Var5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  p_Var4 = param_1 + 8;
  p_Var5 = p_Var4;
  if (*(__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
        **)p_Var4 !=
      (__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
       *)0x0) {
    p_Var2 = *(__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
               **)p_Var4;
    p_Var5 = param_1 + 8;
    do {
      while (p_Var4 = p_Var2, *param_2 < *(ulong *)(p_Var4 + 0x20)) {
        p_Var2 = *(__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
                   **)p_Var4;
        p_Var5 = p_Var4;
        if (*(__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
              **)p_Var4 ==
            (__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
             *)0x0) goto LAB_0013e984;
      }
      if (*param_2 <= *(ulong *)(p_Var4 + 0x20)) break;
      p_Var5 = p_Var4 + 8;
      p_Var2 = *(__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
                 **)p_Var5;
    } while (*(__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
               **)p_Var5 !=
             (__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
              *)0x0);
  }
LAB_0013e984:
  plVar6 = *(long **)p_Var5;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x30);
    lVar3 = *(long *)*param_4;
    *(undefined4 *)(plVar6 + 5) = 0;
    plVar6[4] = lVar3;
    __insert_node_at(param_1,(long)p_Var4,(undefined8 *)p_Var5,plVar6);
  }
  auVar7[8] = bVar1;
  auVar7._0_8_ = plVar6;
  auVar7._9_7_ = 0;
  return auVar7;
}


// ==== 0013e9e0  std::__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<unsigned long, HWC2::Composition>,
   std::__map_value_compare<unsigned long, std::__value_type<unsigned long, HWC2::Composition>,
   std::less<unsigned long>, true>, std::allocator<std::__value_type<unsigned long,
   HWC2::Composition> > >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
::__insert_node_at(__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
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


// ==== 0013ea34  std::__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>::__emplace_unique_key_args<unsigned_long,std::piecewise_construct_t_const&,std::tuple<unsigned_long_const&>,std::tuple<>>  size=204

/* std::pair<std::__tree_iterator<std::__value_type<unsigned long, sdm::HWCLayer*>,
   std::__tree_node<std::__value_type<unsigned long, sdm::HWCLayer*>, void*>*, long>, bool>
   std::__tree<std::__value_type<unsigned long, sdm::HWCLayer*>, std::__map_value_compare<unsigned
   long, std::__value_type<unsigned long, sdm::HWCLayer*>, std::less<unsigned long>, true>,
   std::allocator<std::__value_type<unsigned long, sdm::HWCLayer*> >
   >::__emplace_unique_key_args<unsigned long, std::piecewise_construct_t const&,
   std::tuple<unsigned long const&>, std::tuple<> >(unsigned long const&, std::piecewise_construct_t
   const&, std::tuple<unsigned long const&>&&, std::tuple<>&&) */

undefined1  [16]
std::
__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
::
__emplace_unique_key_args<unsigned_long,std::piecewise_construct_t_const&,std::tuple<unsigned_long_const&>,std::tuple<>>
          (__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
           *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  __tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
  *p_Var2;
  __tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
  *p_Var3;
  __tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
  *p_Var4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  p_Var3 = param_1 + 8;
  p_Var4 = p_Var3;
  if (*(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
        **)p_Var3 !=
      (__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
       *)0x0) {
    p_Var2 = *(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
               **)p_Var3;
    p_Var4 = param_1 + 8;
    do {
      while (p_Var3 = p_Var2, *param_2 < *(ulong *)(p_Var3 + 0x20)) {
        p_Var2 = *(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
                   **)p_Var3;
        p_Var4 = p_Var3;
        if (*(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
              **)p_Var3 ==
            (__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
             *)0x0) goto LAB_0013eaa8;
      }
      if (*param_2 <= *(ulong *)(p_Var3 + 0x20)) break;
      p_Var4 = p_Var3 + 8;
      p_Var2 = *(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
                 **)p_Var4;
    } while (*(__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
               **)p_Var4 !=
             (__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
              *)0x0);
  }
LAB_0013eaa8:
  plVar5 = *(long **)p_Var4;
  bVar1 = plVar5 == (long *)0x0;
  if (bVar1) {
    plVar5 = (long *)operator_new(0x30);
    plVar5[4] = *(long *)*param_4;
    plVar5[5] = 0;
    __insert_node_at(param_1,(long)p_Var3,(undefined8 *)p_Var4,plVar5);
  }
  auVar6[8] = bVar1;
  auVar6._0_8_ = plVar5;
  auVar6._9_7_ = 0;
  return auVar6;
}


// ==== 0013eb00  std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::__push_back_slow_path<sdm::LayerRect_const&>  size=288

/* void std::vector<sdm::LayerRect, std::allocator<sdm::LayerRect>
   >::__push_back_slow_path<sdm::LayerRect const&>(sdm::LayerRect const&) */

void __thiscall
std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::
__push_back_slow_path<sdm::LayerRect_const&>
          (vector<sdm::LayerRect,std::allocator<sdm::LayerRect>> *this,undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  vector<sdm::LayerRect,std::allocator<sdm::LayerRect>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 4) < 0x7ffffffffffffff) {
    uVar3 = lVar2 >> 3;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_0013eb8c;
    }
    if (uVar5 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0xfffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 4);
LAB_0013eb8c:
  local_68 = (undefined8 *)((long)local_70 + lVar4 * 0x10);
  local_58 = (void *)((long)local_70 + uVar5 * 0x10);
  uVar6 = *param_1;
  local_60 = local_68 + 2;
  local_68[1] = param_1[1];
  *local_68 = uVar6;
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x10U >> 4 ^ 0xffffffffffffffff) * 2;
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


// ==== 0013ec20  std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::__swap_out_circular_buffer  size=120

/* std::vector<sdm::LayerRect, std::allocator<sdm::LayerRect>
   >::__swap_out_circular_buffer(std::__split_buffer<sdm::LayerRect,
   std::allocator<sdm::LayerRect>&>&) */

void __thiscall
std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::__swap_out_circular_buffer
          (vector<sdm::LayerRect,std::allocator<sdm::LayerRect>> *this,undefined8 *param_1)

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


// ==== 0013ec98  std::stringbuf::str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(ulong *param_1,long param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  
  if ((*(uint *)(param_2 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x60) >> 3 & 1) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    puVar4 = *(undefined1 **)(param_2 + 0x10);
    puVar5 = *(undefined1 **)(param_2 + 0x20);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar6 = (long)puVar5 - (long)puVar4;
    if (0xffffffffffffffef < uVar6) {
LAB_0013edc8:
      std::__basic_string_common<true>::__throw_length_error();
      string::string<decltype(nullptr)>((string *)&DAT_00155158,"DynamicRange");
      puVar1 = PTR__string_00152c20;
      __cxa_atexit(PTR__string_00152c20,&DAT_00155158,&PTR_LOOP_0014f250);
      string::string<decltype(nullptr)>((string *)&DAT_00155170,"ColorGamut");
      __cxa_atexit(puVar1,&DAT_00155170,&PTR_LOOP_0014f250);
      string::string<decltype(nullptr)>((string *)&DAT_00155188,"PictureQuality");
      __cxa_atexit(puVar1,&DAT_00155188,&PTR_LOOP_0014f250);
      string::string<decltype(nullptr)>((string *)&DAT_001551a0,"hdr");
      __cxa_atexit(puVar1,&DAT_001551a0,&PTR_LOOP_0014f250);
      string::string<decltype(nullptr)>((string *)&DAT_001551b8,"sdr");
      __cxa_atexit(puVar1,&DAT_001551b8,&PTR_LOOP_0014f250);
      string::string<decltype(nullptr)>((string *)&DAT_001551d0,"native");
      __cxa_atexit(puVar1,&DAT_001551d0,&PTR_LOOP_0014f250);
      string::string<decltype(nullptr)>((string *)&DAT_001551e8,"dcip3");
      __cxa_atexit(puVar1,&DAT_001551e8,&PTR_LOOP_0014f250);
      string::string<decltype(nullptr)>((string *)&DAT_00155200,"srgb");
      __cxa_atexit(puVar1,&DAT_00155200,&PTR_LOOP_0014f250);
      string::string<decltype(nullptr)>((string *)&DAT_00155218,"display_p3");
      __cxa_atexit(puVar1,&DAT_00155218,&PTR_LOOP_0014f250);
      string::string<decltype(nullptr)>((string *)&DAT_00155230,"vivid");
      __cxa_atexit(puVar1,&DAT_00155230,&PTR_LOOP_0014f250);
      string::string<decltype(nullptr)>((string *)&DAT_00155248,"sharp");
      __cxa_atexit(puVar1,&DAT_00155248,&PTR_LOOP_0014f250);
      string::string<decltype(nullptr)>((string *)&DAT_00155260,"standard");
      __cxa_atexit(puVar1,&DAT_00155260,&PTR_LOOP_0014f250);
      return;
    }
    if (uVar6 < 0x17) {
      puVar2 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar6 << 1);
    }
    else {
      uVar3 = uVar6 + 0x10 & 0xfffffffffffffff0;
      puVar2 = (undefined1 *)operator_new(uVar3);
      param_1[1] = uVar6;
      param_1[2] = (ulong)puVar2;
      *param_1 = uVar3 | 1;
    }
    for (; puVar4 != puVar5; puVar4 = puVar4 + 1) {
      *puVar2 = *puVar4;
      puVar2 = puVar2 + 1;
    }
  }
  else {
    puVar5 = *(undefined1 **)(param_2 + 0x30);
    puVar4 = *(undefined1 **)(param_2 + 0x58);
    if (*(undefined1 **)(param_2 + 0x58) < puVar5) {
      *(undefined1 **)(param_2 + 0x58) = puVar5;
      puVar4 = puVar5;
    }
    puVar5 = *(undefined1 **)(param_2 + 0x28);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar6 = (long)puVar4 - (long)puVar5;
    if (0xffffffffffffffef < uVar6) goto LAB_0013edc8;
    if (uVar6 < 0x17) {
      puVar2 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar6 << 1);
    }
    else {
      uVar3 = uVar6 + 0x10 & 0xfffffffffffffff0;
      puVar2 = (undefined1 *)operator_new(uVar3);
      param_1[1] = uVar6;
      param_1[2] = (ulong)puVar2;
      *param_1 = uVar3 | 1;
    }
    for (; puVar5 != puVar4; puVar5 = puVar5 + 1) {
      *puVar2 = *puVar5;
      puVar2 = puVar2 + 1;
    }
  }
  *puVar2 = 0;
  return;
}


// ==== 0013edd0  _GLOBAL__sub_I_hwc_display.cpp  size=524

void _GLOBAL__sub_I_hwc_display_cpp(void)

{
  undefined *puVar1;
  
  std::string::string<decltype(nullptr)>((string *)&DAT_00155158,"DynamicRange");
  puVar1 = PTR__string_00152c20;
  __cxa_atexit(PTR__string_00152c20,&DAT_00155158,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155170,"ColorGamut");
  __cxa_atexit(puVar1,&DAT_00155170,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155188,"PictureQuality");
  __cxa_atexit(puVar1,&DAT_00155188,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001551a0,"hdr");
  __cxa_atexit(puVar1,&DAT_001551a0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001551b8,"sdr");
  __cxa_atexit(puVar1,&DAT_001551b8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001551d0,"native");
  __cxa_atexit(puVar1,&DAT_001551d0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001551e8,"dcip3");
  __cxa_atexit(puVar1,&DAT_001551e8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155200,"srgb");
  __cxa_atexit(puVar1,&DAT_00155200,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155218,"display_p3");
  __cxa_atexit(puVar1,&DAT_00155218,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155230,"vivid");
  __cxa_atexit(puVar1,&DAT_00155230,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155248,"sharp");
  __cxa_atexit(puVar1,&DAT_00155248,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155260,"standard");
  __cxa_atexit(puVar1,&DAT_00155260,&PTR_LOOP_0014f250);
  return;
}


// ==== 0013efdc  sdm::HWCDisplayPrimary::Create  size=380

/* sdm::HWCDisplayPrimary::Create(sdm::CoreInterface*, sdm::BufferAllocator*, sdm::HWCCallbacks*,
   qService::QService*, sdm::HWCDisplay**) */

int sdm::HWCDisplayPrimary::Create
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 *param_5)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  HWCDisplayPrimary *this;
  undefined8 local_68;
  int local_60;
  int local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_5c = 0;
  local_60 = 0;
  this = (HWCDisplayPrimary *)operator_new(0x948);
  HWCDisplayPrimary(this,param_1,param_2,param_3,param_4);
  iVar3 = (**(code **)(*(long *)this + 0x30))(this);
  if (iVar3 == 0) {
    (**(code **)(*(long *)this + 0xa0))(this,&local_5c,&local_60);
    puVar2 = PTR_debug_handler__00152d08;
    local_68 = 0;
    (**(code **)(*(long *)PTR_debug_handler__00152d08 + 0x38))
              (PTR_debug_handler__00152d08,"vendor.display.fb_width",(long)&local_68 + 4);
    (**(code **)(*(long *)puVar2 + 0x38))(puVar2,"vendor.display.fb_height",&local_68);
    if ((0 < local_68._4_4_) && (0 < (int)local_68)) {
      local_5c = local_68._4_4_;
      local_60 = (int)local_68;
    }
    iVar3 = (**(code **)(*(long *)this + 0x68))(this,local_5c,local_60);
    if (iVar3 == 0) {
      *param_5 = this;
      goto LAB_0013f11c;
    }
    (**(code **)(*(long *)this + 0x38))(this);
  }
  (**(code **)(*(long *)this + 0x28))(this);
LAB_0013f11c:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 0013f158  sdm::HWCDisplayPrimary::Destroy  size=68

/* sdm::HWCDisplayPrimary::Destroy(sdm::HWCDisplay*) */

void sdm::HWCDisplayPrimary::Destroy(long *param_1)

{
  (**(code **)(*param_1 + 0x38))();
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0013f18c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x28))(param_1);
    return;
  }
  return;
}


// ==== 0013f19c  sdm::HWCDisplayPrimary::HWCDisplayPrimary  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCDisplayPrimary::HWCDisplayPrimary(sdm::CoreInterface*, sdm::BufferAllocator*,
   sdm::HWCCallbacks*, qService::QService*) */

void __thiscall
sdm::HWCDisplayPrimary::HWCDisplayPrimary
          (HWCDisplayPrimary *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  
  HWCDisplay::HWCDisplay((HWCDisplay *)this,param_1,param_3,0,0,1,param_4,0,param_2);
  puVar6 = PTR_vtable_00152d60;
  *(undefined8 *)(this + 0x188) = param_2;
  *(undefined8 *)(this + 400) = 0;
  *(undefined **)this = puVar6 + 0x10;
  this[0x198] = (HWCDisplayPrimary)0x0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0x100000000;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined8 *)(this + 0x1ed) = 0;
  *(undefined8 *)(this + 0x1e5) = 0;
  memset(this + 0x1f8,0,0x6ac);
  uVar5 = _UNK_00125c48;
  uVar4 = _DAT_00125c40;
  uVar3 = _DAT_00125c30;
  uVar2 = _UNK_00125bd8;
  uVar1 = _DAT_00125bd0;
  *(undefined8 *)(this + 0x8bc) = _UNK_00125c38;
  *(undefined8 *)(this + 0x8b4) = uVar3;
  *(undefined8 *)(this + 0x8cc) = uVar5;
  *(undefined8 *)(this + 0x8c4) = uVar4;
  uVar4 = _UNK_00125c18;
  uVar3 = _DAT_00125c10;
  *(undefined8 *)(this + 0x8ac) = uVar2;
  *(undefined8 *)(this + 0x8a4) = uVar1;
  *(undefined8 *)(this + 0x8dc) = uVar4;
  *(undefined8 *)(this + 0x8d4) = uVar3;
  *(undefined4 *)(this + 0x8f4) = 0xfffffff5;
  *(undefined8 *)(this + 0x900) = 0;
  *(undefined8 *)(this + 0x8e8) = 0;
  *(undefined2 *)(this + 0x8f0) = 0;
  this[0x8f8] = (HWCDisplayPrimary)0x0;
  *(undefined4 *)(this + 0x908) = 0xffffffff;
  *(undefined8 *)(this + 0x914) = 0xffffffff;
  *(undefined8 *)(this + 0x90c) = 0;
  *(undefined4 *)(this + 0x91c) = 0;
  *(undefined8 *)(this + 0x920) = 0xffffffff00000000;
  *(undefined4 *)(this + 0x928) = 0;
  *(undefined8 *)(this + 0x938) = 0;
  *(undefined8 *)(this + 0x930) = 0;
  *(undefined4 *)(this + 0x940) = 0;
  return;
}


// ==== 0013f2c8  sdm::HWCDisplayPrimary::Init  size=336

/* sdm::HWCDisplayPrimary::Init() */

int __thiscall sdm::HWCDisplayPrimary::Init(HWCDisplayPrimary *this)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  CPUHint *this_00;
  HWCColorMode *this_01;
  void *pvVar4;
  int local_50;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this_00 = (CPUHint *)operator_new(0x30);
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined8 *)this_00 = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x28) = 0;
  *(undefined8 *)(this_00 + 0x20) = 0;
  *(CPUHint **)(this + 400) = this_00;
  puVar2 = PTR_debug_handler__00152d08;
  iVar3 = CPUHint::Init(this_00,(long *)PTR_debug_handler__00152d08);
  if (iVar3 != 0) {
    pvVar4 = *(void **)(this + 400);
    if (pvVar4 != (void *)0x0) {
      sdm::DynLib::~DynLib((DynLib *)((long)pvVar4 + 0x18));
      operator_delete(pvVar4);
    }
    *(undefined8 *)(this + 400) = 0;
  }
  this[0x104] = (HWCDisplayPrimary)0x1;
  local_4c = 0;
  (**(code **)(*(long *)puVar2 + 0x38))
            (puVar2,"vendor.display.disable_metadata_dynamic_fps",&local_4c);
  if (local_4c != 0) {
    this[0x104] = (HWCDisplayPrimary)0x0;
  }
  local_50 = 0;
  (**(code **)(*(long *)puVar2 + 0x38))
            (puVar2,"vendor.display.disable_dynamic_fps_idletimeout",&local_50);
  this[0x105] = (HWCDisplayPrimary)(local_50 == 0);
  iVar3 = HWCDisplay::Init((HWCDisplay *)this);
  if (iVar3 == 0) {
    this_01 = (HWCColorMode *)operator_new(0xa8);
    HWCColorMode::HWCColorMode(this_01,*(undefined8 *)(this + 0x40));
    *(HWCColorMode **)(this + 0x148) = this_01;
    HWCColorMode::Init(this_01);
    (**(code **)(*(long *)puVar2 + 0x38))
              (puVar2,"vendor.display.enable_default_color_mode",this + 0x940);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013f418  sdm::HWCDisplayPrimary::ProcessBootAnimCompleted  size=448

/* sdm::HWCDisplayPrimary::ProcessBootAnimCompleted() */

void __thiscall sdm::HWCDisplayPrimary::ProcessBootAnimCompleted(HWCDisplayPrimary *this)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int local_94;
  short sStack_90;
  undefined2 uStack_8e;
  short local_8c;
  undefined6 uStack_8a;
  long local_84;
  short local_7c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar3 = sdm::Debug::GetBootAnimLayerCount();
  uVar1 = 2;
  if (uVar3 != 0) {
    uVar1 = uVar3;
  }
  property_get("ro.crypto.state",&local_94,"unencrypted");
  if (CONCAT26(uStack_8e,CONCAT24(sStack_90,local_94)) == 0x6574707972636e65 && local_8c == 100) {
    property_get("ro.crypto.type",&local_94,"block");
    if ((local_94 == 0x636f6c62 && sStack_90 == 0x6b) &&
       (property_get("vold.decrypt",&local_94,&DAT_001251a3),
       (CONCAT26(uStack_8e,CONCAT24(sStack_90,local_94)) != 0x5f72656767697274 ||
       CONCAT62(uStack_8a,local_8c) != 0x5f74726174736572) ||
       (local_84 != 0x726f77656d617266 || local_7c != 0x6b))) goto LAB_0013f5b0;
  }
  if ((ulong)uVar1 < *(ulong *)(this + 0xa8)) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
              (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplayPrimary::%s: Applying default mode",
               "ProcessBootAnimCompleted");
    this[0x110] = (HWCDisplayPrimary)0x1;
    if (*(long **)(this + 0x40) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x40) + 0xf0))();
      (**(code **)(*(long *)this + 0x120))(this);
    }
  }
LAB_0013f5b0:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013f5d8  sdm::HWCDisplayPrimary::Validate  size=464

/* sdm::HWCDisplayPrimary::Validate(unsigned int*, unsigned int*) */

undefined8 __thiscall
sdm::HWCDisplayPrimary::Validate
          (undefined1 param_1_00 [16],float param_2_00,undefined4 param_3,undefined4 param_4,
          HWCDisplayPrimary *this,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  HWCDisplayPrimary HVar5;
  uint uVar6;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(int *)(this + 0x940) != 0) && (this[0x110] == (HWCDisplayPrimary)0x0)) {
    param_1_00 = ProcessBootAnimCompleted(this);
  }
  if (this[0xf5] == (HWCDisplayPrimary)0x0) {
    HWCDisplay::BuildLayerStack(param_1_00,param_2_00,param_3,param_4,(HWCDisplay *)this);
    if (this[0x144] != (HWCDisplayPrimary)0x0) {
      HWCDisplay::MarkLayersForClientComposition((HWCDisplay *)this);
    }
    HWCDisplay::SolidFillPrepare((HWCDisplay *)this);
    uVar6 = *(uint *)(this + 0xe4);
    if (uVar6 != 0) {
      uVar6 = (uint)(this[0x8f8] != (HWCDisplayPrimary)0x0);
    }
    if (((uVar6 & 1) != 0) || (this[0x8f1] != (HWCDisplayPrimary)0x0)) {
      *(HWCDisplayPrimary **)(this + 0x68) = this + 0x1a0;
      *(ushort *)(this + 0x70) = *(ushort *)(this + 0x70) & 0xfdff | (ushort)(byte)this[0x8f0] << 9;
    }
    iVar2 = HWCDisplay::GetUpdatingLayersCount((HWCDisplay *)this);
    if (iVar2 != 0) {
      ToggleCPUHint(this,(uint)(iVar2 == 1));
    }
    iVar2 = GetOptimalRefreshRate(this,(uint)(iVar2 == 1));
    if (((*(int *)(this + 0x100) == iVar2) && (this[0x198] == (HWCDisplayPrimary)0x0)) ||
       (iVar3 = (**(code **)(**(long **)(this + 0x40) + 0x98))(*(long **)(this + 0x40),iVar2),
       iVar3 == 0)) {
      *(int *)(this + 0x100) = iVar2;
    }
    if (this[0x198] != (HWCDisplayPrimary)0x0) {
      this[0x198] = (HWCDisplayPrimary)0x0;
    }
    if (*(long *)(this + 0xa8) != 0) {
      uVar4 = (**(code **)(*(long *)this + 0x1f8))(this,param_6,param_7);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return uVar4;
      }
      goto LAB_0013f7a4;
    }
    local_58 = 0;
    uStack_50 = 0;
    (**(code **)(**(long **)(this + 0x40) + 0x28))(*(long **)(this + 0x40),&local_58);
    if (local_58._2_1_ == '\0') {
      HVar5 = (HWCDisplayPrimary)0x1;
    }
    else {
      HVar5 = (HWCDisplayPrimary)((byte)this[0x113] ^ 1);
    }
    this[0xe1] = HVar5;
    *(undefined8 *)PTR_validated__00152d20 = 1;
  }
  else {
    HWCDisplay::MarkLayersForGPUBypass((HWCDisplay *)this);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 0;
  }
LAB_0013f7a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013f7a8  sdm::HWCDisplayPrimary::ToggleCPUHint  size=24

/* sdm::HWCDisplayPrimary::ToggleCPUHint(bool) */

void __thiscall sdm::HWCDisplayPrimary::ToggleCPUHint(HWCDisplayPrimary *this,uint param_1)

{
  CPUHint *this_00;
  
  this_00 = *(CPUHint **)(this + 400);
  if (this_00 == (CPUHint *)0x0) {
    return;
  }
  if ((param_1 & 1) != 0) {
    CPUHint::Set(this_00);
    return;
  }
  CPUHint::Reset(this_00);
  return;
}


// ==== 0013f7c0  sdm::HWCDisplayPrimary::GetOptimalRefreshRate  size=64

/* sdm::HWCDisplayPrimary::GetOptimalRefreshRate(bool) */

int __thiscall sdm::HWCDisplayPrimary::GetOptimalRefreshRate(HWCDisplayPrimary *this,uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 0) {
    if ((this[0x105] == (HWCDisplayPrimary)0x0) || (this[0x198] == (HWCDisplayPrimary)0x0)) {
      if ((this[0x104] == (HWCDisplayPrimary)0x0) ||
         (((param_1 & 1) == 0 || (iVar1 = *(int *)(this + 0x108), iVar1 == 0)))) {
        iVar1 = *(int *)(this + 0xfc);
      }
    }
    else {
      iVar1 = *(int *)(this + 0xf8);
    }
  }
  return iVar1;
}


// ==== 0013f800  sdm::HWCDisplayPrimary::Present  size=196

/* sdm::HWCDisplayPrimary::Present(int*) */

int __thiscall sdm::HWCDisplayPrimary::Present(HWCDisplayPrimary *this,int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (this[0xf5] == (HWCDisplayPrimary)0x0) {
    uVar2 = HWCDisplay::CommitLayerStack((HWCDisplay *)this);
    iVar1 = (int)uVar2;
    if (iVar1 == 0) {
      HandleFrameOutput(this);
      HWCDisplay::SolidFillCommit((HWCDisplay *)this);
      uVar2 = HWCDisplay::PostCommitLayerStack((HWCDisplay *)this,param_1);
      iVar1 = (int)uVar2;
    }
  }
  else {
    iVar1 = (**(code **)(**(long **)(this + 0x40) + 0x10))(*(long **)(this + 0x40),0);
    if (iVar1 != 0) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayPrimary::%s: Flush failed. Error = %d","Present",iVar1);
    }
    iVar1 = 0;
  }
  (**(code **)(*(long *)this + 0x220))(this);
  return iVar1;
}


// ==== 0013f8c4  sdm::HWCDisplayPrimary::HandleFrameOutput  size=28

/* sdm::HWCDisplayPrimary::HandleFrameOutput() */

void __thiscall sdm::HWCDisplayPrimary::HandleFrameOutput(HWCDisplayPrimary *this)

{
  if (this[0x8f1] != (HWCDisplayPrimary)0x0) {
    HandleFrameCapture(this);
    return;
  }
  if (this[0x8f8] != (HWCDisplayPrimary)0x0) {
    HandleFrameDump(this);
    return;
  }
  return;
}


// ==== 0013f8e0  sdm::HWCDisplayPrimary::GetColorModes  size=60

/* sdm::HWCDisplayPrimary::GetColorModes(unsigned int*, android_color_mode_t*) */

undefined8 __thiscall
sdm::HWCDisplayPrimary::GetColorModes(HWCDisplayPrimary *this,uint *param_1,long param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = HWCColorMode::GetColorModeCount(*(HWCColorMode **)(this + 0x148));
    *param_1 = uVar1;
  }
  else {
    HWCColorMode::GetColorModes(*(HWCColorMode **)(this + 0x148),param_1,param_2);
  }
  return 0;
}


// ==== 0013f91c  sdm::HWCDisplayPrimary::SetColorMode  size=192

/* sdm::HWCDisplayPrimary::SetColorMode(android_color_mode_t) */

int __thiscall sdm::HWCDisplayPrimary::SetColorMode(HWCDisplayPrimary *this,uint param_1)

{
  long lVar1;
  int iVar2;
  undefined *local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = HWCColorMode::SetColorMode(*(HWCColorMode **)(this + 0x148),param_1);
  if (iVar2 == 0) {
    HWCCallbacks::Refresh(*(long *)(this + 0x18));
    local_40 = 0;
    local_48 = PTR_validated__00152d20;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_48,3);
  }
  else {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplayPrimary::%s: failed for mode = %d","SetColorMode",param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013f9dc  sdm::HWCDisplayPrimary::RestoreColorTransform  size=108

/* sdm::HWCDisplayPrimary::RestoreColorTransform() */

ulong __thiscall sdm::HWCDisplayPrimary::RestoreColorTransform(HWCDisplayPrimary *this)

{
  ulong uVar1;
  
  uVar1 = HWCColorMode::RestoreColorTransform(*(HWCColorMode **)(this + 0x148));
  if ((int)uVar1 == 0) {
    HWCCallbacks::Refresh(*(long *)(this + 0x18));
  }
  else {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplayPrimary::%s: failed to RestoreColorTransform","RestoreColorTransform");
  }
  return uVar1 & 0xffffffff;
}


// ==== 0013fa48  sdm::HWCDisplayPrimary::SetColorTransform  size=220

/* sdm::HWCDisplayPrimary::SetColorTransform(float const*, android_color_transform_t) */

int __thiscall
sdm::HWCDisplayPrimary::SetColorTransform(HWCDisplayPrimary *this,long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined *local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    iVar2 = 4;
  }
  else {
    iVar2 = HWCColorMode::SetColorTransform(*(HWCColorMode **)(this + 0x148),param_1,param_2);
    if ((param_2 == 0) || (iVar2 == 0)) {
      HWCCallbacks::Refresh(*(long *)(this + 0x18));
      this[0x144] = (HWCDisplayPrimary)0x0;
      local_40 = 0;
      local_48 = PTR_validated__00152d20;
      std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_48,3);
    }
    else {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayPrimary::%s: failed for hint = %d","SetColorTransform",param_2);
      this[0x144] = (HWCDisplayPrimary)0x1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013fb24  sdm::HWCDisplayPrimary::Perform  size=704

/* WARNING: Removing unreachable block (ram,0x0013fc2c) */
/* WARNING: Removing unreachable block (ram,0x0013fc98) */
/* WARNING: Removing unreachable block (ram,0x0013fc5c) */
/* WARNING: Removing unreachable block (ram,0x0013fcd0) */
/* WARNING: Removing unreachable block (ram,0x0013fbc8) */
/* WARNING: Removing unreachable block (ram,0x0013fd3c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff68 : 0x0013fbdc */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* sdm::HWCDisplayPrimary::Perform(unsigned int, ...) */

void sdm::HWCDisplayPrimary::Perform
               (HWCDisplayPrimary *param_1,undefined4 param_2,long param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,...)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *local_98;
  undefined *local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  switch(param_2) {
  case 0:
    local_48 = (undefined *)((ulong)local_48 & 0xffffffff00000000);
    (**(code **)(*(long *)PTR_debug_handler__00152d08 + 0x38))
              (PTR_debug_handler__00152d08,"vendor.display.disable_metadata_dynamic_fps",&local_48);
    if ((int)local_48 == 0) {
      param_1[0x104] = (HWCDisplayPrimary)((uint)local_98 != 0);
    }
    break;
  case 1:
    ForceRefreshRate(param_1,(uint)local_98);
    break;
  case 2:
    (**(code **)(*(long *)param_1 + 0x238))(param_1,(uint)local_98);
    break;
  case 3:
    param_1[0x116] = (HWCDisplayPrimary)0x1;
    goto LAB_0013fcb0;
  case 4:
    param_1[0x116] = (HWCDisplayPrimary)0x0;
LAB_0013fcb0:
    *(uint *)(param_1 + 0x130) = (uint)local_98;
    break;
  case 5:
    uVar2 = *local_98;
    *(undefined8 *)(param_1 + 0x128) = local_98[1];
    *(undefined8 *)(param_1 + 0x120) = uVar2;
    break;
  default:
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
              (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplayPrimary::%s: Invalid operation %d",
               "Perform",param_2);
    uVar2 = 0xffffffea;
    goto LAB_0013fd74;
  }
  local_40 = 0;
  local_48 = PTR_validated__00152d20;
  std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_48,3);
  uVar2 = 0;
LAB_0013fd74:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0013fde4  sdm::HWCDisplayPrimary::SetMetaDataRefreshRateFlag  size=136

/* sdm::HWCDisplayPrimary::SetMetaDataRefreshRateFlag(bool) */

void __thiscall
sdm::HWCDisplayPrimary::SetMetaDataRefreshRateFlag(HWCDisplayPrimary *this,byte param_1)

{
  long lVar1;
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = 0;
  (**(code **)(*(long *)PTR_debug_handler__00152d08 + 0x38))
            (PTR_debug_handler__00152d08,"vendor.display.disable_metadata_dynamic_fps",&local_3c);
  if (local_3c == 0) {
    this[0x104] = (HWCDisplayPrimary)(param_1 & 1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013fe6c  sdm::HWCDisplayPrimary::ForceRefreshRate  size=64

/* sdm::HWCDisplayPrimary::ForceRefreshRate(unsigned int) */

void __thiscall sdm::HWCDisplayPrimary::ForceRefreshRate(HWCDisplayPrimary *this,uint param_1)

{
  if (((param_1 == 0) ||
      ((*(uint *)(this + 0xf8) <= param_1 && (param_1 <= *(uint *)(this + 0xfc))))) &&
     (*(uint *)(this + 0x10c) != param_1)) {
    *(uint *)(this + 0x10c) = param_1;
    HWCCallbacks::Refresh(*(long *)(this + 0x18));
    return;
  }
  return;
}


// ==== 0013feac  sdm::HWCDisplayPrimary::SetQDCMSolidFillInfo  size=16

/* sdm::HWCDisplayPrimary::SetQDCMSolidFillInfo(bool, unsigned int) */

void __thiscall
sdm::HWCDisplayPrimary::SetQDCMSolidFillInfo
          (HWCDisplayPrimary *this,byte param_1,undefined4 param_2)

{
  this[0x116] = (HWCDisplayPrimary)(param_1 & 1);
  *(undefined4 *)(this + 0x130) = param_2;
  return;
}


// ==== 0013febc  sdm::HWCDisplayPrimary::SetDisplayMode  size=24

/* sdm::HWCDisplayPrimary::SetDisplayMode(unsigned int) */

void sdm::HWCDisplayPrimary::SetDisplayMode(long param_1)

{
  if (*(long **)(param_1 + 0x40) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0013fecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x40) + 0x88))();
    return;
  }
  return;
}


// ==== 0013fed4  sdm::HWCDisplayPrimary::SetSecureDisplay  size=188

/* sdm::HWCDisplayPrimary::SetSecureDisplay(bool) */

void __thiscall sdm::HWCDisplayPrimary::SetSecureDisplay(HWCDisplayPrimary *this,byte param_1)

{
  HWCDisplayPrimary HVar1;
  long lVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  HVar1 = (HWCDisplayPrimary)(param_1 & 1);
  if (this[0x113] != HVar1) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplayPrimary::%s: SecureDisplay state changed from %d to %d Needs Flush!!",
               "SetSecureDisplay",this[0x113],HVar1);
    this[0x113] = HVar1;
    local_48 = 0;
    uStack_40 = 0;
    (**(code **)(**(long **)(this + 0x40) + 0x28))(*(long **)(this + 0x40),&local_48);
    this[0x114] = (HWCDisplayPrimary)0x1;
    this[0x115] = (HWCDisplayPrimary)(local_48._2_1_ ^ 1);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0013ff90  sdm::HWCDisplayPrimary::Refresh  size=52

/* sdm::HWCDisplayPrimary::Refresh() */

undefined8 __thiscall sdm::HWCDisplayPrimary::Refresh(HWCDisplayPrimary *this)

{
  HWCCallbacks::Refresh(*(long *)(this + 0x18));
  this[0x198] = (HWCDisplayPrimary)0x1;
  return 0;
}


// ==== 0013ffc4  sdm::HWCDisplayPrimary::SetIdleTimeoutMs  size=108

/* sdm::HWCDisplayPrimary::SetIdleTimeoutMs(unsigned int) */

void sdm::HWCDisplayPrimary::SetIdleTimeoutMs(long param_1)

{
  long lVar1;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x40) + 0x68))();
  local_30 = 0;
  local_38 = PTR_validated__00152d20;
  std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00140030  sdm::HWCDisplayPrimary::HandleFrameCapture  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCDisplayPrimary::HandleFrameCapture() */

void __thiscall sdm::HWCDisplayPrimary::HandleFrameCapture(HWCDisplayPrimary *this)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined8 local_770;
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined5 uStack_748;
  undefined3 uStack_743;
  undefined5 uStack_740;
  undefined8 uStack_73b;
  undefined1 auStack_730 [1708];
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (-1 < *(int *)(this + 0x8d8)) {
    uVar2 = sync_wait(*(int *)(this + 0x8d8),1000);
    *(undefined4 *)(this + 0x8f4) = uVar2;
    close(*(int *)(this + 0x8d8));
    *(undefined4 *)(this + 0x8d8) = 0xffffffff;
  }
  *(undefined2 *)(this + 0x8f0) = 0;
  local_788 = 0;
  uStack_780 = 0;
  local_778 = 0x100000000;
  uStack_768 = 0;
  local_770 = 0;
  uStack_758 = 0;
  uStack_760 = 0;
  uStack_748 = 0;
  local_750 = 0;
  uStack_73b = 0;
  uStack_743 = 0;
  uStack_740 = 0;
  memset(auStack_730,0,0x6ac);
  uStack_6c = _UNK_00125c38;
  local_74 = _DAT_00125c30;
  uStack_5c = _UNK_00125c48;
  uStack_64 = _DAT_00125c40;
  uStack_7c = _UNK_00125bd8;
  local_84 = _DAT_00125bd0;
  uStack_4c = _UNK_00125c18;
  local_54 = _DAT_00125c10;
  local_40 = 0;
  memcpy(this + 0x1a0,&local_788,0x750);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00140124  sdm::HWCDisplayPrimary::HandleFrameDump  size=572

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCDisplayPrimary::HandleFrameDump() */

void __thiscall sdm::HWCDisplayPrimary::HandleFrameDump(HWCDisplayPrimary *this)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 local_780;
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined8 uStack_768;
  undefined8 local_760;
  undefined5 uStack_758;
  undefined3 uStack_753;
  undefined5 uStack_750;
  undefined8 uStack_74b;
  undefined1 auStack_740 [1708];
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(int *)(this + 0xe4) != 0) {
    if (-1 < *(int *)(this + 0x8d8)) {
      iVar4 = sync_wait(*(int *)(this + 0x8d8),1000);
      iVar5 = close(*(int *)(this + 0x8d8));
      *(undefined4 *)(this + 0x8d8) = 0xffffffff;
      if (iVar4 < 0) {
        puVar9 = *(undefined8 **)(PTR_debug__00152c30 + 8);
        piVar6 = (int *)__errno(iVar5);
        iVar4 = *piVar6;
        pcVar7 = strerror(iVar4);
        (**(code **)*puVar9)
                  (puVar9,0,"HWCDisplayPrimary::%s: sync_wait error errno = %d, desc = %s",
                   "HandleFrameDump",iVar4,pcVar7);
      }
      else {
        (**(code **)(*(long *)this + 0x1f0))
                  (this,this + 0x900,*(undefined8 *)(this + 0x938),*(undefined4 *)(this + 0x60));
      }
    }
    if (*(int *)(this + 0xe4) != 0) goto LAB_00140334;
  }
  this[0x8f8] = (HWCDisplayPrimary)0x0;
  iVar4 = munmap(*(void **)(this + 0x938),(ulong)*(uint *)(this + 0x928));
  if (iVar4 != 0) {
    puVar9 = *(undefined8 **)(PTR_debug__00152c30 + 8);
    puVar8 = (undefined4 *)__errno();
    (**(code **)*puVar9)
              (puVar9,0,"HWCDisplayPrimary::%s: unmap failed with err %d","HandleFrameDump",*puVar8)
    ;
  }
  iVar4 = (**(code **)(**(long **)(this + 0x188) + 8))(*(long **)(this + 0x188),this + 0x900);
  if (iVar4 != 0) {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplayPrimary::%s: FreeBuffer failed","HandleFrameDump");
  }
  this[0x8f0] = (HWCDisplayPrimary)0x0;
  local_798 = 0;
  uStack_790 = 0;
  local_788 = 0x100000000;
  uStack_778 = 0;
  local_780 = 0;
  uStack_768 = 0;
  uStack_770 = 0;
  uStack_758 = 0;
  local_760 = 0;
  uStack_74b = 0;
  uStack_753 = 0;
  uStack_750 = 0;
  memset(auStack_740,0,0x6ac);
  uStack_7c = _UNK_00125c38;
  local_84 = _DAT_00125c30;
  uStack_6c = _UNK_00125c48;
  uStack_74 = _DAT_00125c40;
  uStack_8c = _UNK_00125bd8;
  local_94 = _DAT_00125bd0;
  uStack_5c = _UNK_00125c18;
  local_64 = _DAT_00125c10;
  local_50 = 0;
  memcpy(this + 0x1a0,&local_798,0x750);
  uVar3 = _UNK_00125be8;
  uVar2 = _DAT_00125be0;
  *(undefined8 *)(this + 0x900) = 0;
  *(undefined4 *)(this + 0x908) = 0xffffffff;
  *(undefined8 *)(this + 0x90c) = 0;
  *(undefined8 *)(this + 0x91c) = uVar3;
  *(undefined8 *)(this + 0x914) = uVar2;
  *(undefined8 *)(this + 0x924) = 0xffffffff;
  *(undefined8 *)(this + 0x938) = 0;
  *(undefined8 *)(this + 0x930) = 0;
LAB_00140334:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00140360  sdm::HWCDisplayPrimary::SetFrameDumpConfig  size=588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCDisplayPrimary::SetFrameDumpConfig(unsigned int, unsigned int) */

void __thiscall
sdm::HWCDisplayPrimary::SetFrameDumpConfig(HWCDisplayPrimary *this,int param_1,uint param_2)

{
  HWCDisplayPrimary *pHVar1;
  HWCDisplayPrimary *pHVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 *puVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined *local_58;
  undefined4 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  HWCDisplay::SetFrameDumpConfig((HWCDisplay *)this,param_1,(byte)param_2);
  this[0x8f8] = (HWCDisplayPrimary)((byte)(param_2 >> 1) & 1);
  puVar6 = PTR_debug__00152c30;
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,
             "HWCDisplayPrimary::%s: output_layer_dump_enable %d","SetFrameDumpConfig");
  if ((param_1 != 0) && (this[0x8f8] != (HWCDisplayPrimary)0x0)) {
    *(undefined8 *)(this + 0x900) = 0;
    uVar5 = _UNK_00125be8;
    uVar4 = _DAT_00125be0;
    pHVar1 = this + 0x90c;
    pHVar2 = this + 0x900;
    *(undefined4 *)(this + 0x908) = 0xffffffff;
    *(undefined8 *)pHVar1 = 0;
    *(undefined8 *)(this + 0x91c) = uVar5;
    *(undefined8 *)(this + 0x914) = uVar4;
    *(undefined8 *)(this + 0x924) = 0xffffffff;
    *(undefined8 *)(this + 0x930) = 0;
    (**(code **)(*(long *)this + 0xa8))(this,pHVar2,this + 0x904);
    *(undefined8 *)(this + 0x908) = 0x100000008;
    iVar7 = (**(code **)**(undefined8 **)(this + 0x188))(*(undefined8 **)(this + 0x188),pHVar2);
    if (iVar7 == 0) {
      pvVar9 = mmap((void *)0x0,(ulong)*(uint *)(this + 0x928),3,1,*(int *)(this + 0x914),0);
      if (pvVar9 != (void *)0xffffffffffffffff) {
        *(undefined8 *)(this + 0x1a0) = *(undefined8 *)(this + 0x91c);
        *(undefined8 *)(this + 0x1a8) = *(undefined8 *)(this + 0x900);
        *(undefined4 *)(this + 0x1b4) = *(undefined4 *)(this + 0x908);
        *(void **)(this + 0x938) = pvVar9;
        *(undefined4 *)(this + 0x8a4) = *(undefined4 *)(this + 0x914);
        *(undefined4 *)(this + 0x8ac) = *(undefined4 *)(this + 0x918);
        this[0x8f0] = (HWCDisplayPrimary)0x1;
        (**(code **)(*(long *)this + 0x210))(this);
        local_50 = 0;
        local_58 = PTR_validated__00152d20;
        std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_58,3);
        goto LAB_00140514;
      }
      puVar8 = *(undefined8 **)(puVar6 + 8);
      puVar10 = (undefined4 *)__errno();
      (**(code **)*puVar8)
                (puVar8,0,"HWCDisplayPrimary::%s: mmap failed with err %d","SetFrameDumpConfig",
                 *puVar10);
      (**(code **)(**(long **)(this + 0x188) + 8))(*(long **)(this + 0x188),pHVar2);
      *(undefined8 *)(this + 0x900) = 0;
      *(undefined4 *)(this + 0x908) = 0xffffffff;
      *(undefined8 *)pHVar1 = 0;
      *(undefined8 *)(this + 0x91c) = uVar5;
      *(undefined8 *)(this + 0x914) = uVar4;
      *(undefined8 *)(this + 0x924) = 0xffffffff;
    }
    else {
      puVar8 = *(undefined8 **)(puVar6 + 8);
      (**(code **)*puVar8)
                (puVar8,0,"HWCDisplayPrimary::%s: Buffer allocation failed","SetFrameDumpConfig");
      *(undefined8 *)(this + 0x900) = 0;
      *(undefined4 *)(this + 0x908) = 0xffffffff;
      *(undefined8 *)pHVar1 = 0;
      *(undefined8 *)(this + 0x91c) = uVar5;
      *(undefined8 *)(this + 0x914) = uVar4;
      *(undefined8 *)(this + 0x924) = 0xffffffff;
    }
    *(undefined8 *)(this + 0x930) = 0;
  }
LAB_00140514:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001405ac  sdm::HWCDisplayPrimary::FrameCaptureAsync  size=432

/* sdm::HWCDisplayPrimary::FrameCaptureAsync(sdm::BufferInfo const&, bool) */

void __thiscall
sdm::HWCDisplayPrimary::FrameCaptureAsync(HWCDisplayPrimary *this,uint *param_1,byte param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 local_48;
  uint local_40;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((int)param_1[5] < 0) {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCDisplayPrimary::%s: Invalid fd %d",
               "FrameCaptureAsync");
  }
  else {
    local_3c = 0;
    local_40 = 0;
    local_48 = 0;
    (**(code **)(*(long *)this + 0xa8))(this,&local_3c,&local_40);
    (**(code **)(*(long *)this + 0x70))(this,(long)&local_48 + 4,&local_48);
    if ((param_2 & 1) == 0) {
      if ((local_48._4_4_ <= *param_1) && ((uint)local_48 <= param_1[1])) goto LAB_001406f0;
      pcVar4 = "HWCDisplayPrimary::%s: Buffer dimensions should not be less than FB resolution";
    }
    else {
      if ((local_3c <= *param_1) && (local_40 <= param_1[1])) {
LAB_001406f0:
        *(uint *)(this + 0x1a0) = param_1[7];
        *(uint *)(this + 0x1a4) = param_1[8];
        *(uint *)(this + 0x1a8) = *param_1;
        *(uint *)(this + 0x1ac) = param_1[1];
        *(uint *)(this + 0x1b4) = param_1[2];
        *(uint *)(this + 0x8a4) = param_1[5];
        uVar1 = param_1[6];
        this[0x8f0] = (HWCDisplayPrimary)(param_2 & 1);
        this[0x8f1] = (HWCDisplayPrimary)0x1;
        *(uint *)(this + 0x8ac) = uVar1;
        *(undefined4 *)(this + 0x8f4) = 0xfffffff5;
        (**(code **)(*(long *)this + 0x210))(this);
        uVar3 = 0;
        goto LAB_001406cc;
      }
      pcVar4 = "HWCDisplayPrimary::%s: Buffer dimensions should not be less than panel resolution";
    }
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,pcVar4,"FrameCaptureAsync");
  }
  uVar3 = 0xffffffff;
LAB_001406cc:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0014075c  sdm::HWCDisplayPrimary::SetDetailEnhancerConfig  size=144

/* sdm::HWCDisplayPrimary::SetDetailEnhancerConfig(sdm::DisplayDetailEnhancerData const&) */

undefined4 sdm::HWCDisplayPrimary::SetDetailEnhancerConfig(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long **)(param_1 + 0x40) == (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) != local_28) goto LAB_001407e8;
    uVar2 = 2;
  }
  else {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x40) + 0x128))();
    local_38 = PTR_validated__00152d20;
    local_30 = 0;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
    if (*(long *)(lVar1 + 0x28) != local_28) {
LAB_001407e8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return uVar2;
}


// ==== 001407ec  sdm::HWCDisplayPrimary::ControlPartialUpdate  size=148

/* sdm::HWCDisplayPrimary::ControlPartialUpdate(bool, unsigned int*) */

undefined4 sdm::HWCDisplayPrimary::ControlPartialUpdate(long param_1,uint param_2)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(param_1 + 0x40);
  if (plVar3 == (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) != local_28) goto LAB_0014087c;
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x78))(plVar3,param_2 & 1);
    local_38 = PTR_validated__00152d20;
    local_30 = 0;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
    if (*(long *)(lVar1 + 0x28) != local_28) {
LAB_0014087c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return uVar2;
}


// ==== 00140880  sdm::HWCDisplayPrimary::DisablePartialUpdateOneFrame  size=144

/* sdm::HWCDisplayPrimary::DisablePartialUpdateOneFrame() */

undefined4 __thiscall sdm::HWCDisplayPrimary::DisablePartialUpdateOneFrame(HWCDisplayPrimary *this)

{
  long lVar1;
  undefined4 uVar2;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long **)(this + 0x40) == (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) != local_28) goto LAB_0014090c;
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(**(long **)(this + 0x40) + 0x80))();
    local_38 = PTR_validated__00152d20;
    local_30 = 0;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
    if (*(long *)(lVar1 + 0x28) != local_28) {
LAB_0014090c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return uVar2;
}


// ==== 00140910  sdm::HWCDisplayPrimary::SetMixerResolution  size=116

/* sdm::HWCDisplayPrimary::SetMixerResolution(unsigned int, unsigned int) */

undefined4 sdm::HWCDisplayPrimary::SetMixerResolution(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(param_1 + 0x40) + 0x108))();
  local_38 = PTR_validated__00152d20;
  local_30 = 0;
  std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00140984  sdm::HWCDisplayPrimary::GetMixerResolution  size=16

/* sdm::HWCDisplayPrimary::GetMixerResolution(unsigned int*, unsigned int*) */

void sdm::HWCDisplayPrimary::GetMixerResolution(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00140990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x40) + 0x110))();
  return;
}


// ==== 00140994  sdm::HWCDisplayPrimary::SetDynamicDSIClock  size=28

/* sdm::HWCDisplayPrimary::SetDynamicDSIClock(unsigned long) */

undefined8 sdm::HWCDisplayPrimary::SetDynamicDSIClock(long param_1)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x40) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001409a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(param_1 + 0x40) + 0x150))();
    return uVar1;
  }
  return 2;
}


// ==== 001409b0  sdm::HWCDisplayPrimary::GetDynamicDSIClock  size=28

/* sdm::HWCDisplayPrimary::GetDynamicDSIClock(unsigned long*) */

undefined8 sdm::HWCDisplayPrimary::GetDynamicDSIClock(long param_1)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x40) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001409c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(param_1 + 0x40) + 0x158))();
    return uVar1;
  }
  return 2;
}


// ==== 001409cc  sdm::HWCDisplayExternalTest::~HWCDisplayExternalTest  size=36

/* sdm::HWCDisplayExternalTest::~HWCDisplayExternalTest() */

void __thiscall sdm::HWCDisplayExternalTest::~HWCDisplayExternalTest(HWCDisplayExternalTest *this)

{
  HWCDisplay::~HWCDisplay((HWCDisplay *)this);
  operator_delete(this);
  return;
}


// ==== 001409f0  sdm::HWCDisplayPrimary::GetFrameCaptureStatus  size=8

/* sdm::HWCDisplayPrimary::GetFrameCaptureStatus() */

undefined4 __thiscall sdm::HWCDisplayPrimary::GetFrameCaptureStatus(HWCDisplayPrimary *this)

{
  return *(undefined4 *)(this + 0x8f4);
}


// ==== 001409f8  sdm::DisplayNull::IsUnderscanSupported  size=8

/* sdm::DisplayNull::IsUnderscanSupported() */

undefined8 sdm::DisplayNull::IsUnderscanSupported(void)

{
  return 1;
}


// ==== 00140a00  _GLOBAL__sub_I_hwc_display_primary.cpp  size=524

void _GLOBAL__sub_I_hwc_display_primary_cpp(void)

{
  undefined *puVar1;
  
  std::string::string<decltype(nullptr)>((string *)&DAT_00155280,"DynamicRange");
  puVar1 = PTR__string_00152c20;
  __cxa_atexit(PTR__string_00152c20,&DAT_00155280,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155298,"ColorGamut");
  __cxa_atexit(puVar1,&DAT_00155298,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001552b0,"PictureQuality");
  __cxa_atexit(puVar1,&DAT_001552b0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001552c8,"hdr");
  __cxa_atexit(puVar1,&DAT_001552c8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001552e0,"sdr");
  __cxa_atexit(puVar1,&DAT_001552e0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001552f8,"native");
  __cxa_atexit(puVar1,&DAT_001552f8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155310,"dcip3");
  __cxa_atexit(puVar1,&DAT_00155310,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155328,"srgb");
  __cxa_atexit(puVar1,&DAT_00155328,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155340,"display_p3");
  __cxa_atexit(puVar1,&DAT_00155340,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155358,"vivid");
  __cxa_atexit(puVar1,&DAT_00155358,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155370,"sharp");
  __cxa_atexit(puVar1,&DAT_00155370,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155388,"standard");
  __cxa_atexit(puVar1,&DAT_00155388,&PTR_LOOP_0014f250);
  return;
}


// ==== 00140c0c  sdm::HWCDisplayExternal::Create  size=24

/* sdm::HWCDisplayExternal::Create(sdm::CoreInterface*, sdm::HWCBufferAllocator*,
   sdm::HWCCallbacks*, qService::QService*, sdm::HWCDisplay**) */

int sdm::HWCDisplayExternal::Create
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 *param_5)

{
  int iVar1;
  
  iVar1 = Create(param_1,param_2,param_3,0,0,param_4,0,param_5);
  return iVar1;
}


// ==== 00140c24  sdm::HWCDisplayExternal::Create  size=532

/* sdm::HWCDisplayExternal::Create(sdm::CoreInterface*, sdm::HWCBufferAllocator*,
   sdm::HWCCallbacks*, unsigned int, unsigned int, qService::QService*, bool, sdm::HWCDisplay**) */

int sdm::HWCDisplayExternal::Create
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5,
              undefined8 param_6,ulong param_7,undefined8 *param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  HWCDisplay *this;
  int local_74;
  uint local_70;
  uint local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_6c = 0;
  local_70 = 0;
  this = (HWCDisplay *)operator_new(0x1c8);
  HWCDisplay::HWCDisplay(this,param_1,param_3,1,1,0,param_6,1,param_2);
  puVar3 = PTR_vtable_00152d70;
  puVar2 = PTR_vtable_00152d68;
  this[400] = (HWCDisplay)0x0;
  *(undefined **)this = puVar2 + 0x10;
  *(undefined **)(this + 0x188) = puVar3 + 0x10;
  *(undefined8 *)(this + 0x19c) = 0;
  *(undefined8 *)(this + 0x1a4) = 0;
  *(undefined8 *)(this + 0x194) = 0;
  *(undefined8 *)(this + 0x1a9) = 0;
  *(undefined8 *)(this + 0x1bc) = 0;
  *(undefined8 *)(this + 0x1b4) = 0;
  iVar6 = HWCDisplay::Init(this);
  if (iVar6 == 0) {
    iVar6 = (**(code **)(*(long *)this + 0xa0))(this,&local_6c,&local_70);
    if (iVar6 != 0) {
      (**(code **)(*(long *)this + 0x38))(this);
      (**(code **)(*(long *)this + 0x28))(this);
      iVar6 = -0x16;
      goto LAB_00140d50;
    }
    uVar4 = local_70;
    uVar5 = local_6c;
    if (((param_4 != 0) && (param_5 != 0)) && (uVar4 = param_5, uVar5 = param_4, (param_7 & 1) == 0)
       ) {
      local_74 = 0;
      (**(code **)(*(long *)PTR_debug_handler__00152d08 + 0x38))
                (PTR_debug_handler__00152d08,"vendor.display.enable_external_downscale",&local_74);
      uVar4 = local_70;
      uVar5 = local_6c;
      if ((local_74 != 0) && (local_70 * local_6c < param_5 * param_4)) {
        if (param_5 <= param_4) {
          param_5 = param_4;
        }
        uVar4 = 0;
        uVar5 = param_5;
        if (local_6c != 0) {
          uVar4 = (local_70 * param_5) / local_6c;
          uVar5 = param_5;
        }
      }
    }
    local_6c = uVar5;
    local_70 = uVar4;
    iVar6 = (**(code **)(*(long *)this + 0x68))(this,local_6c,local_70);
    if (iVar6 == 0) {
      *param_8 = this;
      goto LAB_00140d50;
    }
    (**(code **)(*(long *)this + 0x38))(this);
  }
  (**(code **)(*(long *)this + 0x28))(this);
LAB_00140d50:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar6;
}


// ==== 00140e38  sdm::HWCDisplayExternal::Destroy  size=68

/* sdm::HWCDisplayExternal::Destroy(sdm::HWCDisplay*) */

void sdm::HWCDisplayExternal::Destroy(long *param_1)

{
  (**(code **)(*param_1 + 0x38))();
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00140e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x28))(param_1);
    return;
  }
  return;
}


// ==== 00140e7c  sdm::HWCDisplayExternal::GetDownscaleResolution  size=52

/* sdm::HWCDisplayExternal::GetDownscaleResolution(unsigned int, unsigned int, unsigned int*,
   unsigned int*) */

void sdm::HWCDisplayExternal::GetDownscaleResolution
               (uint param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_3;
  if (*param_4 * uVar1 < param_2 * param_1) {
    if (param_2 <= param_1) {
      param_2 = param_1;
    }
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = (*param_4 * param_2) / uVar1;
    }
    *param_4 = uVar2;
    *param_3 = param_2;
  }
  return;
}


// ==== 00140eb0  sdm::HWCDisplayExternal::HWCDisplayExternal  size=136

/* sdm::HWCDisplayExternal::HWCDisplayExternal(sdm::CoreInterface*, sdm::HWCBufferAllocator*,
   sdm::HWCCallbacks*, qService::QService*) */

void __thiscall
sdm::HWCDisplayExternal::HWCDisplayExternal
          (HWCDisplayExternal *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  
  HWCDisplay::HWCDisplay((HWCDisplay *)this,param_1,param_3,1,1,0,param_4,1,param_2);
  puVar2 = PTR_vtable_00152d70;
  puVar1 = PTR_vtable_00152d68;
  this[400] = (HWCDisplayExternal)0x0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined **)(this + 0x188) = puVar2 + 0x10;
  *(undefined8 *)(this + 0x194) = 0;
  *(undefined8 *)(this + 0x1a4) = 0;
  *(undefined8 *)(this + 0x19c) = 0;
  *(undefined8 *)(this + 0x1a9) = 0;
  *(undefined8 *)(this + 0x1bc) = 0;
  *(undefined8 *)(this + 0x1b4) = 0;
  return;
}


// ==== 00140f38  sdm::HWCDisplayExternal::Validate  size=128

/* sdm::HWCDisplayExternal::Validate(unsigned int*, unsigned int*) */

undefined8 __thiscall
sdm::HWCDisplayExternal::Validate
          (undefined1 param_1_00 [16],float param_2_00,undefined4 param_3,undefined4 param_4,
          HWCDisplayExternal *this,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  
  if (this[0x113] == (HWCDisplayExternal)0x0) {
    HWCDisplay::BuildLayerStack(param_1_00,param_2_00,param_3,param_4,(HWCDisplay *)this);
    if (*(long *)(this + 0xa8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00140fa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(long *)this + 0x1f8))(this,param_6,param_7);
      return uVar1;
    }
    this[0xe1] = (HWCDisplayExternal)0x1;
  }
  else {
    HWCDisplay::MarkLayersForGPUBypass((HWCDisplay *)this);
  }
  return 0;
}


// ==== 00140fb8  sdm::HWCDisplayExternal::Present  size=108

/* sdm::HWCDisplayExternal::Present(int*) */

int __thiscall sdm::HWCDisplayExternal::Present(HWCDisplayExternal *this,int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (this[0x113] == (HWCDisplayExternal)0x0) {
    uVar2 = HWCDisplay::CommitLayerStack((HWCDisplay *)this);
    iVar1 = (int)uVar2;
    if (iVar1 == 0) {
      uVar2 = HWCDisplay::PostCommitLayerStack((HWCDisplay *)this,param_1);
      iVar1 = (int)uVar2;
    }
  }
  else {
    iVar1 = 0;
  }
  (**(code **)(*(long *)this + 0x220))(this);
  return iVar1;
}


// ==== 00141024  sdm::HWCDisplayExternal::ApplyScanAdjustment  size=336

/* sdm::HWCDisplayExternal::ApplyScanAdjustment(hwc_rect*) */

void __thiscall sdm::HWCDisplayExternal::ApplyScanAdjustment(HWCDisplayExternal *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined8 local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  iVar1 = *(int *)(this + 0x1b8);
  if ((0 < iVar1) && (iVar5 = *(int *)(this + 0x1bc), 0 < iVar5)) {
    local_40 = 0;
    (**(code **)(*(long *)this + 0xa0))(this,(long)&local_40 + 4,&local_40);
    if ((local_40._4_4_ == 0) || ((int)local_40 == 0)) {
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
                (*(long **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayExternal::%s: Invalid mixer dimensions (%d, %d)","ApplyScanAdjustment");
    }
    else {
      fVar9 = (float)iVar1 / 100.0;
      fVar10 = (float)iVar5 / 100.0;
      iVar5 = (int)((1.0 - fVar9) * (float)local_40._4_4_);
      iVar6 = (int)((1.0 - fVar10) * (float)(local_40 & 0xffffffff));
      iVar7 = (int)(fVar9 * (float)local_40._4_4_ * 0.5);
      iVar1 = 0;
      if (local_40._4_4_ != 0) {
        iVar1 = (*param_1 * iVar5) / (int)local_40._4_4_;
      }
      iVar2 = 0;
      if (local_40._4_4_ != 0) {
        iVar2 = (param_1[2] * iVar5) / (int)local_40._4_4_;
      }
      iVar8 = (int)(fVar10 * (float)(local_40 & 0xffffffff) * 0.5);
      iVar5 = 0;
      if ((int)local_40 != 0) {
        iVar5 = (param_1[1] * iVar6) / (int)local_40;
      }
      iVar3 = 0;
      if ((int)local_40 != 0) {
        iVar3 = (param_1[3] * iVar6) / (int)local_40;
      }
      *param_1 = iVar1 + iVar7;
      param_1[1] = iVar5 + iVar8;
      param_1[2] = iVar2 + iVar7;
      param_1[3] = iVar3 + iVar8;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00141174  sdm::HWCDisplayExternal::SetSecureDisplay  size=192

/* sdm::HWCDisplayExternal::SetSecureDisplay(bool) */

void __thiscall sdm::HWCDisplayExternal::SetSecureDisplay(HWCDisplayExternal *this,byte param_1)

{
  long lVar1;
  int iVar2;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((this[0x113] != (HWCDisplayExternal)(param_1 & 1)) &&
     (this[0x113] = (HWCDisplayExternal)(param_1 & 1), (param_1 & 1) != 0)) {
    iVar2 = (**(code **)(**(long **)(this + 0x40) + 0x10))(*(long **)(this + 0x40),1);
    local_38 = PTR_validated__00152d20;
    local_30 = 0;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
    if (iVar2 != 0) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayExternal::%s: Flush failed. Error = %d","SetSecureDisplay",iVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00141234  sdm::HWCDisplayExternal::SetState  size=704

/* sdm::HWCDisplayExternal::SetState(bool) */

void __thiscall sdm::HWCDisplayExternal::SetState(HWCDisplayExternal *this,ulong param_1)

{
  DisplayNull *this_00;
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  char *pcVar5;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  undefined *local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = (DisplayNull *)(this + 0x188);
  local_4c = 0;
  local_54 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_70 = 0;
  if ((param_1 & 1) == 0) {
    if (this[400] == (HWCDisplayExternal)0x0) {
      (**(code **)(**(long **)(this + 0x40) + 0x18))(*(long **)(this + 0x40),&local_4c);
      DisplayNull::SetDisplayState(this_00,local_4c);
      iVar2 = (**(code **)(**(long **)(this + 0x40) + 0x120))(*(long **)(this + 0x40),&local_70);
      if (iVar2 != 0) {
        plVar4 = *(long **)(PTR_debug__00152c30 + 8);
        pcVar5 = "HWCDisplayExternal::%s: Get frame buffer config failed. Error = %d";
LAB_001413cc:
        (**(code **)(*plVar4 + 8))(plVar4,0,pcVar5,"SetState",iVar2);
        uVar3 = 0xffffffff;
        goto LAB_001414cc;
      }
      DisplayNull::SetFrameBufferConfig(this_00,&local_70);
      (**(code **)(*(long *)this + 0x180))(this,2);
      (**(code **)(*(long *)this + 0xd8))(this,this + 0x1c0);
      (**(code **)(**(long **)(this + 0x10) + 8))
                (*(long **)(this + 0x10),*(undefined8 *)(this + 0x40));
      *(DisplayNull **)(this + 0x40) = this_00;
      this[400] = (HWCDisplayExternal)0x1;
      pcVar5 = "HWCDisplayExternal::%s: Display is disconnected successfully.";
    }
    else {
      pcVar5 = "HWCDisplayExternal::%s: Display is already disconnected.";
    }
  }
  else if (this[400] == (HWCDisplayExternal)0x0) {
    pcVar5 = "HWCDisplayExternal::%s: Display is already connected.";
  }
  else {
    iVar2 = (**(code **)**(undefined8 **)(this + 0x10))
                      (*(undefined8 **)(this + 0x10),*(undefined4 *)(this + 0x28),this,this + 0x40);
    if (iVar2 != 0) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayExternal::%s: Display create failed. Error = %d display_type %d event_handler %p disp_intf %p"
                 ,"SetState",iVar2,*(undefined4 *)(this + 0x28),this,this + 0x40);
      uVar3 = 0xffffffea;
      goto LAB_001414cc;
    }
    DisplayNull::GetFrameBufferConfig(this_00,&local_70);
    (**(code **)(*(long *)this + 0xd0))(this,*(undefined4 *)(this + 0x1c0));
    iVar2 = (**(code **)(*(long *)this + 0x68))(this,local_70 & 0xffffffff,local_70._4_4_);
    if (iVar2 != 0) {
      pcVar5 = "HWCDisplayExternal::%s: Set frame buffer config failed. Error = %d";
      plVar4 = *(long **)(PTR_debug__00152c30 + 8);
      iVar2 = 0;
      goto LAB_001413cc;
    }
    DisplayNull::GetDisplayState(this_00,&local_4c);
    (**(code **)(**(long **)(this + 0x40) + 0x48))(*(long **)(this + 0x40),local_4c);
    local_40 = 0;
    local_48 = PTR_validated__00152d20;
    std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_48,3);
    (**(code **)(*(long *)this + 0x180))(this,1);
    this[400] = (HWCDisplayExternal)0x0;
    pcVar5 = "HWCDisplayExternal::%s: Display is connected successfully.";
  }
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,pcVar5,"SetState");
  uVar3 = 0;
LAB_001414cc:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 001414f4  sdm::HWCDisplayExternal::GetUnderScanConfig  size=120

/* sdm::HWCDisplayExternal::GetUnderScanConfig() */

void __thiscall sdm::HWCDisplayExternal::GetUnderScanConfig(HWCDisplayExternal *this)

{
  undefined *puVar1;
  ulong uVar2;
  
  uVar2 = (**(code **)(**(long **)(this + 0x40) + 0xa0))();
  puVar1 = PTR_debug_handler__00152d08;
  if ((uVar2 & 1) != 0) {
    return;
  }
  (**(code **)(*(long *)PTR_debug_handler__00152d08 + 0x38))
            (PTR_debug_handler__00152d08,"vendor.display.external_action_safe_width",this + 0x1b8);
                    /* WARNING: Could not recover jumptable at 0x00141568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)puVar1 + 0x38))
            (puVar1,"vendor.display.external_action_safe_height",this + 0x1bc);
  return;
}


// ==== 0014156c  sdm::HWCDisplayExternal::SetMixerResolution  size=116

/* sdm::HWCDisplayExternal::SetMixerResolution(unsigned int, unsigned int) */

undefined4 sdm::HWCDisplayExternal::SetMixerResolution(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(param_1 + 0x40) + 0x108))();
  local_38 = PTR_validated__00152d20;
  local_30 = 0;
  std::__fill_n_false<std::__bitset<1ul,3ul>>((long *)&local_38,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001415e0  sdm::HWCDisplayExternal::SetClientTarget  size=116

/* sdm::HWCDisplayExternal::SetClientTarget(native_handle const*, int, int, hwc_region) */

int sdm::HWCDisplayExternal::SetClientTarget
              (long *param_1,long param_2,int param_3,uint param_4,ulong param_5,long param_6)

{
  int iVar1;
  
  iVar1 = HWCDisplay::SetClientTarget((long)param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x68))
              (param_1,*(undefined4 *)(*(long *)param_1[0xf] + 8),
               *(undefined4 *)(*(long *)param_1[0xf] + 0xc));
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
              (*(long **)(PTR_debug__00152c30 + 8),0,"HWCDisplayExternal::%s: Updated client target"
               ,"SetClientTarget");
  }
  return iVar1;
}


// ==== 00141654  sdm::HWCDisplayDummy::~HWCDisplayDummy  size=4

/* sdm::HWCDisplayDummy::~HWCDisplayDummy() */

void __thiscall sdm::HWCDisplayDummy::~HWCDisplayDummy(HWCDisplayDummy *this)

{
  void *pvVar1;
  
  *(undefined **)this = PTR_vtable_00152d38 + 0x10;
  std::
  __tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
  ::destroy((__tree<std::__value_type<unsigned_long,HWC2::LayerRequest>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::LayerRequest>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::LayerRequest>>>
             *)(this + 200),*(undefined8 **)(this + 0xd0));
  std::
  __tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
  ::destroy((__tree<std::__value_type<unsigned_long,HWC2::Composition>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,HWC2::Composition>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,HWC2::Composition>>>
             *)(this + 0xb0),*(undefined8 **)(this + 0xb8));
  std::__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>>::destroy
            ((__tree<sdm::HWCLayer*,sdm::SortLayersByZ,std::allocator<sdm::HWCLayer*>> *)
             (this + 0x98),*(undefined8 **)(this + 0xa0));
  std::
  __tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
  ::destroy((__tree<std::__value_type<unsigned_long,sdm::HWCLayer*>,std::__map_value_compare<unsigned_long,std::__value_type<unsigned_long,sdm::HWCLayer*>,std::less<unsigned_long>,true>,std::allocator<std::__value_type<unsigned_long,sdm::HWCLayer*>>>
             *)(this + 0x80),*(undefined8 **)(this + 0x88));
  pvVar1 = *(void **)(this + 0x48);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x50) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00141658  _GLOBAL__sub_I_hwc_display_external.cpp  size=524

void _GLOBAL__sub_I_hwc_display_external_cpp(void)

{
  undefined *puVar1;
  
  std::string::string<decltype(nullptr)>((string *)&DAT_001553a0,"DynamicRange");
  puVar1 = PTR__string_00152c20;
  __cxa_atexit(PTR__string_00152c20,&DAT_001553a0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001553b8,"ColorGamut");
  __cxa_atexit(puVar1,&DAT_001553b8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001553d0,"PictureQuality");
  __cxa_atexit(puVar1,&DAT_001553d0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001553e8,"hdr");
  __cxa_atexit(puVar1,&DAT_001553e8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155400,"sdr");
  __cxa_atexit(puVar1,&DAT_00155400,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155418,"native");
  __cxa_atexit(puVar1,&DAT_00155418,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155430,"dcip3");
  __cxa_atexit(puVar1,&DAT_00155430,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155448,"srgb");
  __cxa_atexit(puVar1,&DAT_00155448,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155460,"display_p3");
  __cxa_atexit(puVar1,&DAT_00155460,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155478,"vivid");
  __cxa_atexit(puVar1,&DAT_00155478,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155490,"sharp");
  __cxa_atexit(puVar1,&DAT_00155490,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001554a8,"standard");
  __cxa_atexit(puVar1,&DAT_001554a8,&PTR_LOOP_0014f250);
  return;
}


// ==== 00141864  sdm::HWCDisplayVirtual::Create  size=556

/* sdm::HWCDisplayVirtual::Create(sdm::CoreInterface*, sdm::HWCBufferAllocator*, sdm::HWCCallbacks*,
   unsigned int, unsigned int, int*, sdm::HWCDisplay**) */

int sdm::HWCDisplayVirtual::Create
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 *param_6,undefined8 *param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  HWCDisplay *this;
  long *plVar5;
  char *pcVar6;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  undefined4 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  this = (HWCDisplay *)operator_new(0x1a0);
  HWCDisplay::HWCDisplay(this,param_1,param_3,2,2,0,0,2,param_2);
  puVar3 = PTR_vtable_00152d78;
  puVar2 = PTR_debug__00152c30;
  this[0x188] = (HWCDisplay)0x0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  plVar5 = *(long **)(puVar2 + 8);
  *(undefined **)this = puVar3 + 0x10;
  (**(code **)(*plVar5 + 0x10))
            (plVar5,0,"HWCDisplayVirtual::%s: Creating virtual display: w: %d h:%d format:0x%x",
             "Create",param_4,param_5,*param_6);
  iVar4 = (**(code **)(*(long *)this + 0x30))(this);
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*(long *)this + 0x188))(this,2);
    if (iVar4 == 0) {
      local_6c = 0;
      local_80 = 0;
      uStack_78 = 0x3c;
      local_70 = 0;
      local_88 = param_4;
      uStack_84 = param_5;
      iVar4 = (**(code **)(**(long **)(this + 0x40) + 0x50))(*(long **)(this + 0x40),&local_88);
      if (iVar4 != 0) {
        (**(code **)(*(long *)this + 0x38))(this);
        (**(code **)(*(long *)this + 0x28))(this);
        iVar4 = -0x16;
        goto LAB_001419cc;
      }
      iVar4 = (**(code **)(*(long *)this + 0x68))(this,param_4,param_5);
      if (iVar4 == 0) {
        *param_7 = this;
        goto LAB_001419cc;
      }
      plVar5 = *(long **)(puVar2 + 8);
      pcVar6 = "HWCDisplayVirtual::%s: Failed to set virtual display FB resolution";
    }
    else {
      plVar5 = *(long **)(puVar2 + 8);
      pcVar6 = "HWCDisplayVirtual::%s: Failed to set power mode on virtual display";
    }
    (**(code **)(*plVar5 + 8))(plVar5,0,pcVar6,"Create");
    (**(code **)(*(long *)this + 0x38))(this);
  }
  else {
    (**(code **)(**(long **)(puVar2 + 8) + 8))
              (*(long **)(puVar2 + 8),0,
               "HWCDisplayVirtual::%s: Failed to initialize virtual display","Create");
  }
  (**(code **)(*(long *)this + 0x28))(this);
LAB_001419cc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00141a90  sdm::HWCDisplayVirtual::Destroy  size=68

/* sdm::HWCDisplayVirtual::Destroy(sdm::HWCDisplay*) */

void sdm::HWCDisplayVirtual::Destroy(long *param_1)

{
  (**(code **)(*param_1 + 0x38))();
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00141ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x28))(param_1);
    return;
  }
  return;
}


// ==== 00141ad4  sdm::HWCDisplayVirtual::SetConfig  size=116

/* sdm::HWCDisplayVirtual::SetConfig(unsigned int, unsigned int) */

void __thiscall
sdm::HWCDisplayVirtual::SetConfig(HWCDisplayVirtual *this,undefined4 param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 0;
  local_40 = 0;
  uStack_38 = 0x3c;
  local_30 = 0;
  local_48 = param_1;
  uStack_44 = param_2;
  iVar2 = (**(code **)(**(long **)(this + 0x40) + 0x50))(*(long **)(this + 0x40),&local_48);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = 0xffffffea;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00141b48  sdm::HWCDisplayVirtual::HWCDisplayVirtual  size=96

/* sdm::HWCDisplayVirtual::HWCDisplayVirtual(sdm::CoreInterface*, sdm::HWCBufferAllocator*,
   sdm::HWCCallbacks*) */

void __thiscall
sdm::HWCDisplayVirtual::HWCDisplayVirtual
          (HWCDisplayVirtual *this,undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  
  HWCDisplay::HWCDisplay((HWCDisplay *)this,param_1,param_3,2,2,0,0,2,param_2);
  puVar1 = PTR_vtable_00152d78;
  this[0x188] = (HWCDisplayVirtual)0x0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined **)this = puVar1 + 0x10;
  return;
}


// ==== 00141ba8  sdm::HWCDisplayVirtual::Init  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCDisplayVirtual::Init() */

void __thiscall sdm::HWCDisplayVirtual::Init(HWCDisplayVirtual *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *__s;
  
  __s = operator_new(0x750);
  memset(__s,0,0x750);
  *(undefined4 *)((long)__s + 0x14) = 1;
  *(undefined8 *)((long)__s + 0x20) = 0;
  *(undefined8 *)((long)__s + 0x18) = 0;
  *(undefined8 *)((long)__s + 0x30) = 0;
  *(undefined8 *)((long)__s + 0x28) = 0;
  *(undefined8 *)((long)__s + 0x40) = 0;
  *(undefined8 *)((long)__s + 0x38) = 0;
  *(undefined8 *)((long)__s + 0x4d) = 0;
  *(undefined8 *)((long)__s + 0x45) = 0;
  memset((void *)((long)__s + 0x58),0,0x6ac);
  uVar7 = _UNK_00125c48;
  uVar6 = _DAT_00125c40;
  uVar5 = _UNK_00125c38;
  uVar4 = _DAT_00125c30;
  uVar3 = _UNK_00125c18;
  uVar2 = _DAT_00125c10;
  uVar1 = _DAT_00125bd0;
  *(undefined8 *)((long)__s + 0x70c) = _UNK_00125bd8;
  *(undefined8 *)((long)__s + 0x704) = uVar1;
  *(undefined8 *)((long)__s + 0x71c) = uVar5;
  *(undefined8 *)((long)__s + 0x714) = uVar4;
  *(undefined8 *)((long)__s + 0x72c) = uVar7;
  *(undefined8 *)((long)__s + 0x724) = uVar6;
  *(undefined8 *)((long)__s + 0x73c) = uVar3;
  *(undefined8 *)((long)__s + 0x734) = uVar2;
  *(undefined8 *)((long)__s + 0x748) = 0;
  *(void **)(this + 400) = __s;
  HWCDisplay::Init((HWCDisplay *)this);
  return;
}


// ==== 00141c48  sdm::HWCDisplayVirtual::Deinit  size=84

/* sdm::HWCDisplayVirtual::Deinit() */

void __thiscall sdm::HWCDisplayVirtual::Deinit(HWCDisplayVirtual *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 400);
  if (pvVar1 == (void *)0x0) goto LAB_00141c8c;
  if (*(int *)((long)pvVar1 + 0x734) < 0) {
LAB_00141c84:
    operator_delete(pvVar1);
  }
  else {
    close(*(int *)((long)pvVar1 + 0x734));
    *(undefined4 *)(*(long *)(this + 400) + 0x734) = 0xffffffff;
    pvVar1 = *(void **)(this + 400);
    if (pvVar1 != (void *)0x0) goto LAB_00141c84;
  }
  *(undefined8 *)(this + 400) = 0;
LAB_00141c8c:
  HWCDisplay::Deinit((HWCDisplay *)this);
  return;
}


// ==== 00141c9c  sdm::HWCDisplayVirtual::Validate  size=172

/* sdm::HWCDisplayVirtual::Validate(unsigned int*, unsigned int*) */

undefined8 __thiscall
sdm::HWCDisplayVirtual::Validate
          (undefined1 param_1_00 [16],float param_2_00,undefined4 param_3,undefined4 param_4,
          HWCDisplayVirtual *this,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  
  if (this[0xf5] == (HWCDisplayVirtual)0x0) {
    HWCDisplay::BuildLayerStack(param_1_00,param_2_00,param_3,param_4,(HWCDisplay *)this);
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(this + 400);
    if (*(long *)(this + 0xa8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00141d14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(long *)this + 0x1f8))(this,param_6,param_7);
      return uVar1;
    }
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplayVirtual::%s: Skipping Validate and Commit","Validate");
  }
  else {
    HWCDisplay::MarkLayersForGPUBypass((HWCDisplay *)this);
  }
  return 0;
}


// ==== 00141d48  sdm::HWCDisplayVirtual::Present  size=528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCDisplayVirtual::Present(int*) */

int __thiscall sdm::HWCDisplayVirtual::Present(HWCDisplayVirtual *this,int *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  undefined8 local_80;
  int local_78;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (this[0xf5] == (HWCDisplayVirtual)0x0) {
    uVar4 = HWCDisplay::CommitLayerStack((HWCDisplay *)this);
    iVar2 = (int)uVar4;
    if (iVar2 == 0) {
      if ((((*(int *)(this + 0xe4) != 0) && (this[0xe1] == (HWCDisplayVirtual)0x0)) &&
          (this[0x188] != (HWCDisplayVirtual)0x0)) && (*(long *)(this + 0x198) != 0)) {
        local_80 = 0;
        local_74 = 0;
        local_78 = -1;
        local_5c = 0xffffffff;
        uStack_64 = _UNK_00125be8;
        local_6c = _DAT_00125be0;
        local_50 = 0;
        lVar7 = *(long *)(*(long *)(this + 400) + 0x748);
        if ((*(long *)(lVar7 + 0x40) == 0) &&
           (iVar2 = HWCBufferAllocator::MapBuffer
                              (*(HWCBufferAllocator **)(this + 0x20),lVar7,0xffffffff), iVar2 != 0))
        {
          pcVar6 = "HWCDisplayVirtual::%s: Failed to map output buffer, error = %d";
        }
        else {
          local_80 = *(undefined8 *)(lVar7 + 0x1c);
          local_78 = HWCDisplay::GetSDMFormat(this,(int *)(lVar7 + 0x2c),*(uint *)(lVar7 + 0x18));
          local_5c = CONCAT44(*(undefined4 *)(lVar7 + 0x34),(undefined4)local_5c);
          (**(code **)(*(long *)this + 0x1f0))
                    (this,&local_80,*(undefined8 *)(lVar7 + 0x40),*(undefined4 *)(this + 0x60));
          iVar2 = HWCBufferAllocator::UnmapBuffer(*(long *)(this + 0x20));
          if (iVar2 == 0) goto LAB_00141dec;
          pcVar6 = "HWCDisplayVirtual::%s: Failed to unmap buffer, error = %d";
        }
        uVar5 = (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                          (*(undefined8 **)(PTR_debug__00152c30 + 8),0,pcVar6,"Present",iVar2);
        iVar2 = 4;
        goto LAB_00141e28;
      }
LAB_00141dec:
      uVar4 = HWCDisplay::PostCommitLayerStack((HWCDisplay *)this,param_1);
      iVar2 = (int)uVar4;
    }
  }
  else {
    iVar2 = (**(code **)(**(long **)(this + 0x40) + 0x10))(*(long **)(this + 0x40),0);
    if (iVar2 != 0) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayVirtual::%s: Flush failed. Error = %d","Present",iVar2);
    }
    iVar2 = 0;
  }
  (**(code **)(*(long *)this + 0x220))(this);
  uVar3 = *(uint *)(*(long *)(this + 400) + 0x734);
  uVar5 = (ulong)uVar3;
  if (-1 < (int)uVar3) {
    uVar3 = close(uVar3);
    uVar5 = (ulong)uVar3;
    *(undefined4 *)(*(long *)(this + 400) + 0x734) = 0xffffffff;
  }
LAB_00141e28:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00141f58  sdm::HWCDisplayVirtual::SetOutputBuffer  size=652

/* sdm::HWCDisplayVirtual::SetOutputBuffer(native_handle const*, int) */

HWCDisplayVirtual * __thiscall
sdm::HWCDisplayVirtual::SetOutputBuffer(HWCDisplayVirtual *this,long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  HWCDisplayVirtual *pHVar4;
  undefined4 local_774;
  undefined4 uStack_770;
  int local_76c;
  int local_768;
  undefined4 local_764;
  undefined4 local_760;
  int local_75c;
  int local_758;
  int local_754;
  undefined4 local_750;
  undefined4 uStack_74c;
  undefined8 local_748;
  undefined8 uStack_740;
  undefined1 local_738;
  undefined4 local_734;
  undefined4 auStack_730 [442];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_1 == 0) || (param_2 == 0)) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return (HWCDisplayVirtual *)0x4;
    }
    goto LAB_001421e0;
  }
  iVar2 = dup(param_2);
  *(int *)(*(long *)(this + 400) + 0x734) = iVar2;
  iVar2 = *(int *)(param_1 + 0x2c);
  local_754 = iVar2;
  memset(auStack_730,0,0x6e8);
  if (iVar2 == 1) {
    local_754 = 2;
  }
  iVar2 = HWCDisplay::GetSDMFormat(this,&local_754,*(uint *)(param_1 + 0x18));
  if ((iVar2 == -1) || (iVar3 = SetCSC(param_1,auStack_730), iVar3 != 0)) {
LAB_001420d4:
    pHVar4 = (HWCDisplayVirtual *)0x4;
  }
  else {
    (**(code **)(*(long *)this + 0xa0))(this,&uStack_770,&local_774);
    HWCBufferAllocator::GetCustomWidthAndHeight
              (*(HWCBufferAllocator **)(this + 0x20),param_1,&local_760,&local_764);
    HWCBufferAllocator::GetAlignedWidthAndHeight
              (*(HWCBufferAllocator **)(this + 0x20),local_760,local_764,local_754,0,&local_768,
               &local_76c);
    HWCBufferAllocator::GetAlignedWidthAndHeight
              (*(HWCBufferAllocator **)(this + 0x20),uStack_770,local_774,local_754,0,&local_758,
               &local_75c);
    if ((local_768 != local_758) || (local_76c != local_75c)) {
      local_734 = 0;
      local_738 = 0;
      local_748 = 0;
      uStack_740 = 0x3c;
      local_750 = local_760;
      uStack_74c = local_764;
      iVar3 = (**(code **)(**(long **)(this + 0x40) + 0x50))(*(long **)(this + 0x40),&local_750);
      if (iVar3 != 0) {
        (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                  (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                   "HWCDisplayVirtual::%s: SetConfig failed custom WxH %dx%d","SetOutputBuffer",
                   local_760,local_764);
        goto LAB_001420d4;
      }
      *(undefined8 *)PTR_validated__00152d20 = 0;
    }
    **(int **)(this + 400) = local_768;
    *(int *)(*(long *)(this + 400) + 4) = local_76c;
    *(undefined4 *)(*(long *)(this + 400) + 8) = local_760;
    *(undefined4 *)(*(long *)(this + 400) + 0xc) = local_764;
    *(byte *)(*(long *)(this + 400) + 0x73c) = *(byte *)(*(long *)(this + 400) + 0x73c) & 0xfe;
    *(byte *)(*(long *)(this + 400) + 0x73c) = *(byte *)(*(long *)(this + 400) + 0x73c) & 0xfd;
    *(long *)(*(long *)(this + 400) + 0x748) = param_1;
    *(int *)(*(long *)(this + 400) + 0x14) = iVar2;
    memcpy((void *)(*(long *)(this + 400) + 0x18),auStack_730,0x6e8);
    *(long *)(this + 0x198) = param_1;
    if ((*(byte *)(param_1 + 0x19) >> 2 & 1) != 0) {
      *(byte *)(*(long *)(this + 400) + 0x73c) = *(byte *)(*(long *)(this + 400) + 0x73c) | 1;
    }
    pHVar4 = (HWCDisplayVirtual *)0x0;
    *(undefined4 *)(*(long *)(this + 400) + 0x704) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(*(long *)(this + 400) + 0x708) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(*(long *)(this + 400) + 0x70c) = *(undefined4 *)(param_1 + 0x1c);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return pHVar4;
  }
LAB_001421e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001421e4  sdm::HWCDisplayVirtual::SetFrameDumpConfig  size=84

/* sdm::HWCDisplayVirtual::SetFrameDumpConfig(unsigned int, unsigned int) */

void __thiscall
sdm::HWCDisplayVirtual::SetFrameDumpConfig(HWCDisplayVirtual *this,undefined4 param_1,uint param_2)

{
  HWCDisplay::SetFrameDumpConfig((HWCDisplay *)this,param_1,(byte)param_2);
  this[0x188] = (HWCDisplayVirtual)((byte)(param_2 >> 1) & 1);
                    /* WARNING: Could not recover jumptable at 0x00142234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,
             "HWCDisplayVirtual::%s: output_layer_dump_enable %d","SetFrameDumpConfig");
  return;
}


// ==== 00142238  _GLOBAL__sub_I_hwc_display_virtual.cpp  size=524

void _GLOBAL__sub_I_hwc_display_virtual_cpp(void)

{
  undefined *puVar1;
  
  std::string::string<decltype(nullptr)>((string *)&DAT_001554c0,"DynamicRange");
  puVar1 = PTR__string_00152c20;
  __cxa_atexit(PTR__string_00152c20,&DAT_001554c0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001554d8,"ColorGamut");
  __cxa_atexit(puVar1,&DAT_001554d8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001554f0,"PictureQuality");
  __cxa_atexit(puVar1,&DAT_001554f0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155508,"hdr");
  __cxa_atexit(puVar1,&DAT_00155508,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155520,"sdr");
  __cxa_atexit(puVar1,&DAT_00155520,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155538,"native");
  __cxa_atexit(puVar1,&DAT_00155538,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155550,"dcip3");
  __cxa_atexit(puVar1,&DAT_00155550,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155568,"srgb");
  __cxa_atexit(puVar1,&DAT_00155568,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155580,"display_p3");
  __cxa_atexit(puVar1,&DAT_00155580,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155598,"vivid");
  __cxa_atexit(puVar1,&DAT_00155598,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001555b0,"sharp");
  __cxa_atexit(puVar1,&DAT_001555b0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001555c8,"standard");
  __cxa_atexit(puVar1,&DAT_001555c8,&PTR_LOOP_0014f250);
  return;
}


// ==== 00142444  sdm::HWCDisplayDummy::Create  size=100

/* sdm::HWCDisplayDummy::Create(sdm::CoreInterface*, sdm::BufferAllocator*, sdm::HWCCallbacks*,
   qService::QService*, sdm::HWCDisplay**) */

undefined8
sdm::HWCDisplayDummy::Create
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 *param_5)

{
  HWCDisplayDummy *this;
  
  this = (HWCDisplayDummy *)operator_new(0x1b8);
  HWCDisplayDummy(this,param_1,param_2,param_3,param_4);
  *param_5 = this;
  return 0;
}


// ==== 001424a8  sdm::HWCDisplayDummy::Validate  size=76

/* sdm::HWCDisplayDummy::Validate(unsigned int*, unsigned int*) */

undefined8 sdm::HWCDisplayDummy::Validate(long *param_1)

{
  if (*(uint *)(param_1 + 5) < 3) {
    *(ulong *)PTR_validated__00152d20 =
         *(ulong *)PTR_validated__00152d20 | 1L << ((ulong)*(uint *)(param_1 + 5) & 0x3f);
    (**(code **)(*param_1 + 0x1f8))();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001424f4  sdm::HWCDisplayDummy::Present  size=204

/* sdm::HWCDisplayDummy::Present(int*) */

undefined8 __thiscall sdm::HWCDisplayDummy::Present(HWCDisplayDummy *this,undefined4 *param_1)

{
  bool bVar1;
  HWCLayer *this_00;
  HWCDisplayDummy *pHVar2;
  HWCDisplayDummy *pHVar3;
  long lVar4;
  
  pHVar3 = *(HWCDisplayDummy **)(this + 0x98);
  while (pHVar3 != this + 0xa0) {
    this_00 = *(HWCLayer **)(pHVar3 + 0x20);
    lVar4 = *(long *)this_00;
    *(undefined4 *)(this_00 + 0x70) = 0;
    HWCLayer::PushReleaseFence(this_00,0xffffffff);
    *(undefined4 *)(lVar4 + 0x738) = 0xffffffff;
    if (-1 < *(int *)(lVar4 + 0x734)) {
      close(*(int *)(lVar4 + 0x734));
      *(undefined4 *)(lVar4 + 0x734) = 0xffffffff;
    }
    *(undefined4 *)(lVar4 + 0x7dc) = 0;
    pHVar2 = *(HWCDisplayDummy **)(pHVar3 + 8);
    if (*(HWCDisplayDummy **)(pHVar3 + 8) == (HWCDisplayDummy *)0x0) {
      pHVar2 = pHVar3 + 0x10;
      bVar1 = *(HWCDisplayDummy **)*(HWCDisplayDummy **)pHVar2 != pHVar3;
      pHVar3 = *(HWCDisplayDummy **)pHVar2;
      if (bVar1) {
        do {
          lVar4 = *(long *)pHVar2;
          pHVar2 = (HWCDisplayDummy *)(lVar4 + 0x10);
          pHVar3 = *(HWCDisplayDummy **)pHVar2;
        } while (*(long *)pHVar3 != lVar4);
      }
    }
    else {
      do {
        pHVar3 = pHVar2;
        pHVar2 = *(HWCDisplayDummy **)pHVar3;
      } while (*(HWCDisplayDummy **)pHVar3 != (HWCDisplayDummy *)0x0);
    }
  }
  *param_1 = 0xffffffff;
  return 0;
}


// ==== 001425c0  sdm::HWCDisplayDummy::HWCDisplayDummy  size=268

/* sdm::HWCDisplayDummy::HWCDisplayDummy(sdm::CoreInterface*, sdm::BufferAllocator*,
   sdm::HWCCallbacks*, qService::QService*) */

void __thiscall
sdm::HWCDisplayDummy::HWCDisplayDummy
          (HWCDisplayDummy *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4)

{
  long lVar1;
  undefined *puVar2;
  HWCLayer *this_00;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  HWCDisplay::HWCDisplay((HWCDisplay *)this,param_1,param_3,0,0,1,param_4,3,param_2);
  local_58 = DAT_001213d8;
  *(undefined **)this = PTR_vtable_00152d80 + 0x10;
  puVar2 = PTR_vtable_00152d70;
  uStack_48 = DAT_001213e0;
  this[400] = (HWCDisplayDummy)0x0;
  *(undefined **)(this + 0x188) = puVar2 + 0x10;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined8 *)(this + 0x194) = 0;
  *(undefined8 *)(this + 0x1a4) = 0;
  *(undefined8 *)(this + 0x19c) = 0;
  *(undefined8 *)(this + 0x1a9) = 0;
  local_3c = 0;
  local_40 = 0;
  local_50 = 0x4348000043480000;
  DisplayNull::SetFrameBufferConfig((DisplayNull *)(this + 0x188),&local_58);
  *(undefined4 *)(this + 0x158) = 1;
  *(DisplayNull **)(this + 0x40) = (DisplayNull *)(this + 0x188);
  this_00 = (HWCLayer *)operator_new(0x98);
  HWCLayer::HWCLayer(this_00,*(undefined8 *)(this + 0x30),*(undefined8 *)(this + 0x20));
  *(HWCLayer **)(this + 0x78) = this_00;
  *(undefined8 *)(this + 0xfc) = 0x3c0000003c;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001426cc  _GLOBAL__sub_I_hwc_display_dummy.cpp  size=524

void _GLOBAL__sub_I_hwc_display_dummy_cpp(void)

{
  undefined *puVar1;
  
  std::string::string<decltype(nullptr)>((string *)&DAT_001555e0,"DynamicRange");
  puVar1 = PTR__string_00152c20;
  __cxa_atexit(PTR__string_00152c20,&DAT_001555e0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001555f8,"ColorGamut");
  __cxa_atexit(puVar1,&DAT_001555f8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155610,"PictureQuality");
  __cxa_atexit(puVar1,&DAT_00155610,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155628,"hdr");
  __cxa_atexit(puVar1,&DAT_00155628,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155640,"sdr");
  __cxa_atexit(puVar1,&DAT_00155640,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155658,"native");
  __cxa_atexit(puVar1,&DAT_00155658,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155670,"dcip3");
  __cxa_atexit(puVar1,&DAT_00155670,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155688,"srgb");
  __cxa_atexit(puVar1,&DAT_00155688,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001556a0,"display_p3");
  __cxa_atexit(puVar1,&DAT_001556a0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001556b8,"vivid");
  __cxa_atexit(puVar1,&DAT_001556b8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001556d0,"sharp");
  __cxa_atexit(puVar1,&DAT_001556d0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001556e8,"standard");
  __cxa_atexit(puVar1,&DAT_001556e8,&PTR_LOOP_0014f250);
  return;
}


// ==== 001428d8  sdm::HWCColorManager::Get8BitsARGBColorValue  size=28

/* sdm::HWCColorManager::Get8BitsARGBColorValue(sdm::PPColorFillParams const&) */

uint sdm::HWCColorManager::Get8BitsARGBColorValue(long param_1)

{
  return (*(uint *)(param_1 + 0x18) & 0xff) << 0x10 | (*(uint *)(param_1 + 0x20) & 0xff) << 8 |
         (uint)*(byte *)(param_1 + 0x28);
}


// ==== 001428f4  sdm::HWCColorManager::CreatePayloadFromParcel  size=180

/* sdm::HWCColorManager::CreatePayloadFromParcel(android::Parcel const&, unsigned int*,
   sdm::PPDisplayAPIPayload*) */

undefined8
sdm::HWCColorManager::CreatePayloadFromParcel(ulong param_1,undefined4 *param_2,long param_3)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = android::Parcel::readInt32();
  uVar2 = android::Parcel::readInt32();
  if ((uVar2 == 0) || (uVar3 = android::Parcel::dataAvail(), uVar3 != uVar2)) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCColorManager::%s: Failing size checking, size = %d","CreatePayloadFromParcel",
               (ulong)uVar2);
    uVar5 = 0xffffffea;
  }
  else {
    uVar4 = android::Parcel::readInplace(param_1);
    uVar5 = 0;
    *(uint *)(param_3 + 4) = uVar2;
    *(undefined8 *)(param_3 + 8) = uVar4;
    *param_2 = uVar1;
  }
  return uVar5;
}


// ==== 001429a8  sdm::HWCColorManager::MarshallStructIntoParcel  size=76

/* sdm::HWCColorManager::MarshallStructIntoParcel(sdm::PPDisplayAPIPayload const&, android::Parcel*)
    */

void sdm::HWCColorManager::MarshallStructIntoParcel(long param_1,void *param_2)

{
  android::Parcel::writeInt32((int)param_2);
  if (*(ulong *)(param_1 + 8) != 0) {
    android::Parcel::write(param_2,*(ulong *)(param_1 + 8));
    return;
  }
  return;
}


// ==== 001429f4  sdm::HWCColorManager::CreateColorManager  size=508

/* sdm::HWCColorManager::CreateColorManager(sdm::HWCBufferAllocator*) */

HWCColorManager * sdm::HWCColorManager::CreateColorManager(undefined8 param_1)

{
  HWCColorManager *pHVar1;
  undefined *puVar2;
  HWCColorManager *this;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  long *plVar6;
  code *pcVar7;
  
  this = (HWCColorManager *)operator_new(0x100);
  HWCColorManager(this,param_1);
  uVar3 = sdm::DynLib::Open((char *)this);
  if ((uVar3 & 1) == 0) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
              (*(long **)(PTR_debug__00152c30 + 8),0,"HWCColorManager::%s: Unable to load = %s",
               "CreateColorManager","libsdm-disp-vndapis.so");
  }
  else {
    uVar3 = sdm::DynLib::Sym((char *)this,(void **)"display_color_apis_ftables");
    puVar2 = PTR_debug__00152c30;
    plVar6 = *(long **)(PTR_debug__00152c30 + 8);
    if ((uVar3 & 1) != 0) {
      (*(code *)((undefined8 *)*plVar6)[2])
                (plVar6,0,"HWCColorManager::%s: Successfully loaded %s","CreateColorManager",
                 "libsdm-disp-vndapis.so");
      pHVar1 = this + 8;
      uVar3 = sdm::DynLib::Open((char *)pHVar1);
      if ((uVar3 & 1) != 0) {
        uVar3 = sdm::DynLib::Sym((char *)pHVar1,(void **)"QDCMDiagInit");
        if (((uVar3 & 1) == 0) ||
           (uVar3 = sdm::DynLib::Sym((char *)pHVar1,(void **)"QDCMDiagDeInit"), (uVar3 & 1) == 0)) {
          plVar6 = *(long **)(puVar2 + 8);
          pcVar4 = "HWCColorManager::%s: Fail to retrieve = %s from %s";
          pcVar5 = "QDCMDiagInit";
          pcVar7 = *(code **)*plVar6;
        }
        else {
          (**(code **)(this + 0x18))(*(undefined8 *)(this + 0x10));
          plVar6 = *(long **)(puVar2 + 8);
          pcVar4 = "HWCColorManager::%s: Successfully loaded %s and %s and diag_init\'ed";
          pcVar5 = "libsdm-disp-vndapis.so";
          pcVar7 = *(code **)(*plVar6 + 0x10);
        }
        (*pcVar7)(plVar6,0,pcVar4,"CreateColorManager",pcVar5,"libsdm-diag.so");
        return this;
      }
      (**(code **)(**(long **)(puVar2 + 8) + 8))
                (*(long **)(puVar2 + 8),0,"HWCColorManager::%s: Unable to load = %s",
                 "CreateColorManager","libsdm-diag.so");
      return this;
    }
    (**(code **)*plVar6)
              (plVar6,0,"HWCColorManager::%s: Fail to retrieve = %s from %s","CreateColorManager",
               "display_color_apis_ftables","libsdm-disp-vndapis.so");
  }
  ~HWCColorManager(this);
  operator_delete(this);
  return (HWCColorManager *)0x0;
}


// ==== 00142bf0  sdm::HWCColorManager::HWCColorManager  size=104

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCColorManager::HWCColorManager(sdm::HWCBufferAllocator*) */

int __thiscall sdm::HWCColorManager::HWCColorManager(HWCColorManager *this,undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  
  *(undefined8 *)(this + 0x60) = param_1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  uVar2 = _UNK_00125be8;
  uVar1 = _DAT_00125be0;
  *(undefined4 *)(this + 0x70) = 0xffffffff;
  *(undefined8 *)(this + 0x8c) = 0xffffffff;
  *(undefined8 *)(this + 0x84) = uVar2;
  *(undefined8 *)(this + 0x7c) = uVar1;
  *(undefined4 *)(this + 0xf8) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xa0),(pthread_mutexattr_t *)0x0);
  iVar3 = pthread_cond_init((pthread_cond_t *)(this + 200),(pthread_condattr_t *)0x0);
  return iVar3;
}


// ==== 00142c58  sdm::HWCColorManager::~HWCColorManager  size=56

/* sdm::HWCColorManager::~HWCColorManager() */

void __thiscall sdm::HWCColorManager::~HWCColorManager(HWCColorManager *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xa0));
  pthread_cond_destroy((pthread_cond_t *)(this + 200));
  sdm::DynLib::~DynLib((DynLib *)(this + 8));
  sdm::DynLib::~DynLib((DynLib *)this);
  return;
}


// ==== 00142c90  sdm::HWCColorManager::DestroyColorManager  size=76

/* sdm::HWCColorManager::DestroyColorManager() */

void __thiscall sdm::HWCColorManager::DestroyColorManager(HWCColorManager *this)

{
  HWCQDCMModeManager *this_00;
  
  this_00 = *(HWCQDCMModeManager **)(this + 0x28);
  if (this_00 != (HWCQDCMModeManager *)0x0) {
    HWCQDCMModeManager::~HWCQDCMModeManager(this_00);
    operator_delete(this_00);
  }
  if (*(code **)(this + 0x20) != (code *)0x0) {
    (**(code **)(this + 0x20))();
  }
  ~HWCColorManager(this);
  operator_delete(this);
  return;
}


// ==== 00142cdc  sdm::HWCColorManager::EnableQDCMMode  size=68

/* sdm::HWCColorManager::EnableQDCMMode(bool, sdm::HWCDisplay*) */

undefined4 __thiscall
sdm::HWCColorManager::EnableQDCMMode(HWCColorManager *this,uint param_2_00,long *param_2)

{
  undefined4 uVar1;
  HWCQDCMModeManager *this_00;
  
  this_00 = *(HWCQDCMModeManager **)(this + 0x28);
  if (this_00 == (HWCQDCMModeManager *)0x0) {
    this_00 = (HWCQDCMModeManager *)HWCQDCMModeManager::CreateQDCMModeMgr();
    *(HWCQDCMModeManager **)(this + 0x28) = this_00;
  }
  uVar1 = HWCQDCMModeManager::EnableQDCMMode(this_00,param_2_00 & 1,param_2);
  return uVar1;
}


// ==== 00142d20  sdm::HWCQDCMModeManager::CreateQDCMModeMgr  size=128

/* sdm::HWCQDCMModeManager::CreateQDCMModeMgr() */

undefined8 * sdm::HWCQDCMModeManager::CreateQDCMModeMgr(void)

{
  int iVar1;
  undefined8 *puVar2;
  HWCDebugHandler *this;
  
  puVar2 = (undefined8 *)operator_new(0x18);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  this = (HWCDebugHandler *)socket_local_client(&DAT_0012445d,1,1);
  *(int *)((long)puVar2 + 4) = (int)this;
  if ((int)this < 0) {
    this = (HWCDebugHandler *)
           (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                     (*(long **)(PTR_debug__00152c30 + 8),0,
                      "HWCColorManager::%s: Unable to connect to dpps socket!","CreateQDCMModeMgr");
  }
  iVar1 = HWCDebugHandler::GetIdleTimeoutMs(this);
  *(int *)(puVar2 + 2) = iVar1;
  return puVar2;
}


// ==== 00142da0  sdm::HWCQDCMModeManager::EnableQDCMMode  size=112

/* sdm::HWCQDCMModeManager::EnableQDCMMode(bool, sdm::HWCDisplay*) */

undefined4 __thiscall
sdm::HWCQDCMModeManager::EnableQDCMMode(HWCQDCMModeManager *this,uint param_2_00,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = EnableActiveFeatures
                    (this,(ulong)(~param_2_00 & 1),(undefined8 *)PTR_kActiveFeatureCMD_00152d88,
                     (char *)this);
  if (param_2 != (long *)0x0) {
    if ((param_2_00 & 1) == 0) {
      uVar2 = *(undefined4 *)(this + 0x10);
    }
    else {
      uVar2 = 0;
    }
    (**(code **)(*param_2 + 0x40))(param_2,uVar2);
  }
  return uVar1;
}


// ==== 00142e10  sdm::HWCColorManager::SetSolidFill  size=284

/* sdm::HWCColorManager::SetSolidFill(void const*, bool, sdm::HWCDisplay*) */

undefined8 __thiscall
sdm::HWCColorManager::SetSolidFill
          (HWCColorManager *this,undefined8 *param_1,ulong param_3_00,long *param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xa0));
  if (param_1 == (undefined8 *)0x0) {
    *(undefined8 *)(this + 0x54) = 0;
    *(undefined8 *)(this + 0x4c) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x40) = 0;
  }
  else {
    uVar4 = *(undefined8 *)((long)param_1 + 0x1c);
    uVar7 = param_1[1];
    uVar6 = *param_1;
    uVar5 = param_1[3];
    uVar3 = param_1[2];
    *(undefined8 *)(this + 0x54) = *(undefined8 *)((long)param_1 + 0x24);
    *(undefined8 *)(this + 0x4c) = uVar4;
    *(undefined8 *)(this + 0x38) = uVar7;
    *(undefined8 *)(this + 0x30) = uVar6;
    *(undefined8 *)(this + 0x48) = uVar5;
    *(undefined8 *)(this + 0x40) = uVar3;
  }
  if ((param_3_00 & 1) == 0) {
    (**(code **)(*param_3 + 0x88))(param_3,4,0);
  }
  else {
    local_58 = NEON_scvtf(*(undefined8 *)(this + 0x3c),4);
    uVar4 = NEON_ucvtf(*(undefined8 *)(this + 0x34),4);
    uStack_50 = CONCAT44((float)((ulong)local_58 >> 0x20) + (float)((ulong)uVar4 >> 0x20),
                         (float)local_58 + (float)uVar4);
    (**(code **)(*param_3 + 0x88))
              (param_3,3,
               (*(uint *)(this + 0x50) & 0xff) << 8 | (*(uint *)(this + 0x48) & 0xff) << 0x10 |
               (uint)(byte)this[0x58]);
    (**(code **)(*param_3 + 0x88))(param_3,5,&local_58);
  }
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0xa0));
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return 0;
}


// ==== 00142f2c  sdm::HWCColorManager::SetFrameCapture  size=728

/* sdm::HWCColorManager::SetFrameCapture(void*, bool, sdm::HWCDisplay*) */

int __thiscall
sdm::HWCColorManager::SetFrameCapture
          (HWCColorManager *this,undefined8 *param_1,ulong param_3_00,long *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  HWCColorManager *pHVar6;
  undefined8 *puVar7;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xa0));
  if ((param_3_00 & 1) == 0) {
    iVar1 = (**(code **)(*param_3 + 0xc0))(param_3);
    if (iVar1 == 0) {
      if ((void *)param_1[3] != (void *)0x0) {
        iVar1 = munmap((void *)param_1[3],(ulong)*(uint *)(this + 0x90));
        if (iVar1 != 0) {
          puVar7 = *(undefined8 **)(PTR_debug__00152c30 + 8);
          puVar3 = (undefined4 *)__errno();
          (**(code **)*puVar7)
                    (puVar7,0,"HWCColorManager::%s: munmap failed. err = %d","SetFrameCapture",
                     *puVar3);
        }
      }
      if (*(long *)(this + 0x60) == 0) {
        iVar1 = 0;
        goto LAB_001431e4;
      }
      param_1[4] = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      iVar1 = (**(code **)(**(long **)(this + 0x60) + 8))(*(long **)(this + 0x60),this + 0x68);
      if (iVar1 == 0) goto LAB_001431e4;
      pcVar4 = "HWCColorManager::%s: FreeBuffer failed. ret = %d";
    }
    else {
      pcVar4 = "HWCColorManager::%s: GetFrameCaptureStatus failed. ret = %d";
    }
LAB_00142fd0:
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,pcVar4,"SetFrameCapture",iVar1);
  }
  else {
    pHVar6 = this + 0x68;
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)pHVar6 = 0;
    *(undefined8 *)(this + 0x98) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x78) = 0;
    *(undefined8 *)(this + 0x90) = 0;
    *(undefined8 *)(this + 0x88) = 0;
    (**(code **)(*param_3 + 0xa8))(param_3,pHVar6,this + 0x6c);
    if (*(int *)(param_1 + 2) == 1) {
      uVar5 = 8;
LAB_00143088:
      *(undefined4 *)(this + 0x70) = uVar5;
      *(undefined4 *)(this + 0x74) = 1;
      *(undefined8 *)(this + 0x7c) = 0xffffffff;
      *(undefined4 *)(this + 0x90) = 0;
      iVar1 = (**(code **)**(undefined8 **)(this + 0x60))(*(undefined8 **)(this + 0x60),pHVar6);
      if (iVar1 != 0) {
        (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                  (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                   "HWCColorManager::%s: Buffer allocation failed. ret: %d","SetFrameCapture",iVar1)
        ;
        iVar1 = -0xc;
        goto LAB_001431e4;
      }
      pvVar2 = mmap((void *)0x0,(ulong)*(uint *)(this + 0x90),3,1,*(int *)(this + 0x7c),0);
      if (pvVar2 != (void *)0xffffffffffffffff) {
        param_1[3] = pvVar2;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x80);
        *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(this + 0x90);
        iVar1 = (**(code **)(*param_3 + 0xb8))(param_3,pHVar6,1);
        if (-1 < iVar1) goto LAB_001431e4;
        pcVar4 = "HWCColorManager::%s: FrameCaptureAsync failed. ret = %d";
        goto LAB_00142fd0;
      }
      puVar7 = *(undefined8 **)(PTR_debug__00152c30 + 8);
      puVar3 = (undefined4 *)__errno();
      (**(code **)*puVar7)
                (puVar7,0,"HWCColorManager::%s: mmap failed. err = %d","SetFrameCapture",*puVar3);
      param_1[3] = 0;
      (**(code **)(**(long **)(this + 0x60) + 8))(*(long **)(this + 0x60),pHVar6);
    }
    else {
      if (*(int *)(param_1 + 2) == 2) {
        uVar5 = 0xf;
        goto LAB_00143088;
      }
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCColorManager::%s: Pixel-format: %d NOT support.","SetFrameCapture");
    }
    iVar1 = -0xe;
  }
LAB_001431e4:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xa0));
  return iVar1;
}


// ==== 00143204  sdm::HWCColorManager::SetHWDetailedEnhancerConfig  size=424

/* WARNING: Type propagation algorithm not settling */
/* sdm::HWCColorManager::SetHWDetailedEnhancerConfig(void*, sdm::HWCDisplay*) */

int __thiscall
sdm::HWCColorManager::SetHWDetailedEnhancerConfig(undefined8 param_1_00,int *param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint local_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined2 local_56;
  undefined2 uStack_54;
  undefined2 local_52;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uStack_50 = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  local_56 = 0;
  uStack_54 = 0;
  local_52 = 0;
  local_48 = DAT_001213f8;
  local_40 = 0;
  if ((char)param_2[8] == '\0') {
    iVar3 = -1;
  }
  else {
    if (*param_2 == 0) {
      local_60 = 0;
      uStack_5c = 0;
    }
    else {
      uVar4 = 1;
      local_60 = 1;
      uVar1 = param_2[1];
      if ((uVar1 & 1) != 0) {
        uVar4 = 3;
        local_60 = 3;
        local_48 = CONCAT44((int)(DAT_001213f8 >> 0x20),param_2[2]);
      }
      if ((uVar1 >> 1 & 1) != 0) {
        local_60 = uVar4 | 8;
        local_56 = (undefined2)param_2[5];
        uVar4 = uVar4 | 8;
      }
      if ((uVar1 >> 2 & 1) != 0) {
        local_60 = uVar4 | 0x20;
        local_52 = (undefined2)param_2[3];
        uVar4 = uVar4 | 0x20;
      }
      if ((uVar1 >> 3 & 1) != 0) {
        local_60 = uVar4 | 0x40;
        uStack_50 = *(undefined2 *)((long)param_2 + 0xe);
        uVar4 = uVar4 | 0x40;
      }
      if ((uVar1 >> 4 & 1) != 0) {
        local_60 = uVar4 | 0x80;
        uStack_4e = (undefined2)param_2[4];
        uVar4 = uVar4 | 0x80;
      }
      if ((uVar1 >> 5 & 1) != 0) {
        local_60 = uVar4 | 0x100;
        uStack_4c = *(undefined2 *)((long)param_2 + 0x12);
      }
      uStack_5c = 1;
      if ((uVar1 >> 6 & 1) != 0) {
        uStack_5c = 1;
        iVar3 = param_2[6];
        if (((iVar3 == 3) || (iVar3 == 2)) || (iVar3 == 1)) {
          local_48 = CONCAT44(iVar3,(undefined4)local_48);
        }
        else {
          local_48 = local_48 & 0xffffffff;
        }
      }
    }
    iVar3 = (**(code **)(*param_3 + 200))(param_3,&local_60);
    if (iVar3 != 0) {
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                (*(long **)(PTR_debug__00152c30 + 8),0,
                 "HWCColorManager::%s: SetDetailEnhancerConfig failed. err = %d",
                 "SetHWDetailedEnhancerConfig",iVar3);
    }
    *(undefined1 *)(param_2 + 8) = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 001433ac  sdm::HWCColorManager::SetColorModeDetailEnhancer  size=172

/* WARNING: Removing unreachable block (ram,0x0014341c) */
/* sdm::HWCColorManager::SetColorModeDetailEnhancer(sdm::HWCDisplay*) */

void __thiscall
sdm::HWCColorManager::SetColorModeDetailEnhancer(HWCColorManager *this,long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xa0));
  if (param_1 != (long *)0x0) {
    HWCDisplay::ColorSVCRequestRoute((long)param_1);
  }
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0xa0));
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00143458  sdm::HWCColorManager::SetDetailedEnhancer  size=80

/* sdm::HWCColorManager::SetDetailedEnhancer(void*, sdm::HWCDisplay*) */

int __thiscall
sdm::HWCColorManager::SetDetailedEnhancer(HWCColorManager *this,int *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xa0));
  iVar2 = SetHWDetailedEnhancerConfig((ulong)uVar1,param_1,param_2);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xa0));
  return iVar2;
}


// ==== 001434a8  sdm::HWCQDCMModeManager::~HWCQDCMModeManager  size=76

/* sdm::HWCQDCMModeManager::~HWCQDCMModeManager() */

ulong __thiscall sdm::HWCQDCMModeManager::~HWCQDCMModeManager(HWCQDCMModeManager *this)

{
  uint __fd;
  ulong uVar1;
  long *plVar2;
  
  __fd = *(uint *)(this + 4);
  if (-1 < (int)__fd) {
    __fd = close(__fd);
  }
  plVar2 = *(long **)(this + 8);
  if (plVar2 != (long *)0x0) {
    uVar1 = android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
    return uVar1;
  }
  return (ulong)__fd;
}


// ==== 001434f4  sdm::HWCQDCMModeManager::EnableActiveFeatures  size=568

/* sdm::HWCQDCMModeManager::EnableActiveFeatures(bool, sdm::HWCQDCMModeManager::ActiveFeatureCMD
   const&, bool*) */

undefined4 __thiscall
sdm::HWCQDCMModeManager::EnableActiveFeatures
          (HWCQDCMModeManager *this,ulong param_2_00,undefined8 *param_2,char *param_3)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  ssize_t sVar4;
  long lVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  long *plVar9;
  undefined4 uVar10;
  char acStack_1058 [4096];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(acStack_1058,0,0x1000);
  iVar2 = *(int *)(this + 4);
  if (iVar2 < 0) {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCColorManager::%s: No socket connection available!","EnableActiveFeatures");
  }
  else {
    if ((param_2_00 & 1) != 0) {
      if (*param_3 != '\0') {
        pcVar8 = (char *)*param_2;
        sVar3 = strlen(pcVar8);
        sVar4 = write(iVar2,pcVar8,sVar3);
        if (sVar4 < 0) goto LAB_001436b0;
      }
      uVar10 = 0;
      goto LAB_001436f4;
    }
    pcVar8 = (char *)param_2[2];
    sVar3 = strlen(pcVar8);
    sVar4 = write(iVar2,pcVar8,sVar3);
    if (sVar4 < 0) {
      plVar9 = *(long **)(PTR_debug__00152c30 + 8);
      piVar7 = (int *)__errno();
      pcVar6 = strerror(*piVar7);
      lVar5 = *plVar9;
      pcVar8 = "HWCColorManager::%s: Unable to send data over socket %s";
LAB_00143668:
      (**(code **)(lVar5 + 8))(plVar9,0,pcVar8,"EnableActiveFeatures",pcVar6);
      uVar10 = 0xfffffff2;
LAB_00143684:
      if (*param_3 == '\0') goto LAB_001436f4;
    }
    else {
      lVar5 = __read_chk(*(undefined4 *)(this + 4),acStack_1058,0x1000,0x1000);
      if (lVar5 < 0) {
        plVar9 = *(long **)(PTR_debug__00152c30 + 8);
        piVar7 = (int *)__errno();
        pcVar6 = strerror(*piVar7);
        lVar5 = *plVar9;
        pcVar8 = "HWCColorManager::%s: Unable to read data over socket %s";
        goto LAB_00143668;
      }
      pcVar8 = (char *)param_2[3];
      sVar3 = strlen(pcVar8);
      iVar2 = strncmp(acStack_1058,pcVar8,sVar3);
      uVar10 = 0;
      if (iVar2 != 0) goto LAB_00143684;
      *param_3 = '\x01';
    }
    pcVar8 = (char *)param_2[1];
    iVar2 = *(int *)(this + 4);
    sVar3 = strlen(pcVar8);
    sVar4 = write(iVar2,pcVar8,sVar3);
    if (-1 < sVar4) goto LAB_001436f4;
LAB_001436b0:
    plVar9 = *(long **)(PTR_debug__00152c30 + 8);
    piVar7 = (int *)__errno();
    pcVar8 = strerror(*piVar7);
    (**(code **)(*plVar9 + 8))
              (plVar9,0,"HWCColorManager::%s: Unable to send data over socket %s",
               "EnableActiveFeatures",pcVar8);
  }
  uVar10 = 0xfffffff2;
LAB_001436f4:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0014372c  _GLOBAL__sub_I_hwc_color_manager.cpp  size=676

void _GLOBAL__sub_I_hwc_color_manager_cpp(void)

{
  undefined *puVar1;
  
  std::string::string<decltype(nullptr)>((string *)&DAT_00155700,"DynamicRange");
  puVar1 = PTR__string_00152c20;
  __cxa_atexit(PTR__string_00152c20,&DAT_00155700,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155718,"ColorGamut");
  __cxa_atexit(puVar1,&DAT_00155718,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155730,"PictureQuality");
  __cxa_atexit(puVar1,&DAT_00155730,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155748,"hdr");
  __cxa_atexit(puVar1,&DAT_00155748,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155760,"sdr");
  __cxa_atexit(puVar1,&DAT_00155760,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155778,"native");
  __cxa_atexit(puVar1,&DAT_00155778,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155790,"dcip3");
  __cxa_atexit(puVar1,&DAT_00155790,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001557a8,"srgb");
  __cxa_atexit(puVar1,&DAT_001557a8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001557c0,"display_p3");
  __cxa_atexit(puVar1,&DAT_001557c0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001557d8,"vivid");
  __cxa_atexit(puVar1,&DAT_001557d8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001557f0,"sharp");
  __cxa_atexit(puVar1,&DAT_001557f0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155808,"standard");
  __cxa_atexit(puVar1,&DAT_00155808,&PTR_LOOP_0014f250);
  puVar1 = PTR_kActiveFeatureCMD_00152d88;
  *(char **)(PTR_kActiveFeatureCMD_00152d88 + 8) = "cabl:off";
  *(undefined **)puVar1 = &UNK_0012424d;
  *(char **)(puVar1 + 0x18) = "running";
  *(char **)(puVar1 + 0x10) = "cabl:status";
  *(undefined **)(puVar1 + 0x28) = &UNK_00124de4;
  *(undefined **)(puVar1 + 0x20) = &UNK_001227e1;
  *(char **)(puVar1 + 0x38) = "running";
  *(char **)(puVar1 + 0x30) = "ad:query:status";
  *(undefined **)(puVar1 + 0x48) = &UNK_001227e7;
  *(undefined **)(puVar1 + 0x40) = &UNK_00125af6;
  *(char **)(puVar1 + 0x58) = "running";
  *(char **)(puVar1 + 0x50) = "svi:status";
  return;
}


// ==== 001439d0  sdm::SetCSC  size=272

/* sdm::SetCSC(private_handle_t const*, ColorMetaData*) */

void sdm::SetCSC(undefined8 param_1,undefined4 *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = getMetaData(param_1,2,param_2);
  if ((int)uVar3 == 0) goto LAB_00143ab8;
  local_3c = 0;
  iVar2 = getMetaData(param_1,0x200,&local_3c);
  if (iVar2 == 0) {
    uVar4 = 6;
    switch(local_3c) {
    case 0:
      break;
    case 1:
    case 4:
      param_2[1] = 1;
      if (3 < local_3c - 1U) goto switchD_00143a4c_default;
      uVar4 = *(undefined4 *)(&DAT_00125c50 + (long)(int)(local_3c - 1U) * 4);
      break;
    case 2:
      uVar4 = 1;
      break;
    case 3:
      uVar4 = 9;
      break;
    default:
switchD_00143a4c_default:
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCLayer::%s: Unsupported CSC: %d",
                 "SetCSC");
      goto LAB_00143a20;
    }
    uVar3 = 0;
    *param_2 = uVar4;
  }
  else {
LAB_00143a20:
    uVar3 = 2;
  }
LAB_00143ab8:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 00143ae0  sdm::GetColorPrimary  size=164

/* sdm::GetColorPrimary(int const&, ColorPrimaries*) */

undefined8 sdm::GetColorPrimary(uint *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  switch((*param_1 & 0x3f0000) - 0x10000 >> 0x10) {
  case 0:
    *param_2 = 1;
    return 1;
  case 1:
  case 2:
    uVar1 = 5;
    break;
  case 3:
  case 4:
    uVar1 = 6;
    break;
  case 5:
    uVar1 = 9;
    break;
  default:
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
              (*(long **)(PTR_debug__00152c30 + 8),9,
               "HWCLayer::%s: Unsupported Standard Request = %d","GetColorPrimary");
    return 0;
  case 9:
    uVar1 = 0xc;
  }
  *param_2 = uVar1;
  return 1;
}


// ==== 00143b84  sdm::GetTransfer  size=172

/* sdm::GetTransfer(int const&, GammaTransfer*) */

undefined8 sdm::GetTransfer(uint *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  switch((*param_1 & 0x7c00000) - 0x400000 >> 0x16) {
  case 0:
    uVar1 = 8;
    break;
  case 1:
    *param_2 = 1;
    return 1;
  case 2:
    uVar1 = 6;
    break;
  case 3:
    uVar1 = 4;
    break;
  default:
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
              (*(long **)(PTR_debug__00152c30 + 8),9,
               "HWCLayer::%s: Unsupported Transfer Request = %d","GetTransfer");
    return 0;
  case 6:
    uVar1 = 0x10;
    break;
  case 7:
    uVar1 = 0x12;
  }
  *param_2 = uVar1;
  return 1;
}


// ==== 00143c30  sdm::GetRange  size=96

/* sdm::GetRange(int const&, ColorRange*) */

void sdm::GetRange(uint *param_1,undefined4 *param_2)

{
  if ((*param_1 & 0x38000000) == 0x10000000) {
    *param_2 = 0;
    return;
  }
  if ((*param_1 & 0x38000000) == 0x8000000) {
    *param_2 = 1;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00143c8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
            (*(long **)(PTR_debug__00152c30 + 8),9,"HWCLayer::%s: Unsupported Range Request = %d",
             "GetRange");
  return;
}


// ==== 00143c90  sdm::IsBT2020  size=16

/* sdm::IsBT2020(ColorPrimaries const&) */

bool sdm::IsBT2020(int *param_1)

{
  return *param_1 == 9;
}


// ==== 00143ca0  sdm::GetSDMColorSpace  size=80

/* sdm::GetSDMColorSpace(int const&, ColorMetaData*) */

undefined8 sdm::GetSDMColorSpace(uint *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = GetColorPrimary(param_1,param_2);
  if (((uVar1 & 1) == 0) || (uVar1 = GetTransfer(param_1,param_2 + 2), (uVar1 & 1) == 0)) {
    uVar2 = 0;
  }
  else {
    GetRange(param_1,param_2 + 1);
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 00143cf0  sdm::HWCLayer::HWCLayer  size=416

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCLayer::HWCLayer(unsigned long, sdm::HWCBufferAllocator*) */

void __thiscall sdm::HWCLayer::HWCLayer(HWCLayer *this,undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined *puVar11;
  void *__s;
  long lVar12;
  undefined4 local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  puVar11 = PTR_next_id__00152d90;
  do {
    lVar12 = *(long *)puVar11;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(puVar11,0x10);
    if (bVar2) {
      *(long *)puVar11 = lVar12 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  *(long *)(this + 0x10) = lVar12;
  *(undefined8 *)(this + 0x18) = param_1;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x58) = param_2;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined2 *)(this + 100) = 1;
  *(undefined8 *)(this + 0x68) = 0x200000002;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  __s = operator_new(0x818);
  memset(__s,0,0x818);
  *(undefined4 *)((long)__s + 0x14) = 1;
  *(undefined8 *)((long)__s + 0x20) = 0;
  *(undefined8 *)((long)__s + 0x18) = 0;
  *(undefined8 *)((long)__s + 0x30) = 0;
  *(undefined8 *)((long)__s + 0x28) = 0;
  *(undefined8 *)((long)__s + 0x40) = 0;
  *(undefined8 *)((long)__s + 0x38) = 0;
  *(undefined8 *)((long)__s + 0x4d) = 0;
  *(undefined8 *)((long)__s + 0x45) = 0;
  memset((void *)((long)__s + 0x58),0,0x6ac);
  uVar10 = _UNK_00125c48;
  uVar9 = _DAT_00125c40;
  uVar8 = _UNK_00125c38;
  uVar7 = _DAT_00125c30;
  uVar6 = _UNK_00125c18;
  uVar5 = _DAT_00125c10;
  uVar4 = _DAT_00125bd0;
  *(undefined8 *)((long)__s + 0x70c) = _UNK_00125bd8;
  *(undefined8 *)((long)__s + 0x704) = uVar4;
  *(undefined8 *)((long)__s + 0x71c) = uVar8;
  *(undefined8 *)((long)__s + 0x714) = uVar7;
  *(undefined8 *)((long)__s + 0x72c) = uVar10;
  *(undefined8 *)((long)__s + 0x724) = uVar9;
  *(undefined8 *)((long)__s + 0x73c) = uVar6;
  *(undefined8 *)((long)__s + 0x734) = uVar5;
  uVar4 = DAT_001213e8;
  *(undefined8 *)((long)__s + 0x750) = 0;
  *(undefined8 *)((long)__s + 0x748) = 0;
  *(undefined8 *)((long)__s + 0x760) = 0;
  *(undefined8 *)((long)__s + 0x758) = 0;
  *(undefined8 *)((long)__s + 0x76c) = 0;
  *(undefined8 *)((long)__s + 0x764) = 0;
  *(undefined8 *)((long)__s + 0x780) = 0;
  *(undefined8 *)((long)__s + 0x778) = 0;
  *(undefined8 *)((long)__s + 0x790) = 0;
  *(undefined8 *)((long)__s + 0x788) = 0;
  *(undefined8 *)((long)__s + 0x7a0) = 0;
  *(undefined8 *)((long)__s + 0x798) = 0;
  *(undefined8 *)((long)__s + 0x7b0) = 0;
  *(undefined8 *)((long)__s + 0x7a8) = 0;
  *(undefined8 *)((long)__s + 0x7c0) = 0;
  *(undefined8 *)((long)__s + 0x7b8) = 0;
  *(undefined2 *)((long)__s + 0x7c8) = 0;
  *(undefined1 *)((long)__s + 0x7cc) = 0xff;
  *(undefined8 *)((long)__s + 0x7d5) = 0;
  *(undefined8 *)((long)__s + 0x7cd) = 0;
  *(undefined4 *)((long)__s + 0x7dc) = 0;
  *(undefined8 *)((long)__s + 0x7e0) = uVar4;
  *(undefined4 *)((long)__s + 0x7e8) = 0;
  *(undefined4 *)((long)__s + 0x7f0) = 0;
  *(undefined8 *)((long)__s + 0x7f8) = 0;
  *(undefined1 *)((long)__s + 0x800) = 0;
  *(undefined8 *)((long)__s + 0x808) = 0;
  *(undefined1 *)((long)__s + 0x810) = 0;
  *(void **)this = __s;
  local_5c = 0xffffffff;
  std::deque<int,std::allocator<int>>::push_back
            ((deque<int,std::allocator<int>> *)(this + 0x20),&local_5c);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00143e90  sdm::HWCLayer::~HWCLayer  size=180

/* sdm::HWCLayer::~HWCLayer() */

void __thiscall sdm::HWCLayer::~HWCLayer(HWCLayer *this)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  
  lVar2 = *(long *)(this + 0x48);
  while (lVar2 != 0) {
    close(*(int *)(*(long *)(*(long *)(this + 0x28) +
                            (*(ulong *)(this + 0x40) >> 7 & 0x1fffffffffffff8)) +
                  (*(ulong *)(this + 0x40) & 0x3ff) * 4));
    std::deque<int,std::allocator<int>>::pop_front((deque<int,std::allocator<int>> *)(this + 0x20));
    lVar2 = *(long *)(this + 0x48);
  }
  close(*(int *)(this + 0x50));
  pvVar3 = *(void **)this;
  if (pvVar3 != (void *)0x0) {
    pvVar1 = *(void **)((long)pvVar3 + 0x7a8);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar3 + 0x7b0) = pvVar1;
      operator_delete(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar3 + 0x790);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar3 + 0x798) = pvVar1;
      operator_delete(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar3 + 0x778);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar3 + 0x780) = pvVar1;
      operator_delete(pvVar1);
    }
    operator_delete(pvVar3);
  }
  std::
  __vector_base<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>>
  ::~__vector_base((__vector_base<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>>
                    *)(this + 0x78));
  std::__deque_base<int,std::allocator<int>>::~__deque_base
            ((__deque_base<int,std::allocator<int>> *)(this + 0x20));
  return;
}


// ==== 00143f44  sdm::HWCLayer::SetLayerBuffer  size=564

/* sdm::HWCLayer::SetLayerBuffer(native_handle const*, int) */

void __thiscall sdm::HWCLayer::SetLayerBuffer(HWCLayer *this,long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  byte bVar8;
  int *piVar9;
  int local_50;
  int local_4c;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if (param_1 == 0) {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCLayer::%s: Invalid buffer handle: %p on layer: %d","SetLayerBuffer",0,
               *(undefined8 *)(this + 0x10));
  }
  else if (param_2 == 0) {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCLayer::%s: acquire_fence is zero",
               "SetLayerBuffer");
  }
  else if (-1 < *(int *)(param_1 + 0xc)) {
    close(*(int *)(this + 0x50));
    iVar6 = dup(*(int *)(param_1 + 0xc));
    piVar9 = *(int **)this;
    *(int *)(this + 0x50) = iVar6;
    uVar7 = HWCBufferAllocator::GetCustomWidthAndHeight
                      (*(HWCBufferAllocator **)(this + 0x58),param_1,&local_4c,&local_50);
    iVar6 = GetSDMFormat(uVar7,(int *)(param_1 + 0x2c),*(uint *)(param_1 + 0x18));
    if (((iVar6 != piVar9[5]) || (local_4c != *piVar9)) || (local_50 != piVar9[1])) {
      *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 0x200;
    }
    piVar9[5] = iVar6;
    *piVar9 = local_4c;
    piVar9[1] = local_50;
    piVar9[2] = *(int *)(param_1 + 0x24);
    piVar9[3] = *(int *)(param_1 + 0x28);
    iVar6 = SetMetaData(this,param_1,*(long *)this);
    if (iVar6 == 0) {
      bVar3 = *(byte *)(piVar9 + 0x1cf);
      bVar8 = bVar3 & 0xfd | (*(int *)(param_1 + 0x30) == 1) << 1;
      *(byte *)(piVar9 + 0x1cf) = bVar8;
      uVar2 = *(uint *)(param_1 + 0x18);
      uVar1 = uVar2 >> 0x11 & (uVar2 << 0x15) >> 0x1f;
      uVar4 = uVar2 >> 10 & 1;
      if (((uVar4 != (bVar3 & 1)) || (uVar1 != (bVar3 >> 5 & 1))) ||
         ((bVar3 >> 4 & 1) != (uVar2 & 0x1000000) >> 0x18)) {
        this[100] = (HWCLayer)0x1;
        bVar8 = *(byte *)(piVar9 + 0x1cf);
      }
      *(byte *)(piVar9 + 0x1cf) =
           (byte)uVar4 | (byte)((uVar2 & 0x1000000) >> 0x14) | (byte)(uVar1 << 5) | bVar8 & 0xce;
      piVar9[0x1c1] = *(int *)(this + 0x50);
      piVar9[0x1c2] = *(int *)(param_1 + 0x38);
      piVar9[0x1c3] = *(int *)(param_1 + 0x1c);
      sdm::CloseFd(piVar9 + 0x1cd);
      piVar9[0x1cd] = param_2;
      iVar6 = *(int *)(param_1 + 0x34);
      uVar7 = 0;
      *(long *)(piVar9 + 0x1d2) = param_1;
      piVar9[4] = iVar6;
    }
    else {
      uVar7 = 3;
    }
    goto LAB_00144098;
  }
  uVar7 = 4;
LAB_00144098:
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 00144178  sdm::HWCLayer::GetSDMFormat  size=680

/* sdm::HWCLayer::GetSDMFormat(int const&, int) */

int __thiscall sdm::HWCLayer::GetSDMFormat(undefined8 param_1_00,int *param_2,uint param_3)

{
  long *plVar1;
  char *pcVar2;
  int iVar3;
  code *pcVar4;
  
  iVar3 = *param_2;
  if ((param_3 >> 0x1b & 1) == 0) {
    if (0x32315658 < iVar3) {
      if (iVar3 < 0x7fa30c06) {
        if (iVar3 == 0x32315659) {
          return 0x102;
        }
        if (iVar3 == 0x7fa30c04) goto switchD_00144264_caseD_102;
      }
      else {
        if (iVar3 == 0x7fa30c06) {
          return 0x207;
        }
        if (iVar3 == 0x7fa30c09) {
          return 0x20a;
        }
      }
      goto switchD_00144264_caseD_103;
    }
    switch(iVar3) {
    case 0x102:
switchD_00144264_caseD_102:
      iVar3 = 0x202;
      break;
    case 0x103:
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x107:
    case 0x108:
    case 0x10a:
    case 0x10b:
    case 0x10c:
    case 0x10d:
    case 0x10e:
    case 0x10f:
    case 0x110:
    case 0x111:
    case 0x113:
    case 0x116:
    case 0x11e:
    case 0x122:
    case 0x123:
      goto switchD_00144264_caseD_103;
    case 0x109:
      iVar3 = 0x200;
      break;
    case 0x112:
      iVar3 = 5;
      break;
    case 0x114:
      iVar3 = 0x208;
      break;
    case 0x115:
      iVar3 = 0xb;
      break;
    case 0x117:
      iVar3 = 0x10;
      break;
    case 0x118:
      iVar3 = 0x11;
      break;
    case 0x119:
      iVar3 = 0x12;
      break;
    case 0x11a:
      iVar3 = 0x13;
      break;
    case 0x11b:
      iVar3 = 0x14;
      break;
    case 0x11c:
      iVar3 = 0x15;
      break;
    case 0x11d:
      iVar3 = 0x16;
      break;
    case 0x11f:
      iVar3 = 0x209;
      break;
    case 0x120:
      iVar3 = 0x301;
      break;
    case 0x121:
      iVar3 = 9;
      break;
    case 0x124:
switchD_00144264_caseD_124:
      iVar3 = 0x20b;
      break;
    default:
      switch(iVar3) {
      case 1:
      case 6:
      case 7:
        break;
      case 2:
        iVar3 = 4;
        break;
      case 3:
        iVar3 = 8;
        break;
      case 4:
        iVar3 = 10;
        break;
      case 5:
        iVar3 = 2;
        break;
      case 0x10:
        iVar3 = 0x205;
        break;
      case 0x11:
        iVar3 = 0x201;
        break;
      case 0x14:
        iVar3 = 0x300;
        break;
      default:
        if (iVar3 == 0x2b) {
          return 0xf;
        }
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x12:
      case 0x13:
switchD_00144264_caseD_103:
        pcVar2 = "HWCLayer::%s: Unsupported format type = %d";
        plVar1 = *(long **)(PTR_debug__00152c30 + 8);
        pcVar4 = *(code **)(*plVar1 + 8);
LAB_00144368:
        (*pcVar4)(plVar1,0,pcVar2,"GetSDMFormat");
        iVar3 = -1;
      }
    }
    return iVar3;
  }
  if (iVar3 < 0x118) {
    if (iVar3 < 0x2b) {
      if (iVar3 == 1) {
        return 0xc;
      }
      if (iVar3 == 2) {
        return 0xd;
      }
    }
    else {
      if (iVar3 == 0x2b) {
        return 0x17;
      }
      if (iVar3 == 0x102) {
        return 0x207;
      }
      if (iVar3 == 0x115) {
        return 0xe;
      }
    }
  }
  else if (iVar3 < 0x7fa30c04) {
    if (iVar3 == 0x118) {
      return 0x18;
    }
    if (iVar3 == 0x124) goto switchD_00144264_caseD_124;
  }
  else {
    if (iVar3 == 0x7fa30c04) {
      return 0x207;
    }
    if (iVar3 == 0x7fa30c06) {
      return 0x207;
    }
    if (iVar3 == 0x7fa30c09) {
      return 0x20a;
    }
  }
  pcVar2 = "HWCLayer::%s: Unsupported format type for UBWC %d";
  plVar1 = *(long **)(PTR_debug__00152c30 + 8);
  pcVar4 = *(code **)*plVar1;
  goto LAB_00144368;
}


// ==== 00144420  sdm::HWCLayer::SetMetaData  size=504

/* sdm::HWCLayer::SetMetaData(private_handle_t const*, sdm::Layer*) */

void __thiscall sdm::HWCLayer::SetMetaData(HWCLayer *this,undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  uint local_6c;
  uint local_68;
  int local_64;
  float local_60;
  int local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_5c = 0;
  iVar7 = *(int *)(param_2 + 0x700);
  iVar2 = getMetaData(param_1,0x2000,&local_5c);
  if (((iVar2 == 0) && (iVar7 = local_5c, local_5c != 0)) && (local_5c != 1)) {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCLayer::%s: Unsupported IGC: %d",
               "SetIGC",local_5c);
    uVar5 = 2;
  }
  else {
    local_60 = 0.0;
    iVar2 = *(int *)(param_2 + 2000);
    iVar3 = getMetaData(param_1,0x100,&local_60);
    if (iVar3 == 0) {
      lVar6 = 0;
      do {
        iVar2 = *(int *)((long)&DAT_00125c20 + lVar6);
        if ((uint)(*(int *)((long)&DAT_00125c20 + lVar6) - (int)local_60) < 2) break;
        lVar6 = lVar6 + 4;
        iVar2 = (int)local_60;
      } while (lVar6 != 0x10);
    }
    local_64 = 0;
    getMetaData(param_1,4,&local_64);
    iVar3 = local_64;
    local_68 = 0;
    uVar5 = getMetaData(param_1,0x1000,&local_68);
    if ((int)uVar5 == 0) {
      local_6c = local_68;
      iVar4 = GetSDMFormat(uVar5,(int *)&local_6c,0);
      *(int *)(param_2 + 0x14) = iVar4;
    }
    local_6c = 0;
    iVar4 = *(int *)(param_2 + 0x740);
    uVar5 = getMetaData(param_1,0x800,&local_6c);
    if ((int)uVar5 == 0) {
      iVar4 = GetS3DFormat(uVar5,local_6c);
    }
    if (((iVar7 != *(int *)(param_2 + 0x700)) ||
        ((uint)(iVar3 != 0) != (*(byte *)(param_2 + 0x73c) & 8) >> 3)) ||
       ((iVar2 != *(int *)(param_2 + 2000) || (iVar4 != *(int *)(param_2 + 0x740))))) {
      this[100] = (HWCLayer)0x1;
      *(int *)(param_2 + 0x700) = iVar7;
      *(int *)(param_2 + 2000) = iVar2;
      *(int *)(param_2 + 0x740) = iVar4;
      *(byte *)(param_2 + 0x73c) = *(byte *)(param_2 + 0x73c) & 0xf7 | (iVar3 != 0) << 3;
    }
    uVar5 = 0;
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 00144618  sdm::HWCLayer::SetLayerSurfaceDamage  size=460

/* sdm::HWCLayer::SetLayerSurfaceDamage(hwc_region) */

undefined8 sdm::HWCLayer::SetLayerSurfaceDamage(long *param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  lVar6 = *param_1;
  lVar7 = *(long *)(lVar6 + 0x790);
  if (param_2 == *(long *)(lVar6 + 0x798) - lVar7 >> 4) {
    if (param_2 == 0) {
      *(undefined8 *)(lVar6 + 0x798) = *(undefined8 *)(lVar6 + 0x790);
      goto LAB_001447b0;
    }
    uVar10 = 0;
    uVar9 = 1;
    do {
      if (param_2 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_out_of_range();
      }
      if (*(float *)(lVar7 + uVar10 * 0x10) != (float)*(int *)(param_3 + uVar10 * 0x10)) {
LAB_00144708:
        *(undefined1 *)((long)param_1 + 100) = 1;
        break;
      }
      lVar2 = param_3 + uVar10 * 0x10;
      lVar3 = lVar7 + uVar10 * 0x10;
      if (((*(float *)(lVar3 + 8) != (float)*(int *)(lVar2 + 8)) ||
          (*(float *)(lVar3 + 4) != (float)*(int *)(lVar2 + 4))) ||
         (*(float *)(lVar7 + uVar10 * 0x10 + 0xc) != (float)*(int *)(lVar2 + 0xc)))
      goto LAB_00144708;
      uVar1 = (ulong)uVar9;
      uVar10 = (ulong)uVar9;
      uVar9 = uVar9 + 1;
    } while (uVar1 < param_2);
    *(undefined8 *)(lVar6 + 0x798) = *(undefined8 *)(lVar6 + 0x790);
  }
  else {
    *(undefined1 *)((long)param_1 + 100) = 1;
    *(undefined8 *)(lVar6 + 0x798) = *(undefined8 *)(lVar6 + 0x790);
    if (param_2 == 0) goto LAB_001447b0;
  }
  uVar10 = 0;
  uVar9 = 1;
  do {
    piVar4 = (int *)(param_3 + uVar10 * 0x10);
    local_58 = CONCAT44((float)piVar4[1],(float)*piVar4);
    uStack_50 = CONCAT44((float)piVar4[3],(float)piVar4[2]);
    lVar6 = *param_1;
    puVar8 = *(undefined8 **)(lVar6 + 0x798);
    if (puVar8 == *(undefined8 **)(lVar6 + 0x7a0)) {
      std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::
      __push_back_slow_path<sdm::LayerRect_const&>
                ((vector<sdm::LayerRect,std::allocator<sdm::LayerRect>> *)(lVar6 + 0x790),&local_58)
      ;
    }
    else {
      puVar8[1] = uStack_50;
      *puVar8 = local_58;
      *(long *)(lVar6 + 0x798) = *(long *)(lVar6 + 0x798) + 0x10;
    }
    uVar1 = (ulong)uVar9;
    uVar10 = (ulong)uVar9;
    uVar9 = uVar9 + 1;
  } while (uVar1 < param_2);
LAB_001447b0:
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001447e4  sdm::HWCLayer::SetRect  size=52

/* sdm::HWCLayer::SetRect(hwc_rect const&, sdm::LayerRect*) */

void __thiscall sdm::HWCLayer::SetRect(undefined8 param_1_00,int *param_2,float *param_3)

{
  *param_3 = (float)*param_2;
  param_3[1] = (float)param_2[1];
  param_3[2] = (float)param_2[2];
  param_3[3] = (float)param_2[3];
  return;
}


// ==== 00144818  sdm::HWCLayer::SetLayerBlendMode  size=84

/* sdm::HWCLayer::SetLayerBlendMode(HWC2::BlendMode) */

undefined8 __thiscall sdm::HWCLayer::SetLayerBlendMode(HWCLayer *this,int param_1)

{
  int iVar1;
  
  if (2 < param_1 - 1U) {
    return 4;
  }
  iVar1 = *(int *)(&DAT_00125d0c + (long)(int)(param_1 - 1U) * 4);
  if (*(int *)(*(long *)this + 0x7c0) == iVar1) {
    return 0;
  }
  *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 1;
  *(int *)(*(long *)this + 0x7c0) = iVar1;
  return 0;
}


// ==== 0014486c  sdm::HWCLayer::SetLayerColor  size=120

/* sdm::HWCLayer::SetLayerColor(hwc_color) */

undefined8 __thiscall sdm::HWCLayer::SetLayerColor(HWCLayer *this,uint param_1)

{
  if (*(int *)(this + 0x68) == 3) {
    *(uint *)(*(long *)this + 0x7d4) =
         param_1 & 0xff000000 | param_1 & 0xff00 | (param_1 & 0xff) << 0x10 | param_1 >> 0x10 & 0xff
    ;
    *(undefined4 *)(*(long *)this + 0x14) = 0;
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
              (*(long **)(PTR_debug__00152c30 + 8),9,
               "HWCLayer::%s: [%lu][%lu] Layer color set to %x","SetLayerColor",
               *(undefined8 *)(this + 0x18),*(undefined8 *)(this + 0x10),
               *(undefined4 *)(*(long *)this + 0x7d4));
  }
  return 0;
}


// ==== 001448e4  sdm::HWCLayer::GetUint32Color  size=36

/* sdm::HWCLayer::GetUint32Color(hwc_color const&) */

uint __thiscall sdm::HWCLayer::GetUint32Color(undefined8 param_1_00,byte *param_2)

{
  return (uint)param_2[3] << 0x18 | (uint)*param_2 << 0x10 | (uint)param_2[1] << 8 |
         (uint)param_2[2];
}


// ==== 00144908  sdm::HWCLayer::SetLayerCompositionType  size=36

/* sdm::HWCLayer::SetLayerCompositionType(HWC2::Composition) */

undefined4 __thiscall sdm::HWCLayer::SetLayerCompositionType(HWCLayer *this,uint param_1)

{
  *(uint *)(this + 0x68) = param_1;
  if (param_1 < 5) {
    return *(undefined4 *)(&DAT_00125d18 + (long)(int)param_1 * 4);
  }
  return 8;
}


// ==== 0014492c  sdm::HWCLayer::SetLayerDataspace  size=224

/* sdm::HWCLayer::SetLayerDataspace(int) */

undefined8 __thiscall sdm::HWCLayer::SetLayerDataspace(HWCLayer *this,uint param_1)

{
  uint uVar1;
  
  if ((param_1 & 0xffff) != 0) {
    uVar1 = param_1 & 0xffff;
    switch(uVar1) {
    case 0x101:
      param_1 = 0x8c20000;
      break;
    case 0x102:
      param_1 = 0x10c20000;
      break;
    case 0x103:
      param_1 = 0x10c40000;
      break;
    case 0x104:
      param_1 = 0x10c10000;
      break;
    default:
      if (uVar1 == 0x200) {
        param_1 = 0x8410000;
      }
      else if (uVar1 == 0x201) {
        param_1 = 0x8810000;
      }
      else {
        (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                  (*(long **)(PTR_debug__00152c30 + 8),9,
                   "HWCLayer::%s: Unsupported dataspace type %d","SetLayerDataspace",param_1);
      }
    }
  }
  if (*(uint *)(this + 0x60) != param_1) {
    *(uint *)(this + 0x60) = param_1;
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 2;
  }
  return 0;
}


// ==== 00144a0c  sdm::HWCLayer::SetLayerDisplayFrame  size=112

/* sdm::HWCLayer::SetLayerDisplayFrame(hwc_rect) */

undefined8 sdm::HWCLayer::SetLayerDisplayFrame(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  lVar1 = *param_1;
  fVar3 = (float)(int)((ulong)param_2 >> 0x20);
  fVar2 = (float)(int)((ulong)param_3 >> 0x20);
  if ((((*(float *)(lVar1 + 0x764) != (float)(int)param_2) ||
       (*(float *)(lVar1 + 0x76c) != (float)(int)param_3)) || (*(float *)(lVar1 + 0x768) != fVar3))
     || (*(float *)(lVar1 + 0x770) != fVar2)) {
    *(uint *)(param_1 + 0xe) = *(uint *)(param_1 + 0xe) | 4;
    *(float *)(lVar1 + 0x764) = (float)(int)param_2;
    *(float *)(lVar1 + 0x768) = fVar3;
    *(float *)(lVar1 + 0x76c) = (float)(int)param_3;
    *(float *)(lVar1 + 0x770) = fVar2;
  }
  return 0;
}


// ==== 00144a7c  sdm::HWCLayer::SetCursorPosition  size=88

/* sdm::HWCLayer::SetCursorPosition(int, int) */

undefined8 __thiscall sdm::HWCLayer::SetCursorPosition(HWCLayer *this,int param_1,int param_2)

{
  long lVar1;
  
  lVar1 = *(long *)this;
  SetLayerDisplayFrame
            ((long *)this,CONCAT44(param_2,param_1),
             CONCAT44((int)(*(float *)(lVar1 + 0x770) - *(float *)(lVar1 + 0x768)) + param_2,
                      (int)(*(float *)(lVar1 + 0x76c) - *(float *)(lVar1 + 0x764)) + param_1));
  return 0;
}


// ==== 00144ad4  sdm::HWCLayer::SetLayerPlaneAlpha  size=56

/* sdm::HWCLayer::SetLayerPlaneAlpha(float) */

undefined8 __thiscall sdm::HWCLayer::SetLayerPlaneAlpha(float param_1,HWCLayer *this)

{
  if ((uint)*(byte *)(*(long *)this + 0x7cc) != (int)(param_1 * 255.0)) {
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 8;
    *(char *)(*(long *)this + 0x7cc) = (char)(int)(param_1 * 255.0);
  }
  return 0;
}


// ==== 00144b0c  sdm::HWCLayer::SetLayerSourceCrop  size=284

/* sdm::HWCLayer::SetLayerSourceCrop(hwc_frect) */

undefined8
sdm::HWCLayer::SetLayerSourceCrop
          (float param_1,float param_2,float param_3,float param_4,long *param_5)

{
  long lVar1;
  
  if (((param_3 == (float)(int)param_3) && (param_1 == (float)(int)param_1)) &&
     (param_2 == (float)(int)param_2)) {
    *(bool *)((long)param_5 + 0x65) = param_4 != (float)(int)param_4;
    if (param_4 == (float)(int)param_4) goto LAB_00144bb4;
  }
  else {
    *(undefined1 *)((long)param_5 + 0x65) = 1;
  }
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x20))
            ((double)param_1,(double)param_2,(double)param_3,(double)param_4,
             *(long **)(PTR_debug__00152c30 + 8),9,"HWCLayer::%s: Crop: LRTB %f %f %f %f",
             "SetLayerSourceCrop");
LAB_00144bb4:
  lVar1 = *param_5;
  if (((*(float *)(lVar1 + 0x754) != (float)(int)param_1) ||
      (*(float *)(lVar1 + 0x75c) != (float)(int)param_3)) ||
     ((*(float *)(lVar1 + 0x758) != (float)(int)param_2 ||
      (*(float *)(lVar1 + 0x760) != (float)(int)param_4)))) {
    *(uint *)(param_5 + 0xe) = *(uint *)(param_5 + 0xe) | 0x10;
    *(int *)(lVar1 + 0x754) = (int)param_1;
    *(int *)(lVar1 + 0x758) = (int)param_2;
    *(int *)(lVar1 + 0x75c) = (int)param_3;
    *(int *)(lVar1 + 0x760) = (int)param_4;
  }
  return 0;
}


// ==== 00144c28  sdm::HWCLayer::SetRect  size=52

/* sdm::HWCLayer::SetRect(hwc_frect const&, sdm::LayerRect*) */

void __thiscall sdm::HWCLayer::SetRect(undefined8 param_1_00,float *param_2,int *param_3)

{
  *param_3 = (int)*param_2;
  param_3[1] = (int)param_2[1];
  param_3[2] = (int)param_2[2];
  param_3[3] = (int)param_2[3];
  return;
}


// ==== 00144c5c  sdm::HWCLayer::SetLayerTransform  size=224

/* sdm::HWCLayer::SetLayerTransform(HWC2::Transform) */

undefined8 __thiscall sdm::HWCLayer::SetLayerTransform(HWCLayer *this,undefined4 param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  float fVar4;
  
  fVar4 = 0.0;
  switch(param_1) {
  case 1:
    cVar1 = '\0';
    break;
  case 2:
    cVar2 = '\0';
    cVar1 = '\x01';
    goto LAB_00144cf0;
  case 3:
    cVar1 = '\x01';
    break;
  case 4:
    cVar1 = '\0';
    cVar2 = '\0';
    goto LAB_00144cd8;
  case 5:
    cVar1 = '\0';
    cVar2 = '\x01';
    goto LAB_00144cd8;
  case 6:
    cVar2 = '\0';
    cVar1 = '\x01';
LAB_00144cd8:
    fVar4 = 90.0;
    goto LAB_00144cf0;
  case 7:
    cVar1 = '\x01';
    fVar4 = 90.0;
    break;
  default:
    cVar1 = '\0';
    cVar2 = '\0';
    goto LAB_00144cf0;
  }
  cVar2 = '\x01';
LAB_00144cf0:
  lVar3 = *(long *)this;
  if (((*(float *)(lVar3 + 0x7c4) != fVar4) || (*(char *)(lVar3 + 0x7c8) != cVar2)) ||
     (*(char *)(lVar3 + 0x7c9) != cVar1)) {
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 0x20;
    *(float *)(lVar3 + 0x7c4) = fVar4;
    *(char *)(lVar3 + 0x7c8) = cVar2;
    *(char *)(lVar3 + 0x7c9) = cVar1;
  }
  return 0;
}


// ==== 00144d3c  sdm::HWCLayer::SetLayerVisibleRegion  size=252

/* sdm::HWCLayer::SetLayerVisibleRegion(hwc_region) */

undefined8 sdm::HWCLayer::SetLayerVisibleRegion(long *param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)(*param_1 + 0x780) = *(undefined8 *)(*param_1 + 0x778);
  if (param_2 != 0) {
    uVar4 = 0;
    uVar7 = 1;
    do {
      piVar2 = (int *)(param_3 + uVar4 * 0x10);
      local_58 = CONCAT44((float)piVar2[1],(float)*piVar2);
      uStack_50 = CONCAT44((float)piVar2[3],(float)piVar2[2]);
      lVar5 = *param_1;
      puVar6 = *(undefined8 **)(lVar5 + 0x780);
      if (puVar6 == *(undefined8 **)(lVar5 + 0x788)) {
        std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::
        __push_back_slow_path<sdm::LayerRect_const&>
                  ((vector<sdm::LayerRect,std::allocator<sdm::LayerRect>> *)(lVar5 + 0x778),
                   &local_58);
      }
      else {
        puVar6[1] = uStack_50;
        *puVar6 = local_58;
        *(long *)(lVar5 + 0x780) = *(long *)(lVar5 + 0x780) + 0x10;
      }
      uVar1 = (ulong)uVar7;
      uVar4 = (ulong)uVar7;
      uVar7 = uVar7 + 1;
    } while (uVar1 < param_2);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00144e38  sdm::HWCLayer::SetLayerZOrder  size=36

/* sdm::HWCLayer::SetLayerZOrder(unsigned int) */

undefined8 __thiscall sdm::HWCLayer::SetLayerZOrder(HWCLayer *this,int param_1)

{
  if (*(int *)(this + 8) != param_1) {
    *(int *)(this + 8) = param_1;
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 0x40;
  }
  return 0;
}


// ==== 00144e5c  sdm::HWCLayer::SetLayerType  size=116

/* sdm::HWCLayer::SetLayerType(unsigned int) */

undefined8 __thiscall sdm::HWCLayer::SetLayerType(HWCLayer *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xffff;
  if (uVar1 == 0x3c8a) {
    uVar1 = (uint)(param_1 >> 0x10 != 0) << 1;
  }
  else {
    if (uVar1 == 0xdcad) {
      return 0;
    }
    if (uVar1 == 0xdcac) {
      uVar1 = (uint)(param_1 >> 0x10 != 0);
    }
    else {
      uVar1 = 0;
    }
  }
  if (*(uint *)(this + 0x90) != uVar1) {
    *(uint *)(this + 0x90) = uVar1;
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 0x14;
  }
  return 0;
}


// ==== 00144ed0  sdm::HWCLayer::GetS3DFormat  size=104

/* sdm::HWCLayer::GetS3DFormat(unsigned int) */

undefined4 __thiscall sdm::HWCLayer::GetS3DFormat(undefined8 param_1_00,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 < 5) && ((0x17U >> (ulong)(param_2 & 0x1f) & 1) != 0)) {
    uVar1 = *(undefined4 *)(&DAT_00125d2c + (long)(int)param_2 * 4);
  }
  else {
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
              (*(long **)(PTR_debug__00152c30 + 8),0,"HWCLayer::%s: Invalid S3D format %d",
               "GetS3DFormat");
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00144f38  sdm::HWCLayer::SetIGC  size=92

/* sdm::HWCLayer::SetIGC(IGC_t, sdm::LayerIGC*) */

undefined8 __thiscall sdm::HWCLayer::SetIGC(HWCLayer *this,int param_1,int *param_2)

{
  undefined8 uVar1;
  
  if ((param_1 == 0) || (param_1 == 1)) {
    uVar1 = 0;
    *param_2 = param_1;
  }
  else {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,"HWCLayer::%s: Unsupported IGC: %d",
               "SetIGC");
    uVar1 = 2;
  }
  return uVar1;
}


// ==== 00144f94  sdm::HWCLayer::RoundToStandardFPS  size=56

/* sdm::HWCLayer::RoundToStandardFPS(float) */

int sdm::HWCLayer::RoundToStandardFPS(float param_1)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    if ((uint)(*(int *)((long)&DAT_00125c20 + lVar1) - (int)param_1) < 2) {
      return *(int *)((long)&DAT_00125c20 + lVar1);
    }
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0x10);
  return (int)param_1;
}


// ==== 00144fcc  sdm::HWCLayer::SupportLocalConversion  size=32

/* sdm::HWCLayer::SupportLocalConversion(ColorPrimaries) */

bool __thiscall sdm::HWCLayer::SupportLocalConversion(HWCLayer *this,int param_1)

{
  return param_1 < 7 && *(int *)(*(long *)this + 0x18) < 7;
}


// ==== 00144fec  sdm::HWCLayer::ValidateAndSetCSC  size=68

/* sdm::HWCLayer::ValidateAndSetCSC() */

bool __thiscall sdm::HWCLayer::ValidateAndSetCSC(HWCLayer *this)

{
  bool bVar1;
  int iVar2;
  
  if ((*(int *)(this + 0x68) == 4) || (*(int *)(this + 0x68) == 2)) {
    iVar2 = SetCSC(*(undefined8 *)(*(long *)this + 0x748),(undefined4 *)(*(long *)this + 0x18));
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


// ==== 00145030  sdm::HWCLayer::SetComposition  size=64

/* sdm::HWCLayer::SetComposition(sdm::LayerComposition const&) */

void __thiscall sdm::HWCLayer::SetComposition(HWCLayer *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = 4;
  if (iVar1 != 3) {
    uVar2 = 2;
  }
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  if ((iVar1 == 2) && ((*(byte *)(*(long *)this + 0x7d8) & 4) != 0)) {
    uVar2 = 3;
  }
  *(undefined4 *)(this + 0x6c) = uVar2;
  return;
}


// ==== 00145070  sdm::HWCLayer::PushReleaseFence  size=80

/* sdm::HWCLayer::PushReleaseFence(int) */

void __thiscall sdm::HWCLayer::PushReleaseFence(HWCLayer *this,undefined4 param_1)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_1;
  std::deque<int,std::allocator<int>>::push_back
            ((deque<int,std::allocator<int>> *)(this + 0x20),&local_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001450c0  sdm::HWCLayer::PopReleaseFence  size=80

/* sdm::HWCLayer::PopReleaseFence() */

undefined4 __thiscall sdm::HWCLayer::PopReleaseFence(HWCLayer *this)

{
  undefined4 uVar1;
  
  if (*(long *)(this + 0x48) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)
             (*(long *)(*(long *)(this + 0x28) + (*(ulong *)(this + 0x40) >> 7 & 0x1fffffffffffff8))
             + (*(ulong *)(this + 0x40) & 0x3ff) * 4);
    std::deque<int,std::allocator<int>>::pop_front((deque<int,std::allocator<int>> *)(this + 0x20));
  }
  return uVar1;
}


// ==== 00145110  sdm::HWCLayer::EnableLayerSplitForCAC  size=100

/* sdm::HWCLayer::EnableLayerSplitForCAC() */

void __thiscall sdm::HWCLayer::EnableLayerSplitForCAC(HWCLayer *this)

{
  unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> *puVar1;
  unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> *this_00;
  
  puVar1 = *(unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> **)(this + 0x78);
  this_00 = *(unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> **)(this + 0x80);
  while (this_00 != puVar1) {
    this_00 = this_00 + -8;
    std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>::reset(this_00,0);
  }
  *(unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> **)(this + 0x80) = puVar1;
  *(byte *)(*(long *)this + 0x7d8) = *(byte *)(*(long *)this + 0x7d8) | 0x10;
  sdm::CloseFd((int *)(*(long *)this + 0x734));
  return;
}


// ==== 00145174  sdm::HWCLayer::CreateLayerForCAC  size=208

/* sdm::HWCLayer::CreateLayerForCAC() */

void __thiscall sdm::HWCLayer::CreateLayerForCAC(HWCLayer *this)

{
  long lVar1;
  void *__dest;
  void *__src;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __dest = operator_new(0x818);
  __src = *(void **)this;
  memcpy(__dest,__src,0x774);
  std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::vector
            ((vector<sdm::LayerRect,std::allocator<sdm::LayerRect>> *)((long)__dest + 0x778),
             (long *)((long)__src + 0x778));
  std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::vector
            ((vector<sdm::LayerRect,std::allocator<sdm::LayerRect>> *)((long)__dest + 0x790),
             (long *)((long)__src + 0x790));
  std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::vector
            ((vector<sdm::LayerRect,std::allocator<sdm::LayerRect>> *)((long)__dest + 0x7a8),
             (long *)((long)__src + 0x7a8));
  memcpy((void *)((long)__dest + 0x7c0),(void *)((long)__src + 0x7c0),0x58);
  local_40 = __dest;
  if (*(undefined8 **)(this + 0x80) < *(undefined8 **)(this + 0x88)) {
    **(undefined8 **)(this + 0x80) = __dest;
    *(long *)(this + 0x80) = *(long *)(this + 0x80) + 8;
  }
  else {
    std::
    vector<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>>
    ::__emplace_back_slow_path<sdm::Layer*&>
              ((vector<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>>
                *)(this + 0x78),&local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_40);
}


// ==== 00145244  sdm::HWCLayer::GetSDMComposition  size=24

/* sdm::HWCLayer::GetSDMComposition() */

long __thiscall sdm::HWCLayer::GetSDMComposition(HWCLayer *this)

{
  if (*(HWCLayer **)(this + 0x78) != *(HWCLayer **)(this + 0x80)) {
    this = *(HWCLayer **)(this + 0x78);
  }
  return *(long *)this + 0x750;
}


// ==== 0014525c  std::__deque_base<int,std::allocator<int>>::~__deque_base  size=72

/* std::__deque_base<int, std::allocator<int> >::~__deque_base() */

void __thiscall
std::__deque_base<int,std::allocator<int>>::~__deque_base
          (__deque_base<int,std::allocator<int>> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  clear(this);
  puVar1 = *(undefined8 **)(this + 0x10);
  for (puVar2 = *(undefined8 **)(this + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  __split_buffer<int*,std::allocator<int*>>::~__split_buffer
            ((__split_buffer<int*,std::allocator<int*>> *)this);
  return;
}


// ==== 001452a4  std::__deque_base<int,std::allocator<int>>::clear  size=224

/* std::__deque_base<int, std::allocator<int> >::clear() */

void __thiscall
std::__deque_base<int,std::allocator<int>>::clear(__deque_base<int,std::allocator<int>> *this)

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
    plVar4 = (long *)((long)puVar1 + (uVar5 >> 7 & 0x1fffffffffffff8));
    lVar6 = *plVar4 + (uVar5 & 0x3ff) * 4;
    while (*(long *)((long)puVar1 + (*(long *)(this + 0x28) + uVar5 >> 7 & 0x1fffffffffffff8)) +
           (*(long *)(this + 0x28) + uVar5 & 0x3ff) * 4 != lVar6) {
      lVar6 = lVar6 + 4;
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
    uVar2 = 0x200;
  }
  else {
    if (uVar5 != 2) {
      return;
    }
    uVar2 = 0x400;
  }
  *(undefined8 *)(this + 0x20) = uVar2;
  return;
}


// ==== 00145384  std::__split_buffer<int*,std::allocator<int*>>::~__split_buffer  size=48

/* std::__split_buffer<int*, std::allocator<int*> >::~__split_buffer() */

void __thiscall
std::__split_buffer<int*,std::allocator<int*>>::~__split_buffer
          (__split_buffer<int*,std::allocator<int*>> *this)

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


// ==== 001453b4  std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::vector  size=100

/* std::vector<sdm::LayerRect, std::allocator<sdm::LayerRect> >::vector(std::vector<sdm::LayerRect,
   std::allocator<sdm::LayerRect> > const&) */

void __thiscall
std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::vector
          (vector<sdm::LayerRect,std::allocator<sdm::LayerRect>> *this,long *param_1)

{
  size_t __n;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1[1] - *param_1 != 0) {
    __vallocate(this,param_1[1] - *param_1 >> 4);
    __n = param_1[1] - *param_1;
    if (0 < (long)__n) {
      memcpy(*(void **)(this + 8),(void *)*param_1,__n);
      *(size_t *)(this + 8) = *(long *)(this + 8) + __n;
    }
  }
  return;
}


// ==== 00145418  std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::__vallocate  size=68

/* std::vector<sdm::LayerRect, std::allocator<sdm::LayerRect> >::__vallocate(unsigned long) */

void __thiscall
std::vector<sdm::LayerRect,std::allocator<sdm::LayerRect>>::__vallocate
          (vector<sdm::LayerRect,std::allocator<sdm::LayerRect>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3c == 0) {
    pvVar1 = operator_new(param_1 << 4);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 0x10);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0014545c  std::__vector_base<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>>::~__vector_base  size=112

/* std::__vector_base<std::unique_ptr<sdm::Layer, std::default_delete<sdm::Layer> >,
   std::allocator<std::unique_ptr<sdm::Layer, std::default_delete<sdm::Layer> > >
   >::~__vector_base() */

void __thiscall
std::
__vector_base<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>>
::~__vector_base(__vector_base<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>>
                 *this)

{
  unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> *puVar1;
  unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> *this_00;
  unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> *puVar2;
  
  puVar2 = *(unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> **)this;
  if (puVar2 == (unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> *)0x0) {
    return;
  }
  this_00 = *(unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> **)(this + 8);
  puVar1 = puVar2;
  if (this_00 != puVar2) {
    do {
      this_00 = this_00 + -8;
      unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>::reset(this_00,0);
    } while (puVar2 != this_00);
    puVar1 = *(unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> **)this;
  }
  *(unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> **)(this + 8) = puVar2;
  operator_delete(puVar1);
  return;
}


// ==== 001454cc  std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>::reset  size=100

/* std::unique_ptr<sdm::Layer, std::default_delete<sdm::Layer> >::reset(sdm::Layer*) */

void __thiscall
std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>::reset
          (unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> *this,undefined8 param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)this;
  *(undefined8 *)this = param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar1 = *(void **)((long)pvVar2 + 0x7a8);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar2 + 0x7b0) = pvVar1;
      operator_delete(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + 0x790);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar2 + 0x798) = pvVar1;
      operator_delete(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + 0x778);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar2 + 0x780) = pvVar1;
      operator_delete(pvVar1);
    }
    operator_delete(pvVar2);
    return;
  }
  return;
}


// ==== 00145530  std::deque<int,std::allocator<int>>::push_back  size=124

/* std::deque<int, std::allocator<int> >::push_back(int&&) */

void __thiscall
std::deque<int,std::allocator<int>>::push_back
          (deque<int,std::allocator<int>> *this,undefined4 *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(this + 8);
  uVar1 = 0;
  if (*(long *)(this + 0x10) - lVar2 != 0) {
    uVar1 = (*(long *)(this + 0x10) - lVar2) * 0x80 - 1;
  }
  uVar3 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (uVar1 == uVar3) {
    __add_back_capacity(this);
    lVar2 = *(long *)(this + 8);
    uVar3 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar2 + (uVar3 >> 7 & 0x1fffffffffffff8)) + (uVar3 & 0x3ff) * 4) =
       *param_1;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 001455ac  std::deque<int,std::allocator<int>>::__add_back_capacity  size=428

/* std::deque<int, std::allocator<int> >::__add_back_capacity() */

void __thiscall
std::deque<int,std::allocator<int>>::__add_back_capacity(deque<int,std::allocator<int>> *this)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  void *local_68;
  void *local_60;
  undefined8 *puStack_58;
  undefined8 *local_50;
  void *pvStack_48;
  deque<int,std::allocator<int>> *pdStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(this + 0x20) < 0x400) {
    uVar7 = *(long *)(this + 0x10) - *(long *)(this + 8) >> 3;
    lVar6 = *(long *)(this + 0x18) - *(long *)this;
    if ((ulong)(lVar6 >> 3) <= uVar7) {
      uVar3 = lVar6 >> 2;
      if (lVar6 == 0) {
        uVar3 = 1;
      }
      pdStack_40 = this + 0x18;
      pvStack_48 = (void *)0x0;
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_60 = operator_new(uVar3 << 3);
      puStack_58 = (undefined8 *)((long)local_60 + uVar7 * 8);
      pvStack_48 = (void *)((long)local_60 + uVar3 * 8);
      local_50 = puStack_58;
      local_68 = operator_new(0x1000);
      __split_buffer<int*,std::allocator<int*>&>::push_back
                ((__split_buffer<int*,std::allocator<int*>&> *)&local_60,&local_68);
      puVar4 = *(undefined8 **)(this + 8);
      puVar8 = *(undefined8 **)(this + 0x10);
      if (puVar8 != puVar4) {
        do {
          puVar8 = puVar8 + -1;
          __split_buffer<int*,std::allocator<int*>&>::push_front
                    ((__split_buffer<int*,std::allocator<int*>&> *)&local_60,puVar8);
          puVar4 = *(undefined8 **)(this + 8);
        } while (puVar8 != puVar4);
        puVar8 = *(undefined8 **)(this + 0x10);
      }
      pvVar2 = *(void **)this;
      *(undefined8 **)(this + 8) = puStack_58;
      *(void **)this = local_60;
      uVar5 = *(undefined8 *)(this + 0x18);
      *(void **)(this + 0x18) = pvStack_48;
      *(undefined8 **)(this + 0x10) = local_50;
      local_50 = puVar8;
      if (puVar4 != puVar8) {
        local_50 = puVar8 + ((ulong)((long)puVar8 + (-8 - (long)puVar4)) >> 3 ^ 0xffffffffffffffff);
      }
      local_60 = pvVar2;
      puStack_58 = puVar4;
      pvStack_48 = (void *)uVar5;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      goto LAB_001455fc;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = operator_new(0x1000);
      __split_buffer<int*,std::allocator<int*>>::push_back
                ((__split_buffer<int*,std::allocator<int*>> *)this,&local_60);
      goto LAB_001455fc;
    }
    local_60 = operator_new(0x1000);
    __split_buffer<int*,std::allocator<int*>>::push_front
              ((__split_buffer<int*,std::allocator<int*>> *)this,&local_60);
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x400;
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<int*,std::allocator<int*>>::push_back
            ((__split_buffer<int*,std::allocator<int*>> *)this,&local_60);
LAB_001455fc:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00145758  std::__split_buffer<int*,std::allocator<int*>>::push_back  size=288

/* std::__split_buffer<int*, std::allocator<int*> >::push_back(int* const&) */

void __thiscall
std::__split_buffer<int*,std::allocator<int*>>::push_back
          (__split_buffer<int*,std::allocator<int*>> *this,undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  size_t __n;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar3 = *(undefined8 **)(this + 0x10);
  puVar9 = puVar3;
  if (puVar3 == *(undefined8 **)(this + 0x18)) {
    puVar8 = *(undefined8 **)this;
    __src = *(undefined8 **)(this + 8);
    if (__src < puVar8 || (long)__src - (long)puVar8 == 0) {
      lVar1 = (long)*(undefined8 **)(this + 0x18) - (long)puVar8;
      uVar6 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar6 = 1;
      }
      if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar4 = operator_new(uVar6 << 3);
      puVar2 = (undefined8 *)((long)pvVar4 + (uVar6 & 0x7ffffffffffffffc) * 2);
      puVar7 = puVar2;
      puVar9 = puVar2;
      if (__src != puVar3) {
        do {
          puVar8 = __src + 1;
          puVar9 = puVar7 + 1;
          *puVar7 = *__src;
          puVar7 = puVar9;
          __src = puVar8;
        } while (puVar3 != puVar8);
        puVar8 = *(undefined8 **)this;
      }
      *(void **)this = pvVar4;
      *(undefined8 **)(this + 8) = puVar2;
      *(undefined8 **)(this + 0x10) = puVar9;
      *(void **)(this + 0x18) = (void *)((long)pvVar4 + uVar6 * 8);
      if (puVar8 != (undefined8 *)0x0) {
        operator_delete(puVar8);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
    }
    else {
      lVar5 = (long)__src - (long)puVar8 >> 3;
      lVar1 = lVar5 + 2;
      if (-1 < lVar5 + 1) {
        lVar1 = lVar5 + 1;
      }
      __n = (long)puVar3 - (long)__src;
      puVar9 = __src + -(lVar1 >> 1);
      if (__n != 0) {
        memmove(puVar9,__src,__n);
        __src = *(undefined8 **)(this + 8);
      }
      puVar9 = puVar9 + ((long)__n >> 3);
      *(undefined8 **)(this + 8) = __src + -(lVar1 >> 1);
      *(undefined8 **)(this + 0x10) = puVar9;
    }
  }
  *puVar9 = *param_1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
  return;
}


// ==== 00145878  std::__split_buffer<int*,std::allocator<int*>>::push_back  size=288

/* std::__split_buffer<int*, std::allocator<int*> >::push_back(int*&&) */

void __thiscall
std::__split_buffer<int*,std::allocator<int*>>::push_back
          (__split_buffer<int*,std::allocator<int*>> *this,undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  size_t __n;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar3 = *(undefined8 **)(this + 0x10);
  puVar9 = puVar3;
  if (puVar3 == *(undefined8 **)(this + 0x18)) {
    puVar8 = *(undefined8 **)this;
    __src = *(undefined8 **)(this + 8);
    if (__src < puVar8 || (long)__src - (long)puVar8 == 0) {
      lVar1 = (long)*(undefined8 **)(this + 0x18) - (long)puVar8;
      uVar6 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar6 = 1;
      }
      if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar4 = operator_new(uVar6 << 3);
      puVar2 = (undefined8 *)((long)pvVar4 + (uVar6 & 0x7ffffffffffffffc) * 2);
      puVar7 = puVar2;
      puVar9 = puVar2;
      if (__src != puVar3) {
        do {
          puVar8 = __src + 1;
          puVar9 = puVar7 + 1;
          *puVar7 = *__src;
          puVar7 = puVar9;
          __src = puVar8;
        } while (puVar3 != puVar8);
        puVar8 = *(undefined8 **)this;
      }
      *(void **)this = pvVar4;
      *(undefined8 **)(this + 8) = puVar2;
      *(undefined8 **)(this + 0x10) = puVar9;
      *(void **)(this + 0x18) = (void *)((long)pvVar4 + uVar6 * 8);
      if (puVar8 != (undefined8 *)0x0) {
        operator_delete(puVar8);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
    }
    else {
      lVar5 = (long)__src - (long)puVar8 >> 3;
      lVar1 = lVar5 + 2;
      if (-1 < lVar5 + 1) {
        lVar1 = lVar5 + 1;
      }
      __n = (long)puVar3 - (long)__src;
      puVar9 = __src + -(lVar1 >> 1);
      if (__n != 0) {
        memmove(puVar9,__src,__n);
        __src = *(undefined8 **)(this + 8);
      }
      puVar9 = puVar9 + ((long)__n >> 3);
      *(undefined8 **)(this + 8) = __src + -(lVar1 >> 1);
      *(undefined8 **)(this + 0x10) = puVar9;
    }
  }
  *puVar9 = *param_1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
  return;
}


// ==== 00145998  std::__split_buffer<int*,std::allocator<int*>>::push_front  size=280

/* std::__split_buffer<int*, std::allocator<int*> >::push_front(int*&&) */

void __thiscall
std::__split_buffer<int*,std::allocator<int*>>::push_front
          (__split_buffer<int*,std::allocator<int*>> *this,undefined8 *param_1)

{
  long lVar1;
  size_t __n;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  __src = *(undefined8 **)(this + 8);
  puVar8 = __src;
  if (__src == *(undefined8 **)this) {
    puVar9 = *(undefined8 **)(this + 0x10);
    puVar8 = *(undefined8 **)(this + 0x18);
    if (puVar9 < puVar8) {
      lVar3 = (long)puVar8 - (long)puVar9 >> 3;
      lVar1 = lVar3 + 2;
      if (-1 < lVar3 + 1) {
        lVar1 = lVar3 + 1;
      }
      __n = (long)puVar9 - (long)__src;
      puVar8 = puVar9 + (lVar1 >> 1);
      if (__n != 0) {
        puVar8 = (undefined8 *)((long)puVar8 - __n);
        memmove(puVar8,__src,__n);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar9 + (lVar1 >> 1);
    }
    else {
      lVar1 = (long)puVar8 - (long)*(undefined8 **)this;
      uVar4 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar4 = 1;
      }
      if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar2 = operator_new(uVar4 << 3);
      puVar8 = (undefined8 *)((long)pvVar2 + (uVar4 * 2 + 6 & 0xfffffffffffffff8));
      puVar5 = puVar8;
      puVar6 = puVar8;
      if (__src != puVar9) {
        do {
          puVar7 = __src + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = *__src;
          puVar5 = puVar6;
          __src = puVar7;
        } while (puVar9 != puVar7);
        __src = *(undefined8 **)this;
      }
      *(void **)this = pvVar2;
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar6;
      *(void **)(this + 0x18) = (void *)((long)pvVar2 + uVar4 * 8);
      if (__src != (undefined8 *)0x0) {
        operator_delete(__src);
        puVar8 = *(undefined8 **)(this + 8);
      }
    }
  }
  puVar8[-1] = *param_1;
  *(long *)(this + 8) = *(long *)(this + 8) + -8;
  return;
}


// ==== 00145ab0  std::__split_buffer<int*,std::allocator<int*>&>::push_back  size=288

/* std::__split_buffer<int*, std::allocator<int*>&>::push_back(int*&&) */

void __thiscall
std::__split_buffer<int*,std::allocator<int*>&>::push_back
          (__split_buffer<int*,std::allocator<int*>&> *this,undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  size_t __n;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar3 = *(undefined8 **)(this + 0x10);
  puVar9 = puVar3;
  if (puVar3 == *(undefined8 **)(this + 0x18)) {
    puVar8 = *(undefined8 **)this;
    __src = *(undefined8 **)(this + 8);
    if (__src < puVar8 || (long)__src - (long)puVar8 == 0) {
      lVar1 = (long)*(undefined8 **)(this + 0x18) - (long)puVar8;
      uVar6 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar6 = 1;
      }
      if (uVar6 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar4 = operator_new(uVar6 << 3);
      puVar2 = (undefined8 *)((long)pvVar4 + (uVar6 & 0x7ffffffffffffffc) * 2);
      puVar7 = puVar2;
      puVar9 = puVar2;
      if (__src != puVar3) {
        do {
          puVar8 = __src + 1;
          puVar9 = puVar7 + 1;
          *puVar7 = *__src;
          puVar7 = puVar9;
          __src = puVar8;
        } while (puVar3 != puVar8);
        puVar8 = *(undefined8 **)this;
      }
      *(void **)this = pvVar4;
      *(undefined8 **)(this + 8) = puVar2;
      *(undefined8 **)(this + 0x10) = puVar9;
      *(void **)(this + 0x18) = (void *)((long)pvVar4 + uVar6 * 8);
      if (puVar8 != (undefined8 *)0x0) {
        operator_delete(puVar8);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
    }
    else {
      lVar5 = (long)__src - (long)puVar8 >> 3;
      lVar1 = lVar5 + 2;
      if (-1 < lVar5 + 1) {
        lVar1 = lVar5 + 1;
      }
      __n = (long)puVar3 - (long)__src;
      puVar9 = __src + -(lVar1 >> 1);
      if (__n != 0) {
        memmove(puVar9,__src,__n);
        __src = *(undefined8 **)(this + 8);
      }
      puVar9 = puVar9 + ((long)__n >> 3);
      *(undefined8 **)(this + 8) = __src + -(lVar1 >> 1);
      *(undefined8 **)(this + 0x10) = puVar9;
    }
  }
  *puVar9 = *param_1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
  return;
}


// ==== 00145bd0  std::__split_buffer<int*,std::allocator<int*>&>::push_front  size=280

/* std::__split_buffer<int*, std::allocator<int*>&>::push_front(int* const&) */

void __thiscall
std::__split_buffer<int*,std::allocator<int*>&>::push_front
          (__split_buffer<int*,std::allocator<int*>&> *this,undefined8 *param_1)

{
  long lVar1;
  size_t __n;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *__src;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  __src = *(undefined8 **)(this + 8);
  puVar8 = __src;
  if (__src == *(undefined8 **)this) {
    puVar9 = *(undefined8 **)(this + 0x10);
    puVar8 = *(undefined8 **)(this + 0x18);
    if (puVar9 < puVar8) {
      lVar3 = (long)puVar8 - (long)puVar9 >> 3;
      lVar1 = lVar3 + 2;
      if (-1 < lVar3 + 1) {
        lVar1 = lVar3 + 1;
      }
      __n = (long)puVar9 - (long)__src;
      puVar8 = puVar9 + (lVar1 >> 1);
      if (__n != 0) {
        puVar8 = (undefined8 *)((long)puVar8 - __n);
        memmove(puVar8,__src,__n);
        puVar9 = *(undefined8 **)(this + 0x10);
      }
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar9 + (lVar1 >> 1);
    }
    else {
      lVar1 = (long)puVar8 - (long)*(undefined8 **)this;
      uVar4 = lVar1 >> 2;
      if (lVar1 == 0) {
        uVar4 = 1;
      }
      if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar2 = operator_new(uVar4 << 3);
      puVar8 = (undefined8 *)((long)pvVar2 + (uVar4 * 2 + 6 & 0xfffffffffffffff8));
      puVar5 = puVar8;
      puVar6 = puVar8;
      if (__src != puVar9) {
        do {
          puVar7 = __src + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = *__src;
          puVar5 = puVar6;
          __src = puVar7;
        } while (puVar9 != puVar7);
        __src = *(undefined8 **)this;
      }
      *(void **)this = pvVar2;
      *(undefined8 **)(this + 8) = puVar8;
      *(undefined8 **)(this + 0x10) = puVar6;
      *(void **)(this + 0x18) = (void *)((long)pvVar2 + uVar4 * 8);
      if (__src != (undefined8 *)0x0) {
        operator_delete(__src);
        puVar8 = *(undefined8 **)(this + 8);
      }
    }
  }
  puVar8[-1] = *param_1;
  *(long *)(this + 8) = *(long *)(this + 8) + -8;
  return;
}


// ==== 00145ce8  std::deque<int,std::allocator<int>>::pop_front  size=96

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::deque<int, std::allocator<int> >::pop_front() */

void __thiscall std::deque<int,std::allocator<int>>::pop_front(deque<int,std::allocator<int>> *this)

{
  ulong uVar1;
  
  uVar1 = *(long *)(this + 0x20) + _DAT_00125c00;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + _UNK_00125c08;
  *(ulong *)(this + 0x20) = uVar1;
  if (0x7ff < uVar1) {
    operator_delete((void *)**(undefined8 **)(this + 8));
    *(long *)(this + 8) = *(long *)(this + 8) + 8;
    *(long *)(this + 0x20) = *(long *)(this + 0x20) + -0x400;
  }
  return;
}


// ==== 00145d48  std::deque<int,std::allocator<int>>::push_back  size=124

/* std::deque<int, std::allocator<int> >::push_back(int const&) */

void __thiscall
std::deque<int,std::allocator<int>>::push_back
          (deque<int,std::allocator<int>> *this,undefined4 *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(this + 8);
  uVar1 = 0;
  if (*(long *)(this + 0x10) - lVar2 != 0) {
    uVar1 = (*(long *)(this + 0x10) - lVar2) * 0x80 - 1;
  }
  uVar3 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (uVar1 == uVar3) {
    __add_back_capacity(this);
    lVar2 = *(long *)(this + 8);
    uVar3 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar2 + (uVar3 >> 7 & 0x1fffffffffffff8)) + (uVar3 & 0x3ff) * 4) =
       *param_1;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 00145dc4  std::vector<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>>::__emplace_back_slow_path<sdm::Layer*&>  size=344

/* void std::vector<std::unique_ptr<sdm::Layer, std::default_delete<sdm::Layer> >,
   std::allocator<std::unique_ptr<sdm::Layer, std::default_delete<sdm::Layer> > >
   >::__emplace_back_slow_path<sdm::Layer*&>(sdm::Layer*&) */

void __thiscall
std::
vector<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>>
::__emplace_back_slow_path<sdm::Layer*&>
          (vector<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>>
           *this,undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  long local_78;
  vector<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>>
  *pvStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  puVar7 = *(undefined8 **)this;
  puVar8 = *(undefined8 **)(this + 8);
  lVar10 = (long)puVar8 - (long)puVar7 >> 3;
  uVar11 = lVar10 + 1;
  if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar9 = *(long *)(this + 0x10);
  pvStack_70 = this + 0x10;
  if ((ulong)(lVar9 - (long)puVar7 >> 3) < 0xfffffffffffffff) {
    uVar5 = lVar9 - (long)puVar7 >> 2;
    if (uVar11 <= uVar5) {
      uVar11 = uVar5;
    }
    local_78 = 0;
    if (uVar11 == 0) {
      pvVar2 = (void *)0x0;
      goto LAB_00145e68;
    }
    if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar11 = 0x1fffffffffffffff;
  }
  local_78 = 0;
  pvVar2 = operator_new(uVar11 << 3);
LAB_00145e68:
  puVar3 = (undefined8 *)((long)pvVar2 + lVar10 * 8);
  puVar6 = puVar3 + 1;
  *puVar3 = *param_1;
  if (puVar8 != puVar7) {
    do {
      puVar8 = puVar8 + -1;
      uVar4 = *puVar8;
      *puVar8 = 0;
      puVar3[-1] = uVar4;
      puVar3 = puVar3 + -1;
    } while (puVar7 != puVar8);
    puVar7 = *(undefined8 **)this;
    puVar8 = *(undefined8 **)(this + 8);
    lVar9 = *(long *)(this + 0x10);
  }
  *(undefined8 **)this = puVar3;
  *(undefined8 **)(this + 8) = puVar6;
  *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar11 * 8);
  local_90 = puVar7;
  local_88 = puVar7;
  local_80 = puVar8;
  local_78 = lVar9;
  __split_buffer<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>&>
  ::~__split_buffer((__split_buffer<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>&>
                     *)&local_90);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00145f1c  std::__split_buffer<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>&>::~__split_buffer  size=84

/* std::__split_buffer<std::unique_ptr<sdm::Layer, std::default_delete<sdm::Layer> >,
   std::allocator<std::unique_ptr<sdm::Layer, std::default_delete<sdm::Layer> >
   >&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>&>
::~__split_buffer(__split_buffer<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>,std::allocator<std::unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>>&>
                  *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> **)(this + 0x10) =
         (unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> *)(lVar2 + -8);
    unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>>::reset
              ((unique_ptr<sdm::Layer,std::default_delete<sdm::Layer>> *)(lVar2 + -8),0);
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00145f70  sdm::HWCCallbacks::Hotplug  size=44

/* sdm::HWCCallbacks::Hotplug(unsigned long, HWC2::Connection) */

undefined8 sdm::HWCCallbacks::Hotplug(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if ((code *)param_1[3] == (code *)0x0) {
    uVar1 = 6;
  }
  else {
    (*(code *)param_1[3])(*param_1);
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00145f9c  sdm::HWCCallbacks::Refresh  size=44

/* sdm::HWCCallbacks::Refresh(unsigned long) */

undefined8 sdm::HWCCallbacks::Refresh(long param_1)

{
  undefined8 uVar1;
  
  if (*(code **)(param_1 + 0x20) == (code *)0x0) {
    uVar1 = 6;
  }
  else {
    (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 8));
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00145fc8  sdm::HWCCallbacks::Vsync  size=44

/* sdm::HWCCallbacks::Vsync(unsigned long, long) */

undefined8 sdm::HWCCallbacks::Vsync(long param_1)

{
  undefined8 uVar1;
  
  if (*(code **)(param_1 + 0x28) == (code *)0x0) {
    uVar1 = 6;
  }
  else {
    (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x10));
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 00145ff4  sdm::HWCCallbacks::Register  size=76

/* sdm::HWCCallbacks::Register(HWC2::Callback, void*, void (*)()) */

undefined4 __thiscall
sdm::HWCCallbacks::Register(HWCCallbacks *this,int param_1,undefined8 param_2,undefined8 param_3)

{
  HWCCallbacks *pHVar1;
  
  if (param_1 == 3) {
    *(undefined8 *)(this + 0x10) = param_2;
    pHVar1 = this + 0x28;
  }
  else if (param_1 == 2) {
    *(undefined8 *)(this + 8) = param_2;
    pHVar1 = this + 0x20;
  }
  else {
    if (param_1 != 1) {
      return 4;
    }
    pHVar1 = this + 0x18;
    *(undefined8 *)this = param_2;
  }
  *(undefined8 *)pHVar1 = param_3;
  return 0;
}


// ==== 00146040  sdm::DisplayNull::Commit  size=72

/* sdm::DisplayNull::Commit(sdm::LayerStack*) */

undefined8 __thiscall sdm::DisplayNull::Commit(undefined8 param_1_00,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)param_2[1];
  for (plVar1 = (long *)*param_2; plVar1 != plVar2; plVar1 = plVar1 + 1) {
    lVar3 = *plVar1;
    if (*(int *)(lVar3 + 0x750) != 6) {
      *(undefined4 *)(lVar3 + 0x750) = 2;
      *(undefined4 *)(lVar3 + 0x738) = 0xffffffff;
    }
  }
  *(undefined4 *)(param_2 + 3) = 0xffffffff;
  return 0;
}


// ==== 00146088  sdm::DisplayNull::GetDisplayState  size=16

/* sdm::DisplayNull::GetDisplayState(sdm::DisplayState*) */

undefined8 __thiscall sdm::DisplayNull::GetDisplayState(DisplayNull *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)(this + 0xc);
  return 0;
}


// ==== 00146098  sdm::DisplayNull::SetDisplayState  size=12

/* sdm::DisplayNull::SetDisplayState(sdm::DisplayState) */

undefined8 __thiscall sdm::DisplayNull::SetDisplayState(DisplayNull *this,undefined4 param_1)

{
  *(undefined4 *)(this + 0xc) = param_1;
  return 0;
}


// ==== 001460a4  sdm::DisplayNull::SetFrameBufferConfig  size=16

/* sdm::DisplayNull::SetFrameBufferConfig(sdm::DisplayConfigVariableInfo const&) */

undefined8 __thiscall sdm::DisplayNull::SetFrameBufferConfig(DisplayNull *this,undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  uVar3 = param_1[3];
  uVar2 = param_1[2];
  *(undefined8 *)(this + 0x18) = param_1[1];
  *(undefined8 *)(this + 0x10) = uVar1;
  *(undefined8 *)(this + 0x28) = uVar3;
  *(undefined8 *)(this + 0x20) = uVar2;
  return 0;
}


// ==== 001460b4  sdm::DisplayNull::GetFrameBufferConfig  size=16

/* sdm::DisplayNull::GetFrameBufferConfig(sdm::DisplayConfigVariableInfo*) */

undefined8 __thiscall sdm::DisplayNull::GetFrameBufferConfig(DisplayNull *this,undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined8 *)(this + 0x10);
  uVar3 = *(undefined8 *)(this + 0x28);
  uVar2 = *(undefined8 *)(this + 0x20);
  param_1[1] = *(undefined8 *)(this + 0x18);
  *param_1 = uVar1;
  param_1[3] = uVar3;
  param_1[2] = uVar2;
  return 0;
}


// ==== 001460c4  sdm::DisplayNull::Dump  size=12

/* sdm::DisplayNull::Dump() */

void __thiscall sdm::DisplayNull::Dump(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 001460d0  sdm::HWCSocketHandler::~HWCSocketHandler  size=4

/* sdm::HWCSocketHandler::~HWCSocketHandler() */

void __thiscall sdm::HWCSocketHandler::~HWCSocketHandler(HWCSocketHandler *this)

{
  (*(code *)PTR_operator_delete_00152f30)();
  return;
}


// ==== 001460d4  sdm::ToneMapSession::ToneMapSession  size=116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::ToneMapSession::ToneMapSession(sdm::HWCBufferAllocator*) */

void __thiscall sdm::ToneMapSession::ToneMapSession(ToneMapSession *this,undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined **)this = PTR_vtable_00152d98 + 0x10;
  SyncTask<sdm::ToneMapTaskCode>::SyncTask((SyncTask<sdm::ToneMapTaskCode> *)(this + 8),this);
  *(undefined8 *)(this + 0x120) = 0xffffffffffffffff;
  uVar2 = _UNK_00125bf8;
  uVar1 = _DAT_00125bf0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = param_1;
  this[0x100] = (ToneMapSession)0x0;
  this[0x104] = (ToneMapSession)0x0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 300) = 0xffffffff;
  *(undefined8 *)(this + 0xf8) = uVar2;
  *(undefined8 *)(this + 0xf0) = uVar1;
  this[0x128] = (ToneMapSession)0x0;
  std::vector<sdm::BufferInfo,std::allocator<sdm::BufferInfo>>::resize
            ((vector<sdm::BufferInfo,std::allocator<sdm::BufferInfo>> *)(this + 0x108),2);
  return;
}


// ==== 00146148  sdm::SyncTask<sdm::ToneMapTaskCode>::SyncTask  size=252

/* sdm::SyncTask<sdm::ToneMapTaskCode>::SyncTask(sdm::SyncTask<sdm::ToneMapTaskCode>::TaskHandler&)
    */

void __thiscall
sdm::SyncTask<sdm::ToneMapTaskCode>::SyncTask
          (SyncTask<sdm::ToneMapTaskCode> *this,undefined8 param_1)

{
  long lVar1;
  int iVar2;
  __thread_struct *this_00;
  undefined8 *__arg;
  pthread_t pVar3;
  pthread_t local_50;
  SyncTask<sdm::ToneMapTaskCode> *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = param_1;
  memset(this + 0x10,0,0xc2);
  local_40 = '\x01';
  local_48 = this + 0x20;
  std::mutex::lock();
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  __arg = (undefined8 *)operator_new(0x18);
  *__arg = this_00;
  __arg[1] = SyncTaskThread;
  __arg[2] = this;
  iVar2 = pthread_create(&local_50,(pthread_attr_t *)0x0,
                         (__start_routine *)
                         PTR___thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(*)(sdm::SyncTask<sdm::ToneMapTaskCode>*),sdm::SyncTask<sdm::ToneMapTaskCode>*>>_00152da0
                         ,__arg);
  if (iVar2 == 0) {
    pVar3 = *(pthread_t *)(this + 0x18);
    *(pthread_t *)(this + 0x18) = local_50;
    local_50 = pVar3;
    std::condition_variable::wait((unique_lock *)(this + 0x70));
    std::thread::~thread((thread *)&local_50);
    if (local_40 != '\0') {
      std::mutex::unlock();
    }
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    std::__throw_system_error(iVar2,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00146244  std::vector<sdm::BufferInfo,std::allocator<sdm::BufferInfo>>::resize  size=68

/* std::vector<sdm::BufferInfo, std::allocator<sdm::BufferInfo> >::resize(unsigned long) */

void __thiscall
std::vector<sdm::BufferInfo,std::allocator<sdm::BufferInfo>>::resize
          (vector<sdm::BufferInfo,std::allocator<sdm::BufferInfo>> *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar2 = lVar1 * 0x6db6db6db6db6db7;
  if (uVar2 < param_1) {
    __append(this,param_1 + lVar1 * -0x6db6db6db6db6db7);
    return;
  }
  if (uVar2 >= param_1 && uVar2 - param_1 != 0) {
    *(ulong *)(this + 8) = *(long *)this + param_1 * 0x38;
  }
  return;
}


// ==== 00146288  sdm::ToneMapSession::~ToneMapSession  size=160

/* sdm::ToneMapSession::~ToneMapSession() */

void __thiscall sdm::ToneMapSession::~ToneMapSession(ToneMapSession *this)

{
  long lVar1;
  void *pvVar2;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined **)this = PTR_vtable_00152d98 + 0x10;
  local_3c = 2;
  SyncTask<sdm::ToneMapTaskCode>::PerformTask
            ((SyncTask<sdm::ToneMapTaskCode> *)(this + 8),&local_3c,0,0);
  FreeIntermediateBuffers(this);
  pvVar2 = *(void **)(this + 0x108);
  *(void **)(this + 0x110) = pvVar2;
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x110) = pvVar2;
    operator_delete(pvVar2);
  }
  SyncTask<sdm::ToneMapTaskCode>::~SyncTask((SyncTask<sdm::ToneMapTaskCode> *)(this + 8));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00146328  sdm::ToneMapSession::FreeIntermediateBuffers  size=108

/* sdm::ToneMapSession::FreeIntermediateBuffers() */

void __thiscall sdm::ToneMapSession::FreeIntermediateBuffers(ToneMapSession *this)

{
  ToneMapSession *pTVar1;
  long lVar2;
  
  lVar2 = 0;
  pTVar1 = this + 0x120;
  do {
    if (-1 < *(int *)pTVar1) {
      sdm::CloseFd((int *)pTVar1);
    }
    if (*(long *)(*(long *)(this + 0x108) + lVar2 + 0x30) != 0) {
      (**(code **)(**(long **)(this + 0xe8) + 8))();
    }
    lVar2 = lVar2 + 0x38;
    pTVar1 = pTVar1 + 4;
  } while (lVar2 != 0x70);
  return;
}


// ==== 00146394  sdm::SyncTask<sdm::ToneMapTaskCode>::~SyncTask  size=92

/* sdm::SyncTask<sdm::ToneMapTaskCode>::~SyncTask() */

void __thiscall sdm::SyncTask<sdm::ToneMapTaskCode>::~SyncTask(SyncTask<sdm::ToneMapTaskCode> *this)

{
  PerformTask(this,(undefined4 *)(this + 8),0,1);
  std::thread::join();
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xa0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x70));
  std::mutex::~mutex((mutex *)(this + 0x48));
  std::mutex::~mutex((mutex *)(this + 0x20));
  std::thread::~thread((thread *)(this + 0x18));
  return;
}


// ==== 001463f0  sdm::ToneMapSession::~ToneMapSession  size=36

/* sdm::ToneMapSession::~ToneMapSession() */

void __thiscall sdm::ToneMapSession::~ToneMapSession(ToneMapSession *this)

{
  ~ToneMapSession(this);
  operator_delete(this);
  return;
}


// ==== 00146414  sdm::ToneMapSession::OnTask  size=196

/* sdm::ToneMapSession::OnTask(sdm::ToneMapTaskCode const&,
   sdm::SyncTask<sdm::ToneMapTaskCode>::TaskContext*) */

void __thiscall sdm::ToneMapSession::OnTask(ToneMapSession *this,int *param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined2 uVar4;
  long lVar5;
  Tonemapper *this_00;
  
  iVar1 = *param_1;
  if (iVar1 == 2) {
    this_00 = *(Tonemapper **)(this + 0xe0);
    if (this_00 != (Tonemapper *)0x0) {
      Tonemapper::~Tonemapper(this_00);
      operator_delete(this_00);
      return;
    }
  }
  else if (iVar1 == 1) {
    uVar2 = Tonemapper::blit(*(void **)(this + 0xe0),
                             *(void **)(*(long *)(this + 0x108) + (ulong)(byte)this[0x104] * 0x38 +
                                       0x30),(int)*(undefined8 *)(*(long *)(param_2 + 8) + 0x748));
    *(undefined4 *)(param_2 + 0x14) = uVar2;
  }
  else if (iVar1 == 0) {
    lVar5 = *(long *)(param_2 + 8);
    if (*(char *)(lVar5 + 0x810) == '\0') {
      uVar4 = 0;
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(lVar5 + 0x808);
      uVar4 = *(undefined2 *)(lVar5 + 0x7f2);
    }
    uVar3 = TonemapperFactory_GetInstance
                      (*(undefined4 *)(this + 0xf0),*(undefined8 *)(lVar5 + 0x7f8),
                       *(undefined2 *)(lVar5 + 0x7f0),uVar3,uVar4,this[0x100]);
    *(undefined8 *)(this + 0xe0) = uVar3;
  }
  return;
}


// ==== 001464d8  sdm::ToneMapSession::AllocateIntermediateBuffers  size=156

/* sdm::ToneMapSession::AllocateIntermediateBuffers(sdm::Layer const*) */

int __thiscall sdm::ToneMapSession::AllocateIntermediateBuffers(ToneMapSession *this,long param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  do {
    puVar1 = (undefined4 *)(*(long *)(this + 0x108) + lVar4);
    *puVar1 = *(undefined4 *)(param_1 + 0x7e4);
    puVar1[1] = *(undefined4 *)(param_1 + 0x7e8);
    puVar1[2] = *(undefined4 *)(param_1 + 0x7e0);
    bVar2 = *(byte *)(param_1 + 0x7dc);
    *(undefined1 *)((long)puVar1 + 0x13) = 1;
    *(byte *)(puVar1 + 4) = bVar2 >> 1 & 1;
    iVar3 = (**(code **)**(undefined8 **)(this + 0xe8))();
    if (iVar3 != 0) {
      FreeIntermediateBuffers(this);
      return iVar3;
    }
    lVar4 = lVar4 + 0x38;
  } while (lVar4 != 0x70);
  return iVar3;
}


// ==== 00146574  sdm::ToneMapSession::UpdateBuffer  size=56

/* sdm::ToneMapSession::UpdateBuffer(int, sdm::LayerBuffer*) */

void __thiscall
sdm::ToneMapSession::UpdateBuffer(ToneMapSession *this,undefined4 param_1,long param_2)

{
  *(undefined4 *)(param_2 + 0x734) = param_1;
  *(undefined4 *)(param_2 + 0x10) =
       *(undefined4 *)(*(long *)(this + 0x108) + (ulong)(byte)this[0x104] * 0x38 + 0x28);
  *(undefined4 *)(param_2 + 0x704) =
       *(undefined4 *)(*(long *)(this + 0x108) + (ulong)(byte)this[0x104] * 0x38 + 0x14);
  return;
}


// ==== 001465ac  sdm::ToneMapSession::SetReleaseFence  size=72

/* sdm::ToneMapSession::SetReleaseFence(int) */

void __thiscall sdm::ToneMapSession::SetReleaseFence(ToneMapSession *this,int param_1)

{
  int iVar1;
  
  sdm::CloseFd((int *)(this + (ulong)(byte)this[0x104] * 4 + 0x120));
  iVar1 = dup(param_1);
  *(int *)(this + (ulong)(byte)this[0x104] * 4 + 0x120) = iVar1;
  return;
}


// ==== 001465f4  sdm::ToneMapSession::SetToneMapConfig  size=56

/* sdm::ToneMapSession::SetToneMapConfig(sdm::Layer*) */

void __thiscall sdm::ToneMapSession::SetToneMapConfig(ToneMapSession *this,long param_1)

{
  *(uint *)(this + 0xf0) = (*(byte *)(param_1 + 0x73c) >> 6 ^ 0xffffffff) & 1;
  *(undefined4 *)(this + 0xf4) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0xf8) = *(undefined4 *)(param_1 + 0x20);
  this[0x100] = (ToneMapSession)(*(byte *)(param_1 + 0x7dc) >> 1 & 1);
  *(undefined4 *)(this + 0xfc) = *(undefined4 *)(param_1 + 0x7e0);
  return;
}


// ==== 0014662c  sdm::ToneMapSession::IsSameToneMapConfig  size=144

/* sdm::ToneMapSession::IsSameToneMapConfig(sdm::Layer*) */

bool __thiscall sdm::ToneMapSession::IsSameToneMapConfig(ToneMapSession *this,long param_1)

{
  if ((((*(uint *)(this + 0xf0) == ((*(byte *)(param_1 + 0x73c) >> 6 ^ 0xffffffff) & 1)) &&
       (*(int *)(param_1 + 0x18) == *(int *)(this + 0xf4))) &&
      (*(int *)(param_1 + 0x20) == *(int *)(this + 0xf8))) &&
     ((((ToneMapSession)(*(byte *)(param_1 + 0x7dc) >> 1 & 1) == this[0x100] &&
       (*(int *)(param_1 + 0x7e0) == *(int *)(this + 0xfc))) &&
      (*(int *)(param_1 + 0x7e4) == *(int *)(*(long *)(*(long *)(this + 0x108) + 0x30) + 0x24))))) {
    return *(int *)(param_1 + 0x7e8) == *(int *)(*(long *)(*(long *)(this + 0x108) + 0x30) + 0x28);
  }
  return false;
}


// ==== 001466bc  sdm::HWCToneMapper::HandleToneMap  size=488

/* sdm::HWCToneMapper::HandleToneMap(sdm::LayerStack*) */

undefined8 __thiscall sdm::HWCToneMapper::HandleToneMap(HWCToneMapper *this,long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  uint local_64;
  
  puVar2 = PTR_debug__00152c30;
  lVar10 = *param_1;
  lVar5 = param_1[1];
  if (lVar5 != lVar10) {
    uVar7 = 0;
    iVar11 = 0;
    do {
      local_64 = 0;
      lVar8 = *(long *)(lVar10 + uVar7 * 8);
      if (*(int *)(lVar8 + 0x750) == 0) {
        iVar11 = iVar11 + 1;
      }
      iVar6 = (int)uVar7;
      if ((*(byte *)(lVar8 + 0x7dc) & 1) != 0) {
        plVar4 = *(long **)(puVar2 + 8);
        (**(code **)(*plVar4 + 0x20))
                  (plVar4,9,"HWCToneMapper::%s: Tonemapping for layer at index %d","HandleToneMap",
                   uVar7);
        if (*(int *)(lVar8 + 0x750) == 6) {
          if (iVar11 == 0) {
            lVar10 = *(long *)this;
            if ((lVar10 != *(long *)(this + 8)) && (uVar1 = *(uint *)(this + 0x30), -1 < (int)uVar1)
               ) {
              if ((ulong)uVar1 < (ulong)(*(long *)(this + 8) - lVar10 >> 3)) {
                lVar10 = *(long *)(lVar10 + (ulong)uVar1 * 8);
                *(undefined4 *)(lVar8 + 0x734) = 0xffffffff;
                *(undefined4 *)(lVar8 + 0x10) =
                     *(undefined4 *)
                      (*(long *)(lVar10 + 0x108) + (ulong)*(byte *)(lVar10 + 0x104) * 0x38 + 0x28);
                *(undefined4 *)(lVar8 + 0x704) =
                     *(undefined4 *)
                      (*(long *)(lVar10 + 0x108) + (ulong)*(byte *)(lVar10 + 0x104) * 0x38 + 0x14);
                *(int *)(lVar10 + 300) = iVar6;
                *(undefined1 *)(lVar10 + 0x128) = 1;
                return 0;
              }
              goto LAB_0014689c;
            }
          }
          iVar3 = AcquireToneMapSession(this,lVar8,(int *)&local_64);
          *(uint *)(this + 0x30) = local_64;
        }
        else {
          iVar3 = AcquireToneMapSession(this,lVar8,(int *)&local_64);
        }
        if (iVar3 != 0) {
          Terminate(this);
          return 0xffffffff;
        }
        uVar9 = (ulong)local_64;
        if ((ulong)(*(long *)(this + 8) - *(long *)this >> 3) <= uVar9) {
LAB_0014689c:
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_out_of_range();
        }
        lVar10 = *(long *)(*(long *)this + uVar9 * 8);
        ToneMap(this,lVar8,lVar10);
        plVar4 = *(long **)(puVar2 + 8);
        (**(code **)(*plVar4 + 0x10))
                  (plVar4,9,"HWCToneMapper::%s: Layer %d associated with session index %d",
                   "HandleToneMap",uVar7,uVar9);
        *(int *)(lVar10 + 300) = iVar6;
        lVar10 = *param_1;
        lVar5 = param_1[1];
      }
      uVar7 = (ulong)(iVar6 + 1);
    } while (uVar7 < (ulong)(lVar5 - lVar10 >> 3));
  }
  return 0;
}


// ==== 001468a4  sdm::HWCToneMapper::AcquireToneMapSession  size=632

/* sdm::HWCToneMapper::AcquireToneMapSession(sdm::Layer*, unsigned int*) */

int __thiscall
sdm::HWCToneMapper::AcquireToneMapSession(HWCToneMapper *this,long param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ToneMapSession *pTVar6;
  ulong uVar7;
  undefined4 local_74;
  undefined *local_70;
  long lStack_68;
  ToneMapSession *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((*(long *)(param_1 + 0x7f8) == 0) || (*(short *)(param_1 + 0x7f0) == 0)) {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCToneMapper::%s: Invalid Lut Entries or lut dimension = %d",
               "AcquireToneMapSession");
    iVar4 = 7;
  }
  else {
    lVar5 = *(long *)this;
    lVar1 = *(long *)(this + 8) - lVar5;
    if (lVar1 != 0) {
      uVar7 = 0;
      do {
        pTVar6 = *(ToneMapSession **)(lVar5 + uVar7 * 8);
        if ((pTVar6[0x128] == (ToneMapSession)0x0) &&
           (bVar3 = ToneMapSession::IsSameToneMapConfig(pTVar6,param_1), bVar3)) {
          iVar4 = 0;
          pTVar6[0x128] = (ToneMapSession)0x1;
          pTVar6[0x104] = (ToneMapSession)(~(byte)pTVar6[0x104] & 1);
          *param_2 = (int)uVar7;
          goto LAB_00146a28;
        }
        uVar7 = (ulong)((int)uVar7 + 1);
      } while (uVar7 < (ulong)(lVar1 >> 3));
    }
    pTVar6 = (ToneMapSession *)operator_new(0x130);
    ToneMapSession::ToneMapSession(pTVar6,*(undefined8 *)(this + 0x20));
    *(uint *)(pTVar6 + 0xf0) = (*(byte *)(param_1 + 0x73c) >> 6 ^ 0xffffffff) & 1;
    *(undefined4 *)(pTVar6 + 0xf4) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(pTVar6 + 0xf8) = *(undefined4 *)(param_1 + 0x20);
    local_70 = PTR_vtable_00152da8;
    pTVar6[0x100] = (ToneMapSession)(*(byte *)(param_1 + 0x7dc) >> 1 & 1);
    local_70 = local_70 + 0x10;
    local_74 = 0;
    *(undefined4 *)(pTVar6 + 0xfc) = *(undefined4 *)(param_1 + 0x7e0);
    lStack_68 = param_1;
    local_60 = pTVar6;
    SyncTask<sdm::ToneMapTaskCode>::PerformTask
              ((SyncTask<sdm::ToneMapTaskCode> *)(pTVar6 + 8),&local_74,&local_70,0);
    if (*(long *)(pTVar6 + 0xe0) == 0) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCToneMapper::%s: Get Tonemapper failed!","AcquireToneMapSession");
      if (local_60 != (ToneMapSession *)0x0) {
        (**(code **)(*(long *)local_60 + 8))();
      }
      iVar4 = 2;
    }
    else {
      iVar4 = ToneMapSession::AllocateIntermediateBuffers(pTVar6,param_1);
      if (iVar4 == 0) {
        pTVar6[0x128] = (ToneMapSession)0x1;
        if (*(undefined8 **)(this + 8) == *(undefined8 **)(this + 0x10)) {
          std::vector<sdm::ToneMapSession*,std::allocator<sdm::ToneMapSession*>>::
          __push_back_slow_path<sdm::ToneMapSession*const&>
                    ((vector<sdm::ToneMapSession*,std::allocator<sdm::ToneMapSession*>> *)this,
                     &local_60);
          lVar5 = *(long *)(this + 8);
        }
        else {
          **(undefined8 **)(this + 8) = pTVar6;
          lVar5 = *(long *)(this + 8) + 8;
          *(long *)(this + 8) = lVar5;
        }
        iVar4 = 0;
        *param_2 = (int)((ulong)(lVar5 - *(long *)this) >> 3) + -1;
      }
      else {
        (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                  (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                   "HWCToneMapper::%s: Allocation of Intermediate Buffers failed!",
                   "AcquireToneMapSession");
        if (local_60 != (ToneMapSession *)0x0) {
          (**(code **)(*(long *)local_60 + 8))();
        }
      }
    }
  }
LAB_00146a28:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00146b1c  sdm::HWCToneMapper::Terminate  size=96

/* sdm::HWCToneMapper::Terminate() */

void __thiscall sdm::HWCToneMapper::Terminate(HWCToneMapper *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)this;
  lVar2 = *(long *)(this + 8);
  if (lVar2 != lVar1) {
    if (lVar1 != lVar2) {
      do {
        if (*(long **)(lVar2 + -8) != (long *)0x0) {
          (**(code **)(**(long **)(lVar2 + -8) + 8))();
          lVar1 = *(long *)this;
          lVar2 = *(long *)(this + 8);
        }
        lVar2 = lVar2 + -8;
        *(long *)(this + 8) = lVar2;
      } while (lVar1 != lVar2);
    }
    *(undefined4 *)(this + 0x30) = 0xffffffff;
  }
  return;
}


// ==== 00146b7c  sdm::HWCToneMapper::ToneMap  size=368

/* sdm::HWCToneMapper::ToneMap(sdm::Layer*, sdm::ToneMapSession*) */

void __thiscall sdm::HWCToneMapper::ToneMap(HWCToneMapper *this,long param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  undefined *puVar5;
  undefined4 local_78;
  uint local_74;
  undefined *local_70;
  long lStack_68;
  int local_60 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_70 = PTR_vtable_00152db0 + 0x10;
  local_60[0] = -1;
  local_60[1] = -1;
  uVar3 = *(uint *)(param_1 + 0x734);
  lVar2 = param_2 + (ulong)*(byte *)(param_2 + 0x104) * 4;
  piVar1 = (int *)(lVar2 + 0x120);
  local_74 = uVar3;
  lStack_68 = param_1;
  HWCBufferSyncHandler::SyncMerge(this + 0x18,*(uint *)(lVar2 + 0x120),uVar3,local_60);
  if (-1 < (int)uVar3) {
    sdm::CloseFd((int *)&local_74);
  }
  if (-1 < *piVar1) {
    sdm::CloseFd(piVar1);
  }
  puVar5 = PTR_debug__00152c30;
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x28))
            (*(long **)(PTR_debug__00152c30 + 8),"HWCToneMapper","ToneMap","GPU_TM_BLIT");
  local_78 = 1;
  SyncTask<sdm::ToneMapTaskCode>::PerformTask
            ((SyncTask<sdm::ToneMapTaskCode> *)(param_2 + 8),&local_78,&local_70,0);
  (**(code **)(**(long **)(puVar5 + 8) + 0x30))();
  DumpToneMapOutput(this,param_2,local_60 + 1);
  *(int *)(param_1 + 0x734) = local_60[1];
  *(undefined4 *)(param_1 + 0x10) =
       *(undefined4 *)(*(long *)(param_2 + 0x108) + (ulong)*(byte *)(param_2 + 0x104) * 0x38 + 0x28)
  ;
  *(undefined4 *)(param_1 + 0x704) =
       *(undefined4 *)(*(long *)(param_2 + 0x108) + (ulong)*(byte *)(param_2 + 0x104) * 0x38 + 0x14)
  ;
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00146cec  sdm::HWCToneMapper::DumpToneMapOutput  size=452

/* sdm::HWCToneMapper::DumpToneMapOutput(sdm::ToneMapSession*, int*) */

void __thiscall sdm::HWCToneMapper::DumpToneMapOutput(HWCToneMapper *this,long param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  FILE *__s;
  int *piVar3;
  char *pcVar4;
  long *plVar5;
  long lVar6;
  char acStack_1048 [4096];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(int *)(this + 0x28) != 0) {
    iVar2 = *param_2;
    lVar6 = *(long *)(*(long *)(param_1 + 0x108) + (ulong)*(byte *)(param_1 + 0x104) * 0x38 + 0x30);
    if (-1 < iVar2) {
      iVar2 = sync_wait(iVar2,1000);
      if (iVar2 < 0) {
        plVar5 = *(long **)(PTR_debug__00152c30 + 8);
        piVar3 = (int *)__errno();
        iVar2 = *piVar3;
        pcVar4 = strerror(iVar2);
        (**(code **)(*plVar5 + 8))
                  (plVar5,0,"HWCToneMapper::%s: sync_wait error errno = %d, desc = %s",
                   "DumpToneMapOutput",iVar2,pcVar4);
        goto LAB_00146e80;
      }
      iVar2 = *param_2;
    }
    iVar2 = HWCBufferAllocator::MapBuffer(*(HWCBufferAllocator **)(this + 0x20),lVar6,iVar2);
    if (iVar2 == 0) {
      snprintf(acStack_1048);
      __s = fopen(acStack_1048,"w+");
      if (__s != (FILE *)0x0) {
        (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
                  (*(long **)(PTR_debug__00152c30 + 8),0,"HWCToneMapper::%s: base addr = %x",
                   "DumpToneMapOutput",*(undefined8 *)(lVar6 + 0x40));
        fwrite(*(void **)(lVar6 + 0x40),(ulong)*(uint *)(lVar6 + 0x34),1,__s);
        fclose(__s);
      }
      *(ulong *)(this + 0x28) =
           CONCAT44((int)((ulong)*(undefined8 *)(this + 0x28) >> 0x20) +
                    (int)((ulong)DAT_00121400 >> 0x20),
                    (int)*(undefined8 *)(this + 0x28) + (int)DAT_00121400);
      sdm::CloseFd(param_2);
    }
    else {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCToneMapper::%s: MapBuffer failed, base addr = %x","DumpToneMapOutput",
                 *(undefined8 *)(lVar6 + 0x40));
    }
  }
LAB_00146e80:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00146eb0  sdm::HWCToneMapper::PostCommit  size=392

/* sdm::HWCToneMapper::PostCommit(sdm::LayerStack*) */

void __thiscall sdm::HWCToneMapper::PostCommit(HWCToneMapper *this,long *param_1)

{
  size_t __n;
  undefined *puVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  void *pvVar5;
  void *__dest;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  
  puVar1 = PTR_debug__00152c30;
  pvVar5 = *(void **)this;
  if (pvVar5 == *(void **)(this + 8)) {
    return;
  }
  if (*(void **)(this + 8) != pvVar5) {
    uVar4 = 0;
    uVar6 = 0;
    __dest = pvVar5;
    do {
      plVar8 = *(long **)((long)pvVar5 + uVar4 * 8);
      if ((char)plVar8[0x25] == '\0') {
        (**(code **)(**(long **)(puVar1 + 8) + 0x10))
                  (*(long **)(puVar1 + 8),9,"HWCToneMapper::%s: Tone map session %d closed.",
                   "PostCommit",uVar6 & 0xffffffff);
        if (plVar8 != (long *)0x0) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
        __n = *(long *)(this + 8) - ((long)__dest + 8);
        if (__n != 0) {
          memmove(__dest,(void *)((long)__dest + 8),__n);
        }
        iVar2 = *(int *)(this + 0x30);
        pvVar3 = (void *)((long)__dest + ((long)__n >> 3) * 8);
        *(void **)(this + 8) = pvVar3;
        if (iVar2 == (int)uVar6) {
          *(undefined4 *)(this + 0x30) = 0xffffffff;
        }
        else if ((int)uVar6 < iVar2) {
          *(int *)(this + 0x30) = iVar2 + -1;
        }
      }
      else {
        if ((ulong)(param_1[1] - *param_1 >> 3) <= (ulong)*(uint *)((long)plVar8 + 300)) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_out_of_range();
        }
        lVar7 = *(long *)(*param_1 + (ulong)*(uint *)((long)plVar8 + 300) * 8);
        sdm::CloseFd((int *)(lVar7 + 0x734));
        iVar2 = *(int *)(lVar7 + 0x738);
        sdm::CloseFd((int *)((long)plVar8 + (ulong)*(byte *)((long)plVar8 + 0x104) * 4 + 0x120));
        iVar2 = dup(iVar2);
        __dest = (void *)((long)__dest + 8);
        *(int *)((long)plVar8 + (ulong)*(byte *)((long)plVar8 + 0x104) * 4 + 0x120) = iVar2;
        *(undefined1 *)(plVar8 + 0x25) = 0;
        pvVar3 = *(void **)(this + 8);
      }
      if (__dest == pvVar3) {
        return;
      }
      pvVar5 = *(void **)this;
      uVar6 = (long)__dest - (long)pvVar5 >> 3;
      uVar4 = uVar6 & 0xffffffff;
    } while (uVar4 < (ulong)((long)pvVar3 - (long)pvVar5 >> 3));
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_out_of_range();
}


// ==== 00147038  sdm::HWCToneMapper::SetFrameDumpConfig  size=88

/* sdm::HWCToneMapper::SetFrameDumpConfig(unsigned int) */

void __thiscall sdm::HWCToneMapper::SetFrameDumpConfig(HWCToneMapper *this,undefined4 param_1)

{
  (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 0x10))
            (*(long **)(PTR_debug__00152c30 + 8),0,"HWCToneMapper::%s: Dump FrameConfig count = %d",
             "SetFrameDumpConfig",param_1);
  *(undefined4 *)(this + 0x28) = param_1;
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}


// ==== 00147090  snprintf  size=156

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,...)

{
  long lVar1;
  int iVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x1000,"%s/frame_dump_primary/tonemap_%dx%d_frame%d.raw",&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0014712c  sdm::SyncTask<sdm::ToneMapTaskCode>::SyncTaskThread  size=12

/* sdm::SyncTask<sdm::ToneMapTaskCode>::SyncTaskThread(sdm::SyncTask<sdm::ToneMapTaskCode>*) */

void sdm::SyncTask<sdm::ToneMapTaskCode>::SyncTaskThread(SyncTask<sdm::ToneMapTaskCode> *param_1)

{
  if (param_1 != (SyncTask<sdm::ToneMapTaskCode> *)0x0) {
    OnThreadCallback(param_1);
    return;
  }
  return;
}


// ==== 00147138  sdm::SyncTask<sdm::ToneMapTaskCode>::OnThreadCallback  size=268

/* sdm::SyncTask<sdm::ToneMapTaskCode>::OnThreadCallback() */

void __thiscall
sdm::SyncTask<sdm::ToneMapTaskCode>::OnThreadCallback(SyncTask<sdm::ToneMapTaskCode> *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  std::mutex::lock();
  std::condition_variable::notify_one();
  std::mutex::unlock();
  if (this[0xd0] == (SyncTask<sdm::ToneMapTaskCode>)0x0) {
    do {
      if (this[0xd1] == (SyncTask<sdm::ToneMapTaskCode>)0x0) {
        do {
          std::condition_variable::wait((unique_lock *)(this + 0xa0));
        } while (this[0xd1] == (SyncTask<sdm::ToneMapTaskCode>)0x0);
        if (this[0xd0] == (SyncTask<sdm::ToneMapTaskCode>)0x0) goto LAB_001471ac;
      }
      else {
LAB_001471ac:
        (**(code **)(**(long **)this + 0x10))(*(long **)this,this + 8,*(undefined8 *)(this + 0x10));
      }
      this[0xd1] = (SyncTask<sdm::ToneMapTaskCode>)0x0;
      std::mutex::lock();
      std::condition_variable::notify_one();
      std::mutex::unlock();
    } while (this[0xd0] == (SyncTask<sdm::ToneMapTaskCode>)0x0);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00147244  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(*)(sdm::SyncTask<sdm::ToneMapTaskCode>*),sdm::SyncTask<sdm::ToneMapTaskCode>*>>  size=84

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, void (*)(sdm::SyncTask<sdm::ToneMapTaskCode>*),
   sdm::SyncTask<sdm::ToneMapTaskCode>*> >(void*) */

undefined8
std::
__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(*)(sdm::SyncTask<sdm::ToneMapTaskCode>*),sdm::SyncTask<sdm::ToneMapTaskCode>*>>
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

{
  pthread_key_t *ppVar1;
  void *__pointer;
  
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
  __pointer = *(void **)param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x10));
  if (param_1 != (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *)0x0)
  {
    unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(param_1,0);
    operator_delete(param_1);
  }
  return 0;
}


// ==== 00147298  sdm::SyncTask<sdm::ToneMapTaskCode>::PerformTask  size=200

/* sdm::SyncTask<sdm::ToneMapTaskCode>::PerformTask(sdm::ToneMapTaskCode const&,
   sdm::SyncTask<sdm::ToneMapTaskCode>::TaskContext*, bool) */

void __thiscall
sdm::SyncTask<sdm::ToneMapTaskCode>::PerformTask
          (SyncTask<sdm::ToneMapTaskCode> *this,undefined4 *param_1,undefined8 param_2,byte param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  std::mutex::lock();
  uVar1 = *param_1;
  *(undefined8 *)(this + 0x10) = param_2;
  this[0xd0] = (SyncTask<sdm::ToneMapTaskCode>)(param_3 & 1);
  this[0xd1] = (SyncTask<sdm::ToneMapTaskCode>)0x1;
  *(undefined4 *)(this + 8) = uVar1;
  std::condition_variable::notify_one();
  std::mutex::unlock();
  std::condition_variable::wait((unique_lock *)(this + 0x70));
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00147360  std::vector<sdm::BufferInfo,std::allocator<sdm::BufferInfo>>::__append  size=464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::vector<sdm::BufferInfo, std::allocator<sdm::BufferInfo> >::__append(unsigned long) */

void __thiscall
std::vector<sdm::BufferInfo,std::allocator<sdm::BufferInfo>>::__append
          (vector<sdm::BufferInfo,std::allocator<sdm::BufferInfo>> *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  void *local_60;
  long local_58;
  undefined8 *local_50;
  long local_38;
  
  uVar4 = _UNK_00125be8;
  uVar3 = _DAT_00125be0;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar7 = *(undefined8 **)(this + 8);
  if ((ulong)((*(long *)(this + 0x10) - (long)puVar7 >> 3) * 0x6db6db6db6db6db7) < param_1) {
    lVar6 = ((long)puVar7 - *(long *)this >> 3) * 0x6db6db6db6db6db7;
    uVar1 = lVar6 + param_1;
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar8 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar5 = 0x492492492492492;
    if (((ulong)(lVar8 * 0x6db6db6db6db6db7) < 0x249249249249249) &&
       (uVar9 = lVar8 * -0x2492492492492492, uVar5 = uVar1, uVar1 <= uVar9)) {
      uVar5 = uVar9;
    }
    __split_buffer<sdm::BufferInfo,std::allocator<sdm::BufferInfo>&>::__split_buffer
              ((__split_buffer<sdm::BufferInfo,std::allocator<sdm::BufferInfo>&> *)&local_60,uVar5,
               lVar6,this + 0x10);
    uVar4 = _UNK_00125be8;
    uVar3 = _DAT_00125be0;
    do {
      local_50[1] = 0;
      *local_50 = 0;
      local_50[3] = 0;
      local_50[2] = 0;
      local_50[5] = 0;
      local_50[4] = 0;
      *(undefined4 *)(local_50 + 1) = 0xffffffff;
      *(undefined8 *)((long)local_50 + 0xc) = 0;
      *(undefined8 *)((long)local_50 + 0x1c) = uVar4;
      *(undefined8 *)((long)local_50 + 0x14) = uVar3;
      *(undefined8 *)((long)local_50 + 0x24) = 0xffffffff;
      local_50[6] = 0;
      param_1 = param_1 - 1;
      local_50 = local_50 + 7;
    } while (param_1 != 0);
    __swap_out_circular_buffer(this,&local_60);
    if ((long)local_50 - local_58 != 0) {
      local_50 = local_50 + ~((((long)local_50 - local_58) - 0x38U) / 0x38) * 7;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  else {
    do {
      puVar7[1] = 0;
      *puVar7 = 0;
      puVar7[3] = 0;
      puVar7[2] = 0;
      puVar7[5] = 0;
      puVar7[4] = 0;
      *(undefined4 *)(puVar7 + 1) = 0xffffffff;
      *(undefined8 *)((long)puVar7 + 0xc) = 0;
      *(undefined8 *)((long)puVar7 + 0x1c) = uVar4;
      *(undefined8 *)((long)puVar7 + 0x14) = uVar3;
      *(undefined8 *)((long)puVar7 + 0x24) = 0xffffffff;
      puVar7[6] = 0;
      param_1 = param_1 - 1;
      puVar7 = (undefined8 *)(*(long *)(this + 8) + 0x38);
      *(undefined8 **)(this + 8) = puVar7;
    } while (param_1 != 0);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00147530  std::__split_buffer<sdm::BufferInfo,std::allocator<sdm::BufferInfo>&>::__split_buffer  size=120

/* std::__split_buffer<sdm::BufferInfo, std::allocator<sdm::BufferInfo>&>::__split_buffer(unsigned
   long, unsigned long, std::allocator<sdm::BufferInfo>&) */

void __thiscall
std::__split_buffer<sdm::BufferInfo,std::allocator<sdm::BufferInfo>&>::__split_buffer
          (__split_buffer<sdm::BufferInfo,std::allocator<sdm::BufferInfo>&> *this,ulong param_1,
          long param_2,undefined8 param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x492492492492492 < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x38);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x38);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x38);
  return;
}


// ==== 001475a8  std::vector<sdm::BufferInfo,std::allocator<sdm::BufferInfo>>::__swap_out_circular_buffer  size=120

/* std::vector<sdm::BufferInfo, std::allocator<sdm::BufferInfo>
   >::__swap_out_circular_buffer(std::__split_buffer<sdm::BufferInfo,
   std::allocator<sdm::BufferInfo>&>&) */

void __thiscall
std::vector<sdm::BufferInfo,std::allocator<sdm::BufferInfo>>::__swap_out_circular_buffer
          (vector<sdm::BufferInfo,std::allocator<sdm::BufferInfo>> *this,undefined8 *param_1)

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


// ==== 00147620  std::vector<sdm::ToneMapSession*,std::allocator<sdm::ToneMapSession*>>::__push_back_slow_path<sdm::ToneMapSession*const&>  size=284

/* void std::vector<sdm::ToneMapSession*, std::allocator<sdm::ToneMapSession*>
   >::__push_back_slow_path<sdm::ToneMapSession* const&>(sdm::ToneMapSession* const&) */

void __thiscall
std::vector<sdm::ToneMapSession*,std::allocator<sdm::ToneMapSession*>>::
__push_back_slow_path<sdm::ToneMapSession*const&>
          (vector<sdm::ToneMapSession*,std::allocator<sdm::ToneMapSession*>> *this,
          undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  vector<sdm::ToneMapSession*,std::allocator<sdm::ToneMapSession*>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 3) < 0xfffffffffffffff) {
    uVar3 = lVar2 >> 2;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_001476ac;
    }
    if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x1fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 3);
LAB_001476ac:
  local_68 = (undefined8 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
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


// ==== 0014773c  std::vector<sdm::ToneMapSession*,std::allocator<sdm::ToneMapSession*>>::__swap_out_circular_buffer  size=120

/* std::vector<sdm::ToneMapSession*, std::allocator<sdm::ToneMapSession*>
   >::__swap_out_circular_buffer(std::__split_buffer<sdm::ToneMapSession*,
   std::allocator<sdm::ToneMapSession*>&>&) */

void __thiscall
std::vector<sdm::ToneMapSession*,std::allocator<sdm::ToneMapSession*>>::__swap_out_circular_buffer
          (vector<sdm::ToneMapSession*,std::allocator<sdm::ToneMapSession*>> *this,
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


// ==== 001477b4  sdm::HWCDisplayExternalTest::Create  size=220

/* sdm::HWCDisplayExternalTest::Create(sdm::CoreInterface*, sdm::HWCBufferAllocator*,
   sdm::HWCCallbacks*, qService::QService*, unsigned int, unsigned int, sdm::HWCDisplay**) */

int sdm::HWCDisplayExternalTest::Create
              (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined4 param_5,undefined4 param_6,undefined8 *param_7)

{
  int iVar1;
  HWCDisplayExternalTest *this;
  
  this = (HWCDisplayExternalTest *)operator_new(0x1c8);
  HWCDisplayExternalTest(this,param_1,param_2,param_3,param_4,param_5,param_6);
  iVar1 = (**(code **)(*(long *)this + 0x30))(this);
  if (iVar1 == 0) {
    *param_7 = this;
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplayExternalTest::%s: EXTERNAL panel_bpp %d, pattern_type %d","Create",param_5
               ,param_6);
  }
  else {
    (**(code **)(*(long *)this + 0x28))(this);
  }
  return iVar1;
}


// ==== 00147890  sdm::HWCDisplayExternalTest::Destroy  size=68

/* sdm::HWCDisplayExternalTest::Destroy(sdm::HWCDisplay*) */

void sdm::HWCDisplayExternalTest::Destroy(long *param_1)

{
  (**(code **)(*param_1 + 0x38))();
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001478c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x28))(param_1);
    return;
  }
  return;
}


// ==== 001478d4  sdm::HWCDisplayExternalTest::HWCDisplayExternalTest  size=156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCDisplayExternalTest::HWCDisplayExternalTest(sdm::CoreInterface*,
   sdm::HWCBufferAllocator*, sdm::HWCCallbacks*, qService::QService*, unsigned int, unsigned int) */

void __thiscall
sdm::HWCDisplayExternalTest::HWCDisplayExternalTest
          (HWCDisplayExternalTest *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  HWCDisplay::HWCDisplay((HWCDisplay *)this,param_1,param_3,1,1,0,param_4,1,param_2);
  uVar2 = _UNK_00125be8;
  uVar1 = _DAT_00125be0;
  *(undefined **)this = PTR_vtable_00152db8 + 0x10;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 400) = 0xffffffff;
  *(undefined8 *)(this + 0x194) = 0;
  *(undefined8 *)(this + 0x1a4) = uVar2;
  *(undefined8 *)(this + 0x19c) = uVar1;
  *(undefined8 *)(this + 0x1ac) = 0xffffffff;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1c0) = param_5;
  *(undefined4 *)(this + 0x1c4) = param_6;
  return;
}


// ==== 00147970  sdm::HWCDisplayExternalTest::Init  size=280

/* sdm::HWCDisplayExternalTest::Init() */

int __thiscall sdm::HWCDisplayExternalTest::Init(HWCDisplayExternalTest *this)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  iVar2 = HWCDisplay::Init((HWCDisplay *)this);
  if (iVar2 == 0) {
    iVar2 = CreateLayerStack(this);
    if (iVar2 != 0) {
      (**(code **)(*(long *)this + 0x38))(this);
      goto LAB_00147a24;
    }
    iVar2 = HWCDisplay::GetMixerResolution((long)this);
    if (iVar2 != 0) {
      (**(code **)(*(long *)this + 0x38))(this);
      iVar2 = -0x16;
      goto LAB_00147a24;
    }
    iVar2 = HWCDisplay::SetFrameBufferResolution((HWCDisplay *)this,0,0);
    if (iVar2 == 0) goto LAB_00147a24;
    (**(code **)(*(long *)this + 0x38))(this);
    pcVar3 = "HWCDisplayExternalTest::%s: HWCDisplayExternalTest:: set fb resolution status = %d ";
  }
  else {
    pcVar3 = "HWCDisplayExternalTest::%s: HWCDisplayExternalTest::Init  status = %d ";
  }
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,pcVar3,&DAT_00122ceb,iVar2);
LAB_00147a24:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00147a88  sdm::HWCDisplayExternalTest::CreateLayerStack  size=596

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCDisplayExternalTest::CreateLayerStack() */

int __thiscall sdm::HWCDisplayExternalTest::CreateLayerStack(HWCDisplayExternalTest *this)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined *puVar11;
  int iVar12;
  undefined4 *puVar13;
  void *pvVar14;
  int iVar15;
  undefined4 *local_80;
  long local_78;
  
  puVar11 = PTR_debug__00152c30;
  uVar10 = _UNK_00125c48;
  uVar9 = _DAT_00125c40;
  uVar8 = _UNK_00125c38;
  uVar7 = _DAT_00125c30;
  uVar6 = _UNK_00125c18;
  uVar5 = _DAT_00125c10;
  uVar4 = _UNK_00125bd8;
  uVar3 = _DAT_00125bd0;
  uVar2 = DAT_001213e8;
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  iVar15 = 0;
  do {
    puVar13 = (undefined4 *)operator_new(0x818);
    memset(puVar13,0,0x818);
    puVar13[5] = 1;
    *(undefined8 *)(puVar13 + 8) = 0;
    *(undefined8 *)(puVar13 + 6) = 0;
    *(undefined8 *)(puVar13 + 0xc) = 0;
    *(undefined8 *)(puVar13 + 10) = 0;
    *(undefined8 *)(puVar13 + 0x10) = 0;
    *(undefined8 *)(puVar13 + 0xe) = 0;
    *(undefined8 *)((long)puVar13 + 0x4d) = 0;
    *(undefined8 *)((long)puVar13 + 0x45) = 0;
    memset(puVar13 + 0x16,0,0x6ac);
    *(undefined8 *)(puVar13 + 0x1c3) = uVar4;
    *(undefined8 *)(puVar13 + 0x1c1) = uVar3;
    *(undefined8 *)(puVar13 + 0x1c7) = uVar8;
    *(undefined8 *)(puVar13 + 0x1c5) = uVar7;
    *(undefined8 *)(puVar13 + 0x1cb) = uVar10;
    *(undefined8 *)(puVar13 + 0x1c9) = uVar9;
    *(undefined8 *)(puVar13 + 0x1cf) = uVar6;
    *(undefined8 *)(puVar13 + 0x1cd) = uVar5;
    *(undefined8 *)(puVar13 + 0x1d4) = 0;
    *(undefined8 *)(puVar13 + 0x1d2) = 0;
    *(undefined8 *)(puVar13 + 0x1d8) = 0;
    *(undefined8 *)(puVar13 + 0x1d6) = 0;
    *(undefined8 *)(puVar13 + 0x1db) = 0;
    *(undefined8 *)(puVar13 + 0x1d9) = 0;
    *(undefined8 *)(puVar13 + 0x1e0) = 0;
    *(undefined8 *)(puVar13 + 0x1de) = 0;
    *(undefined8 *)(puVar13 + 0x1e4) = 0;
    *(undefined8 *)(puVar13 + 0x1e2) = 0;
    *(undefined8 *)(puVar13 + 0x1e8) = 0;
    *(undefined8 *)(puVar13 + 0x1e6) = 0;
    *(undefined8 *)(puVar13 + 0x1ec) = 0;
    *(undefined8 *)(puVar13 + 0x1ea) = 0;
    *(undefined8 *)(puVar13 + 0x1f0) = 0;
    *(undefined8 *)(puVar13 + 0x1ee) = 0;
    *(undefined2 *)(puVar13 + 0x1f2) = 0;
    *(undefined1 *)(puVar13 + 499) = 0xff;
    *(undefined8 *)((long)puVar13 + 0x7d5) = 0;
    *(undefined8 *)((long)puVar13 + 0x7cd) = 0;
    puVar13[0x1f7] = 0;
    *(undefined8 *)(puVar13 + 0x1f8) = uVar2;
    puVar13[0x1fa] = 0;
    puVar13[0x1fc] = 0;
    *(undefined8 *)(puVar13 + 0x1fe) = 0;
    *(undefined1 *)(puVar13 + 0x200) = 0;
    *(undefined8 *)(puVar13 + 0x202) = 0;
    *(undefined1 *)(puVar13 + 0x204) = 0;
    if (iVar15 == 1) {
      puVar13[0x1d4] = 6;
    }
    local_80 = puVar13;
    (**(code **)**(undefined8 **)(puVar11 + 8))
              (*(undefined8 **)(puVar11 + 8),0,
               "HWCDisplayExternalTest::%s: External :: CreateLayerStack %d","CreateLayerStack",
               iVar15);
    iVar12 = InitLayer(this,local_80);
    puVar13 = local_80;
    if (iVar12 != 0) {
      if (local_80 != (undefined4 *)0x0) {
        pvVar14 = *(void **)(local_80 + 0x1ea);
        if (pvVar14 != (void *)0x0) {
          *(void **)(local_80 + 0x1ec) = pvVar14;
          operator_delete(pvVar14);
        }
        pvVar14 = *(void **)(puVar13 + 0x1e4);
        if (pvVar14 != (void *)0x0) {
          *(void **)(puVar13 + 0x1e6) = pvVar14;
          operator_delete(pvVar14);
        }
        pvVar14 = *(void **)(puVar13 + 0x1de);
        if (pvVar14 != (void *)0x0) {
          *(void **)(puVar13 + 0x1e0) = pvVar14;
          operator_delete(pvVar14);
        }
        operator_delete(puVar13);
      }
      break;
    }
    if (*(undefined8 **)(this + 0x50) == *(undefined8 **)(this + 0x58)) {
      std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__push_back_slow_path<sdm::Layer*const&>
                ((vector<sdm::Layer*,std::allocator<sdm::Layer*>> *)(this + 0x48),&local_80);
    }
    else {
      **(undefined8 **)(this + 0x50) = local_80;
      *(long *)(this + 0x50) = *(long *)(this + 0x50) + 8;
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 != 2);
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar12;
}


// ==== 00147cdc  sdm::HWCDisplayExternalTest::Deinit  size=36

/* sdm::HWCDisplayExternalTest::Deinit() */

void __thiscall sdm::HWCDisplayExternalTest::Deinit(HWCDisplayExternalTest *this)

{
  DestroyLayerStack(this);
  HWCDisplay::Deinit((HWCDisplay *)this);
  return;
}


// ==== 00147d00  sdm::HWCDisplayExternalTest::DestroyLayerStack  size=204

/* sdm::HWCDisplayExternalTest::DestroyLayerStack() */

ulong __thiscall sdm::HWCDisplayExternalTest::DestroyLayerStack(HWCDisplayExternalTest *this)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  
  lVar2 = *(long *)(this + 0x48);
  uVar3 = *(long *)(this + 0x50) - lVar2 >> 3;
  if ((int)uVar3 != 0) {
    uVar5 = 0;
    do {
      if (uVar3 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_out_of_range();
      }
      pvVar4 = *(void **)(lVar2 + uVar5 * 8);
      uVar3 = DeinitLayer(this,(long)pvVar4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (pvVar4 != (void *)0x0) {
        pvVar1 = *(void **)((long)pvVar4 + 0x7a8);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar4 + 0x7b0) = pvVar1;
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((long)pvVar4 + 0x790);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar4 + 0x798) = pvVar1;
          operator_delete(pvVar1);
        }
        pvVar1 = *(void **)((long)pvVar4 + 0x778);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar4 + 0x780) = pvVar1;
          operator_delete(pvVar1);
        }
        operator_delete(pvVar4);
      }
      lVar2 = *(long *)(this + 0x48);
      uVar5 = uVar5 + 1;
      uVar3 = *(long *)(this + 0x50) - lVar2 >> 3;
    } while (uVar5 < (uVar3 & 0xffffffff));
  }
  std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::assign<sdm::Layer*const*>
            ((vector<sdm::Layer*,std::allocator<sdm::Layer*>> *)(this + 0x48),(void *)0x0,
             (void *)0x0);
  return 0;
}


// ==== 00147dcc  sdm::HWCDisplayExternalTest::Validate  size=188

/* sdm::HWCDisplayExternalTest::Validate(unsigned int*, unsigned int*) */

undefined8 sdm::HWCDisplayExternalTest::Validate(HWCDisplay *param_1)

{
  int iVar1;
  
  if (param_1[0x113] == (HWCDisplay)0x0) {
    if (*(long *)(param_1 + 0xa8) == 0) {
      param_1[0xe1] = (HWCDisplay)0x1;
      return 0;
    }
    if (param_1[0x111] != (HWCDisplay)0x0) {
      return 0;
    }
    iVar1 = (**(code **)**(undefined8 **)(param_1 + 0x40))
                      (*(undefined8 **)(param_1 + 0x40),param_1 + 0x48);
    if ((iVar1 != 0) && (iVar1 != 3)) {
      if (iVar1 == 0xd) {
        param_1[0x111] = (HWCDisplay)0x1;
      }
      else {
        (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                  (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                   "HWCDisplayExternalTest::%s: Prepare failed. Error = %d","Validate");
        param_1[0xe1] = (HWCDisplay)0x1;
      }
    }
  }
  HWCDisplay::MarkLayersForGPUBypass(param_1);
  return 0;
}


// ==== 00147e88  sdm::HWCDisplayExternalTest::Present  size=204

/* sdm::HWCDisplayExternalTest::Present(int*) */

undefined8 __thiscall
sdm::HWCDisplayExternalTest::Present(HWCDisplayExternalTest *this,undefined4 *param_1)

{
  int iVar1;
  
  if ((this[0x113] == (HWCDisplayExternalTest)0x0) && (this[0x111] == (HWCDisplayExternalTest)0x0))
  {
    DumpInputBuffer(this);
    if (this[0xe1] == (HWCDisplayExternalTest)0x0) {
      iVar1 = (**(code **)(**(long **)(this + 0x40) + 8))(*(long **)(this + 0x40),this + 0x48);
      if (iVar1 == 0xd) {
        this[0x111] = (HWCDisplayExternalTest)0x1;
        return 0;
      }
      if (iVar1 != 3) {
        if (iVar1 == 0) {
          this[0xe0] = (HWCDisplayExternalTest)0x1;
        }
        else {
          (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                    (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                     "HWCDisplayExternalTest::%s: Commit failed. Error = %d","Present");
          this[0xe1] = (HWCDisplayExternalTest)0x1;
        }
      }
    }
    PostCommit(this,param_1);
  }
  return 0;
}


// ==== 00147f54  sdm::HWCDisplayExternalTest::DumpInputBuffer  size=1608

/* sdm::HWCDisplayExternalTest::DumpInputBuffer() */

void __thiscall sdm::HWCDisplayExternalTest::DumpInputBuffer(HWCDisplayExternalTest *this)

{
  undefined *puVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  void *pvVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  void *__addr;
  int *piVar12;
  ostream *poVar13;
  FILE *pFVar14;
  code *pcVar15;
  long *plVar16;
  byte local_320 [16];
  char *local_310;
  string local_308 [8];
  ulong local_300;
  void *local_2f8;
  undefined *local_2f0;
  undefined8 uStack_2e8;
  undefined *local_2e0;
  undefined *local_2d8 [8];
  ulong local_298;
  undefined8 uStack_290;
  void *local_288;
  undefined8 uStack_280;
  undefined4 local_278;
  undefined *local_270 [17];
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined *local_1d0;
  undefined8 uStack_1c8;
  undefined *local_1c0;
  filebuf afStack_1b8 [120];
  long local_140;
  undefined *local_110 [17];
  undefined8 local_88;
  undefined4 local_80;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  if (((*(int *)(this + 0xe4) == 0) || (this[0xe1] != (HWCDisplayExternalTest)0x0)) ||
     (this[0xec] == (HWCDisplayExternalTest)0x0)) goto LAB_00147f94;
  uVar3 = *(uint *)(this + 0x1a4);
  uVar4 = *(uint *)(this + 0x1a8);
  pcVar11 = (char *)sdm::GetFormatString(this + 400);
  std::string::string<decltype(nullptr)>(local_308,pcVar11);
  __addr = mmap((void *)0x0,(ulong)*(uint *)(this + 0x1b0),3,1,*(int *)(this + 0x19c),0);
  if (__addr == (void *)0xffffffffffffffff) {
    plVar16 = *(long **)(PTR_debug__00152c30 + 8);
    piVar12 = (int *)__errno();
    iVar10 = *piVar12;
    pcVar15 = *(code **)(*plVar16 + 8);
    pcVar11 = "HWCDisplayExternalTest::%s: mmap failed. err = %d";
LAB_00148478:
    (*pcVar15)(plVar16,0,pcVar11,"DumpInputBuffer",iVar10);
  }
  else {
    iVar9 = mkdir("/data/vendor/display/frame_dump_external",0x1ff);
    piVar12 = (int *)__errno();
    iVar10 = *piVar12;
    if (iVar9 == 0) {
      if (iVar10 == 0x11) goto LAB_001480c4;
LAB_00148110:
      puVar7 = PTR_vtable_00152dc0;
      if (__addr != (void *)0x0) {
        local_270[0] = PTR_construction_vtable_00152dc8 + 0x40;
        local_2f0 = PTR_construction_vtable_00152dc8 + 0x18;
        puVar1 = PTR_vtable_00152dc0 + 0x40;
        uStack_2e8 = 0;
        local_2e0 = puVar1;
        std::ios_base::init((ios *)local_270);
        local_2f0 = puVar7 + 0x18;
        local_270[0] = puVar7 + 0x68;
        local_1e0 = 0xffffffff;
        local_1e8 = 0;
        local_2e0 = puVar1;
        std::streambuf::streambuf((streambuf *)local_2d8);
        puVar7 = PTR_vtable_00152d50;
        local_2d8[0] = PTR_vtable_00152d50 + 0x10;
        uStack_290 = 0;
        local_298 = 0;
        uStack_280 = 0;
        local_288 = (void *)0x0;
        local_278 = 0x18;
        std::__put_character_sequence<char,std::char_traits<char>>
                  ((ostream *)&local_2e0,0x123ced,0x28);
        poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)&local_2e0,0x125059,0xd);
        poVar13 = (ostream *)std::ostream::operator<<(poVar13,uVar3);
        poVar13 = std::__put_character_sequence<char,std::char_traits<char>>(poVar13,0x1248f1,1);
        poVar13 = (ostream *)std::ostream::operator<<(poVar13,uVar4);
        poVar13 = std::__put_character_sequence<char,std::char_traits<char>>(poVar13,0x122174,1);
        uVar2 = (ulong)((byte)local_308[0] >> 1);
        pvVar6 = (void *)((ulong)local_308 | 1);
        if (((byte)local_308[0] & 1) != 0) {
          uVar2 = local_300;
          pvVar6 = local_2f8;
        }
        poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar13,(long)pvVar6,uVar2);
        std::__put_character_sequence<char,std::char_traits<char>>(poVar13,0x1223dc,4);
        puVar8 = PTR_vtable_00152dd0;
        local_110[0] = PTR_construction_vtable_00152dd8 + 0x40;
        local_1d0 = PTR_construction_vtable_00152dd8 + 0x18;
        puVar1 = PTR_vtable_00152dd0 + 0x40;
        uStack_1c8 = 0;
        local_1c0 = puVar1;
        std::ios_base::init((ios *)local_110);
        local_80 = 0xffffffff;
        local_1d0 = puVar8 + 0x18;
        local_110[0] = puVar8 + 0x68;
        local_88 = 0;
        local_1c0 = puVar1;
        std::filebuf::filebuf(afStack_1b8);
        std::stringbuf::str((ulong *)local_320,(long)local_2d8);
        pcVar11 = (char *)((ulong)local_320 | 1);
        if ((local_320[0] & 1) != 0) {
          pcVar11 = local_310;
        }
        std::fstream::open((fstream *)&local_1d0,pcVar11,0x19);
        if ((local_320[0] & 1) != 0) {
          operator_delete(local_310);
        }
        if (local_140 == 0) {
          plVar16 = *(long **)(PTR_debug__00152c30 + 8);
          std::stringbuf::str((ulong *)local_320,(long)local_2d8);
          pcVar11 = (char *)((ulong)local_320 | 1);
          if ((local_320[0] & 1) != 0) {
            pcVar11 = local_310;
          }
          (**(code **)(*plVar16 + 0x10))
                    (plVar16,0,"HWCDisplayExternalTest::%s: File open failed %s","DumpInputBuffer",
                     pcVar11);
          if ((local_320[0] & 1) != 0) {
            operator_delete(local_310);
          }
          local_1d0 = puVar8 + 0x18;
          local_110[0] = puVar8 + 0x68;
          local_1c0 = puVar8 + 0x40;
          std::filebuf::~filebuf(afStack_1b8);
          std::iostream::~iostream((iostream *)&local_1d0);
          std::ios::~ios((ios *)local_110);
          local_2f0 = PTR_vtable_00152dc0 + 0x18;
          local_2e0 = PTR_vtable_00152dc0 + 0x40;
          local_270[0] = PTR_vtable_00152dc0 + 0x68;
          local_2d8[0] = puVar7 + 0x10;
          if ((local_298 & 1) != 0) {
            operator_delete(local_288);
          }
          std::streambuf::~streambuf((streambuf *)local_2d8);
          std::iostream::~iostream((iostream *)&local_2f0);
          std::ios::~ios((ios *)local_270);
          goto LAB_00148480;
        }
        std::ostream::write((char *)&local_1c0,(long)__addr);
        pFVar14 = std::filebuf::close(afStack_1b8);
        if (pFVar14 == (FILE *)0x0) {
          std::ios_base::clear((int)&local_1d0 + (int)*(undefined8 *)(local_1d0 + -0x18));
        }
        plVar16 = *(long **)(PTR_debug__00152c30 + 8);
        std::stringbuf::str((ulong *)local_320,(long)local_2d8);
        pcVar11 = (char *)((ulong)local_320 | 1);
        if ((local_320[0] & 1) != 0) {
          pcVar11 = local_310;
        }
        (**(code **)(*plVar16 + 0x10))
                  (plVar16,0,"HWCDisplayExternalTest::%s: Frame Dump %s: is successful",
                   "DumpInputBuffer",pcVar11);
        if ((local_320[0] & 1) != 0) {
          operator_delete(local_310);
        }
        local_1d0 = puVar8 + 0x18;
        local_110[0] = puVar8 + 0x68;
        local_1c0 = puVar8 + 0x40;
        std::filebuf::~filebuf(afStack_1b8);
        std::iostream::~iostream((iostream *)&local_1d0);
        std::ios::~ios((ios *)local_110);
        local_2f0 = PTR_vtable_00152dc0 + 0x18;
        local_2e0 = PTR_vtable_00152dc0 + 0x40;
        local_270[0] = PTR_vtable_00152dc0 + 0x68;
        local_2d8[0] = PTR_vtable_00152d50 + 0x10;
        if ((local_298 & 1) != 0) {
          operator_delete(local_288);
        }
        std::streambuf::~streambuf((streambuf *)local_2d8);
        std::iostream::~iostream((iostream *)&local_2f0);
        std::ios::~ios((ios *)local_270);
      }
      if (*(int *)(this + 0xe4) != 0) {
        *(undefined4 *)(this + 0xe4) = 0;
      }
      iVar10 = munmap(__addr,(ulong)*(uint *)(this + 0x1b0));
      if (iVar10 != 0) {
        iVar10 = *piVar12;
        plVar16 = *(long **)(PTR_debug__00152c30 + 8);
        pcVar11 = "HWCDisplayExternalTest::%s: munmap failed. err = %d";
        pcVar15 = *(code **)(*plVar16 + 8);
        goto LAB_00148478;
      }
    }
    else if (iVar10 == 0x11) {
LAB_001480c4:
      iVar10 = chmod("/data/vendor/display/frame_dump_external",0x1ff);
      if (iVar10 == 0) goto LAB_00148110;
      (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                (*(long **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayExternalTest::%s: Failed to change permissions on %s directory",
                 "DumpInputBuffer","/data/vendor/display/frame_dump_external");
    }
    else {
      plVar16 = *(long **)(PTR_debug__00152c30 + 8);
      pcVar11 = strerror(iVar10);
      (**(code **)(*plVar16 + 8))
                (plVar16,0,
                 "HWCDisplayExternalTest::%s: Failed to create %s directory errno = %d, desc = %s",
                 "DumpInputBuffer","/data/vendor/display/frame_dump_external",iVar10,pcVar11);
    }
  }
LAB_00148480:
  if (((byte)local_308[0] & 1) != 0) {
    operator_delete(local_2f8);
  }
LAB_00147f94:
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0014859c  sdm::HWCDisplayExternalTest::PostCommit  size=176

/* sdm::HWCDisplayExternalTest::PostCommit(int*) */

undefined8 __thiscall
sdm::HWCDisplayExternalTest::PostCommit(HWCDisplayExternalTest *this,undefined4 *param_1)

{
  ulong uVar1;
  long lVar2;
  
  if ((this[0xe1] == (HWCDisplayExternalTest)0x0) ||
     ((this[0xe0] != (HWCDisplayExternalTest)0x0 &&
      ((**(code **)(**(long **)(this + 0x40) + 0x10))(*(long **)(this + 0x40),0),
      this[0xe1] == (HWCDisplayExternalTest)0x0)))) {
    lVar2 = *(long *)(this + 0x48);
    if (*(long *)(this + 0x50) != lVar2) {
      uVar1 = 0;
      do {
        lVar2 = *(long *)(lVar2 + uVar1 * 8);
        close(*(int *)(lVar2 + 0x738));
        *(undefined4 *)(lVar2 + 0x738) = 0xffffffff;
        lVar2 = *(long *)(this + 0x48);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (ulong)(*(long *)(this + 0x50) - lVar2 >> 3));
    }
    close(*(int *)(this + 0x60));
    *(undefined4 *)(this + 0x60) = 0xffffffff;
    *param_1 = 0xffffffff;
  }
  this[0xe1] = (HWCDisplayExternalTest)0x0;
  return 0;
}


// ==== 0014864c  sdm::HWCDisplayExternalTest::SetSecureDisplay  size=116

/* sdm::HWCDisplayExternalTest::SetSecureDisplay(bool) */

void __thiscall
sdm::HWCDisplayExternalTest::SetSecureDisplay(HWCDisplayExternalTest *this,byte param_1)

{
  int iVar1;
  
  if (((this[0x113] != (HWCDisplayExternalTest)(param_1 & 1)) &&
      (this[0x113] = (HWCDisplayExternalTest)(param_1 & 1), (param_1 & 1) != 0)) &&
     (iVar1 = (**(code **)(**(long **)(this + 0x40) + 0x10))(*(long **)(this + 0x40),1), iVar1 != 0)
     ) {
                    /* WARNING: Could not recover jumptable at 0x001486b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplayExternalTest::%s: Flush failed. Error = %d","SetSecureDisplay",iVar1);
    return;
  }
  return;
}


// ==== 001486c0  sdm::HWCDisplayExternalTest::Perform  size=44

/* sdm::HWCDisplayExternalTest::Perform(unsigned int, ...) */

undefined8 sdm::HWCDisplayExternalTest::Perform(void...)

{
  return 0;
}


// ==== 001486ec  std::fstream::open  size=72

/* std::fstream::open(char const*, unsigned int) */

void __thiscall std::fstream::open(fstream *this,char *param_1,uint param_2)

{
  filebuf::open((filebuf *)(this + 0x18),param_1,param_2);
  std::ios_base::clear((int)this + (int)*(undefined8 *)(*(long *)this + -0x18));
  return;
}


// ==== 00148734  std::fstream::~fstream  size=96

/* std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00152dd0 + 0x68;
  puVar2 = PTR_vtable_00152dd0 + 0x40;
  *(undefined **)this = PTR_vtable_00152dd0 + 0x18;
  *(undefined **)(this + 0xc0) = puVar1;
  *(undefined **)(this + 0x10) = puVar2;
  filebuf::~filebuf((filebuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0xc0));
  return;
}


// ==== 00148794  std::stringstream::~stringstream  size=140

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_00152dc0 + 0x68;
  puVar2 = PTR_vtable_00152dc0 + 0x40;
  puVar3 = PTR_vtable_00152d50 + 0x10;
  *(undefined **)this = PTR_vtable_00152dc0 + 0x18;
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


// ==== 00148820  sdm::HWCDisplayExternalTest::CalcCRC  size=988

/* sdm::HWCDisplayExternalTest::CalcCRC(unsigned int, std::bitset<16ul>*) */

void __thiscall
sdm::HWCDisplayExternalTest::CalcCRC(HWCDisplayExternalTest *this,uint param_1,ulong *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  ulong uVar32;
  
  iVar5 = *(int *)(this + 0x1c0);
  if (iVar5 == 0x1e) {
    uVar31 = (ulong)((param_1 & 0x3ff) << 6);
  }
  else if (iVar5 == 0x18) {
    uVar31 = (ulong)((param_1 & 0xff) << 8);
  }
  else {
    if (iVar5 != 0x12) {
      return;
    }
    uVar31 = (ulong)((param_1 & 0xfc) << 8);
  }
  uVar32 = *param_2;
  uVar8 = (uint)(uVar31 >> 0xc) & 1;
  uVar9 = (uint)(uVar32 >> 0xc) & 1;
  uVar10 = (uint)(uVar32 >> 0xd) & 1;
  uVar3 = (uint)(uVar32 >> 1) & 1;
  uVar11 = (uint)(uVar32 >> 2) & 1;
  uVar12 = (uint)(uVar32 >> 3) & 1;
  uVar2 = (uint)uVar32 & 1 ^ uVar3;
  uVar13 = (uint)(uVar32 >> 4) & 1;
  uVar3 = uVar3 ^ uVar11;
  uVar14 = (uint)(uVar32 >> 5) & 1;
  uVar15 = (uint)(uVar32 >> 6) & 1;
  uVar16 = (uint)(uVar32 >> 7) & 1;
  uVar17 = (uint)(uVar32 >> 8) & 1;
  uVar18 = (uint)(uVar32 >> 9) & 1;
  uVar19 = (uint)(uVar32 >> 10) & 1;
  uVar20 = (uint)(uVar32 >> 0xb) & 1;
  uVar4 = uVar9 ^ uVar20 ^ uVar19 ^ uVar18 ^ uVar17 ^ uVar16 ^ uVar15 ^ uVar14 ^ uVar13 ^ uVar12 ^ 
                                                  uVar11 ^ uVar2;
  uVar21 = (uint)(uVar32 >> 0xe) & 1;
  uVar22 = (uint)(uVar32 >> 0xf) & 1;
  uVar23 = (uint)(uVar31 >> 6) & 1;
  uVar6 = (uint)(uVar31 >> 8);
  uVar24 = (uint)(uVar31 >> 7) & 1;
  uVar25 = uVar6 & 1;
  uVar26 = (uint)(uVar31 >> 9) & 1;
  uVar27 = (uint)(uVar31 >> 10) & 1;
  uVar28 = (uint)(uVar31 >> 0xb) & 1;
  uVar29 = (uint)(uVar31 >> 0xc) & 1;
  uVar30 = (uint)(uVar31 >> 0xd) & 1;
  uVar7 = (uint)(uVar31 >> 0xf);
  uVar32 = 0x8000;
  if ((uint)(uVar31 >> 0xf) ==
      ((uint)(uVar31 >> 0xe) & 1 ^
      uVar8 ^ (uint)(uVar31 >> 0xb) & 1 ^
              (uint)(uVar31 >> 10) & 1 ^
              (uint)(uVar31 >> 9) & 1 ^
              uVar6 & 1 ^
              (uint)(uVar31 >> 7) & 1 ^ (uint)(uVar31 >> 6) & 1 ^ uVar22 ^ uVar21 ^ uVar4)) {
    uVar32 = 0;
  }
  uVar1 = uVar32 | 0x4000;
  if (((uint)(uVar31 >> 0xd) & 1) == (uVar9 ^ uVar10 ^ uVar8)) {
    uVar1 = uVar32;
  }
  uVar32 = uVar1 | 0x2000;
  if (uVar29 == (uVar20 ^ uVar9 ^ uVar28)) {
    uVar32 = uVar1;
  }
  uVar1 = uVar32 | 0x1000;
  if (uVar28 == (uVar19 ^ uVar20 ^ uVar27)) {
    uVar1 = uVar32;
  }
  uVar32 = uVar1 | 0x800;
  if (uVar27 == (uVar18 ^ uVar19 ^ uVar26)) {
    uVar32 = uVar1;
  }
  uVar1 = uVar32 | 0x400;
  if (uVar26 == (uVar17 ^ uVar18 ^ uVar25)) {
    uVar1 = uVar32;
  }
  uVar32 = uVar1 | 0x200;
  if (uVar25 == (uVar16 ^ uVar17 ^ uVar24)) {
    uVar32 = uVar1;
  }
  uVar1 = uVar32 | 0x100;
  if (uVar24 == (uVar15 ^ uVar16 ^ uVar23)) {
    uVar1 = uVar32;
  }
  uVar32 = uVar1 | 0x80;
  if (uVar23 == (uVar14 ^ uVar15)) {
    uVar32 = uVar1;
  }
  uVar1 = uVar32 | 0x40;
  if (uVar13 == uVar14) {
    uVar1 = uVar32;
  }
  uVar32 = uVar1 | 0x20;
  if (uVar12 == uVar13) {
    uVar32 = uVar1;
  }
  uVar1 = uVar32 | 0x10;
  if (uVar11 == uVar12) {
    uVar1 = uVar32;
  }
  uVar6 = (uint)(uVar31 >> 0xe) & 1;
  uVar31 = uVar1 | 8;
  if (uVar7 == (uVar22 ^ uVar3)) {
    uVar31 = uVar1;
  }
  uVar32 = uVar31 | 4;
  if (uVar6 == (uVar21 ^ uVar2)) {
    uVar32 = uVar31;
  }
  uVar31 = uVar32 | 2;
  if (uVar6 == (uVar30 ^ uVar29 ^ uVar28 ^ uVar27 ^ uVar26 ^ uVar25 ^ uVar24 ^ uVar23 ^ uVar21 ^ 
                                                  uVar10 ^ uVar9 ^ uVar20 ^ uVar19 ^ uVar18 ^ uVar17
                                                                                              ^ 
                                                  uVar16 ^ uVar15 ^ uVar14 ^ uVar13 ^ uVar12 ^ uVar3
               )) {
    uVar31 = uVar32;
  }
  uVar32 = uVar31 | 1;
  if (uVar7 == (uVar30 ^ uVar29 ^ uVar28 ^ uVar27 ^ uVar26 ^ uVar25 ^ uVar24 ^ uVar23 ^ uVar22 ^ 
                                                  uVar10 ^ uVar4)) {
    uVar32 = uVar31;
  }
  *param_2 = uVar32;
  return;
}


// ==== 00148bfc  sdm::HWCDisplayExternalTest::FillBuffer  size=304

/* sdm::HWCDisplayExternalTest::FillBuffer() */

undefined4 __thiscall sdm::HWCDisplayExternalTest::FillBuffer(HWCDisplayExternalTest *this)

{
  undefined4 uVar1;
  int iVar2;
  void *__addr;
  undefined4 *puVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  __addr = mmap((void *)0x0,(ulong)*(uint *)(this + 0x1b0),3,1,*(int *)(this + 0x19c),0);
  if (__addr == (void *)0xffffffffffffffff) {
    puVar6 = *(undefined8 **)(PTR_debug__00152c30 + 8);
    puVar3 = (undefined4 *)__errno();
    puVar5 = (undefined8 *)*puVar6;
    uVar1 = *puVar3;
    pcVar4 = "HWCDisplayExternalTest::%s: mmap failed. err = %d";
  }
  else {
    iVar2 = *(int *)(this + 0x1c4);
    if (iVar2 == 3) {
      GenerateColorSquare(this,(long)__addr);
    }
    else if (iVar2 == 2) {
      GenerateBWVertical(this,(long)__addr);
    }
    else {
      if (iVar2 != 1) {
        (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                  (*(long **)(PTR_debug__00152c30 + 8),0,
                   "HWCDisplayExternalTest::%s: Invalid Pattern type %d","FillBuffer");
        return 0xffffffea;
      }
      GenerateColorRamp(this,(long)__addr);
    }
    iVar2 = munmap(__addr,(ulong)*(uint *)(this + 0x1b0));
    if (iVar2 == 0) {
      return 0;
    }
    puVar6 = *(undefined8 **)(PTR_debug__00152c30 + 8);
    puVar3 = (undefined4 *)__errno();
    puVar5 = (undefined8 *)*puVar6;
    uVar1 = *puVar3;
    pcVar4 = "HWCDisplayExternalTest::%s: munmap failed. err = %d";
  }
  (*(code *)*puVar5)(puVar6,0,pcVar4,"FillBuffer",uVar1);
  return 0xfffffff2;
}


// ==== 00148d2c  sdm::HWCDisplayExternalTest::GenerateColorRamp  size=872

/* sdm::HWCDisplayExternalTest::GenerateColorRamp(unsigned char*) */

void __thiscall
sdm::HWCDisplayExternalTest::GenerateColorRamp(HWCDisplayExternalTest *this,long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  undefined *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int local_a8;
  uint local_a4;
  long lStack_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  long local_68;
  
  puVar13 = PTR_debug__00152c30;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar1 = *(uint *)(this + 0x18c);
  uVar2 = *(uint *)(this + 0x188);
  iVar8 = *(int *)(this + 400);
  local_78 = 0;
  local_70 = 0;
  local_80 = 0;
  iVar3 = *(int *)(this + 0x1c0);
  if (iVar3 == 0x12) {
    local_a4 = 0x40;
    uVar9 = 0;
    uVar16 = 2;
    uVar17 = 0x40;
  }
  else if (iVar3 == 0x1e) {
    uVar16 = 0;
    local_a4 = 0x20;
    uVar17 = 0x100;
    uVar9 = 0x180;
  }
  else {
    if (iVar3 != 0x18) goto LAB_00149060;
    uVar9 = 0;
    uVar16 = 0;
    local_a4 = 0x40;
    uVar17 = 0x100;
  }
  if (iVar8 == 0xf) {
LAB_00148df4:
    local_a8 = *(int *)(this + 0x1a4) << 2;
  }
  else if (iVar8 == 8) {
    local_a8 = *(int *)(this + 0x1a4) * 3;
  }
  else {
    if (iVar8 == 1) goto LAB_00148df4;
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplayExternalTest::%s: Unsupported format type %d","GetStride");
    local_a8 = 0;
  }
  if (uVar1 == 0) {
    uVar7 = 0;
  }
  else {
    uVar11 = 0;
    uVar12 = 0;
    iVar8 = 1;
    do {
      lStack_88 = param_1 + (ulong)(uint)(local_a8 * (int)uVar11);
      if (uVar2 != 0) {
        uVar15 = 0;
        uVar10 = uVar9;
        do {
          uVar14 = uVar10;
          uVar6 = uVar10;
          switch(uVar12) {
          case 0:
            PixelCopy(this,uVar10,0,0,'\0',&lStack_88);
            uVar14 = 0;
            goto LAB_00148f28;
          case 1:
            PixelCopy(this,0,uVar10,0,'\0',&lStack_88);
            uVar6 = 0;
LAB_00148f28:
            uVar10 = 0;
            break;
          case 2:
            PixelCopy(this,0,0,uVar10,'\0',&lStack_88);
            uVar6 = 0;
            uVar14 = 0;
            break;
          case 3:
            PixelCopy(this,uVar10,uVar10,uVar10,'\0',&lStack_88);
            break;
          default:
            goto switchD_00148e88_default;
          }
          CalcCRC(this,uVar6,&local_70);
          CalcCRC(this,uVar14,&local_78);
          CalcCRC(this,uVar10,&local_80);
switchD_00148e88_default:
          uVar15 = uVar15 + 1;
          uVar10 = 0;
          if (uVar17 != 0) {
            uVar10 = uVar15 / uVar17;
          }
          uVar10 = uVar9 + (uVar15 - uVar10 * uVar17) * iVar8 << (ulong)uVar16;
        } while (uVar2 != uVar15);
      }
      uVar11 = uVar11 + 1;
      uVar15 = 0;
      uVar10 = (uint)uVar11;
      if (local_a4 != 0) {
        uVar15 = uVar10 / local_a4;
      }
      if ((*(int *)(this + 0x1c0) == 0x1e) && (uVar10 == uVar15 * local_a4)) {
        bVar5 = uVar9 != 0x180;
        if (bVar5) {
          uVar12 = uVar12 + 1 & 3;
        }
        uVar9 = 0;
        if (bVar5) {
          uVar9 = 0x180;
        }
        iVar8 = 4;
        uVar6 = uVar12;
        if (bVar5) {
          iVar8 = 1;
        }
      }
      else {
        uVar6 = uVar12 + 1 & 3;
        if (uVar10 != uVar15 * local_a4) {
          uVar6 = uVar12;
        }
      }
      uVar12 = uVar6;
      uVar7 = local_70;
      puVar13 = PTR_debug__00152c30;
    } while (uVar11 != uVar1);
  }
  (**(code **)(**(long **)(puVar13 + 8) + 0x10))
            (*(long **)(puVar13 + 8),0,"HWCDisplayExternalTest::%s: CRC red %x","GenerateColorRamp",
             uVar7);
  (**(code **)(**(long **)(puVar13 + 8) + 0x10))
            (*(long **)(puVar13 + 8),0,"HWCDisplayExternalTest::%s: CRC green %x",
             "GenerateColorRamp",local_78);
  (**(code **)(**(long **)(puVar13 + 8) + 0x10))
            (*(long **)(puVar13 + 8),0,"HWCDisplayExternalTest::%s: CRC blue %x","GenerateColorRamp"
             ,local_80);
LAB_00149060:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00149094  sdm::HWCDisplayExternalTest::GenerateBWVertical  size=592

/* sdm::HWCDisplayExternalTest::GenerateBWVertical(unsigned char*) */

void __thiscall
sdm::HWCDisplayExternalTest::GenerateBWVertical(HWCDisplayExternalTest *this,long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  uint uVar8;
  undefined *puVar9;
  int iVar10;
  ulong uVar11;
  long local_88;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  long local_68;
  
  puVar9 = PTR_debug__00152c30;
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  iVar1 = *(int *)(this + 0x188);
  uVar2 = *(uint *)(this + 0x18c);
  iVar10 = *(int *)(this + 400);
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  uVar8 = -1 << (ulong)(*(uint *)(this + 0x1c0) / 3 & 0x1f);
  uVar3 = ~uVar8 << 2;
  if (*(uint *)(this + 0x1c0) != 0x12) {
    uVar3 = ~uVar8;
  }
  if (iVar10 != 0xf) {
    if (iVar10 == 8) {
      iVar10 = *(int *)(this + 0x1a4) * 3;
      goto joined_r0x00149208;
    }
    if (iVar10 != 1) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayExternalTest::%s: Unsupported format type %d","GetStride");
      iVar10 = 0;
      goto joined_r0x00149208;
    }
  }
  iVar10 = *(int *)(this + 0x1a4) << 2;
joined_r0x00149208:
  if (uVar2 == 0) {
    uVar7 = 0;
  }
  else {
    uVar11 = 0;
    do {
      local_88 = param_1 + (ulong)(uint)(iVar10 * (int)uVar11);
      if (iVar1 != 0) {
        bVar6 = false;
        iVar4 = iVar1;
        do {
          if (bVar6) {
            PixelCopy(this,uVar3,uVar3,uVar3,'\0',&local_88);
            uVar8 = uVar3;
LAB_001491a4:
            CalcCRC(this,uVar8,&local_70);
            CalcCRC(this,uVar8,&local_78);
            CalcCRC(this,uVar8,&local_80);
          }
          else if (!bVar6) {
            PixelCopy(this,0,0,0,'\0',&local_88);
            uVar8 = 0;
            goto LAB_001491a4;
          }
          iVar4 = iVar4 + -1;
          bVar6 = (bool)(~bVar6 & 1);
        } while (iVar4 != 0);
      }
      uVar11 = uVar11 + 1;
      uVar7 = local_70;
      puVar9 = PTR_debug__00152c30;
    } while (uVar11 != uVar2);
  }
  (**(code **)(**(long **)(puVar9 + 8) + 0x10))
            (*(long **)(puVar9 + 8),0,"HWCDisplayExternalTest::%s: CRC red %x","GenerateBWVertical",
             uVar7);
  (**(code **)(**(long **)(puVar9 + 8) + 0x10))
            (*(long **)(puVar9 + 8),0,"HWCDisplayExternalTest::%s: CRC green %x",
             "GenerateBWVertical",local_78);
  (**(code **)(**(long **)(puVar9 + 8) + 0x10))
            (*(long **)(puVar9 + 8),0,"HWCDisplayExternalTest::%s: CRC blue %x","GenerateBWVertical"
             ,local_80);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001492e4  sdm::HWCDisplayExternalTest::GenerateColorSquare  size=696

/* sdm::HWCDisplayExternalTest::GenerateColorSquare(unsigned char*) */

void __thiscall
sdm::HWCDisplayExternalTest::GenerateColorSquare(HWCDisplayExternalTest *this,long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  uint uVar11;
  undefined *puVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  long local_f0;
  ulong local_e8;
  ulong local_e0;
  ulong local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  long local_68;
  
  puVar12 = PTR_debug__00152c30;
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar2 = *(uint *)(this + 0x188);
  uVar3 = *(uint *)(this + 0x18c);
  iVar13 = *(int *)(this + 400);
  local_e0 = 0;
  local_d8 = 0;
  local_e8 = 0;
  iVar4 = *(int *)(this + 0x1c0);
  if (iVar4 == 0x12) {
    uStack_bc = 0;
    local_c0 = 0xfc;
  }
  else if (iVar4 == 0x1e) {
    uStack_bc = 0x40;
    local_c0 = 0x3ac;
  }
  else {
    if (iVar4 != 0x18) goto LAB_00149538;
    uStack_bc = 0x10;
    local_c0 = 0xeb;
  }
  uStack_c8 = CONCAT44(local_c0,local_c0);
  local_d0 = CONCAT44(local_c0,local_c0);
  local_b8 = uStack_bc;
  uStack_b4 = local_c0;
  local_b0 = local_c0;
  uStack_ac = uStack_bc;
  local_a8 = local_c0;
  uStack_a4 = uStack_bc;
  local_a0 = local_c0;
  uStack_9c = uStack_bc;
  local_98 = local_c0;
  uStack_94 = local_c0;
  local_80 = local_c0;
  uStack_7c = uStack_bc;
  local_78 = uStack_bc;
  uStack_74 = uStack_bc;
  uStack_88 = CONCAT44(uStack_bc,uStack_bc);
  local_90 = CONCAT44(uStack_bc,uStack_bc);
  if (iVar13 == 0xf) {
LAB_001493bc:
    iVar13 = *(int *)(this + 0x1a4) << 2;
    if (uVar3 == 0) goto LAB_001494c4;
LAB_001493c4:
    uVar14 = 0;
    do {
      local_f0 = param_1 + (ulong)(uint)(iVar13 * (int)uVar14);
      if (uVar2 != 0) {
        uVar11 = 0;
        uVar15 = 0;
        do {
          lVar10 = (ulong)uVar15 * 0xc;
          PixelCopy(this,*(uint *)((long)&local_d0 + lVar10),*(uint *)((long)&local_d0 + lVar10 + 4)
                    ,*(uint *)((long)&uStack_c8 + lVar10),'\0',&local_f0);
          CalcCRC(this,*(uint *)((long)&local_d0 + lVar10),&local_d8);
          CalcCRC(this,*(uint *)((long)&local_d0 + lVar10 + 4),&local_e0);
          CalcCRC(this,*(uint *)((long)&uStack_c8 + lVar10),&local_e8);
          uVar11 = uVar11 + 1;
          uVar1 = uVar15 + 1 & 7;
          if ((uVar11 & 0x3f) != 0) {
            uVar1 = uVar15;
          }
          uVar15 = uVar1;
        } while (uVar2 != uVar11);
      }
      uVar14 = uVar14 + 1;
      if ((uVar14 & 0x3f) == 0) {
        puVar8 = &local_d0;
        puVar9 = &uStack_88;
        do {
          lVar10 = 0;
          do {
            uVar5 = *(undefined4 *)((long)puVar8 + lVar10);
            *(undefined4 *)((long)puVar8 + lVar10) = *(undefined4 *)((long)puVar9 + lVar10);
            *(undefined4 *)((long)puVar9 + lVar10) = uVar5;
            lVar10 = lVar10 + 4;
          } while (lVar10 != 0xc);
          puVar8 = (undefined8 *)((long)puVar8 + 0xc);
          puVar9 = (undefined8 *)((long)puVar9 + -0xc);
        } while (puVar8 < puVar9);
      }
      uVar7 = local_d8;
      puVar12 = PTR_debug__00152c30;
    } while (uVar14 != uVar3);
  }
  else {
    if (iVar13 == 8) {
      iVar13 = *(int *)(this + 0x1a4) * 3;
    }
    else {
      if (iVar13 == 1) goto LAB_001493bc;
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayExternalTest::%s: Unsupported format type %d","GetStride");
      iVar13 = 0;
    }
    if (uVar3 != 0) goto LAB_001493c4;
LAB_001494c4:
    uVar7 = 0;
  }
  (**(code **)(**(long **)(puVar12 + 8) + 0x10))
            (*(long **)(puVar12 + 8),0,"HWCDisplayExternalTest::%s: CRC red %x",
             "GenerateColorSquare",uVar7);
  (**(code **)(**(long **)(puVar12 + 8) + 0x10))
            (*(long **)(puVar12 + 8),0,"HWCDisplayExternalTest::%s: CRC green %x",
             "GenerateColorSquare",local_e0);
  (**(code **)(**(long **)(puVar12 + 8) + 0x10))
            (*(long **)(puVar12 + 8),0,"HWCDisplayExternalTest::%s: CRC blue %x",
             "GenerateColorSquare",local_e8);
LAB_00149538:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0014959c  sdm::HWCDisplayExternalTest::GetStride  size=116

/* sdm::HWCDisplayExternalTest::GetStride(sdm::LayerBufferFormat, unsigned int, unsigned int*) */

undefined8 __thiscall
sdm::HWCDisplayExternalTest::GetStride
          (HWCDisplayExternalTest *this,int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 != 0xf) {
    if (param_1 == 8) {
      iVar1 = param_2 * 3;
      goto LAB_001495cc;
    }
    if (param_1 != 1) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayExternalTest::%s: Unsupported format type %d","GetStride");
      return 0xffffffea;
    }
  }
  iVar1 = param_2 << 2;
LAB_001495cc:
  *param_3 = iVar1;
  return 0;
}


// ==== 00149610  sdm::HWCDisplayExternalTest::PixelCopy  size=288

/* sdm::HWCDisplayExternalTest::PixelCopy(unsigned int, unsigned int, unsigned int, unsigned int,
   unsigned char**) */

void __thiscall
sdm::HWCDisplayExternalTest::PixelCopy
          (HWCDisplayExternalTest *this,undefined4 param_1,uint param_2,uint param_3,char param_5_00
          ,long *param_5)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  byte *pbVar5;
  
  iVar1 = *(int *)(this + 400);
  uVar2 = (undefined1)param_1;
  if (iVar1 == 0xf) {
    puVar3 = (undefined1 *)*param_5;
    *param_5 = (long)(puVar3 + 1);
    *puVar3 = uVar2;
    pbVar5 = (byte *)*param_5;
    *param_5 = (long)(pbVar5 + 1);
    *pbVar5 = (byte)((uint)param_1 >> 8) & 3 | (byte)(param_2 << 2);
    pbVar5 = (byte *)*param_5;
    *param_5 = (long)(pbVar5 + 1);
    *pbVar5 = (byte)(param_2 >> 6) & 0xf | (byte)(param_3 << 4);
    pbVar5 = (byte *)*param_5;
    *param_5 = (long)(pbVar5 + 1);
    *pbVar5 = (byte)(param_3 >> 4) & 0x3f | param_5_00 << 6;
    return;
  }
  if (iVar1 != 8) {
    if (iVar1 == 1) {
      puVar3 = (undefined1 *)*param_5;
      *param_5 = (long)(puVar3 + 1);
      *puVar3 = uVar2;
      puVar3 = (undefined1 *)*param_5;
      *param_5 = (long)(puVar3 + 1);
      *puVar3 = (char)param_2;
      puVar3 = (undefined1 *)*param_5;
      *param_5 = (long)(puVar3 + 1);
      *puVar3 = (char)param_3;
      pcVar4 = (char *)*param_5;
      *param_5 = (long)(pcVar4 + 1);
      *pcVar4 = param_5_00;
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0014972c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
              (*(long **)(PTR_debug__00152c30 + 8),0,
               "HWCDisplayExternalTest::%s: format not supported format = %d","PixelCopy",iVar1);
    return;
  }
  puVar3 = (undefined1 *)*param_5;
  *param_5 = (long)(puVar3 + 1);
  *puVar3 = uVar2;
  puVar3 = (undefined1 *)*param_5;
  *param_5 = (long)(puVar3 + 1);
  *puVar3 = (char)param_2;
  puVar3 = (undefined1 *)*param_5;
  *param_5 = (long)(puVar3 + 1);
  *puVar3 = (char)param_3;
  return;
}


// ==== 00149730  sdm::HWCDisplayExternalTest::InitLayer  size=620

/* sdm::HWCDisplayExternalTest::InitLayer(sdm::Layer*) */

int __thiscall
sdm::HWCDisplayExternalTest::InitLayer(HWCDisplayExternalTest *this,undefined4 *param_1)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 local_58;
  undefined4 local_54;
  undefined4 local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_4c = 0;
  local_54 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  (**(code **)(*(long *)this + 0xd8))(this,&local_4c);
  (**(code **)(*(long *)this + 0xe8))(this,local_4c,&local_70);
  *(byte *)(param_1 + 0x1f6) = *(byte *)(param_1 + 0x1f6) | 2;
  *(undefined8 *)(param_1 + 0x1d5) = 0;
  iVar3 = 0;
  param_1[0x1d7] = (float)(local_70 & 0xffffffff);
  param_1[0x1d8] = (float)local_70._4_4_;
  *(undefined8 *)(param_1 + 0x1db) = *(undefined8 *)(param_1 + 0x1d7);
  *(undefined8 *)(param_1 + 0x1d9) = *(undefined8 *)(param_1 + 0x1d5);
  param_1[0x1f0] = 0;
  param_1[2] = (undefined4)local_70;
  param_1[3] = local_70._4_4_;
  param_1[500] = (undefined4)local_60;
  *(undefined4 *)(this + 400) = 1;
  if (param_1[0x1d4] != 6) {
    iVar3 = *(int *)(this + 0x1c0);
    *(uint *)(this + 0x18c) = local_70._4_4_;
    uVar5 = 8;
    *(undefined4 *)(this + 0x188) = (undefined4)local_70;
    if ((iVar3 != 0x12) && (iVar3 != 0x18)) {
      if (iVar3 != 0x1e) {
        (**(code **)(**(long **)(PTR_debug__00152c30 + 8) + 8))
                  (*(long **)(PTR_debug__00152c30 + 8),0,
                   "HWCDisplayExternalTest::%s: panel bpp not supported %d","InitLayer");
        iVar3 = -0x16;
        goto LAB_0014996c;
      }
      uVar5 = 0xf;
    }
    *(undefined4 *)(this + 400) = uVar5;
    *(undefined4 *)(this + 0x194) = 1;
    iVar3 = (**(code **)**(undefined8 **)(this + 0x20))(*(undefined8 **)(this + 0x20),this + 0x188);
    if (iVar3 == 0) {
      iVar3 = FillBuffer(this);
      if (iVar3 == 0) {
        uVar5 = *(undefined4 *)(this + 0x1a4);
        *param_1 = uVar5;
        uVar1 = *(undefined4 *)(this + 0x1a8);
        param_1[1] = uVar1;
        param_1[4] = *(undefined4 *)(this + 0x1b0);
        param_1[0x1c1] = *(undefined4 *)(this + 0x19c);
        param_1[0x1c3] = *(undefined4 *)(this + 0x1a0);
        param_1[5] = *(undefined4 *)(this + 400);
        plVar6 = *(long **)(PTR_debug__00152c30 + 8);
        uVar4 = sdm::GetFormatString((LayerBufferFormat *)(param_1 + 5));
        (**(code **)(*plVar6 + 0x10))
                  (plVar6,0,
                   "HWCDisplayExternalTest::%s: Input buffer WxH %dx%d format %s size %d fd %d stride %d"
                   ,"InitLayer",uVar5,uVar1,uVar4,param_1[4],param_1[0x1c1],param_1[0x1c3]);
        iVar3 = 0;
      }
      else {
        (**(code **)(**(long **)(this + 0x20) + 8))(*(long **)(this + 0x20),this + 0x188);
      }
    }
    else {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayExternalTest::%s: Buffer allocation failed. ret: %d","InitLayer",iVar3);
      iVar3 = -0xc;
    }
  }
LAB_0014996c:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0014999c  sdm::HWCDisplayExternalTest::DeinitLayer  size=116

/* sdm::HWCDisplayExternalTest::DeinitLayer(sdm::Layer*) */

ulong __thiscall sdm::HWCDisplayExternalTest::DeinitLayer(HWCDisplayExternalTest *this,long param_1)

{
  ulong uVar1;
  
  if (*(int *)(param_1 + 0x750) == 6) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(long **)(this + 0x20) + 8))(*(long **)(this + 0x20),this + 0x188);
    if ((int)uVar1 != 0) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCDisplayExternalTest::%s: Buffer deallocation failed. ret: %d","DeinitLayer",
                 uVar1 & 0xffffffff);
      uVar1 = 0xfffffff4;
    }
  }
  return uVar1;
}


// ==== 00149a10  std::fstream::~fstream  size=92

/* non-virtual thunk to std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00152dd0 + 0x68;
  puVar2 = PTR_vtable_00152dd0 + 0x40;
  *(undefined **)(this + -0x10) = PTR_vtable_00152dd0 + 0x18;
  *(undefined **)(this + 0xb0) = puVar1;
  *(undefined **)this = puVar2;
  filebuf::~filebuf((filebuf *)(this + 8));
  std::iostream::~iostream((iostream *)(this + -0x10));
  std::ios::~ios((ios *)(this + 0xb0));
  return;
}


// ==== 00149a6c  std::fstream::~fstream  size=104

/* virtual thunk to std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_00152dd0 + 0x68;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar2 = PTR_vtable_00152dd0 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00152dd0 + 0x18;
  *(undefined **)(this_00 + 0xc0) = puVar1;
  *(undefined **)(this_00 + 0x10) = puVar2;
  filebuf::~filebuf((filebuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xc0));
  return;
}


// ==== 00149ad4  std::fstream::~fstream  size=104

/* std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00152dd0 + 0x68;
  puVar2 = PTR_vtable_00152dd0 + 0x40;
  *(undefined **)this = PTR_vtable_00152dd0 + 0x18;
  *(undefined **)(this + 0xc0) = puVar1;
  *(undefined **)(this + 0x10) = puVar2;
  filebuf::~filebuf((filebuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0xc0));
  operator_delete(this);
  return;
}


// ==== 00149b3c  std::fstream::~fstream  size=100

/* non-virtual thunk to std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_00152dd0 + 0x68;
  puVar2 = PTR_vtable_00152dd0 + 0x40;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_00152dd0 + 0x18;
  *(undefined **)(this + 0xb0) = puVar1;
  *(undefined **)this = puVar2;
  filebuf::~filebuf((filebuf *)(this + 8));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this + 0xb0));
  operator_delete(this_00);
  return;
}


// ==== 00149ba0  std::fstream::~fstream  size=112

/* virtual thunk to std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_00152dd0 + 0x68;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar2 = PTR_vtable_00152dd0 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00152dd0 + 0x18;
  *(undefined **)(this_00 + 0xc0) = puVar1;
  *(undefined **)(this_00 + 0x10) = puVar2;
  filebuf::~filebuf((filebuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xc0));
  operator_delete(this_00);
  return;
}


// ==== 00149c10  std::filebuf::~filebuf  size=92

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  *(undefined **)this = PTR_vtable_00152df0 + 0x10;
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


// ==== 00149c6c  std::filebuf::close  size=120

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


// ==== 00149ce4  std::filebuf::~filebuf  size=36

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  ~filebuf(this);
  operator_delete(this);
  return;
}


// ==== 00149d08  std::filebuf::imbue  size=240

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


// ==== 00149df8  std::filebuf::setbuf  size=248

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
      goto LAB_00149e88;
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
LAB_00149e88:
  this[0xa1] = (filebuf)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  return this;
}


// ==== 00149ef0  std::filebuf::seekoff  size=192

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
      if ((iVar2 != 0) || (2 < param_3)) goto LAB_00149f84;
      _Var3 = iVar1 * param_2;
      if (iVar1 < 1) {
        _Var3 = 0;
      }
      iVar1 = fseeko((FILE *)param_1[0xf],_Var3,param_3);
      if (iVar1 == 0) {
        _Var3 = ftello((FILE *)param_1[0xf]);
        lVar4 = param_1[0x11];
        goto LAB_00149f84;
      }
    }
    lVar4 = 0;
  }
  _Var3 = -1;
LAB_00149f84:
  auVar5._8_8_ = _Var3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}


// ==== 00149fb0  std::filebuf::seekpos  size=112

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


// ==== 0014a020  std::filebuf::sync  size=496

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
        if (iVar3 != 0) goto LAB_0014a1b0;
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
        if (iVar3 == -1) goto LAB_0014a1dc;
      }
      do {
        iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x28))
                          (*(long **)(this + 0x80),this + 0x88,*(long *)(this + 0x40),
                           *(long *)(this + 0x40) + *(long *)(this + 0x60),&local_50);
        __n = local_50 - (long)*(void **)(this + 0x40);
        sVar4 = fwrite(*(void **)(this + 0x40),1,__n,*(FILE **)(this + 0x78));
        if (sVar4 != __n) goto LAB_0014a1b0;
      } while (iVar3 == 1);
      if ((iVar3 == 2) || (iVar3 = fflush(*(FILE **)(this + 0x78)), iVar3 != 0)) {
LAB_0014a1b0:
        uVar5 = 0xffffffff;
        goto LAB_0014a1dc;
      }
    }
  }
  uVar5 = 0;
LAB_0014a1dc:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 0014a210  std::filebuf::underflow  size=632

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
    goto LAB_0014a450;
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
    if (pbVar8 != (byte *)0x0) goto LAB_0014a2ac;
LAB_0014a2bc:
    pbVar8 = (byte *)((ulong)local_4c | 1);
    *(undefined1 **)(this + 0x10) = local_4c;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (bVar2) goto LAB_0014a2b0;
LAB_0014a2d0:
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
    if (pbVar8 == (byte *)0x0) goto LAB_0014a2bc;
LAB_0014a2ac:
    if (!bVar2) goto LAB_0014a2d0;
LAB_0014a2b0:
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
          if (local_58 == pbVar8) goto LAB_0014a478;
        }
LAB_0014a430:
        *(byte **)(this + 0x18) = pbVar8;
        *(byte **)(this + 0x20) = local_58;
        goto LAB_0014a434;
      }
    }
    else {
      sVar4 = fread((void *)(*(long *)(this + 0x10) + __n),1,
                    (*(long *)(this + 0x20) - *(long *)(this + 0x10)) - __n,*(FILE **)(this + 0x78))
      ;
      if (sVar4 != 0) {
        pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
        local_58 = pbVar8 + sVar4;
        goto LAB_0014a430;
      }
    }
LAB_0014a478:
    uVar6 = 0xffffffff;
  }
  else {
LAB_0014a434:
    uVar6 = (ulong)*pbVar8;
  }
  if (*(undefined1 **)(this + 0x10) == local_4c) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
LAB_0014a450:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0014a488  std::filebuf::pbackfail  size=96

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


// ==== 0014a4e8  std::filebuf::overflow  size=476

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
LAB_0014a594:
      iVar4 = 0;
      if (param_1 != -1) {
        iVar4 = param_1;
      }
      goto LAB_0014a678;
    }
    if (this[0xa2] == (filebuf)0x0) {
      local_68 = *(long *)(this + 0x40);
      plVar6 = *(long **)(this + 0x80);
      if (plVar6 == (long *)0x0) {
LAB_0014a6c0:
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
            goto LAB_0014a57c;
          }
          if ((1 < uVar3) ||
             (sVar5 = local_68 - (long)*(void **)(this + 0x40),
             sVar7 = fwrite(*(void **)(this + 0x40),1,sVar5,*(FILE **)(this + 0x78)), sVar7 != sVar5
             )) break;
          if (uVar3 != 1) goto LAB_0014a58c;
          plVar6 = *(long **)(this + 0x80);
          *(void **)(this + 0x28) = local_70;
          *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x30);
          if (plVar6 == (long *)0x0) goto LAB_0014a6c0;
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
LAB_0014a57c:
      sVar5 = fwrite(__ptr,1,sVar7,__s);
      if (sVar5 == sVar7) {
LAB_0014a58c:
        *(void **)(this + 0x28) = pvVar9;
        *(void **)(this + 0x30) = pvVar9;
        *(undefined8 *)(this + 0x38) = uVar1;
        goto LAB_0014a594;
      }
    }
  }
  iVar4 = -1;
LAB_0014a678:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 0014a6c4  std::filebuf::__write_mode  size=104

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


// ==== 0014a72c  std::stringstream::~stringstream  size=140

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00152dc0;
  *(undefined **)(this + -0x10) = PTR_vtable_00152dc0 + 0x18;
  *(undefined **)(this + 0x70) = puVar2 + 0x68;
  puVar1 = PTR_vtable_00152d50;
  *(undefined **)this = puVar2 + 0x40;
  *(undefined **)(this + 8) = puVar1 + 0x10;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream((iostream *)(this + -0x10));
  std::ios::~ios((ios *)(this + 0x70));
  return;
}


// ==== 0014a7b8  std::stringstream::~stringstream  size=148

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00152dc0;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00152dc0 + 0x68;
  *(undefined **)this_00 = PTR_vtable_00152dc0 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00152d50;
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


// ==== 0014a84c  std::stringstream::~stringstream  size=148

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_00152dc0 + 0x68;
  puVar2 = PTR_vtable_00152dc0 + 0x40;
  puVar3 = PTR_vtable_00152d50 + 0x10;
  *(undefined **)this = PTR_vtable_00152dc0 + 0x18;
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


// ==== 0014a8e0  std::stringstream::~stringstream  size=148

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar2 = PTR_vtable_00152dc0;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_00152dc0 + 0x18;
  *(undefined **)(this + 0x70) = puVar2 + 0x68;
  puVar1 = PTR_vtable_00152d50;
  *(undefined **)this = puVar2 + 0x40;
  *(undefined **)(this + 8) = puVar1 + 0x10;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this + 0x70));
  operator_delete(this_00);
  return;
}


// ==== 0014a974  std::stringstream::~stringstream  size=156

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_00152dc0;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00152dc0 + 0x68;
  *(undefined **)this_00 = PTR_vtable_00152dc0 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00152d50;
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


// ==== 0014aa10  std::filebuf::filebuf  size=256

/* std::filebuf::filebuf() */

void __thiscall std::filebuf::filebuf(filebuf *this)

{
  undefined *puVar1;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  undefined8 uVar5;
  locale alStack_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  std::streambuf::streambuf((streambuf *)this);
  puVar1 = PTR_vtable_00152df0 + 0x10;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9f) = 0;
  *(undefined **)this = puVar1;
  std::locale::locale(alStack_40,(locale *)(this + 8));
  uVar4 = std::locale::has_facet((id *)alStack_40);
  std::locale::~locale(alStack_40);
  if ((uVar4 & 1) != 0) {
    std::locale::locale(alStack_40,(locale *)(this + 8));
    uVar5 = std::locale::use_facet((id *)alStack_40);
    *(undefined8 *)(this + 0x80) = uVar5;
    std::locale::~locale(alStack_40);
    bVar3 = (**(code **)(**(long **)(this + 0x80) + 0x38))();
    this[0xa2] = (filebuf)(bVar3 & 1);
  }
  (**(code **)(*(long *)this + 0x18))(this,0,0x1000);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0014ab10  std::filebuf::open  size=344

/* std::filebuf::open(char const*, unsigned int) */

FILE * __thiscall std::filebuf::open(filebuf *this,char *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  FILE *pFVar3;
  FILE *__stream;
  char *__modes;
  
  if (*(long *)(this + 0x78) != 0) {
    return (FILE *)0x0;
  }
  uVar1 = param_2 & 0xfffffffd;
  __modes = "w";
  if ((int)uVar1 < 0x30) {
    pFVar3 = (FILE *)0x0;
    switch(uVar1) {
    case 1:
    case 0x11:
      __modes = "a";
      break;
    default:
      goto switchD_0014ab74_caseD_2;
    case 5:
    case 0x15:
      __modes = "ab";
      break;
    case 8:
      __modes = "r";
      break;
    case 9:
    case 0x19:
      __modes = "a+";
      break;
    case 0xc:
      __modes = "rb";
      break;
    case 0xd:
    case 0x1d:
      __modes = "a+b";
      break;
    case 0x10:
      break;
    case 0x14:
switchD_0014ab74_caseD_14:
      __modes = "wb";
      break;
    case 0x18:
      __modes = "r+";
      break;
    case 0x1c:
      __modes = "r+b";
    }
  }
  else if ((int)uVar1 < 0x38) {
    if (uVar1 != 0x30) {
      if (uVar1 != 0x34) {
        return (FILE *)0x0;
      }
      goto switchD_0014ab74_caseD_14;
    }
  }
  else if (uVar1 == 0x38) {
    __modes = "w+";
  }
  else {
    if (uVar1 != 0x3c) {
      return (FILE *)0x0;
    }
    __modes = "w+b";
  }
  __stream = fopen(param_1,__modes);
  *(FILE **)(this + 0x78) = __stream;
  pFVar3 = __stream;
  if (((__stream != (FILE *)0x0) &&
      (*(uint *)(this + 0x98) = param_2, pFVar3 = (FILE *)this, (param_2 >> 1 & 1) != 0)) &&
     (iVar2 = fseek(__stream,0,2), iVar2 != 0)) {
    fclose(*(FILE **)(this + 0x78));
    *(undefined8 *)(this + 0x78) = 0;
    pFVar3 = (FILE *)0x0;
  }
switchD_0014ab74_caseD_2:
  return pFVar3;
}


// ==== 0014ac68  std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::assign<sdm::Layer*const*>  size=316

/* std::enable_if<__is_forward_iterator<sdm::Layer* const*>::value&&is_constructible<sdm::Layer*,
   std::iterator_traits<sdm::Layer* const*>::reference>::value, void>::type std::vector<sdm::Layer*,
   std::allocator<sdm::Layer*> >::assign<sdm::Layer* const*>(sdm::Layer* const*, sdm::Layer* const*)
    */

void __thiscall
std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::assign<sdm::Layer*const*>
          (vector<sdm::Layer*,std::allocator<sdm::Layer*>> *this,void *param_1,void *param_2)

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
  uVar5 = (long)sVar3 >> 3;
  if ((ulong)(lVar2 - (long)pvVar4 >> 3) < uVar5) {
    if (pvVar4 != (void *)0x0) {
      *(void **)(this + 8) = pvVar4;
      operator_delete(pvVar4);
      lVar2 = 0;
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)(lVar2 >> 3) < 0xfffffffffffffff) {
      if (uVar5 <= (ulong)(lVar2 >> 2)) {
        uVar5 = lVar2 >> 2;
      }
    }
    else {
      uVar5 = 0x1fffffffffffffff;
    }
    __vallocate(this,uVar5);
    if ((long)sVar3 < 1) {
      return;
    }
    memcpy(*(void **)(this + 8),param_1,sVar3);
    pvVar4 = (void *)(*(long *)(this + 8) + sVar3);
  }
  else {
    uVar1 = *(long *)(this + 8) - (long)pvVar4 >> 3;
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
      pvVar4 = (void *)((long)pvVar4 + ((long)sVar3 >> 3) * 8);
    }
  }
  *(void **)(this + 8) = pvVar4;
  return;
}


// ==== 0014ada4  std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__vallocate  size=68

/* std::vector<sdm::Layer*, std::allocator<sdm::Layer*> >::__vallocate(unsigned long) */

void __thiscall
std::vector<sdm::Layer*,std::allocator<sdm::Layer*>>::__vallocate
          (vector<sdm::Layer*,std::allocator<sdm::Layer*>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3d == 0) {
    pvVar1 = operator_new(param_1 << 3);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0014ade8  _GLOBAL__sub_I_hwc_display_external_test.cpp  size=524

void _GLOBAL__sub_I_hwc_display_external_test_cpp(void)

{
  undefined *puVar1;
  
  std::string::string<decltype(nullptr)>((string *)&DAT_00155880,"DynamicRange");
  puVar1 = PTR__string_00152c20;
  __cxa_atexit(PTR__string_00152c20,&DAT_00155880,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155898,"ColorGamut");
  __cxa_atexit(puVar1,&DAT_00155898,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001558b0,"PictureQuality");
  __cxa_atexit(puVar1,&DAT_001558b0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001558c8,"hdr");
  __cxa_atexit(puVar1,&DAT_001558c8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001558e0,"sdr");
  __cxa_atexit(puVar1,&DAT_001558e0,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_001558f8,"native");
  __cxa_atexit(puVar1,&DAT_001558f8,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155910,"dcip3");
  __cxa_atexit(puVar1,&DAT_00155910,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155928,"srgb");
  __cxa_atexit(puVar1,&DAT_00155928,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155940,"display_p3");
  __cxa_atexit(puVar1,&DAT_00155940,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155958,"vivid");
  __cxa_atexit(puVar1,&DAT_00155958,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155970,"sharp");
  __cxa_atexit(puVar1,&DAT_00155970,&PTR_LOOP_0014f250);
  std::string::string<decltype(nullptr)>((string *)&DAT_00155988,"standard");
  __cxa_atexit(puVar1,&DAT_00155988,&PTR_LOOP_0014f250);
  return;
}


// ==== 0014aff4  sdm::HWCBufferAllocator::Init  size=280

/* sdm::HWCBufferAllocator::Init() */

undefined8 __thiscall sdm::HWCBufferAllocator::Init(HWCBufferAllocator *this)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  iVar1 = hw_get_module("gralloc",this + 0x10);
  if (iVar1 == 0) {
    iVar1 = (*(code *)**(undefined8 **)(*(long *)(this + 0x10) + 0x20))
                      (*(long *)(this + 0x10),"gralloc",this + 8);
    if (iVar1 == 0) {
      lVar2 = *(long *)(this + 8);
      if (lVar2 != 0) {
        uVar3 = (**(code **)(lVar2 + 0x80))(lVar2,0x10);
        *(undefined8 *)(this + 0x18) = uVar3;
        uVar3 = (**(code **)(*(long *)(this + 8) + 0x80))(*(long *)(this + 8),0x1000);
        *(undefined8 *)(this + 0x20) = uVar3;
        uVar3 = (**(code **)(*(long *)(this + 8) + 0x80))(*(long *)(this + 8),0x12);
        *(undefined8 *)(this + 0x28) = uVar3;
        uVar3 = (**(code **)(*(long *)(this + 8) + 0x80))(*(long *)(this + 8),0x14);
        *(undefined8 *)(this + 0x30) = uVar3;
        return 0;
      }
      pcVar4 = "HWCBufferAllocator::%s: FATAL: gralloc device is null";
    }
    else {
      pcVar4 = "HWCBufferAllocator::%s: FATAL: can not open GRALLOC device";
    }
  }
  else {
    pcVar4 = "HWCBufferAllocator::%s: FATAL: can not get GRALLOC module";
  }
  (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
            (*(undefined8 **)(PTR_debug__00152c30 + 8),0,pcVar4,&DAT_00122ceb);
  return 10;
}


// ==== 0014b10c  sdm::HWCBufferAllocator::Deinit  size=84

/* sdm::HWCBufferAllocator::Deinit() */

long __thiscall sdm::HWCBufferAllocator::Deinit(HWCBufferAllocator *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 8);
  if ((lVar1 != 0) && (lVar1 = (**(code **)(lVar1 + 0x70))(), (int)lVar1 != 0)) {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCBufferAllocator::%s: FATAL: can not close GRALLOC device","Deinit");
    lVar1 = 10;
  }
  return lVar1;
}


// ==== 0014b160  sdm::HWCBufferAllocator::AllocateBuffer  size=352

/* sdm::HWCBufferAllocator::AllocateBuffer(sdm::BufferInfo*) */

void __thiscall
sdm::HWCBufferAllocator::AllocateBuffer(HWCBufferAllocator *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong local_60;
  long local_58;
  undefined4 local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar1 = *param_1;
  uVar2 = param_1[1];
  local_60 = 0;
  uVar4 = SetBufferInfo(this,param_1[2],&local_4c,&local_60);
  if ((int)uVar4 == 0) {
    if (*(char *)(param_1 + 4) != '\0') {
      local_60 = local_60 | 0x4000;
    }
    if (*(char *)((long)param_1 + 0x12) != '\0') {
      local_60 = local_60 | 0x20000;
    }
    if (*(char *)((long)param_1 + 0x11) == '\0') {
      local_60 = local_60 | 0x20000000;
    }
    if (*(char *)((long)param_1 + 0x13) != '\0') {
      local_60 = local_60 | 0x100;
    }
    local_58 = 0;
    (**(code **)(this + 0x20))
              (*(undefined8 *)(this + 8),0xf,uVar1,uVar2,local_4c,local_60,local_60 | 0x800,
               &local_58);
    if (local_58 == 0) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCBufferAllocator::%s: Failed to allocate memory","AllocateBuffer");
      uVar4 = 9;
    }
    else {
      uVar4 = 0;
      param_1[5] = *(undefined4 *)(local_58 + 0xc);
      param_1[6] = *(undefined4 *)(local_58 + 0x1c);
      param_1[7] = *(undefined4 *)(local_58 + 0x1c);
      param_1[8] = *(undefined4 *)(local_58 + 0x20);
      uVar1 = *(undefined4 *)(local_58 + 0x34);
      *(long *)(param_1 + 0xc) = local_58;
      param_1[10] = uVar1;
    }
  }
  else {
    uVar4 = 7;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0014b2c0  sdm::HWCBufferAllocator::SetBufferInfo  size=524

/* sdm::HWCBufferAllocator::SetBufferInfo(sdm::LayerBufferFormat, int*, unsigned long*) */

undefined8 __thiscall
sdm::HWCBufferAllocator::SetBufferInfo
          (HWCBufferAllocator *this,int param_1,undefined4 *param_2,ulong *param_3)

{
  undefined4 uVar1;
  
  if (0x1ff < param_1) {
    switch(param_1) {
    case 0x200:
      uVar1 = 0x109;
      break;
    case 0x201:
      uVar1 = 0x11;
      break;
    case 0x202:
      uVar1 = 0x7fa30c04;
      break;
    case 0x203:
    case 0x204:
    case 0x206:
      goto switchD_0014b2f4_caseD_3;
    case 0x205:
      uVar1 = 0x10;
      break;
    case 0x207:
      uVar1 = 0x7fa30c06;
      goto LAB_0014b4a4;
    case 0x208:
      uVar1 = 0x114;
      break;
    case 0x209:
      uVar1 = 0x11f;
      break;
    case 0x20a:
      uVar1 = 0x7fa30c09;
      goto LAB_0014b4a4;
    case 0x20b:
      uVar1 = 0x124;
      goto LAB_0014b4a4;
    default:
      if (param_1 == 0x300) {
        uVar1 = 0x14;
      }
      else {
        if (param_1 != 0x301) goto switchD_0014b2f4_caseD_3;
        uVar1 = 0x120;
      }
    }
    goto LAB_0014b4bc;
  }
  switch(param_1) {
  case 1:
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 5;
    break;
  case 3:
  case 5:
switchD_0014b2f4_caseD_3:
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCBufferAllocator::%s: Unsupported format = 0x%x","SetBufferInfo");
    return 0xffffffea;
  case 4:
    uVar1 = 2;
    break;
  case 6:
    uVar1 = 6;
    break;
  case 7:
    uVar1 = 7;
    break;
  case 8:
    uVar1 = 3;
    break;
  case 9:
    uVar1 = 0x121;
    break;
  case 10:
    uVar1 = 4;
    break;
  case 0xb:
    uVar1 = 0x115;
    break;
  case 0xc:
    uVar1 = 1;
    goto LAB_0014b4a4;
  case 0xd:
    uVar1 = 2;
    goto LAB_0014b4a4;
  case 0xe:
    uVar1 = 0x115;
    goto LAB_0014b4a4;
  case 0xf:
    uVar1 = 0x2b;
    break;
  case 0x10:
    uVar1 = 0x117;
    break;
  case 0x11:
    uVar1 = 0x118;
    break;
  case 0x12:
    uVar1 = 0x119;
    break;
  case 0x13:
    uVar1 = 0x11a;
    break;
  case 0x14:
    uVar1 = 0x11b;
    break;
  case 0x15:
    uVar1 = 0x11c;
    break;
  case 0x16:
    uVar1 = 0x11d;
    break;
  case 0x17:
    uVar1 = 0x2b;
    goto LAB_0014b4a4;
  case 0x18:
    uVar1 = 0x118;
LAB_0014b4a4:
    *param_2 = uVar1;
    *param_3 = *param_3 | 0x10000000;
    return 0;
  default:
    if (param_1 != 0x102) goto switchD_0014b2f4_caseD_3;
    uVar1 = 0x32315659;
  }
LAB_0014b4bc:
  *param_2 = uVar1;
  return 0;
}


// ==== 0014b4cc  sdm::HWCBufferAllocator::FreeBuffer  size=64

/* sdm::HWCBufferAllocator::FreeBuffer(sdm::BufferInfo*) */

undefined8 __thiscall sdm::HWCBufferAllocator::FreeBuffer(HWCBufferAllocator *this,long param_1)

{
  (**(code **)(this + 0x18))(*(undefined8 *)(this + 8),*(undefined8 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x30) = 0;
  return 0;
}


// ==== 0014b50c  sdm::HWCBufferAllocator::GetCustomWidthAndHeight  size=32

/* sdm::HWCBufferAllocator::GetCustomWidthAndHeight(private_handle_t const*, int*, int*) */

void __thiscall
sdm::HWCBufferAllocator::GetCustomWidthAndHeight
          (HWCBufferAllocator *this,undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0014b528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x20))(*(undefined8 *)(this + 8),4,param_1,param_2,param_3);
  return;
}


// ==== 0014b52c  sdm::HWCBufferAllocator::GetAlignedWidthAndHeight  size=120

/* sdm::HWCBufferAllocator::GetAlignedWidthAndHeight(int, int, int, unsigned int, int*, int*) */

void __thiscall
sdm::HWCBufferAllocator::GetAlignedWidthAndHeight
          (HWCBufferAllocator *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          uint param_4,undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined1 auStack_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(this + 0x20))
            (*(undefined8 *)(this + 8),5,param_1,param_2,param_3,param_4 & 0x10000000,
             param_4 & 0x1000,param_5,param_6,auStack_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0014b5a4  sdm::HWCBufferAllocator::GetBufferSize  size=212

/* sdm::HWCBufferAllocator::GetBufferSize(sdm::BufferInfo*) */

void __thiscall sdm::HWCBufferAllocator::GetBufferSize(HWCBufferAllocator *this,undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  ulong local_48;
  ulong uStack_40;
  uint local_38;
  uint local_34 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_60 = 0x8000000000000000;
  uVar5 = *param_1;
  uVar4 = 0x8000000020004000;
  if (*(char *)(param_1 + 2) == '\0') {
    uVar4 = 0x8000000020000000;
  }
  else {
    local_60 = 0x8000000000004000;
  }
  if (*(char *)((long)param_1 + 0x11) == '\0') {
    local_60 = uVar4;
  }
  uVar3 = SetBufferInfo(this,*(int *)(param_1 + 1),local_34 + 2,&local_60);
  if ((int)uVar3 < 0) {
    uVar2 = 0;
  }
  else {
    local_34[0] = 0;
    local_34[1] = 0;
    local_38 = 0;
    local_50 = local_34[2];
    uStack_4c = 1;
    local_48 = local_60;
    uStack_40 = local_60;
    local_58 = uVar5;
    gralloc1::GetBufferSizeAndDimensions((BufferInfo *)&local_58,&local_38,local_34 + 1,local_34);
    uVar2 = local_38;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0014b678  sdm::HWCBufferAllocator::GetAllocatedBufferInfo  size=248

/* sdm::HWCBufferAllocator::GetAllocatedBufferInfo(sdm::BufferConfig const&,
   sdm::AllocatedBufferInfo*) */

void __thiscall
sdm::HWCBufferAllocator::GetAllocatedBufferInfo
          (HWCBufferAllocator *this,undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  ulong local_58;
  ulong uStack_50;
  uint local_48;
  uint local_44 [3];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_70 = 0x8000000000000000;
  uVar4 = *param_1;
  uVar3 = 0x8000000020004000;
  if (*(char *)(param_1 + 2) == '\0') {
    uVar3 = 0x8000000020000000;
  }
  else {
    local_70 = 0x8000000000004000;
  }
  if (*(char *)((long)param_1 + 0x11) == '\0') {
    local_70 = uVar3;
  }
  uVar2 = SetBufferInfo(this,*(int *)(param_1 + 1),local_44 + 2,&local_70);
  if ((int)uVar2 < 0) {
    uVar4 = 7;
  }
  else {
    local_44[0] = 0;
    local_44[1] = 0;
    local_48 = 0;
    local_60 = local_44[2];
    uStack_5c = 1;
    local_58 = local_70;
    uStack_50 = local_70;
    local_68 = uVar4;
    gralloc1::GetBufferSizeAndDimensions((BufferInfo *)&local_68,&local_48,local_44 + 1,local_44);
    uVar4 = 0;
    *(uint *)(param_2 + 4) = local_44[1];
    *(uint *)(param_2 + 8) = local_44[1];
    *(uint *)(param_2 + 0xc) = local_44[0];
    *(uint *)(param_2 + 0x14) = local_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0014b770  sdm::HWCBufferAllocator::GetBufferLayout  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* sdm::HWCBufferAllocator::GetBufferLayout(sdm::AllocatedBufferInfo const&, unsigned int*, unsigned
   int*, unsigned int*) */

void __thiscall
sdm::HWCBufferAllocator::GetBufferLayout
          (HWCBufferAllocator *this,long param_1,uint *param_2,uint *param_3,uint *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_d0;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_ac = _UNK_00125bc8;
  local_b4 = _DAT_00125bc0;
  local_c0 = 0x20000000c;
  uStack_94 = 0;
  local_9c = 0;
  uStack_84 = 0;
  local_8c = 0;
  uStack_74 = 0;
  local_7c = 0;
  uStack_64 = 0;
  local_6c = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  local_50 = 1;
  local_b8 = 0x18;
  local_c4 = 1;
  local_d0 = 0;
  SetBufferInfo(this,*(int *)(param_1 + 0x10),&local_c4,&local_d0);
  uStack_94 = CONCAT44(uStack_94._4_4_,local_c4);
  local_a4 = *(undefined4 *)(param_1 + 8);
  local_a0 = *(undefined4 *)(param_1 + 0xc);
  if ((local_d0._3_1_ >> 4 & 1) != 0) {
    uStack_ac = CONCAT44(0x8000000,(undefined4)uStack_ac);
  }
  iVar2 = gralloc1::GetBufferLayout((private_handle_t *)&local_c0,param_2,param_3,param_4);
  if (iVar2 < 0) {
    (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
              (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
               "HWCBufferAllocator::%s: GetBufferLayout failed","GetBufferLayout");
    uVar3 = 7;
  }
  else {
    uVar3 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0014b8a0  sdm::HWCBufferAllocator::MapBuffer  size=116

/* sdm::HWCBufferAllocator::MapBuffer(private_handle_t const*, int) */

void __thiscall
sdm::HWCBufferAllocator::MapBuffer(HWCBufferAllocator *this,undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 local_40;
  undefined8 local_38;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = 0;
  local_40 = 0;
  (**(code **)(this + 0x28))(*(undefined8 *)(this + 8),param_1,2,0,&local_40,&local_30,param_2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_30 == 0);
}


// ==== 0014b914  sdm::HWCBufferAllocator::UnmapBuffer  size=12

/* sdm::HWCBufferAllocator::UnmapBuffer(private_handle_t const*, int*) */

void sdm::HWCBufferAllocator::UnmapBuffer(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0014b91c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 0014b920  sdm::HWCDebugHandler::DebugAll  size=60

/* sdm::HWCDebugHandler::DebugAll(bool, int) */

void sdm::HWCDebugHandler::DebugAll(uint param_1,int param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  puVar2 = PTR_verbose_level__00152e08;
  uVar1 = 0x7fffffff;
  if (param_2 != 0) {
    uVar1 = 0x7fffffbf;
  }
  if ((param_1 & 1) == 0) {
    uVar1 = 1;
    param_2 = 0;
  }
  *(undefined8 *)PTR_debug_flags__00152e00 = uVar1;
  *(int *)puVar2 = param_2;
  return;
}


// ==== 0014b95c  sdm::HWCDebugHandler::DebugResources  size=52

/* sdm::HWCDebugHandler::DebugResources(bool, int) */

void sdm::HWCDebugHandler::DebugResources(uint param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined *puVar2;
  bool bVar3;
  
  puVar2 = PTR_verbose_level__00152e08;
  bVar3 = (param_1 & 1) == 0;
  if (bVar3) {
    param_2 = 0;
  }
  uVar1 = *(ulong *)PTR_debug_flags__00152e00 | 2;
  if (bVar3) {
    uVar1 = *(ulong *)PTR_debug_flags__00152e00 & 0xfffffffffffffffd;
  }
  *(ulong *)PTR_debug_flags__00152e00 = uVar1;
  *(undefined4 *)puVar2 = param_2;
  return;
}


// ==== 0014b990  sdm::HWCDebugHandler::DebugStrategy  size=52

/* sdm::HWCDebugHandler::DebugStrategy(bool, int) */

void sdm::HWCDebugHandler::DebugStrategy(uint param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined *puVar2;
  bool bVar3;
  
  puVar2 = PTR_verbose_level__00152e08;
  bVar3 = (param_1 & 1) == 0;
  if (bVar3) {
    param_2 = 0;
  }
  uVar1 = *(ulong *)PTR_debug_flags__00152e00 | 4;
  if (bVar3) {
    uVar1 = *(ulong *)PTR_debug_flags__00152e00 & 0xfffffffffffffffb;
  }
  *(ulong *)PTR_debug_flags__00152e00 = uVar1;
  *(undefined4 *)puVar2 = param_2;
  return;
}


// ==== 0014b9c4  sdm::HWCDebugHandler::DebugCompManager  size=52

/* sdm::HWCDebugHandler::DebugCompManager(bool, int) */

void sdm::HWCDebugHandler::DebugCompManager(uint param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined *puVar2;
  bool bVar3;
  
  puVar2 = PTR_verbose_level__00152e08;
  bVar3 = (param_1 & 1) == 0;
  if (bVar3) {
    param_2 = 0;
  }
  uVar1 = *(ulong *)PTR_debug_flags__00152e00 | 8;
  if (bVar3) {
    uVar1 = *(ulong *)PTR_debug_flags__00152e00 & 0xfffffffffffffff7;
  }
  *(ulong *)PTR_debug_flags__00152e00 = uVar1;
  *(undefined4 *)puVar2 = param_2;
  return;
}


// ==== 0014b9f8  sdm::HWCDebugHandler::DebugDriverConfig  size=52

/* sdm::HWCDebugHandler::DebugDriverConfig(bool, int) */

void sdm::HWCDebugHandler::DebugDriverConfig(uint param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined *puVar2;
  bool bVar3;
  
  puVar2 = PTR_verbose_level__00152e08;
  bVar3 = (param_1 & 1) == 0;
  if (bVar3) {
    param_2 = 0;
  }
  uVar1 = *(ulong *)PTR_debug_flags__00152e00 | 0x10;
  if (bVar3) {
    uVar1 = *(ulong *)PTR_debug_flags__00152e00 & 0xffffffffffffffef;
  }
  *(ulong *)PTR_debug_flags__00152e00 = uVar1;
  *(undefined4 *)puVar2 = param_2;
  return;
}


// ==== 0014ba2c  sdm::HWCDebugHandler::DebugRotator  size=52

/* sdm::HWCDebugHandler::DebugRotator(bool, int) */

void sdm::HWCDebugHandler::DebugRotator(uint param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined *puVar2;
  bool bVar3;
  
  puVar2 = PTR_verbose_level__00152e08;
  bVar3 = (param_1 & 1) == 0;
  if (bVar3) {
    param_2 = 0;
  }
  uVar1 = *(ulong *)PTR_debug_flags__00152e00 | 0x20;
  if (bVar3) {
    uVar1 = *(ulong *)PTR_debug_flags__00152e00 & 0xffffffffffffffdf;
  }
  *(ulong *)PTR_debug_flags__00152e00 = uVar1;
  *(undefined4 *)puVar2 = param_2;
  return;
}


// ==== 0014ba60  sdm::HWCDebugHandler::DebugScalar  size=52

/* sdm::HWCDebugHandler::DebugScalar(bool, int) */

void sdm::HWCDebugHandler::DebugScalar(uint param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined *puVar2;
  bool bVar3;
  
  puVar2 = PTR_verbose_level__00152e08;
  bVar3 = (param_1 & 1) == 0;
  if (bVar3) {
    param_2 = 0;
  }
  uVar1 = *(ulong *)PTR_debug_flags__00152e00 | 0x40;
  if (bVar3) {
    uVar1 = *(ulong *)PTR_debug_flags__00152e00 & 0xffffffffffffffbf;
  }
  *(ulong *)PTR_debug_flags__00152e00 = uVar1;
  *(undefined4 *)puVar2 = param_2;
  return;
}


// ==== 0014ba94  sdm::HWCDebugHandler::DebugQdcm  size=52

/* sdm::HWCDebugHandler::DebugQdcm(bool, int) */

void sdm::HWCDebugHandler::DebugQdcm(uint param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined *puVar2;
  bool bVar3;
  
  puVar2 = PTR_verbose_level__00152e08;
  bVar3 = (param_1 & 1) == 0;
  if (bVar3) {
    param_2 = 0;
  }
  uVar1 = *(ulong *)PTR_debug_flags__00152e00 | 0x80;
  if (bVar3) {
    uVar1 = *(ulong *)PTR_debug_flags__00152e00 & 0xffffffffffffff7f;
  }
  *(ulong *)PTR_debug_flags__00152e00 = uVar1;
  *(undefined4 *)puVar2 = param_2;
  return;
}


// ==== 0014bac8  sdm::HWCDebugHandler::DebugClient  size=52

/* sdm::HWCDebugHandler::DebugClient(bool, int) */

void sdm::HWCDebugHandler::DebugClient(uint param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined *puVar2;
  bool bVar3;
  
  puVar2 = PTR_verbose_level__00152e08;
  bVar3 = (param_1 & 1) == 0;
  if (bVar3) {
    param_2 = 0;
  }
  uVar1 = *(ulong *)PTR_debug_flags__00152e00 | 0x200;
  if (bVar3) {
    uVar1 = *(ulong *)PTR_debug_flags__00152e00 & 0xfffffffffffffdff;
  }
  *(ulong *)PTR_debug_flags__00152e00 = uVar1;
  *(undefined4 *)puVar2 = param_2;
  return;
}


// ==== 0014bafc  sdm::HWCDebugHandler::DebugDisplay  size=52

/* sdm::HWCDebugHandler::DebugDisplay(bool, int) */

void sdm::HWCDebugHandler::DebugDisplay(uint param_1,undefined4 param_2)

{
  ulong uVar1;
  undefined *puVar2;
  bool bVar3;
  
  puVar2 = PTR_verbose_level__00152e08;
  bVar3 = (param_1 & 1) == 0;
  if (bVar3) {
    param_2 = 0;
  }
  uVar1 = *(ulong *)PTR_debug_flags__00152e00 | 0x100;
  if (bVar3) {
    uVar1 = *(ulong *)PTR_debug_flags__00152e00 & 0xfffffffffffffeff;
  }
  *(ulong *)PTR_debug_flags__00152e00 = uVar1;
  *(undefined4 *)puVar2 = param_2;
  return;
}


// ==== 0014bb30  sdm::HWCDebugHandler::Error  size=168

/* sdm::HWCDebugHandler::Error(sdm::DebugTag, char const*, ...) */

void __thiscall
sdm::HWCDebugHandler::Error(HWCDebugHandler *this,ulong param_1,undefined8 param_2,...)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if ((*(ulong *)PTR_debug_flags__00152e00 >> (param_1 & 0x3f) & 1) != 0) {
    this = (HWCDebugHandler *)__android_log_vprint(6,&DAT_0012540b,param_2,&stack0xffffffffffffffb8)
    ;
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 0014bbd8  sdm::HWCDebugHandler::Warning  size=168

/* sdm::HWCDebugHandler::Warning(sdm::DebugTag, char const*, ...) */

void __thiscall
sdm::HWCDebugHandler::Warning(HWCDebugHandler *this,ulong param_1,undefined8 param_2,...)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if ((*(ulong *)PTR_debug_flags__00152e00 >> (param_1 & 0x3f) & 1) != 0) {
    this = (HWCDebugHandler *)__android_log_vprint(5,&DAT_0012540b,param_2,&stack0xffffffffffffffb8)
    ;
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 0014bc80  sdm::HWCDebugHandler::Info  size=168

/* sdm::HWCDebugHandler::Info(sdm::DebugTag, char const*, ...) */

void __thiscall
sdm::HWCDebugHandler::Info(HWCDebugHandler *this,ulong param_1,undefined8 param_2,...)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if ((*(ulong *)PTR_debug_flags__00152e00 >> (param_1 & 0x3f) & 1) != 0) {
    this = (HWCDebugHandler *)__android_log_vprint(4,&DAT_0012540b,param_2,&stack0xffffffffffffffb8)
    ;
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 0014bd28  sdm::HWCDebugHandler::Debug  size=168

/* sdm::HWCDebugHandler::Debug(sdm::DebugTag, char const*, ...) */

void __thiscall
sdm::HWCDebugHandler::Debug(HWCDebugHandler *this,ulong param_1,undefined8 param_2,...)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if ((*(ulong *)PTR_debug_flags__00152e00 >> (param_1 & 0x3f) & 1) != 0) {
    this = (HWCDebugHandler *)__android_log_vprint(3,&DAT_0012540b,param_2,&stack0xffffffffffffffb8)
    ;
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 0014bdd0  sdm::HWCDebugHandler::Verbose  size=184

/* sdm::HWCDebugHandler::Verbose(sdm::DebugTag, char const*, ...) */

void __thiscall
sdm::HWCDebugHandler::Verbose(HWCDebugHandler *this,ulong param_1,undefined8 param_2,...)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (((*(ulong *)PTR_debug_flags__00152e00 >> (param_1 & 0x3f) & 1) != 0) &&
     (*(int *)PTR_verbose_level__00152e08 != 0)) {
    this = (HWCDebugHandler *)__android_log_vprint(2,&DAT_0012540b,param_2,&stack0xffffffffffffffb8)
    ;
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 0014be88  sdm::HWCDebugHandler::BeginTrace  size=196

/* sdm::HWCDebugHandler::BeginTrace(char const*, char const*, char const*) */

void sdm::HWCDebugHandler::BeginTrace(void)

{
  long lVar1;
  char acStack_1048 [4096];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  memset(acStack_1048,0,0x1000);
  snprintf(acStack_1048);
  if ((*PTR_atrace_is_ready_00152e10 & 1) == 0) {
    atrace_setup();
  }
  if ((*(ushort *)PTR_atrace_enabled_tags_00152e18 & 0x802) != 0) {
    atrace_begin_body(acStack_1048);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0014bf4c  snprintf  size=156

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,...)

{
  long lVar1;
  int iVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x1000,"%s::%s::%s",&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0014bfe8  sdm::HWCDebugHandler::EndTrace  size=72

/* sdm::HWCDebugHandler::EndTrace() */

void sdm::HWCDebugHandler::EndTrace(void)

{
  if ((*PTR_atrace_is_ready_00152e10 & 1) == 0) {
    atrace_setup();
  }
  if ((*(ushort *)PTR_atrace_enabled_tags_00152e18 & 0x802) == 0) {
    return;
  }
  atrace_end_body();
  return;
}


// ==== 0014c030  sdm::HWCDebugHandler::GetIdleTimeoutMs  size=52

/* sdm::HWCDebugHandler::GetIdleTimeoutMs() */

int __thiscall sdm::HWCDebugHandler::GetIdleTimeoutMs(HWCDebugHandler *this)

{
  int local_14;
  
  local_14 = 0x46;
  GetProperty(this,"vendor.display.idle_time",&local_14);
  return local_14;
}


// ==== 0014c064  sdm::HWCDebugHandler::GetProperty  size=120

/* sdm::HWCDebugHandler::GetProperty(char const*, int*) */

void __thiscall
sdm::HWCDebugHandler::GetProperty(undefined8 param_1_00,undefined8 param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  char acStack_84 [92];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = property_get(param_2,acStack_84,0);
  if (iVar2 < 1) {
    uVar3 = 2;
  }
  else {
    iVar2 = atoi(acStack_84);
    uVar3 = 0;
    *param_3 = iVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0014c0dc  sdm::HWCDebugHandler::GetProperty  size=44

/* sdm::HWCDebugHandler::GetProperty(char const*, char*) */

long __thiscall
sdm::HWCDebugHandler::GetProperty(undefined8 param_1_00,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = property_get(param_2,param_3,0);
  return (ulong)(iVar1 < 1) << 1;
}


// ==== 0014c108  sdm::HWCDebugHandler::SetProperty  size=40

/* sdm::HWCDebugHandler::SetProperty(char const*, char const*) */

long __thiscall
sdm::HWCDebugHandler::SetProperty(undefined8 param_1_00,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = property_set(param_2,param_3);
  return (ulong)(iVar1 != 0) << 1;
}


// ==== 0014c130  sdm::HWCBufferSyncHandler::SyncWait  size=128

/* sdm::HWCBufferSyncHandler::SyncWait(int) */

undefined8 __thiscall sdm::HWCBufferSyncHandler::SyncWait(undefined8 param_1_00,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 *puVar5;
  
  if ((param_2 < 0) || (iVar1 = sync_wait(param_2,1000), -1 < iVar1)) {
    uVar2 = 0;
  }
  else {
    puVar5 = *(undefined8 **)(PTR_debug__00152c30 + 8);
    piVar3 = (int *)__errno();
    iVar1 = *piVar3;
    pcVar4 = strerror(iVar1);
    (**(code **)*puVar5)
              (puVar5,0,"HWCBufferSyncHandler::%s: sync_wait error errno = %d, desc = %s","SyncWait"
               ,iVar1,pcVar4);
    uVar2 = 0xc;
  }
  return uVar2;
}


// ==== 0014c1b0  sdm::HWCBufferSyncHandler::SyncMerge  size=208

/* sdm::HWCBufferSyncHandler::SyncMerge(int, int, int*) */

undefined8 __thiscall
sdm::HWCBufferSyncHandler::SyncMerge(undefined8 param_1_00,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_3;
  uVar3 = param_2;
  if ((((int)(param_3 | param_2) < 0) && (uVar4 = param_2, (int)param_2 < 0)) &&
     (uVar4 = param_3, uVar3 = param_3, (int)param_3 < 0)) {
    uVar2 = 0;
    *param_4 = -1;
  }
  else {
    iVar1 = sync_merge("SyncMerge",uVar3,uVar4);
    *param_4 = iVar1;
    if (iVar1 == -1) {
      (**(code **)**(undefined8 **)(PTR_debug__00152c30 + 8))
                (*(undefined8 **)(PTR_debug__00152c30 + 8),0,
                 "HWCBufferSyncHandler::%s: Sync merge error! fd1 %d fd2 %d","SyncMerge",param_2,
                 param_3);
      uVar2 = 8;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


// ==== 0014c280  sdm::HWCBufferSyncHandler::IsSyncSignaled  size=36

/* sdm::HWCBufferSyncHandler::IsSyncSignaled(int) */

uint __thiscall sdm::HWCBufferSyncHandler::IsSyncSignaled(undefined8 param_1_00,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = sync_wait(param_2,0);
  return ~uVar1 >> 0x1f;
}


// ==== 0014c2a4  sdm::CPUHint::Init  size=492

/* sdm::CPUHint::Init(sdm::HWCDebugHandler*) */

void __thiscall sdm::CPUHint::Init(CPUHint *this,long *param_1)

{
  CPUHint *pCVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  char *pcVar8;
  code *pcVar9;
  int local_98;
  undefined1 auStack_94 [92];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  iVar4 = (**(code **)(*param_1 + 0x40))(param_1,"ro.vendor.extension_library",auStack_94);
  if (iVar4 == 0) {
    local_98 = -1;
    (**(code **)(*param_1 + 0x38))(param_1,"vendor.display.perf_hint_window",&local_98);
    puVar3 = PTR_debug__00152c30;
    plVar5 = *(long **)(PTR_debug__00152c30 + 8);
    if (0 < local_98) {
      (**(code **)(*plVar5 + 0x10))
                (plVar5,0,"CPUHint::%s: CPU Hint Pre-enable Window %d",&DAT_00122ceb);
      pCVar1 = this + 0x18;
      *(int *)(this + 4) = local_98;
      uVar7 = sdm::DynLib::Open((char *)pCVar1);
      if ((uVar7 & 1) == 0) {
        plVar5 = *(long **)(puVar3 + 8);
        uVar6 = dlerror();
        (**(code **)(*plVar5 + 8))
                  (plVar5,0,"CPUHint::%s: Failed to open %s : %s",&DAT_00122ceb,auStack_94,uVar6);
        uVar6 = 0;
        goto LAB_0014c31c;
      }
      uVar7 = sdm::DynLib::Sym((char *)pCVar1,(void **)"perf_lock_acq");
      if (((uVar7 & 1) != 0) &&
         (uVar7 = sdm::DynLib::Sym((char *)pCVar1,(void **)"perf_lock_rel"), (uVar7 & 1) != 0)) {
        (**(code **)(**(long **)(puVar3 + 8) + 0x10))
                  (*(long **)(puVar3 + 8),0,
                   "CPUHint::%s: Successfully Loaded Vendor Extension Library symbols",&DAT_00122ceb
                  );
        uVar6 = 0;
        *this = (CPUHint)0x1;
        goto LAB_0014c31c;
      }
      plVar5 = *(long **)(puVar3 + 8);
      pcVar8 = "CPUHint::%s: Failed to load symbols for Vendor Extension Library";
      pcVar9 = *(code **)(*plVar5 + 8);
      goto LAB_0014c308;
    }
    (**(code **)(*plVar5 + 0x10))
              (plVar5,0,"CPUHint::%s: Invalid CPU Hint Pre-enable Window %d",&DAT_00122ceb);
  }
  else {
    pcVar8 = "CPUHint::%s: Vendor Extension Library not enabled";
    plVar5 = *(long **)(PTR_debug__00152c30 + 8);
    pcVar9 = *(code **)(*plVar5 + 0x10);
LAB_0014c308:
    (*pcVar9)(plVar5,0,pcVar8,&DAT_00122ceb);
  }
  uVar6 = 2;
LAB_0014c31c:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 0014c490  sdm::CPUHint::Set  size=160

/* sdm::CPUHint::Set() */

void __thiscall sdm::CPUHint::Set(CPUHint *this)

{
  long lVar1;
  int iVar2;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*this != (CPUHint)0x0) && (this[0x10] == (CPUHint)0x0)) {
    if (*(int *)(this + 8) == 0) {
      local_3c = 0x4501;
      iVar2 = (**(code **)(this + 0x20))(0,0,&local_3c,1);
      *(int *)(this + 0xc) = iVar2;
      if (-1 < iVar2) {
        this[0x10] = (CPUHint)0x1;
      }
    }
    else {
      *(int *)(this + 8) = *(int *)(this + 8) + -1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0014c530  sdm::CPUHint::Reset  size=68

/* sdm::CPUHint::Reset() */

void __thiscall sdm::CPUHint::Reset(CPUHint *this)

{
  if ((*this != (CPUHint)0x0) &&
     (*(undefined4 *)(this + 8) = *(undefined4 *)(this + 4), this[0x10] != (CPUHint)0x0)) {
    (**(code **)(this + 0x28))(*(undefined4 *)(this + 0xc));
    this[0x10] = (CPUHint)0x0;
  }
  return;
}


// ==== 0014c574  sdm::HWCSocketHandler::GetSocketFd  size=32

/* sdm::HWCSocketHandler::GetSocketFd(sdm::SocketType) */

undefined8 __thiscall sdm::HWCSocketHandler::GetSocketFd(HWCSocketHandler *this,int param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    return 0xffffffff;
  }
  uVar1 = socket_local_client(&DAT_0012445d,1,1);
  return uVar1;
}


// ==== 0014c5a0  FUN_0014c5a0  size=20

void FUN_0014c5a0(void)

{
  (*(code *)PTR_00152e30)();
  return;
}


