// lib64_libtelemetry_activesession.so decompiled by Ghidra; functions in address order

// ==== 0010f70c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_0011e9b0);
  return;
}


// ==== 0010f718  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 0010f720  OVR::OS::Telemetry::ActiveSessionManager::ActiveSessionManager  size=112

/* OVR::OS::Telemetry::ActiveSessionManager::ActiveSessionManager(std::shared_ptr<OVR::OS::Telemetry::ITelemetryIntake>)
    */

void __thiscall
OVR::OS::Telemetry::ActiveSessionManager::ActiveSessionManager
          (ActiveSessionManager *this,undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long *plVar4;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  plVar4 = (long *)operator_new(8);
  *plVar4 = (long)(PTR_vtable_0011ee90 + 0x10);
  puVar3 = PTR_vtable_0011ee98;
  *(undefined8 *)(this + 0x10) = uVar2;
  *(long **)(this + 0x18) = plVar4;
  *(undefined2 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined **)this = puVar3 + 0x10;
  *(undefined8 *)(this + 8) = uVar1;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  setInitialActiveSessionState(this);
  return;
}


// ==== 0010f790  OVR::OS::Telemetry::ActiveSessionManager::ActiveSessionManager  size=72

/* OVR::OS::Telemetry::ActiveSessionManager::ActiveSessionManager(std::shared_ptr<OVR::OS::Telemetry::ITelemetryIntake>,
   std::unique_ptr<OVR::OS::Telemetry::UsageState,
   std::default_delete<OVR::OS::Telemetry::UsageState> >) */

void __thiscall
OVR::OS::Telemetry::ActiveSessionManager::ActiveSessionManager
          (ActiveSessionManager *this,undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *(undefined **)this = PTR_vtable_0011ee98 + 0x10;
  *(undefined8 *)(this + 8) = *param_1;
  *(undefined8 *)(this + 0x10) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = *param_2;
  *param_2 = 0;
  *(undefined2 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x18) = uVar1;
  *(undefined8 *)(this + 0x44) = 0;
  setInitialActiveSessionState(this);
  return;
}


// ==== 0010f7d8  std::shared_ptr<OVR::OS::Telemetry::ITelemetryIntake>::~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::Telemetry::ITelemetryIntake>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::Telemetry::ITelemetryIntake>::~shared_ptr
          (shared_ptr<OVR::OS::Telemetry::ITelemetryIntake> *this)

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


// ==== 0010f830  OVR::OS::Telemetry::ActiveSessionManager::setInitialActiveSessionState  size=196

/* OVR::OS::Telemetry::ActiveSessionManager::setInitialActiveSessionState() */

void __thiscall
OVR::OS::Telemetry::ActiveSessionManager::setInitialActiveSessionState(ActiveSessionManager *this)

{
  long lVar1;
  ulong uVar2;
  char *pcVar3;
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 0;
  uVar2 = (**(code **)(**(long **)(this + 0x18) + 0x18))(*(long **)(this + 0x18),local_2c);
  if ((uVar2 & 1) == 0) {
    pcVar3 = "Unable to get isMounted status";
  }
  else {
    local_30[0] = 0;
    uVar2 = (**(code **)(**(long **)(this + 0x18) + 0x10))(*(long **)(this + 0x18),local_30);
    if ((uVar2 & 1) != 0) {
      (**(code **)(*(long *)this + 0x38))(this,local_30[0],local_2c[0]);
      goto LAB_0010f8d0;
    }
    pcVar3 = "Unable to get isInteractive status";
  }
  __android_log_print(6,"TelemetryService",pcVar3);
LAB_0010f8d0:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f8f4  OVR::OS::Telemetry::ActiveSessionManager::recordScreenOn  size=72

/* OVR::OS::Telemetry::ActiveSessionManager::recordScreenOn() */

void __thiscall OVR::OS::Telemetry::ActiveSessionManager::recordScreenOn(ActiveSessionManager *this)

{
  __android_log_print(3,"TelemetryService","Received notification of screen on");
                    /* WARNING: Could not recover jumptable at 0x0010f938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x38))(this,1,this[0x21]);
  return;
}


// ==== 0010f93c  OVR::OS::Telemetry::ActiveSessionManager::recordScreenOff  size=72

/* OVR::OS::Telemetry::ActiveSessionManager::recordScreenOff() */

void __thiscall
OVR::OS::Telemetry::ActiveSessionManager::recordScreenOff(ActiveSessionManager *this)

{
  __android_log_print(3,"TelemetryService","Received notification of screen off");
                    /* WARNING: Could not recover jumptable at 0x0010f980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x38))(this,0,this[0x21]);
  return;
}


// ==== 0010f984  OVR::OS::Telemetry::ActiveSessionManager::recordHeadsetMounted  size=72

/* OVR::OS::Telemetry::ActiveSessionManager::recordHeadsetMounted() */

void __thiscall
OVR::OS::Telemetry::ActiveSessionManager::recordHeadsetMounted(ActiveSessionManager *this)

{
  __android_log_print(3,"TelemetryService","Received notification of headset mounted");
                    /* WARNING: Could not recover jumptable at 0x0010f9c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x38))(this,this[0x20],1);
  return;
}


// ==== 0010f9cc  OVR::OS::Telemetry::ActiveSessionManager::recordHeadsetUnmounted  size=72

/* OVR::OS::Telemetry::ActiveSessionManager::recordHeadsetUnmounted() */

void __thiscall
OVR::OS::Telemetry::ActiveSessionManager::recordHeadsetUnmounted(ActiveSessionManager *this)

{
  __android_log_print(3,"TelemetryService","Received notification of headset unmounted");
                    /* WARNING: Could not recover jumptable at 0x0010fa10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x38))(this,this[0x20],0);
  return;
}


// ==== 0010fa14  OVR::OS::Telemetry::ActiveSessionManager::recordShutdown  size=60

/* OVR::OS::Telemetry::ActiveSessionManager::recordShutdown() */

void __thiscall OVR::OS::Telemetry::ActiveSessionManager::recordShutdown(ActiveSessionManager *this)

{
  std::mutex::lock();
  (**(code **)(**(long **)(this + 8) + 0x58))();
  std::mutex::unlock();
  return;
}


// ==== 0010fa50  OVR::OS::Telemetry::ActiveSessionManager::setHeadsetUsageState  size=128

/* OVR::OS::Telemetry::ActiveSessionManager::setHeadsetUsageState(bool, bool) */

void __thiscall
OVR::OS::Telemetry::ActiveSessionManager::setHeadsetUsageState
          (ActiveSessionManager *this,byte param_1,byte param_2)

{
  ActiveSessionManager AVar1;
  
  std::mutex::lock();
  AVar1 = this[0x20];
  if (AVar1 != (ActiveSessionManager)0x0) {
    AVar1 = this[0x21];
  }
  this[0x20] = (ActiveSessionManager)(param_1 & 1);
  this[0x21] = (ActiveSessionManager)(param_2 & 1);
  if (AVar1 != (ActiveSessionManager)(param_1 & param_2 & 1)) {
    (**(code **)(**(long **)(this + 8) + 0x50))();
  }
  std::mutex::unlock();
  return;
}


// ==== 0010fad0  OVR::OS::Telemetry::ActiveSessionManager::~ActiveSessionManager  size=76

/* OVR::OS::Telemetry::ActiveSessionManager::~ActiveSessionManager() */

void __thiscall
OVR::OS::Telemetry::ActiveSessionManager::~ActiveSessionManager(ActiveSessionManager *this)

{
  long *plVar1;
  
  *(undefined **)this = PTR_vtable_0011ee98 + 0x10;
  std::mutex::~mutex((mutex *)(this + 0x24));
  plVar1 = *(long **)(this + 0x18);
  *(undefined8 *)(this + 0x18) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  std::shared_ptr<OVR::OS::Telemetry::ITelemetryIntake>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::ITelemetryIntake> *)(this + 8));
  return;
}


// ==== 0010fb1c  OVR::OS::Telemetry::ActiveSessionManager::~ActiveSessionManager  size=36

/* OVR::OS::Telemetry::ActiveSessionManager::~ActiveSessionManager() */

void __thiscall
OVR::OS::Telemetry::ActiveSessionManager::~ActiveSessionManager(ActiveSessionManager *this)

{
  ~ActiveSessionManager(this);
  operator_delete(this);
  return;
}


// ==== 0010fb40  OVR::OS::Telemetry::UsageState::connectToPowerManagerService  size=280

/* OVR::OS::Telemetry::UsageState::connectToPowerManagerService() */

void __thiscall OVR::OS::Telemetry::UsageState::connectToPowerManagerService(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  String16 aSStack_50 [8];
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::defaultServiceManager();
  plVar2 = local_40;
  if (local_40 == (long *)0x0) {
    __android_log_print(6,"TelemetryService","Failed to get the default service manager");
    *param_1 = 0;
  }
  else {
    android::String16::String16(aSStack_50,"power");
    (**(code **)(*plVar2 + 0x20))(&local_48,plVar2,aSStack_50);
    android::String16::~String16(aSStack_50);
    if (local_48 == (long *)0x0) {
      __android_log_print(6,"TelemetryService","Failed to connect to the service");
      *param_1 = 0;
    }
    else {
      android::IPowerManager::asInterface((sp *)&local_48);
    }
    if (local_48 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
    }
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fc58  OVR::OS::Telemetry::UsageState::getIsMounted  size=276

/* OVR::OS::Telemetry::UsageState::getIsMounted(bool&) */

undefined8 __thiscall
OVR::OS::Telemetry::UsageState::getIsMounted(undefined8 param_1_00,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong local_70 [2];
  void *local_60;
  string local_58;
  char acStack_57 [7];
  char local_50;
  char acStack_4f [7];
  void *local_48;
  byte local_40 [8];
  ulong local_38;
  void *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_58 = (string)0x1e;
  local_70[1] = 0;
  acStack_4f = (char  [7])s_sys_hmt_mounted_0010b11d._8_7_;
  local_48 = (void *)0x0;
  acStack_57 = (char  [7])s_sys_hmt_mounted_0010b11d._0_7_;
  local_50 = s_sys_hmt_mounted_0010b11d[7];
  local_60 = (void *)0x0;
  local_70[0] = 0x3002;
  android::base::GetProperty(&local_58,(string *)local_70);
  uVar1 = (ulong)(local_40[0] >> 1);
  if ((local_40[0] & 1) != 0) {
    uVar1 = local_38;
  }
  if (uVar1 == 1) {
    iVar4 = std::string::compare((ulong)local_40,0,(char *)0xffffffffffffffff,0x10b12d);
    bVar3 = iVar4 == 0;
  }
  else {
    bVar3 = false;
  }
  *(bool *)param_2 = bVar3;
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (((byte)local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fd6c  OVR::OS::Telemetry::UsageState::getIsInteractive  size=148

/* OVR::OS::Telemetry::UsageState::getIsInteractive(bool&) */

bool __thiscall
OVR::OS::Telemetry::UsageState::getIsInteractive(undefined8 param_1_00,undefined8 param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  connectToPowerManagerService(&local_30);
  if (local_30 == (long *)0x0) {
    bVar2 = false;
  }
  else {
    iVar3 = (**(code **)(*local_30 + 0x58))(local_30,param_2);
    bVar2 = iVar3 == 0;
    if (local_30 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fe00  OVR::OS::Telemetry::UsageState::~UsageState  size=4

/* OVR::OS::Telemetry::UsageState::~UsageState() */

void __thiscall OVR::OS::Telemetry::UsageState::~UsageState(void)

{
  return;
}


// ==== 0010fe04  OVR::OS::Telemetry::UsageState::~UsageState  size=4

/* OVR::OS::Telemetry::UsageState::~UsageState() */

void __thiscall OVR::OS::Telemetry::UsageState::~UsageState(UsageState *this)

{
  (*(code *)PTR_operator_delete_0011ef60)();
  return;
}


// ==== 0010fe08  Json::Features::Features  size=12

/* Json::Features::Features() */

void __thiscall Json::Features::Features(Features *this)

{
  *(undefined4 *)this = 1;
  return;
}


// ==== 0010fe14  Json::Features::all  size=8

/* Json::Features::all() */

undefined8 Json::Features::all(void)

{
  return 1;
}


// ==== 0010fe1c  Json::Features::strictMode  size=8

/* Json::Features::strictMode() */

undefined8 Json::Features::strictMode(void)

{
  return 0x100;
}


// ==== 0010fe24  Json::Reader::Reader  size=52

/* Json::Reader::Reader() */

void __thiscall Json::Reader::Reader(Reader *this)

{
  memset(this,0,0xb8);
  *(undefined4 *)(this + 0xb8) = 1;
  this[0xbc] = (Reader)0x0;
  return;
}


// ==== 0010fe58  Json::Reader::Reader  size=56

/* Json::Reader::Reader(Json::Features const&) */

void __thiscall Json::Reader::Reader(Reader *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  memset(this,0,0xb8);
  uVar1 = *param_1;
  this[0xbc] = (Reader)0x0;
  *(undefined4 *)(this + 0xb8) = uVar1;
  return;
}


// ==== 0010fe90  Json::Reader::parse  size=96

/* Json::Reader::parse(std::string const&, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,string *param_1,Value *param_2,uint param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  Reader *pRVar2;
  ulong uVar3;
  
  std::string::operator=((string *)(this + 0x60),param_1);
  if (((byte)this[0x60] & 1) == 0) {
    pRVar2 = this + 0x61;
    uVar3 = (ulong)((byte)this[0x60] >> 1);
  }
  else {
    uVar3 = *(ulong *)(this + 0x68);
    pRVar2 = *(Reader **)(this + 0x70);
  }
  uVar1 = parse(this,pRVar2,pRVar2 + uVar3,param_2,(ulong)(param_3 & 1),param_5,param_6,param_7);
  return uVar1;
}


// ==== 0010fef0  Json::Reader::parse  size=380

/* Json::Reader::parse(char const*, char const*, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,undefined8 param_1,undefined8 param_2,Value *param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Reader *pRVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  Value *pVVar6;
  string local_88 [16];
  void *local_78;
  Value *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pRVar1 = this + 0xa0;
  *(undefined8 *)(this + 0x78) = param_1;
  *(undefined8 *)(this + 0x80) = param_2;
  *(undefined8 *)(this + 0x88) = param_1;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xbc] = (Reader)(this[0xb8] != (Reader)0x0 & (byte)param_4);
  uVar5 = param_2;
  pVVar6 = param_3;
  std::string::assign((char *)pRVar1);
  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::clear
            ((__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
             (this + 0x30));
  while (*(long *)(this + 0x28) != 0) {
    std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
  }
  local_70 = param_3;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_70);
  uVar4 = readValue(this,extraout_x1,uVar5,pVVar6,param_4,param_5,param_6,param_7);
  skipCommentTokens(this,(int *)&local_70);
  if (this[0xbc] != (Reader)0x0) {
    if (((byte)*pRVar1 & 1) == 0) {
      if ((byte)*pRVar1 >> 1 == 0) goto LAB_0010ffd4;
    }
    else if (*(long *)(this + 0xa8) == 0) goto LAB_0010ffd4;
    Value::setComment(param_3,(byte *)pRVar1,2);
  }
LAB_0010ffd4:
  if (((this[0xb9] != (Reader)0x0) && (bVar3 = Value::isArray(param_3), !bVar3)) &&
     (bVar3 = Value::isObject(param_3), !bVar3)) {
    local_70 = (Value *)CONCAT44(local_70._4_4_,0xd);
    local_68 = param_1;
    uStack_60 = param_2;
    std::string::string<decltype(nullptr)>
              (local_88,"A valid JSON document must be either an array or an object value.");
    addError(this,local_88,&local_70,0);
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    uVar4 = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


// ==== 0011006c  Json::Reader::parse  size=156

/* Json::Reader::parse(std::istream&, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,istream *param_1,Value *param_2,uint param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50[1] = 0;
  local_40 = (void *)0x0;
  local_50[0] = 0;
  std::getline<char,std::char_traits<char>,std::allocator<char>>(param_1,(byte *)local_50,0xff);
  uVar2 = parse(this,(string *)local_50,param_2,param_3 & 1,param_4,param_5,param_6,param_7);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110108  std::getline<char,std::char_traits<char>,std::allocator<char>>  size=320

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
        if (uVar3 == 0xffffffff) goto LAB_00110200;
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if (((uVar3 & 0xff) == (uint)param_3) ||
         ((std::string::push_back((char)param_2), (*param_2 & 1) != 0 &&
          (*(long *)(param_2 + 8) == -0x11)))) goto LAB_00110200;
    } while( true );
  }
LAB_00110218:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00110200:
  std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
  goto LAB_00110218;
}


// ==== 00110248  Json::Reader::readValue  size=1260

/* Json::Reader::readValue() */

uint __thiscall
Json::Reader::readValue
          (Reader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Reader RVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  Value *this_00;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  Reader *pRVar8;
  Reader *pRVar9;
  int local_108 [2];
  long local_100;
  long local_f8;
  string local_f0 [16];
  void *local_e0;
  Value aVStack_d8 [40];
  Value aVStack_b0 [40];
  Value aVStack_88 [40];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  skipCommentTokens(this,local_108);
  if (this[0xbc] != (Reader)0x0) {
    pRVar9 = this + 0xa0;
    RVar1 = *pRVar9;
    if (((byte)RVar1 & 1) == 0) {
      if ((byte)RVar1 >> 1 != 0) {
LAB_00110290:
        if (((byte)RVar1 & 1) == 0) {
          pRVar8 = this + 0xa1;
          uVar5 = (ulong)((byte)RVar1 >> 1);
        }
        else {
          pRVar8 = *(Reader **)(this + 0xb0);
          uVar5 = *(ulong *)(this + 0xa8);
        }
        do {
          uVar6 = uVar5;
          if (uVar6 == 0) goto LAB_001102f8;
        } while (((byte)pRVar8[uVar6 - 1] < 0x10) &&
                (uVar5 = uVar6 - 1, (1 << (ulong)((byte)pRVar8[uVar6 - 1] & 0x1f) & 0x2400U) != 0));
        if (uVar6 - 1 == 0xffffffffffffffff) {
LAB_001102f8:
          if (((byte)RVar1 & 1) == 0) {
            *(undefined2 *)pRVar9 = 0;
          }
          else {
            **(undefined1 **)(this + 0xb0) = 0;
            *(undefined8 *)(this + 0xa8) = 0;
          }
        }
        else {
          std::string::erase((ulong)pRVar9,uVar6);
        }
        param_2 = 0;
        uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
        Value::setComment(*(Value **)
                           (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                           (uVar5 & 0x1ff) * 8),(byte *)pRVar9,0);
        std::string::assign((char *)pRVar9);
      }
    }
    else if (*(long *)(this + 0xa8) != 0) goto LAB_00110290;
  }
  switch(local_108[0]) {
  case 1:
    uVar4 = readObject(this,(long)local_108,param_2,param_3,param_4,param_5,param_6,param_7);
    break;
  default:
switchD_00110374_caseD_2:
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    std::string::string<decltype(nullptr)>
              (local_f0,"Syntax error: value, object or array expected.");
    addError(this,local_f0,(undefined8 *)local_108,0);
    if (((byte)local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    uVar4 = 0;
    goto LAB_00110708;
  case 3:
    uVar4 = readArray(this,(long)local_108);
    break;
  case 5:
    bVar3 = decodeString(this,(undefined8 *)local_108);
    goto LAB_0011061c;
  case 6:
    bVar3 = decodeNumber(this,(undefined8 *)local_108);
LAB_0011061c:
    uVar4 = (uint)bVar3;
    goto LAB_001106d0;
  case 7:
    uVar4 = 1;
    Value::Value(aVStack_60,1);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_60);
    Value::~Value(aVStack_60);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
    goto LAB_001106bc;
  case 8:
    Value::Value(aVStack_88,0);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_88);
    this_00 = aVStack_88;
    goto LAB_00110438;
  case 9:
    Value::Value(aVStack_b0,0);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_b0);
    this_00 = aVStack_b0;
LAB_00110438:
    Value::~Value(this_00);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
LAB_00110540:
    Value::setOffsetLimit
              (*(Value **)(lVar7 + (uVar5 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    uVar4 = 1;
    goto LAB_001106d0;
  case 10:
    if (this[0xba] == (Reader)0x0) goto switchD_00110374_caseD_2;
    *(long *)(this + 0x88) = *(long *)(this + 0x88) + -1;
    Value::Value(aVStack_d8,0);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_d8);
    Value::~Value(aVStack_d8);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),*(long *)(this + 0x88) + ~*(ulong *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
    local_f8 = *(long *)(this + 0x88);
    goto LAB_00110540;
  }
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
  local_f8 = *(long *)(this + 0x88);
LAB_001106bc:
  Value::setOffsetLimit(*(Value **)(lVar7 + (uVar5 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
LAB_001106d0:
  if (this[0xbc] != (Reader)0x0) {
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(this + 0x88);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    *(undefined8 *)(this + 0x98) =
         *(undefined8 *)
          (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) + (uVar5 & 0x1ff) * 8);
  }
LAB_00110708:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110734  Json::Reader::skipCommentTokens  size=84

/* Json::Reader::skipCommentTokens(Json::Reader::Token&) */

void __thiscall Json::Reader::skipCommentTokens(Reader *this,int *param_1)

{
  if (this[0xb8] != (Reader)0x0) {
    do {
      readToken(this,param_1);
    } while (*param_1 == 0xc);
    return;
  }
  readToken(this,param_1);
  return;
}


// ==== 00110788  Json::Reader::addError  size=148

/* Json::Reader::addError(std::string const&, Json::Reader::Token&, char const*) */

undefined8 __thiscall
Json::Reader::addError(Reader *this,string *param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong local_58 [2];
  void *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58[1] = 0;
  local_48 = (void *)0x0;
  local_60 = param_2[2];
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_58[0] = 0;
  std::string::operator=((string *)local_58,param_1);
  local_40 = param_3;
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x30)
             ,&local_70);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011081c  std::string::string<decltype(nullptr)>  size=152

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
    if (__n == 0) goto LAB_00110898;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00110898:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 001108b4  Json::Reader::currentValue  size=40

/* Json::Reader::currentValue() */

undefined8 __thiscall Json::Reader::currentValue(Reader *this)

{
  ulong uVar1;
  
  uVar1 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  return *(undefined8 *)
          (*(long *)(*(long *)(this + 8) + (uVar1 >> 6 & 0x3fffffffffffff8)) + (uVar1 & 0x1ff) * 8);
}


// ==== 001108dc  Json::Reader::readObject  size=920

/* Json::Reader::readObject(Json::Reader::Token&) */

undefined4 __thiscall
Json::Reader::readObject
          (Reader *this,long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  Value *pVVar4;
  ulong uVar5;
  undefined4 uVar6;
  int local_f8 [6];
  Value local_e0 [16];
  undefined1 *local_d0;
  ulong local_c8;
  ulong uStack_c0;
  undefined1 *local_b8;
  double local_b0 [2];
  undefined1 *local_a0;
  Value aVStack_88 [40];
  ulong local_60;
  ulong uStack_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0;
  local_50 = (undefined1 *)0x0;
  local_60 = 0;
  Value::Value(aVStack_88,7);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                    (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_88);
  Value::~Value(aVStack_88);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
              (uVar5 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  do {
    do {
      readToken(this,local_f8);
      iVar2 = local_f8[0];
    } while (local_f8[0] == 0xc);
    if (local_f8[0] == 2) {
      uVar5 = local_60 >> 1 & 0x7f;
      if ((local_60 & 1) != 0) {
        uVar5 = uStack_58;
      }
      if (uVar5 != 0) {
        std::string::assign((char *)&local_60);
LAB_00110b58:
        std::string::string<decltype(nullptr)>
                  ((string *)local_b0,"Missing \'}\' or object member name");
        addError(this,(string *)local_b0,(undefined8 *)local_f8,0);
        recoverFromError(this,2);
        local_b8 = local_a0;
joined_r0x00110b8c:
        if (((byte)local_b0[0]._0_1_ & 1) != 0) {
LAB_00110c14:
          operator_delete(local_b8);
        }
LAB_00110c18:
        uVar6 = 0;
        goto LAB_00110c1c;
      }
      break;
    }
    std::string::assign((char *)&local_60);
    if (iVar2 == 6) {
      if (this[0xbb] == (Reader)0x0) goto LAB_00110b58;
      Value::Value((Value *)local_b0,0);
      pVVar4 = (Value *)local_b0;
      uVar5 = decodeNumber(this,(undefined8 *)local_f8,pVVar4);
      if ((uVar5 & 1) != 0) {
        Value::asString((string *)&local_c8,local_b0,extraout_x1,pVVar4,param_3,param_4,param_5,
                        param_6,param_7);
        if ((local_60 & 1) != 0) {
          *local_50 = 0;
          uStack_58 = 0;
          if ((local_60 & 1) != 0) {
            operator_delete(local_50);
          }
        }
        uStack_58 = uStack_c0;
        local_60 = local_c8;
        local_50 = local_b8;
        Value::~Value((Value *)local_b0);
        goto LAB_00110a64;
      }
      recoverFromError(this,2);
      Value::~Value((Value *)local_b0);
      goto LAB_00110c18;
    }
    if (iVar2 != 5) goto LAB_00110b58;
    pVVar4 = (Value *)&local_60;
    uVar5 = decodeString(this,(undefined8 *)local_f8,(char *)pVVar4);
    if ((uVar5 & 1) == 0) {
LAB_00110b20:
      recoverFromError(this,2);
      goto LAB_00110c18;
    }
LAB_00110a64:
    readToken(this,(undefined4 *)local_b0);
    if (local_b0[0]._0_4_ != 0xb) {
      std::string::string<decltype(nullptr)>
                ((string *)&local_c8,"Missing \':\' after object member name");
      addError(this,(string *)&local_c8,local_b0,0);
      recoverFromError(this,2);
      if ((local_c8 & 1) == 0) goto LAB_00110c18;
      goto LAB_00110c14;
    }
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    local_c8 = Value::operator[](*(Value **)
                                  (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8))
                                  + (uVar5 & 0x1ff) * 8),(byte *)&local_60);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_c8);
    uVar3 = readValue(this,extraout_x1_00,pVVar4,param_3,param_4,param_5,param_6,param_7);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
    if ((uVar3 & 1) == 0) goto LAB_00110b20;
    readToken(this,(undefined4 *)&local_c8);
    if ((0xc < (uint)local_c8) || ((1 << (ulong)((uint)local_c8 & 0x1f) & 0x1404U) == 0)) {
      std::string::string<decltype(nullptr)>
                ((string *)local_e0,"Missing \',\' or \'}\' in object declaration");
      addError(this,(string *)local_e0,&local_c8,0);
      recoverFromError(this,2);
      local_b8 = local_d0;
      local_b0[0]._0_1_ = local_e0[0];
      goto joined_r0x00110b8c;
    }
    while ((uint)local_c8 == 0xc) {
      readToken(this,(undefined4 *)&local_c8);
    }
  } while ((uint)local_c8 != 2);
  uVar6 = 1;
LAB_00110c1c:
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110c74  Json::Reader::readArray  size=516

/* Json::Reader::readArray(Json::Reader::Token&) */

void __thiscall Json::Reader::readArray(Reader *this,long param_1)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar6;
  byte bVar7;
  int iVar8;
  string local_90 [16];
  void *local_80;
  undefined8 local_78 [3];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,6);
  uVar6 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar6 >> 6 & 0x3fffffffffffff8)) +
                    (uVar6 & 0x1ff) * 8),(undefined8 *)aVStack_60);
  Value::~Value(aVStack_60);
  uVar6 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar6 >> 6 & 0x3fffffffffffff8)) +
              (uVar6 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  pbVar1 = *(byte **)(this + 0x88);
  pbVar3 = pbVar1;
  while (pbVar1 != *(byte **)(this + 0x80)) {
    bVar7 = *pbVar1;
    if ((0x20 < bVar7) || ((1L << ((ulong)bVar7 & 0x3f) & 0x100002600U) == 0)) goto LAB_00110d58;
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
    pbVar3 = *(byte **)(this + 0x80);
  }
  bVar7 = *pbVar3;
LAB_00110d58:
  if (bVar7 == 0x5d) {
    readToken(this,(undefined4 *)local_78);
LAB_00110e3c:
    uVar5 = 1;
  }
  else {
    iVar8 = 0;
    do {
      uVar6 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
      local_78[0] = Value::operator[](*(Value **)
                                       (*(long *)(*(long *)(this + 8) +
                                                 (uVar6 >> 6 & 0x3fffffffffffff8)) +
                                       (uVar6 & 0x1ff) * 8),iVar8);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,local_78);
      uVar4 = readValue(this,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
      if ((uVar4 & 1) == 0) {
        recoverFromError(this,4);
        goto LAB_00110e34;
      }
      iVar8 = iVar8 + 1;
      do {
        readToken(this,(undefined4 *)local_78);
      } while ((int)local_78[0] == 0xc);
      if ((int)local_78[0] == 4) goto LAB_00110e3c;
    } while ((int)local_78[0] == 10);
    std::string::string<decltype(nullptr)>(local_90,"Missing \',\' or \']\' in array declaration");
    addError(this,local_90,local_78,0);
    recoverFromError(this,4);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
LAB_00110e34:
    uVar5 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00110e78  Json::Reader::decodeNumber  size=300

/* Json::Reader::decodeNumber(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeNumber(Reader *this,undefined8 *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Value aVStack_88 [40];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,0);
  uVar3 = decodeNumber(this,param_1,aVStack_60);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_88,(undefined8 *)aVStack_60);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),(undefined8 *)aVStack_88);
    Value::~Value(aVStack_88);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[1] - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[2] - *(long *)(this + 0x78));
  }
  Value::~Value(aVStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110fa4  Json::Reader::decodeString  size=300

/* Json::Reader::decodeString(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeString(Reader *this,undefined8 *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Value aVStack_78 [40];
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50[1] = 0;
  local_40 = (void *)0x0;
  local_50[0] = 0;
  uVar3 = decodeString(this,param_1,(char *)local_50);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_78,(byte *)local_50);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),(undefined8 *)aVStack_78);
    Value::~Value(aVStack_78);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[1] - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[2] - *(long *)(this + 0x78));
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar1;
}


// ==== 001110d0  Json::Reader::readToken  size=680

/* Json::Reader::readToken(Json::Reader::Token&) */

undefined8 __thiscall Json::Reader::readToken(Reader *this,undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  ulong uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  
  pbVar3 = *(byte **)(this + 0x88);
  while (((pbVar3 != *(byte **)(this + 0x80) && (*pbVar3 < 0x21)) &&
         ((1L << ((ulong)*pbVar3 & 0x3f) & 0x100002600U) != 0))) {
    pbVar3 = pbVar3 + 1;
    *(byte **)(this + 0x88) = pbVar3;
  }
  *(byte **)(param_1 + 2) = pbVar3;
  pbVar3 = *(byte **)(this + 0x88);
  if (pbVar3 == *(byte **)(this + 0x80)) {
LAB_001112a4:
    *param_1 = 0;
    goto LAB_00111334;
  }
  *(byte **)(this + 0x88) = pbVar3 + 1;
  bVar4 = *pbVar3;
  if (0x5a < bVar4) {
    if (bVar4 < 0x6e) {
      if (bVar4 == 0x5b) {
        uVar8 = 3;
      }
      else {
        if (bVar4 != 0x5d) {
          if (bVar4 == 0x66) {
            *param_1 = 8;
            lVar9 = *(long *)(this + 0x88);
            if (3 < *(long *)(this + 0x80) - lVar9) {
              lVar10 = 3;
              do {
                if (lVar10 == -1) {
                  lVar9 = lVar9 + 4;
                  goto LAB_00111370;
                }
                pcVar1 = (char *)(lVar9 + lVar10);
                pcVar2 = &UNK_0010b244 + lVar10;
                lVar10 = lVar10 + -1;
              } while (*pcVar1 == *pcVar2);
            }
          }
          goto switchD_00111168_caseD_23;
        }
        uVar8 = 4;
      }
    }
    else {
      if (bVar4 < 0x7b) {
        if (bVar4 == 0x6e) {
          *param_1 = 9;
          lVar9 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar9) {
            lVar10 = 2;
            do {
              if (lVar10 == -1) goto LAB_00111364;
              pcVar1 = (char *)(lVar9 + lVar10);
              pcVar2 = &UNK_0010b1e1 + lVar10;
              lVar10 = lVar10 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        else if (bVar4 == 0x74) {
          *param_1 = 7;
          lVar9 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar9) {
            lVar10 = 2;
            do {
              if (lVar10 == -1) goto LAB_00111364;
              pcVar1 = (char *)(lVar9 + lVar10);
              pcVar2 = &UNK_0010aa1a + lVar10;
              lVar10 = lVar10 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        goto switchD_00111168_caseD_23;
      }
      if (bVar4 == 0x7d) {
        uVar8 = 2;
      }
      else {
        if (bVar4 != 0x7b) goto switchD_00111168_caseD_23;
        uVar8 = 1;
      }
    }
    goto LAB_00111330;
  }
  switch(bVar4) {
  case 0x22:
    *param_1 = 5;
    bVar6 = readString(this);
    if (bVar6) goto LAB_00111334;
    break;
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2e:
    break;
  case 0x2c:
    uVar8 = 10;
    goto LAB_00111330;
  case 0x2d:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    *param_1 = 6;
    pbVar3 = *(byte **)(this + 0x88);
    while ((pbVar3 != *(byte **)(this + 0x80) &&
           ((*pbVar3 - 0x30 < 10 ||
            ((uVar5 = *pbVar3 - 0x2b, uVar5 < 0x3b &&
             ((1L << ((ulong)uVar5 & 0x3f) & 0x40000000400000dU) != 0))))))) {
      pbVar3 = pbVar3 + 1;
      *(byte **)(this + 0x88) = pbVar3;
    }
    goto LAB_00111334;
  case 0x2f:
    *param_1 = 0xc;
    uVar7 = readComment(this);
    if ((uVar7 & 1) != 0) goto LAB_00111334;
    break;
  case 0x3a:
    uVar8 = 0xb;
    goto LAB_00111330;
  default:
    if (bVar4 == 0) goto LAB_001112a4;
  }
switchD_00111168_caseD_23:
  uVar8 = 0xd;
LAB_00111330:
  *param_1 = uVar8;
LAB_00111334:
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(this + 0x88);
  return 1;
LAB_00111364:
  lVar9 = lVar9 + 3;
LAB_00111370:
  *(long *)(this + 0x88) = lVar9;
  goto LAB_00111334;
}


// ==== 00111378  Json::Reader::expectToken  size=176

/* Json::Reader::expectToken(Json::Reader::TokenType, Json::Reader::Token&, char const*) */

void __thiscall Json::Reader::expectToken(Reader *this,int param_1,int *param_2,char *param_3)

{
  long lVar1;
  undefined8 uVar2;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  readToken(this,param_2);
  if (*param_2 == param_1) {
    uVar2 = 1;
  }
  else {
    std::string::string<decltype(nullptr)>(local_60,param_3);
    addError(this,local_60,(undefined8 *)param_2,0);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
    uVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00111428  Json::Reader::skipSpaces  size=68

/* Json::Reader::skipSpaces() */

void __thiscall Json::Reader::skipSpaces(Reader *this)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(this + 0x88);
  while (((pbVar1 != *(byte **)(this + 0x80) && (*pbVar1 < 0x21)) &&
         ((1L << ((ulong)*pbVar1 & 0x3f) & 0x100002600U) != 0))) {
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
  }
  return;
}


// ==== 0011146c  Json::Reader::getNextChar  size=36

/* Json::Reader::getNextChar() */

undefined1 __thiscall Json::Reader::getNextChar(Reader *this)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(this + 0x88);
  if (puVar1 != *(undefined1 **)(this + 0x80)) {
    *(undefined1 **)(this + 0x88) = puVar1 + 1;
    return *puVar1;
  }
  return 0;
}


// ==== 00111490  Json::Reader::readString  size=100

/* Json::Reader::readString() */

bool __thiscall Json::Reader::readString(Reader *this)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar1 = *(char **)(this + 0x80);
  pcVar3 = *(char **)(this + 0x88);
  if (*(char **)(this + 0x88) == pcVar1) {
    cVar2 = '\0';
  }
  else {
    do {
      pcVar4 = pcVar3 + 1;
      *(char **)(this + 0x88) = pcVar4;
      cVar2 = *pcVar3;
      if (cVar2 == '\\') {
        if (pcVar4 == pcVar1) {
          cVar2 = '\\';
          break;
        }
        pcVar4 = pcVar3 + 2;
        *(char **)(this + 0x88) = pcVar4;
      }
      else if (cVar2 == '\"') break;
      pcVar3 = pcVar4;
    } while (pcVar4 != pcVar1);
  }
  return cVar2 == '\"';
}


// ==== 001114f4  Json::Reader::readComment  size=296

/* Json::Reader::readComment() */

undefined8 __thiscall Json::Reader::readComment(Reader *this)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  
  pcVar5 = *(char **)(this + 0x88);
  if (pcVar5 == *(char **)(this + 0x80)) {
LAB_001115f0:
    uVar4 = 0;
  }
  else {
    *(char **)(this + 0x88) = pcVar5 + 1;
    cVar1 = *pcVar5;
    if (cVar1 == '*') {
      bVar3 = readCStyleComment(this);
      if (!bVar3) goto LAB_001115f0;
    }
    else {
      if (cVar1 != '/') goto LAB_001115f0;
      pcVar8 = *(char **)(this + 0x80) + ~(ulong)pcVar5;
      pcVar7 = pcVar5 + 1;
      while (pcVar8 != (char *)0x0) {
        *(char **)(this + 0x88) = pcVar7 + 1;
        cVar2 = *pcVar7;
        if ((cVar2 == '\r') || (pcVar8 = pcVar8 + -1, pcVar7 = pcVar7 + 1, cVar2 == '\n')) break;
      }
    }
    if (this[0xbc] != (Reader)0x0) {
      pcVar8 = *(char **)(this + 0x90);
      pcVar5 = pcVar5 + -1;
      if (pcVar8 == (char *)0x0) {
LAB_001115f8:
        iVar6 = 0;
      }
      else {
        if (pcVar8 < pcVar5) {
          do {
            if ((*pcVar8 == '\n') || (*pcVar8 == '\r')) goto LAB_001115f8;
            pcVar8 = pcVar8 + 1;
          } while (pcVar5 != pcVar8);
        }
        if ((cVar1 == '*') && (pcVar8 = pcVar5, pcVar5 < *(char **)(this + 0x88))) {
          do {
            iVar6 = 0;
            if ((*pcVar8 == '\n') || (*pcVar8 == '\r')) goto LAB_001115fc;
            pcVar8 = pcVar8 + 1;
          } while (*(char **)(this + 0x88) != pcVar8);
        }
        iVar6 = 1;
      }
LAB_001115fc:
      addComment(this,pcVar5,*(undefined1 **)(this + 0x88),iVar6);
    }
    uVar4 = 1;
  }
  return uVar4;
}


// ==== 0011161c  Json::Reader::readNumber  size=84

/* Json::Reader::readNumber() */

void __thiscall Json::Reader::readNumber(Reader *this)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = *(byte **)(this + 0x88);
  while ((pbVar1 != *(byte **)(this + 0x80) &&
         ((*pbVar1 - 0x30 < 10 ||
          ((uVar2 = *pbVar1 - 0x2b, uVar2 < 0x3b &&
           ((1L << ((ulong)uVar2 & 0x3f) & 0x40000000400000dU) != 0))))))) {
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
  }
  return;
}


// ==== 00111670  Json::Reader::match  size=80

/* Json::Reader::match(char const*, int) */

undefined8 __thiscall Json::Reader::match(Reader *this,long param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(this + 0x88);
  if ((long)param_2 <= *(long *)(this + 0x80) - lVar3) {
    lVar4 = (long)param_2;
    do {
      if (lVar4 == 0) {
        *(long *)(this + 0x88) = lVar3 + param_2;
        return 1;
      }
      pcVar1 = (char *)(lVar3 + -1 + lVar4);
      pcVar2 = (char *)(param_1 + -1 + lVar4);
      lVar4 = lVar4 + -1;
    } while (*pcVar1 == *pcVar2);
  }
  return 0;
}


// ==== 001116c0  Json::Reader::readCStyleComment  size=92

/* Json::Reader::readCStyleComment() */

bool __thiscall Json::Reader::readCStyleComment(Reader *this)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = *(char **)(this + 0x80);
  pcVar1 = *(char **)(this + 0x88);
  if (*(char **)(this + 0x88) != pcVar2) {
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
      *(char **)(this + 0x88) = pcVar1;
      if ((*pcVar3 == '*') && (*pcVar1 == '/')) break;
    } while (pcVar2 != pcVar1);
    if (pcVar2 != pcVar1) {
      *(char **)(this + 0x88) = pcVar3 + 2;
      return *pcVar1 == '/';
    }
  }
  return false;
}


// ==== 0011171c  Json::Reader::readCppStyleComment  size=56

/* Json::Reader::readCppStyleComment() */

undefined8 __thiscall Json::Reader::readCppStyleComment(Reader *this)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  
  lVar2 = *(long *)(this + 0x80) - (long)*(char **)(this + 0x88);
  pcVar3 = *(char **)(this + 0x88);
  while( true ) {
    if (lVar2 == 0) {
      return 1;
    }
    *(char **)(this + 0x88) = pcVar3 + 1;
    cVar1 = *pcVar3;
    if (cVar1 == '\r') break;
    lVar2 = lVar2 + -1;
    pcVar3 = pcVar3 + 1;
    if (cVar1 == '\n') {
      return 1;
    }
  }
  return 1;
}


// ==== 00111754  Json::Reader::addComment  size=392

/* Json::Reader::addComment(char const*, char const*, Json::CommentPlacement) */

void __thiscall
Json::Reader::addComment(Reader *this,undefined1 *param_1,undefined1 *param_2,int param_3)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  Value *pVVar5;
  ulong uVar6;
  ulong uVar7;
  ulong local_60;
  ulong local_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_3 == 1) {
    pVVar5 = *(Value **)(this + 0x98);
    uVar7 = (long)param_2 - (long)param_1;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    local_60 = 0;
    if (0xffffffffffffffef < uVar7) {
LAB_001118d0:
      local_50 = (undefined1 *)0x0;
      local_58 = 0;
      local_60 = 0;
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar7 < 0x17) {
      local_60 = (ulong)(byte)((int)uVar7 << 1);
      puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    }
    else {
      uVar6 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar2 = (undefined1 *)operator_new(uVar6);
      local_60 = uVar6 | 1;
      local_58 = uVar7;
      local_50 = puVar2;
    }
    puVar3 = puVar2;
    if (param_1 != param_2) {
      do {
        puVar4 = param_1 + 1;
        puVar2 = puVar3 + 1;
        *puVar3 = *param_1;
        puVar3 = puVar2;
        param_1 = puVar4;
      } while (param_2 != puVar4);
    }
    *puVar2 = 0;
    Value::setComment(pVVar5,(byte *)&local_60,1);
  }
  else {
    uVar7 = (long)param_2 - (long)param_1;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    local_60 = 0;
    if (0xffffffffffffffef < uVar7) goto LAB_001118d0;
    if (uVar7 < 0x17) {
      uVar6 = 0;
      local_60 = (ulong)(byte)((int)uVar7 << 1);
      puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    }
    else {
      uVar6 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar2 = (undefined1 *)operator_new(uVar6);
      uVar6 = uVar6 | 1;
      local_60 = uVar6;
      local_58 = uVar7;
      local_50 = puVar2;
    }
    puVar3 = puVar2;
    if (param_1 != param_2) {
      do {
        puVar4 = param_1 + 1;
        puVar2 = puVar3 + 1;
        *puVar3 = *param_1;
        puVar3 = puVar2;
        param_1 = puVar4;
      } while (param_2 != puVar4);
    }
    *puVar2 = 0;
    puVar2 = (undefined1 *)((ulong)&local_60 | 1);
    if ((uVar6 & 1) != 0) {
      puVar2 = local_50;
    }
    std::string::append((char *)(this + 0xa0),(ulong)puVar2);
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001118dc  Json::Reader::decodeString  size=892

/* Json::Reader::decodeString(Json::Reader::Token&, std::string&) */

void __thiscall Json::Reader::decodeString(Reader *this,undefined8 *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint local_7c;
  char *local_78;
  ulong local_70 [2];
  undefined1 *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  std::string::reserve((ulong)param_2);
  pcVar9 = (char *)(param_1[1] + 1);
  pcVar10 = (char *)(param_1[2] + -1);
  local_78 = pcVar9;
  if (pcVar9 != pcVar10) {
    puVar12 = (undefined1 *)((ulong)local_70 | 1);
    do {
      local_78 = pcVar9 + 1;
      if (*pcVar9 != '\\') {
        if (*pcVar9 != '\"') goto LAB_00111968;
        break;
      }
      if (local_78 == pcVar10) {
        std::string::string<decltype(nullptr)>((string *)local_70,"Empty escape sequence in string")
        ;
LAB_00111c10:
        addError(this,(string *)local_70,param_1,pcVar10);
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
LAB_00111c24:
        uVar8 = 0;
        goto LAB_00111c28;
      }
      pcVar1 = pcVar9 + 2;
      bVar4 = pcVar9[1];
      local_78 = pcVar1;
      if (bVar4 < 0x62) {
        if (((bVar4 != 0x22) && (bVar4 != 0x2f)) && (bVar4 != 0x5c)) goto switchD_001119d4_caseD_6f;
        goto LAB_00111968;
      }
      switch(bVar4) {
      case 0x6e:
        break;
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x73:
switchD_001119d4_caseD_6f:
        std::string::string<decltype(nullptr)>((string *)local_70,"Bad escape sequence in string");
        pcVar10 = pcVar1;
        goto LAB_00111c10;
      case 0x72:
        break;
      case 0x74:
        break;
      case 0x75:
        uVar7 = decodeUnicodeCodePoint(this,param_1,(long *)&local_78,(long)pcVar10,&local_7c);
        uVar11 = local_7c;
        if ((uVar7 & 1) == 0) goto LAB_00111c24;
        local_70[0] = 0;
        local_70[1] = 0;
        local_60 = (undefined1 *)0x0;
        if (local_7c < 0x80) {
          std::string::resize((ulong)local_70,'\x01');
          bVar6 = (local_70[0] & 1) == 0;
LAB_00111b7c:
          puVar3 = puVar12;
          if (!bVar6) {
            puVar3 = local_60;
          }
          *puVar3 = (char)uVar11;
        }
        else {
          bVar4 = (byte)local_7c;
          if (local_7c < 0x800) {
            std::string::resize((ulong)local_70,'\x02');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            uVar11 = uVar11 >> 6 & 0x1f | 0xffffffc0;
            puVar3[1] = bVar4 & 0x3f | 0x80;
            goto LAB_00111b7c;
          }
          if (local_7c >> 0x10 == 0) {
            std::string::resize((ulong)local_70,'\x03');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[2] = bVar4 & 0x3f | 0x80;
            uVar2 = uVar11 >> 6;
            uVar11 = uVar11 >> 0xc & 0xf | 0xffffffe0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[1] = (byte)uVar2 & 0x3f | 0x80;
            goto LAB_00111b7c;
          }
          if (local_7c >> 0x10 < 0x11) {
            std::string::resize((ulong)local_70,'\x04');
            bVar6 = (local_70[0] & 1) == 0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[3] = bVar4 & 0x3f | 0x80;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[2] = (byte)(uVar11 >> 6) & 0x3f | 0x80;
            uVar2 = uVar11 >> 0xc;
            uVar11 = uVar11 >> 0x12 & 7 | 0xfffffff0;
            puVar3 = puVar12;
            if (!bVar6) {
              puVar3 = local_60;
            }
            puVar3[1] = (byte)uVar2 & 0x3f | 0x80;
            goto LAB_00111b7c;
          }
        }
        puVar3 = puVar12;
        if ((local_70[0] & 1) != 0) {
          puVar3 = local_60;
        }
        std::string::append(param_2,(ulong)puVar3);
        pcVar9 = local_78;
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
          pcVar9 = local_78;
        }
        goto LAB_00111970;
      default:
        if ((bVar4 != 0x62) && (bVar4 != 0x66)) goto switchD_001119d4_caseD_6f;
      }
LAB_00111968:
      pcVar9 = local_78;
      std::string::push_back((char)param_2);
LAB_00111970:
    } while (pcVar9 != pcVar10);
  }
  uVar8 = 1;
LAB_00111c28:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 00111c58  Json::Reader::recoverFromError  size=96

/* Json::Reader::recoverFromError(Json::Reader::TokenType) */

undefined8 __thiscall Json::Reader::recoverFromError(Reader *this,int param_1)

{
  undefined8 uVar1;
  int local_48 [6];
  
  uVar1 = *(undefined8 *)(this + 0x58);
  do {
    readToken(this,local_48);
    if (local_48[0] == param_1) break;
  } while (local_48[0] != 0);
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::resize
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x30)
             ,(long)(int)uVar1);
  return 0;
}


// ==== 00111cb8  Json::Reader::decodeNumber  size=812

/* Json::Reader::decodeNumber(Json::Reader::Token&, Json::Value&) */

ulong __thiscall Json::Reader::decodeNumber(Reader *this,undefined8 *param_1,Value *param_2)

{
  byte *pbVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  Value *this_00;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  Value aVStack_120 [40];
  Value aVStack_f8 [40];
  Value aVStack_d0 [40];
  ulong local_a8;
  ulong local_a0;
  byte *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  this_00 = aVStack_120;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pbVar11 = (byte *)param_1[1];
  pbVar1 = (byte *)param_1[2];
  if (pbVar11 != pbVar1) {
    lVar8 = 0;
    bVar3 = false;
    do {
      if (bVar3) {
LAB_00111d30:
        bVar3 = true;
      }
      else {
        uVar4 = pbVar11[lVar8] - 0x2b;
        if (uVar4 < 0x3b) {
          if ((1L << ((ulong)uVar4 & 0x3f) & 0x400000004000009U) != 0) goto LAB_00111d30;
          if ((ulong)uVar4 != 2) goto LAB_00111d58;
          bVar3 = lVar8 != 0;
        }
        else {
LAB_00111d58:
          bVar3 = false;
        }
      }
      lVar8 = lVar8 + 1;
    } while ((long)pbVar1 - (long)pbVar11 != lVar8);
    if (bVar3) {
LAB_00111d64:
      uVar4 = decodeDouble(this,param_1,param_2);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return (ulong)(uVar4 & 1);
      }
      goto LAB_00111fd8;
    }
  }
  uVar9 = *(ulong *)PTR_maxLargestUInt_0011eea8;
  pbVar5 = pbVar11;
  if (*pbVar11 == 0x2d) {
    uVar9 = -*(long *)PTR_minLargestInt_0011eea0;
    pbVar5 = pbVar11 + 1;
  }
  if (pbVar5 < pbVar1) {
    uVar7 = 0;
LAB_00111de4:
    pbVar10 = pbVar5 + 1;
    uVar4 = *pbVar5 - 0x30;
    if (9 < uVar4) {
      uVar9 = (long)pbVar1 - (long)pbVar11;
      local_a0 = 0;
      local_98 = (byte *)0x0;
      local_a8 = 0;
      if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar9 < 0x17) {
        local_a8 = (ulong)(byte)((int)uVar9 << 1);
        pbVar5 = (byte *)((ulong)&local_a8 | 1);
      }
      else {
        uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
        pbVar5 = (byte *)operator_new(uVar7);
        local_a8 = uVar7 | 1;
        local_98 = pbVar5;
        local_a0 = uVar9;
      }
      for (; pbVar11 != pbVar1; pbVar11 = pbVar11 + 1) {
        *pbVar5 = *pbVar11;
        pbVar5 = pbVar5 + 1;
      }
      *pbVar5 = 0;
      puVar6 = (ulong *)std::string::insert((ulong)&local_a8,(char *)0x0);
      uStack_88 = puVar6[1];
      local_90 = *puVar6;
      local_80 = (void *)puVar6[2];
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6 = (ulong *)std::string::append((char *)&local_90);
      uStack_68 = puVar6[1];
      local_70 = *puVar6;
      local_60 = (void *)puVar6[2];
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      addError(this,(string *)&local_70,param_1,0);
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      if ((local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if ((local_a8 & 1) != 0) {
        operator_delete(local_98);
      }
      uVar9 = 0;
      goto LAB_00111fac;
    }
    if ((uVar7 < uVar9 / 10) ||
       (((pbVar1 + -1 == pbVar5 && (uVar7 <= uVar9 / 10)) && ((ulong)uVar4 <= uVar9 % 10))))
    goto LAB_00111e14;
    goto LAB_00111d64;
  }
  uVar7 = 0;
LAB_00111e2c:
  if (*pbVar11 == 0x2d) {
    Value::Value(aVStack_d0,-uVar7);
    Value::operator=(param_2,(undefined8 *)aVStack_d0);
    this_00 = aVStack_d0;
  }
  else if ((ulong)(long)*(int *)PTR_maxInt_0011eeb0 < uVar7) {
    Value::Value(aVStack_120,uVar7);
    Value::operator=(param_2,(undefined8 *)aVStack_120);
  }
  else {
    Value::Value(aVStack_f8,uVar7);
    Value::operator=(param_2,(undefined8 *)aVStack_f8);
    this_00 = aVStack_f8;
  }
  Value::~Value(this_00);
  uVar9 = 1;
LAB_00111fac:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar9;
  }
LAB_00111fd8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00111e14:
  uVar7 = (ulong)uVar4 + uVar7 * 10;
  pbVar5 = pbVar10;
  if (pbVar1 <= pbVar10) goto LAB_00111e2c;
  goto LAB_00111de4;
}


// ==== 00111fe4  Json::Reader::addErrorAndRecover  size=56

/* Json::Reader::addErrorAndRecover(std::string const&, Json::Reader::Token&,
   Json::Reader::TokenType) */

undefined8 __thiscall
Json::Reader::addErrorAndRecover(Reader *this,string *param_1,undefined8 *param_2,int param_3)

{
  addError(this,param_1,param_2,0);
  recoverFromError(this,param_3);
  return 0;
}


// ==== 0011201c  Json::Reader::decodeDouble  size=720

/* Json::Reader::decodeDouble(Json::Reader::Token&, Json::Value&) */

void __thiscall Json::Reader::decodeDouble(Reader *this,undefined8 *param_1,Value *param_2)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong *puVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  undefined4 local_e4;
  Value aVStack_e0 [40];
  ulong local_b8;
  ulong local_b0;
  char *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  undefined8 local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_88 = 0;
  pcVar8 = (char *)param_1[1];
  pcVar1 = (char *)param_1[2];
  uVar9 = (long)pcVar1 - (long)pcVar8;
  iVar3 = (int)uVar9;
  if (iVar3 < 0) {
    std::string::string<decltype(nullptr)>((string *)&local_80,"Unable to parse token length");
    addError(this,(string *)&local_80,param_1,0);
    pcVar8 = local_70;
    uVar9 = local_80;
  }
  else {
    local_e4 = 0x666c25;
    if (iVar3 < 0x21) {
      __memcpy_chk(&local_80,pcVar8,(long)iVar3,0x21);
      *(undefined1 *)((long)&local_80 + (long)iVar3) = 0;
      iVar3 = sscanf((char *)&local_80,(char *)&local_e4,&local_88);
    }
    else {
      uStack_78 = 0;
      local_70 = (char *)0x0;
      local_80 = 0;
      if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar9 < 0x17) {
        local_80 = (ulong)(byte)(iVar3 << 1);
        pcVar5 = (char *)((ulong)&local_80 | 1);
        uVar9 = 0;
      }
      else {
        uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
        pcVar5 = (char *)operator_new(uVar7);
        local_80 = uVar7 | 1;
        local_70 = pcVar5;
        uStack_78 = uVar9;
        uVar9 = local_80;
      }
      for (; pcVar8 != pcVar1; pcVar8 = pcVar8 + 1) {
        *pcVar5 = *pcVar8;
        pcVar5 = pcVar5 + 1;
      }
      *pcVar5 = '\0';
      pcVar8 = (char *)((ulong)&local_80 | 1);
      if ((uVar9 & 1) != 0) {
        pcVar8 = local_70;
      }
      iVar3 = sscanf(pcVar8,(char *)&local_e4,&local_88);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
    }
    if (iVar3 == 1) {
      Value::Value(local_88,aVStack_e0);
      Value::operator=(param_2,(undefined8 *)aVStack_e0);
      Value::~Value(aVStack_e0);
      uVar4 = 1;
      goto LAB_001122ac;
    }
    pcVar8 = (char *)param_1[1];
    pcVar1 = (char *)param_1[2];
    local_b0 = 0;
    local_a8 = (char *)0x0;
    local_b8 = 0;
    uVar9 = (long)pcVar1 - (long)pcVar8;
    if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar9 < 0x17) {
      local_b8 = (ulong)(byte)((int)uVar9 << 1);
      pcVar5 = (char *)((ulong)&local_b8 | 1);
    }
    else {
      uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
      pcVar5 = (char *)operator_new(uVar7);
      local_b8 = uVar7 | 1;
      local_a8 = pcVar5;
      local_b0 = uVar9;
    }
    for (; pcVar8 != pcVar1; pcVar8 = pcVar8 + 1) {
      *pcVar5 = *pcVar8;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
    puVar6 = (ulong *)std::string::insert((ulong)&local_b8,(char *)0x0);
    uStack_98 = puVar6[1];
    local_a0 = *puVar6;
    local_90 = (void *)puVar6[2];
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar6[1];
    local_80 = *puVar6;
    local_70 = (char *)puVar6[2];
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    addError(this,(string *)&local_80,param_1,0);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    pcVar8 = local_a8;
    uVar9 = local_b8;
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
      pcVar8 = local_a8;
      uVar9 = local_b8;
    }
  }
  if ((uVar9 & 1) != 0) {
    operator_delete(pcVar8);
  }
  uVar4 = 0;
LAB_001122ac:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 001122ec  Json::Reader::decodeDouble  size=300

/* Json::Reader::decodeDouble(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeDouble(Reader *this,undefined8 *param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  Value aVStack_88 [40];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,0);
  uVar3 = decodeDouble(this,param_1,aVStack_60);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_88,(undefined8 *)aVStack_60);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),(undefined8 *)aVStack_88);
    Value::~Value(aVStack_88);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[1] - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[2] - *(long *)(this + 0x78));
  }
  Value::~Value(aVStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112418  Json::Reader::decodeUnicodeCodePoint  size=308

/* Json::Reader::decodeUnicodeCodePoint(Json::Reader::Token&, char const*&, char const*, unsigned
   int&) */

void __thiscall
Json::Reader::decodeUnicodeCodePoint
          (Reader *this,undefined8 *param_1,long *param_2,long param_3,uint *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint local_64;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,(int *)param_4);
  if ((uVar2 & 1) != 0) {
    if (*param_4 >> 10 != 0x36) {
LAB_001124e0:
      uVar3 = 1;
      goto LAB_00112520;
    }
    pcVar4 = (char *)*param_2;
    if (param_3 - (long)pcVar4 < 6) {
      pcVar4 = "additional six characters expected to parse unicode surrogate pair.";
    }
    else {
      *param_2 = (long)(pcVar4 + 1);
      if ((*pcVar4 == '\\') && (*param_2 = (long)(pcVar4 + 2), pcVar4[1] == 'u')) {
        uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,(int *)&local_64);
        if ((uVar2 & 1) == 0) goto LAB_0011251c;
        *param_4 = (local_64 & 0x3ff | (*param_4 & 0x3ff) << 10) + 0x10000;
        goto LAB_001124e0;
      }
      pcVar4 = "expecting another \\u token to begin the second half of a unicode surrogate pair";
    }
    std::string::string<decltype(nullptr)>(local_60,pcVar4);
    addError(this,local_60,param_1,*param_2);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
LAB_0011251c:
  uVar3 = 0;
LAB_00112520:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0011254c  Json::Reader::decodeUnicodeEscapeSequence  size=352

/* Json::Reader::decodeUnicodeEscapeSequence(Json::Reader::Token&, char const*&, char const*,
   unsigned int&) */

undefined8 __thiscall
Json::Reader::decodeUnicodeEscapeSequence
          (Reader *this,undefined8 *param_1,long *param_2,long param_3,int *param_4)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 - *param_2 < 4) {
    std::string::string<decltype(nullptr)>
              (local_50,"Bad unicode escape sequence in string: four digits expected.");
    addError(this,local_50,param_1,*param_2);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if (*(long *)(lVar3 + 0x28) != local_38) {
LAB_001126a8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar4 = 0;
  }
  else {
    iVar5 = 4;
    *param_4 = 0;
    do {
      pbVar6 = (byte *)*param_2;
      *param_2 = (long)(pbVar6 + 1);
      bVar2 = *pbVar6;
      iVar1 = *param_4;
      *param_4 = iVar1 * 0x10;
      if (bVar2 - 0x30 < 10) {
        iVar7 = -0x30;
      }
      else if (bVar2 - 0x61 < 6) {
        iVar7 = -0x57;
      }
      else {
        if (5 < bVar2 - 0x41) {
          std::string::string<decltype(nullptr)>
                    (local_50,"Bad unicode escape sequence in string: hexadecimal digit expected.");
          addError(this,local_50,param_1,*param_2);
          if (((byte)local_50[0] & 1) != 0) {
            operator_delete(local_40);
          }
          uVar4 = 0;
          goto LAB_00112684;
        }
        iVar7 = -0x37;
      }
      iVar5 = iVar5 + -1;
      *param_4 = iVar1 * 0x10 + (uint)bVar2 + iVar7;
    } while (iVar5 != 0);
    uVar4 = 1;
LAB_00112684:
    if (*(long *)(lVar3 + 0x28) != local_38) goto LAB_001126a8;
  }
  return uVar4;
}


// ==== 001126ac  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back  size=212

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::push_back(Json::Reader::ErrorInfo const&) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar2 = *(long *)(this + 8);
  lVar3 = *(long *)(this + 0x10);
  uVar1 = 0;
  if (lVar3 - lVar2 != 0) {
    uVar1 = (lVar3 - lVar2 >> 3) * 0x49 - 1;
  }
  uVar4 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (uVar1 == uVar4) {
    __add_back_capacity(this);
    lVar2 = *(long *)(this + 8);
    lVar3 = *(long *)(this + 0x10);
    uVar4 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  if (lVar3 == lVar2) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(*(long *)(lVar2 + (uVar4 / 0x49) * 8) + (uVar4 % 0x49) * 0x38);
  }
  uVar7 = param_1[1];
  uVar6 = *param_1;
  puVar5[2] = param_1[2];
  puVar5[1] = uVar7;
  *puVar5 = uVar6;
  std::string::string((string *)(puVar5 + 3),(string *)(param_1 + 3));
  puVar5[6] = param_1[6];
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 00112780  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::resize  size=196

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo> >::resize(unsigned
   long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::resize
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  long lVar1;
  ulong uVar2;
  long *local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = *(ulong *)(this + 0x28);
  if (uVar2 < param_1) {
    __append(this,param_1 - uVar2);
  }
  else if (param_1 < uVar2) {
    local_38 = (long *)(*(long *)(this + 8) + (*(ulong *)(this + 0x20) / 0x49) * 8);
    if (*(long *)(this + 0x10) == *(long *)(this + 8)) {
      lStack_30 = 0;
    }
    else {
      lStack_30 = *local_38 + (*(ulong *)(this + 0x20) % 0x49) * 0x38;
    }
    __deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
    ::operator+=((__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
                  *)&local_38,param_1);
    __erase_to_end((long)this,local_38,lStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112844  Json::Reader::getLocationLineAndColumn  size=136

/* Json::Reader::getLocationLineAndColumn(char const*, int&, int&) const */

void __thiscall
Json::Reader::getLocationLineAndColumn(Reader *this,char *param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = *(char **)(this + 0x78);
  *param_2 = 0;
  if (pcVar5 < param_1) {
    iVar2 = 0;
    pcVar6 = pcVar5;
    do {
      iVar3 = (int)pcVar5;
      if (pcVar6 == *(char **)(this + 0x80)) break;
      pcVar4 = pcVar6 + 1;
      pcVar1 = pcVar4;
      if (*pcVar6 == '\n') {
LAB_00112890:
        pcVar5 = pcVar1;
        iVar2 = iVar2 + 1;
        *param_2 = iVar2;
        pcVar4 = pcVar5;
      }
      else if (*pcVar6 == '\r') {
        pcVar1 = pcVar6 + 2;
        if (pcVar6[1] != '\n') {
          pcVar1 = pcVar4;
        }
        goto LAB_00112890;
      }
      iVar3 = (int)pcVar5;
      pcVar6 = pcVar4;
    } while (pcVar4 < param_1);
  }
  else {
    iVar3 = (int)pcVar5;
  }
  *param_3 = ((int)param_1 - iVar3) + 1;
  *param_2 = *param_2 + 1;
  return;
}


// ==== 001128cc  Json::Reader::getLocationLineAndColumn  size=104

/* Json::Reader::getLocationLineAndColumn(char const*) const */

void Json::Reader::getLocationLineAndColumn(string *param_1_00,Reader *param_2,char *param_3)

{
  long lVar1;
  int local_64;
  int iStack_60;
  char acStack_5c [52];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  getLocationLineAndColumn(param_2,param_3,&iStack_60,&local_64);
  snprintf(acStack_5c);
  std::string::string<decltype(nullptr)>(param_1_00,acStack_5c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112934  snprintf  size=156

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
  iVar2 = vsnprintf(param_1,0x33,"Line %d, Column %d",&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001129d0  Json::Reader::getFormatedErrorMessages  size=4

/* Json::Reader::getFormatedErrorMessages() const */

void Json::Reader::getFormatedErrorMessages(void)

{
  (*(code *)PTR_getFormattedErrorMessages_0011f1b8)();
  return;
}


// ==== 001129d4  Json::Reader::getFormattedErrorMessages  size=812

/* Json::Reader::getFormattedErrorMessages() const */

void Json::Reader::getFormattedErrorMessages(char *param_1,Reader *param_2)

{
  long lVar1;
  void *pvVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long *plVar9;
  string local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  uVar5 = *(ulong *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar6 = *(long *)(param_2 + 0x40);
  plVar9 = (long *)(lVar4 + (uVar5 / 0x49) * 8);
  if (lVar6 == lVar4) {
    lVar8 = 0;
  }
  else {
    lVar8 = *plVar9 + (uVar5 % 0x49) * 0x38;
  }
  pvVar7 = (void *)((ulong)&local_80 | 1);
  while( true ) {
    if (lVar6 == lVar4) {
      lVar4 = 0;
    }
    else {
      lVar4 = *(long *)(lVar4 + ((uVar5 + *(long *)(param_2 + 0x58)) / 0x49) * 8) +
              ((uVar5 + *(long *)(param_2 + 0x58)) % 0x49) * 0x38;
    }
    if (lVar8 == lVar4) break;
    getLocationLineAndColumn(local_b8,param_2,*(char **)(lVar8 + 8));
    puVar3 = (ulong *)std::string::insert((ulong)local_b8,(char *)0x0);
    uStack_98 = puVar3[1];
    local_a0 = *puVar3;
    local_90 = (void *)puVar3[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar3[1];
    local_80 = *puVar3;
    local_70 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pvVar2 = pvVar7;
    if ((local_80 & 1) != 0) {
      pvVar2 = local_70;
    }
    std::string::append(param_1,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (((byte)local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
    std::operator+("  ",(string *)(lVar8 + 0x18));
    puVar3 = (ulong *)std::string::append((char *)&local_a0);
    uStack_78 = puVar3[1];
    local_80 = *puVar3;
    local_70 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    pvVar2 = pvVar7;
    if ((local_80 & 1) != 0) {
      pvVar2 = local_70;
    }
    std::string::append(param_1,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (*(char **)(lVar8 + 0x30) != (char *)0x0) {
      getLocationLineAndColumn(local_b8,param_2,*(char **)(lVar8 + 0x30));
      puVar3 = (ulong *)std::string::insert((ulong)local_b8,(char *)0x0);
      uStack_98 = puVar3[1];
      local_a0 = *puVar3;
      local_90 = (void *)puVar3[2];
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3 = (ulong *)std::string::append((char *)&local_a0);
      uStack_78 = puVar3[1];
      local_80 = *puVar3;
      local_70 = (void *)puVar3[2];
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      pvVar2 = pvVar7;
      if ((local_80 & 1) != 0) {
        pvVar2 = local_70;
      }
      std::string::append(param_1,(ulong)pvVar2);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if (((byte)local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
    }
    lVar8 = lVar8 + 0x38;
    if (lVar8 - *plVar9 == 0xff8) {
      plVar9 = plVar9 + 1;
      lVar8 = *plVar9;
    }
    uVar5 = *(ulong *)(param_2 + 0x50);
    lVar4 = *(long *)(param_2 + 0x38);
    lVar6 = *(long *)(param_2 + 0x40);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00112d00  Json::Reader::getStructuredErrors  size=408

/* Json::Reader::getStructuredErrors() const */

void Json::Reader::getStructuredErrors
               (vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>
                *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_90;
  long lStack_88;
  ulong local_80 [2];
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar4 = *(ulong *)(param_2 + 0x50);
  lVar3 = *(long *)(param_2 + 0x38);
  lVar5 = *(long *)(param_2 + 0x40);
  plVar6 = (long *)(lVar3 + (uVar4 / 0x49) * 8);
  if (lVar5 == lVar3) {
    lVar7 = 0;
  }
  else {
    lVar7 = *plVar6 + (uVar4 % 0x49) * 0x38;
  }
  while( true ) {
    if (lVar5 == lVar3) {
      lVar3 = 0;
    }
    else {
      uVar4 = uVar4 + *(long *)(param_2 + 0x58);
      lVar3 = *(long *)(lVar3 + (uVar4 / 0x49) * 8) + (uVar4 % 0x49) * 0x38;
    }
    if (lVar7 == lVar3) break;
    local_80[0] = 0;
    local_80[1] = 0;
    local_70 = (void *)0x0;
    local_90 = *(long *)(lVar7 + 8) - *(long *)(param_2 + 0x78);
    lStack_88 = *(long *)(lVar7 + 0x10) - *(long *)(param_2 + 0x78);
    std::string::operator=((string *)local_80,(string *)(lVar7 + 0x18));
    plVar1 = *(long **)(param_1 + 8);
    if (plVar1 == *(long **)(param_1 + 0x10)) {
      std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::
      __push_back_slow_path<Json::Reader::StructuredError_const&>(param_1,&local_90);
    }
    else {
      plVar1[1] = lStack_88;
      *plVar1 = local_90;
      std::string::string((string *)(plVar1 + 2),(string *)local_80);
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x28;
    }
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    lVar7 = lVar7 + 0x38;
    if (lVar7 - *plVar6 == 0xff8) {
      plVar6 = plVar6 + 1;
      lVar7 = *plVar6;
    }
    uVar4 = *(ulong *)(param_2 + 0x50);
    lVar3 = *(long *)(param_2 + 0x38);
    lVar5 = *(long *)(param_2 + 0x40);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112e98  Json::Reader::pushError  size=244

/* Json::Reader::pushError(Json::Value const&, std::string const&) */

void __thiscall Json::Reader::pushError(Reader *this,Value *param_1,string *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 local_80 [2];
  long local_78;
  long lStack_70;
  ulong local_68 [2];
  void *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 0x78);
  lVar5 = *(long *)(this + 0x80);
  uVar2 = Value::getOffsetStart(param_1);
  if (((ulong)(lVar5 - lVar4) < uVar2) ||
     (uVar2 = Value::getOffsetLimit(param_1), (ulong)(lVar5 - lVar4) < uVar2)) {
    uVar3 = 0;
  }
  else {
    lVar5 = *(long *)(this + 0x78);
    lVar4 = Value::getOffsetStart(param_1);
    lVar6 = *(long *)(this + 0x80);
    lStack_70 = Value::getOffsetLimit(param_1);
    lStack_70 = lVar6 + lStack_70;
    local_68[1] = 0;
    local_58 = (void *)0x0;
    local_80[0] = 0xd;
    local_68[0] = 0;
    local_78 = lVar5 + lVar4;
    std::string::operator=((string *)local_68,param_2);
    local_50 = 0;
    std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
              ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
               (this + 0x30),(undefined8 *)local_80);
    if ((local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    uVar3 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00112f8c  Json::Reader::pushError  size=288

/* Json::Reader::pushError(Json::Value const&, std::string const&, Json::Value const&) */

void __thiscall Json::Reader::pushError(Reader *this,Value *param_1,string *param_2,Value *param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined4 local_90 [2];
  long local_88;
  long lStack_80;
  ulong local_78 [2];
  void *local_68;
  long local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar5 = *(long *)(this + 0x80) - *(long *)(this + 0x78);
  uVar2 = Value::getOffsetStart(param_1);
  if (((uVar5 < uVar2) || (uVar2 = Value::getOffsetLimit(param_1), uVar5 < uVar2)) ||
     (uVar2 = Value::getOffsetLimit(param_3), uVar5 < uVar2)) {
    uVar3 = 0;
  }
  else {
    lVar6 = *(long *)(this + 0x78);
    lVar4 = Value::getOffsetStart(param_1);
    lVar7 = *(long *)(this + 0x78);
    lStack_80 = Value::getOffsetLimit(param_1);
    lStack_80 = lVar7 + lStack_80;
    local_78[1] = 0;
    local_68 = (void *)0x0;
    local_90[0] = 0xd;
    local_78[0] = 0;
    local_88 = lVar6 + lVar4;
    std::string::operator=((string *)local_78,param_2);
    lVar4 = *(long *)(this + 0x78);
    local_60 = Value::getOffsetStart(param_3);
    local_60 = lVar4 + local_60;
    std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
              ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
               (this + 0x30),(undefined8 *)local_90);
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    uVar3 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 001130ac  Json::Reader::good  size=16

/* Json::Reader::good() const */

bool __thiscall Json::Reader::good(Reader *this)

{
  return *(long *)(this + 0x58) == 0;
}


// ==== 001130bc  Json::operator>>  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::TEMPNAMEPLACEHOLDERVALUE(std::istream&, Json::Value&) */

istream * Json::operator>>(istream *param_1,Value *param_2,undefined8 param_3,undefined8 param_4,
                          undefined8 param_5,undefined8 param_6,undefined8 param_7,
                          undefined8 param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  FILE *__stream;
  string local_110 [16];
  ulong local_100;
  Reader aRStack_f8 [48];
  __deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> a_Stack_c8 [48];
  byte local_98;
  void *local_88;
  byte local_58;
  void *local_48;
  undefined4 local_40;
  undefined1 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  memset(aRStack_f8,0,0xb8);
  local_40 = 1;
  local_3c = 0;
  uVar3 = Reader::parse(aRStack_f8,param_1,param_2,1,param_5,param_6,param_7,param_8);
  if ((uVar3 & 1) == 0) {
    __stream = *(FILE **)PTR_stderr_0011eeb8;
    Reader::getFormattedErrorMessages((char *)local_110,aRStack_f8);
    uVar1 = (ulong)local_110 | 1;
    if (((byte)local_110[0] & 1) != 0) {
      uVar1 = local_100;
    }
    fprintf(__stream,"Error from reader: %s",uVar1);
    std::string::~string(local_110);
    uRam00000000000002a2._0_1_ = s_reader_error_0010aeb4[8];
    DAT_000002a3 = s_reader_error_0010aeb4[9];
    DAT_000002a4 = s_reader_error_0010aeb4[10];
    DAT_000002a5 = s_reader_error_0010aeb4[0xb];
    DAT_000002a6 = s_reader_error_0010aeb4[0xc];
    DAT_0000029a = s_reader_error_0010aeb4[0];
    DAT_0000029a_1._0_1_ = s_reader_error_0010aeb4[1];
    DAT_0000029a_1._1_1_ = s_reader_error_0010aeb4[2];
    DAT_0000029a_1._2_1_ = s_reader_error_0010aeb4[3];
    DAT_0000029a_1._3_1_ = s_reader_error_0010aeb4[4];
    DAT_0000029f = s_reader_error_0010aeb4[5];
    DAT_0000029f_1._0_1_ = s_reader_error_0010aeb4[6];
    DAT_0000029f_1._1_1_ = s_reader_error_0010aeb4[7];
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
  }
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base
            (a_Stack_c8);
  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
            ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_f8);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001131e8  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base  size=72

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


// ==== 00113230  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::clear  size=300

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


// ==== 0011335c  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::~__split_buffer  size=48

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


// ==== 0011338c  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base  size=72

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


// ==== 001133d4  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::clear  size=224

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


// ==== 001134b4  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::~__split_buffer  size=48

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


// ==== 001134e4  std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back  size=96

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::pop_back() */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
          (deque<Json::Value*,std::allocator<Json::Value*>> *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(this + 0x28);
  lVar3 = *(long *)(this + 0x10) - *(long *)(this + 8);
  lVar1 = 0;
  if (lVar3 != 0) {
    lVar1 = lVar3 * 0x40 + -1;
  }
  *(long *)(this + 0x28) = lVar2 + -1;
  if (0x3ff < (ulong)(lVar1 - (lVar2 + -1 + *(long *)(this + 0x20)))) {
    operator_delete(*(void **)(*(long *)(this + 0x10) + -8));
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + -8;
  }
  return;
}


// ==== 00113544  std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back  size=124

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::push_back(Json::Value*&&) */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
          (deque<Json::Value*,std::allocator<Json::Value*>> *this,undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(this + 8);
  uVar1 = 0;
  if (*(long *)(this + 0x10) - lVar2 != 0) {
    uVar1 = (*(long *)(this + 0x10) - lVar2) * 0x40 - 1;
  }
  uVar3 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (uVar1 == uVar3) {
    __add_back_capacity(this);
    lVar2 = *(long *)(this + 8);
    uVar3 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  *(undefined8 *)(*(long *)(lVar2 + (uVar3 >> 6 & 0x3fffffffffffff8)) + (uVar3 & 0x1ff) * 8) =
       *param_1;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 001135c0  std::deque<Json::Value*,std::allocator<Json::Value*>>::__add_back_capacity  size=428

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::__add_back_capacity() */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::__add_back_capacity
          (deque<Json::Value*,std::allocator<Json::Value*>> *this)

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
  deque<Json::Value*,std::allocator<Json::Value*>> *pdStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(this + 0x20) < 0x200) {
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
      __split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *)&local_60,&local_68
                );
      puVar4 = *(undefined8 **)(this + 8);
      puVar8 = *(undefined8 **)(this + 0x10);
      if (puVar8 != puVar4) {
        do {
          puVar8 = puVar8 + -1;
          __split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front
                    ((__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *)&local_60,
                     puVar8);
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
      goto LAB_00113610;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = operator_new(0x1000);
      __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
      goto LAB_00113610;
    }
    local_60 = operator_new(0x1000);
    __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front
              ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x200;
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
LAB_00113610:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011376c  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_back(Json::Value**
   const&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,undefined8 *param_1)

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


// ==== 0011388c  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_back(Json::Value**&&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,undefined8 *param_1)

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


// ==== 001139ac  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front  size=280

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_front(Json::Value**&&)
    */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,undefined8 *param_1)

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


// ==== 00113ac4  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**>&>::push_back(Json::Value**&&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *this,undefined8 *param_1)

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


// ==== 00113be4  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front  size=280

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**>&>::push_front(Json::Value**
   const&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *this,undefined8 *param_1)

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


// ==== 00113cfc  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity  size=428

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__add_back_capacity() */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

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
  deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *pdStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(this + 0x20) < 0x49) {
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
      local_68 = operator_new(0xff8);
      __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back
                ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                  *)&local_60,&local_68);
      puVar4 = *(undefined8 **)(this + 8);
      puVar8 = *(undefined8 **)(this + 0x10);
      if (puVar8 != puVar4) {
        do {
          puVar8 = puVar8 + -1;
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                      *)&local_60,puVar8);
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
      goto LAB_00113d4c;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = operator_new(0xff8);
      __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back
                ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                  *)this,&local_60);
      goto LAB_00113d4c;
    }
    local_60 = operator_new(0xff8);
    __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front
              ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *)
               this,&local_60);
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x49;
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
LAB_00113d4c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113ea8  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back  size=288

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::push_back(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *this,
          undefined8 *param_1)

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


// ==== 00113fc8  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front  size=280

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::push_front(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *this,
          undefined8 *param_1)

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


// ==== 001140e0  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back  size=288

/* std::__split_buffer<Json::Reader::ErrorInfo*,
   std::allocator<Json::Reader::ErrorInfo*>&>::push_back(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&> *this,
          undefined8 *param_1)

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


// ==== 00114200  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_front  size=280

/* std::__split_buffer<Json::Reader::ErrorInfo*,
   std::allocator<Json::Reader::ErrorInfo*>&>::push_front(Json::Reader::ErrorInfo* const&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_front
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&> *this,
          undefined8 *param_1)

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


// ==== 00114318  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__append  size=232

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo> >::__append(unsigned
   long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__append
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  lVar2 = *(long *)(this + 8);
  lVar4 = *(long *)(this + 0x10);
  lVar1 = 0;
  if (lVar4 - lVar2 != 0) {
    lVar1 = (lVar4 - lVar2 >> 3) * 0x49 + -1;
  }
  uVar7 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (lVar1 - uVar7 < param_1) {
    __add_back_capacity(this,param_1 - (lVar1 - uVar7));
    lVar2 = *(long *)(this + 8);
    lVar4 = *(long *)(this + 0x10);
    uVar7 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  plVar3 = (long *)(lVar2 + (uVar7 / 0x49) * 8);
  if (lVar4 == lVar2) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(*plVar3 + (uVar7 % 0x49) * 0x38);
  }
  if (param_1 != 0) {
    do {
      puVar5[6] = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      puVar5[5] = 0;
      puVar5[4] = 0;
      puVar6 = puVar5 + 7;
      puVar5[1] = 0;
      *puVar5 = 0;
      param_1 = param_1 - 1;
      if ((long)puVar6 - *plVar3 == 0xff8) {
        plVar3 = plVar3 + 1;
        puVar6 = (undefined8 *)*plVar3;
      }
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      puVar5 = puVar6;
    } while (param_1 != 0);
  }
  return;
}


// ==== 00114400  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__erase_to_end  size=600

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__erase_to_end(std::__deque_iterator<Json::Reader::ErrorInfo, Json::Reader::ErrorInfo const*,
   Json::Reader::ErrorInfo const&, Json::Reader::ErrorInfo const* const*, long, 73l>) */

void std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__erase_to_end
               (long param_1,long *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *local_58;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ulong *)(param_1 + 0x20);
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = uVar1 + *(long *)(param_1 + 0x28);
  plVar8 = (long *)(lVar3 + (uVar4 / 0x49) * 8);
  if (*(long *)(param_1 + 0x10) == lVar3) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar8 + (uVar4 % 0x49) * 0x38;
  }
  if (lVar6 != param_3) {
    lVar5 = param_3 - *param_2 >> 3;
    lVar7 = ((long)plVar8 - (long)param_2 >> 3) * 0x49 + (lVar6 - *plVar8 >> 3) * 0x6db6db6db6db6db7
            + lVar5 * -0x6db6db6db6db6db7;
    if (0 < lVar7) {
      local_58 = (long *)(lVar3 + (uVar1 / 0x49) * 8);
      if (*(long *)(param_1 + 0x10) == lVar3) {
        local_50 = 0;
      }
      else {
        local_50 = *local_58 + (uVar1 % 0x49) * 0x38;
      }
      if (param_3 == local_50) {
        lVar3 = 0;
      }
      else {
        lVar3 = ((long)param_2 - (long)local_58 >> 3) * 0x49 + lVar5 * 0x6db6db6db6db6db7 +
                (local_50 - *local_58 >> 3) * -0x6db6db6db6db6db7;
      }
      __deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
      ::operator+=((__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
                    *)&local_58,lVar3);
      plVar8 = local_58;
      lVar3 = local_50;
      while (lVar3 != lVar6) {
        if ((*(byte *)(lVar3 + 0x18) & 1) != 0) {
          operator_delete(*(void **)(lVar3 + 0x28));
        }
        lVar3 = lVar3 + 0x38;
        if (lVar3 - *plVar8 == 0xff8) {
          plVar8 = plVar8 + 1;
          lVar3 = *plVar8;
        }
      }
      lVar6 = *(long *)(param_1 + 0x10);
      lVar5 = lVar6 - *(long *)(param_1 + 8);
      lVar7 = *(long *)(param_1 + 0x28) - lVar7;
      lVar3 = 0;
      if (lVar5 != 0) {
        lVar3 = (lVar5 >> 3) * 0x49 + -1;
      }
      *(long *)(param_1 + 0x28) = lVar7;
      uVar4 = lVar3 - (lVar7 + *(long *)(param_1 + 0x20));
      while (0x91 < uVar4) {
        operator_delete(*(void **)(lVar6 + -8));
        lVar6 = *(long *)(param_1 + 0x10) + -8;
        lVar7 = lVar6 - *(long *)(param_1 + 8);
        lVar3 = 0;
        if (lVar7 != 0) {
          lVar3 = (lVar7 >> 3) * 0x49 + -1;
        }
        *(long *)(param_1 + 0x10) = lVar6;
        uVar4 = lVar3 - (*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20));
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00114658  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity  size=1012

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__add_back_capacity(unsigned long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  size_t __n;
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  void *local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *pdStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  puVar12 = *(undefined8 **)(this + 8);
  uVar7 = *(ulong *)(this + 0x20);
  lVar5 = *(long *)(this + 0x10) - (long)puVar12;
  if (lVar5 == 0) {
    param_1 = param_1 + 1;
  }
  uVar9 = param_1 / 0x49;
  if (param_1 % 0x49 != 0) {
    uVar9 = uVar9 + 1;
  }
  uVar11 = uVar9;
  if (uVar7 / 0x49 <= uVar9) {
    uVar11 = uVar7 / 0x49;
  }
  uVar9 = uVar9 - uVar11;
  if (uVar9 == 0) {
    *(ulong *)(this + 0x20) = uVar7 + uVar11 * -0x49;
    if (uVar11 != 0) {
      local_90 = (undefined8 *)*puVar12;
      *(undefined8 **)(this + 8) = puVar12 + 1;
      __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_90);
      if (uVar11 != 1) {
        lVar5 = -uVar11;
        do {
          lVar5 = lVar5 + 1;
          local_90 = (undefined8 *)**(undefined8 **)(this + 8);
          *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
          __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                    ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_90);
        } while (lVar5 != -1);
      }
    }
  }
  else {
    lVar8 = *(long *)(this + 0x18) - *(long *)this;
    lVar5 = lVar5 >> 3;
    if ((ulong)((lVar8 >> 3) - lVar5) < uVar9) {
      uVar4 = lVar8 >> 2;
      pdStack_70 = this + 0x18;
      uVar7 = lVar5 + uVar9;
      if (lVar5 + uVar9 <= uVar4) {
        uVar7 = uVar4;
      }
      puStack_78 = (undefined8 *)0x0;
      if (uVar7 == 0) {
        local_90 = (undefined8 *)0x0;
      }
      else {
        if (uVar7 >> 0x3d != 0) {
LAB_00114a44:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_90 = (undefined8 *)operator_new(uVar7 << 3);
      }
      puStack_78 = local_90 + uVar7;
      puStack_88 = local_90 + (lVar5 - uVar11);
      local_80 = puStack_88;
      do {
        local_98 = operator_new(0xff8);
        __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
        push_back((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                   *)&local_90,&local_98);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      if (uVar11 == 0) {
        puVar12 = *(undefined8 **)(this + 8);
      }
      else {
        puVar12 = *(undefined8 **)(this + 8);
        uVar7 = uVar11;
        do {
          puVar2 = local_80;
          puVar10 = puStack_88;
          puVar3 = local_90;
          if (local_80 == puStack_78) {
            if (puStack_88 < local_90 || (long)puStack_88 - (long)local_90 == 0) {
              uVar9 = (long)puStack_78 - (long)local_90 >> 2;
              if ((long)puStack_78 - (long)local_90 == 0) {
                uVar9 = 1;
              }
              if (uVar9 >> 0x3d != 0) goto LAB_00114a44;
              local_90 = (undefined8 *)operator_new(uVar9 << 3);
              puStack_88 = (undefined8 *)((long)local_90 + (uVar9 & 0x7ffffffffffffffc) * 2);
              puStack_78 = local_90 + uVar9;
              local_80 = puStack_88;
              for (; puVar10 != puVar2; puVar10 = puVar10 + 1) {
                *local_80 = *puVar10;
                local_80 = local_80 + 1;
              }
              if (puVar3 != (undefined8 *)0x0) {
                operator_delete(puVar3);
              }
            }
            else {
              lVar8 = (long)puStack_88 - (long)local_90 >> 3;
              lVar5 = lVar8 + 2;
              if (-1 < lVar8 + 1) {
                lVar5 = lVar8 + 1;
              }
              __n = (long)puStack_78 - (long)puStack_88;
              puVar10 = puStack_88 + -(lVar5 >> 1);
              if (__n != 0) {
                memmove(puVar10,puStack_88,__n);
              }
              local_80 = puVar10 + ((long)__n >> 3);
              puStack_88 = puStack_88 + -(lVar5 >> 1);
            }
          }
          uVar7 = uVar7 - 1;
          *local_80 = *puVar12;
          local_80 = local_80 + 1;
          puVar12 = (undefined8 *)(*(long *)(this + 8) + 8);
          *(undefined8 **)(this + 8) = puVar12;
        } while (uVar7 != 0);
      }
      puVar10 = *(undefined8 **)(this + 0x10);
      if (puVar10 != puVar12) {
        do {
          puVar10 = puVar10 + -1;
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                      *)&local_90,puVar10);
          puVar12 = *(undefined8 **)(this + 8);
        } while (puVar10 != puVar12);
        puVar10 = *(undefined8 **)(this + 0x10);
      }
      puVar3 = *(undefined8 **)this;
      *(undefined8 **)(this + 8) = puStack_88;
      *(undefined8 **)this = local_90;
      uVar6 = *(undefined8 *)(this + 0x18);
      *(undefined8 **)(this + 0x18) = puStack_78;
      *(undefined8 **)(this + 0x10) = local_80;
      *(ulong *)(this + 0x20) = *(long *)(this + 0x20) + uVar11 * -0x49;
      local_80 = puVar10;
      if (puVar12 != puVar10) {
        local_80 = puVar10 + ((ulong)((long)puVar10 + (-8 - (long)puVar12)) >> 3 ^
                             0xffffffffffffffff);
      }
      local_90 = puVar3;
      puStack_88 = puVar12;
      puStack_78 = (undefined8 *)uVar6;
      if (puVar3 != (undefined8 *)0x0) {
        operator_delete(puVar3);
      }
    }
    else {
      if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
        do {
          local_90 = (undefined8 *)operator_new(0xff8);
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
          push_back((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                     *)this,&local_90);
          uVar9 = uVar9 - 1;
          if (uVar9 == 0) goto LAB_0011480c;
        } while (*(long *)(this + 0x18) != *(long *)(this + 0x10));
      }
      uVar7 = uVar9;
      if (uVar9 == 0) {
LAB_0011480c:
        lVar5 = *(long *)(this + 0x20);
      }
      else {
        do {
          local_90 = (undefined8 *)operator_new(0xff8);
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                      *)this,&local_90);
          uVar7 = uVar7 - 1;
          lVar5 = 0x48;
          if (*(long *)(this + 0x10) - *(long *)(this + 8) != 8) {
            lVar5 = 0x49;
          }
          lVar5 = lVar5 + *(long *)(this + 0x20);
          *(long *)(this + 0x20) = lVar5;
        } while (uVar7 != 0);
        uVar11 = uVar9 + uVar11;
      }
      *(ulong *)(this + 0x20) = lVar5 + uVar11 * -0x49;
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        local_90 = (undefined8 *)**(undefined8 **)(this + 8);
        *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
        __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                  ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_90);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00114a4c  std::__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>::operator+=  size=204

/* std::__deque_iterator<Json::Reader::ErrorInfo, Json::Reader::ErrorInfo*,
   Json::Reader::ErrorInfo&, Json::Reader::ErrorInfo**, long, 73l>::TEMPNAMEPLACEHOLDERVALUE(long)
    */

void __thiscall
std::
__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
::operator+=(__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>
             *this,long param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  if (param_1 != 0) {
    plVar1 = *(long **)this;
    uVar3 = param_1 + (*(long *)(this + 8) - *plVar1 >> 3) * 0x6db6db6db6db6db7;
    if ((long)uVar3 < 1) {
      lVar4 = 0x48 - uVar3;
      lVar2 = SUB168(SEXT816(lVar4) * SEXT816(-0x70381c0e070381c1),8);
      lVar2 = (lVar2 >> 5) - (lVar2 >> 0x3f);
      *(long **)this = plVar1 + lVar2;
      lVar2 = plVar1[lVar2];
      uVar3 = ((lVar4 / 0x49) * 0x49 - lVar4) + 0x48;
    }
    else {
      *(long **)this = plVar1 + uVar3 / 0x49;
      lVar2 = plVar1[uVar3 / 0x49];
      uVar3 = uVar3 % 0x49;
    }
    *(ulong *)(this + 8) = lVar2 + uVar3 * 0x38;
  }
  return;
}


// ==== 00114b18  std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::__push_back_slow_path<Json::Reader::StructuredError_const&>  size=356

/* void std::vector<Json::Reader::StructuredError, std::allocator<Json::Reader::StructuredError>
   >::__push_back_slow_path<Json::Reader::StructuredError const&>(Json::Reader::StructuredError
   const&) */

void __thiscall
std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::
__push_back_slow_path<Json::Reader::StructuredError_const&>
          (vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>> *this
          ,undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x3333333333333333;
  uVar1 = lVar4 + 1;
  if (uVar1 < 0x666666666666667) {
    lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar6 = 0x666666666666666;
    if (((ulong)(lVar7 * -0x3333333333333333) < 0x333333333333333) &&
       (uVar5 = lVar7 * -0x6666666666666666, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    __split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
    __split_buffer((__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                    *)&local_60,uVar6,lVar4,this + 0x10);
    uVar8 = *param_1;
    local_50[1] = param_1[1];
    *local_50 = uVar8;
    std::string::string((string *)(local_50 + 2),(string *)(param_1 + 2));
    puVar2 = local_50 + 5;
    local_60 = *(undefined8 **)this;
    local_50 = *(undefined8 **)(this + 8);
    if (local_50 != local_60) {
      do {
        uVar8 = local_50[-5];
        local_58[-4] = local_50[-4];
        local_58[-5] = uVar8;
        uVar9 = local_50[-2];
        uVar8 = local_50[-3];
        local_58[-1] = local_50[-1];
        local_58[-2] = uVar9;
        local_58[-3] = uVar8;
        local_50[-2] = 0;
        local_50[-1] = 0;
        local_50[-3] = 0;
        local_50 = local_50 + -5;
        local_58 = local_58 + -5;
      } while (local_60 != local_50);
      local_60 = *(undefined8 **)this;
      local_50 = *(undefined8 **)(this + 8);
    }
    *(undefined8 **)this = local_58;
    *(undefined8 **)(this + 8) = puVar2;
    uVar8 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = local_48;
    local_58 = local_60;
    local_48 = uVar8;
    __split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
    ~__split_buffer((__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                     *)&local_60);
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return;
    }
  }
  else {
    std::__vector_base_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114c7c  std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::__split_buffer  size=116

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<Json::Reader::StructuredError>&) */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
__split_buffer(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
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
    if (0x666666666666666 < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x28);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x28);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x28);
  return;
}


// ==== 00114cf0  std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::~__split_buffer  size=56

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::~__split_buffer() */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
~__split_buffer(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                *this)

{
  __destruct_at_end(this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00114d28  std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::__destruct_at_end  size=84

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::__destruct_at_end(Json::Reader::StructuredError*)
    */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
__destruct_at_end(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                  *this,long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x10);
  while (lVar1 = lVar2, lVar1 != param_1) {
    *(long *)(this + 0x10) = lVar1 + -0x28;
    lVar2 = lVar1 + -0x28;
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
      operator_delete(*(void **)(lVar1 + -8));
      lVar2 = *(long *)(this + 0x10);
    }
  }
  return;
}


// ==== 00114d7c  Json::ValueIteratorBase::ValueIteratorBase  size=16

/* Json::ValueIteratorBase::ValueIteratorBase() */

void __thiscall Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIteratorBase)0x1;
  return;
}


// ==== 00114d8c  Json::ValueIteratorBase::ValueIteratorBase  size=16

/* Json::ValueIteratorBase::ValueIteratorBase(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall
Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  this[8] = (ValueIteratorBase)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 00114d9c  Json::ValueIteratorBase::deref  size=12

/* Json::ValueIteratorBase::deref() const */

long __thiscall Json::ValueIteratorBase::deref(ValueIteratorBase *this)

{
  return *(long *)this + 0x30;
}


// ==== 00114da8  Json::ValueIteratorBase::increment  size=4

/* Json::ValueIteratorBase::increment() */

void __thiscall Json::ValueIteratorBase::increment(ValueIteratorBase *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)this;
  plVar1 = *(long **)(lVar3 + 8);
  if (*(long **)(lVar3 + 8) == (long *)0x0) {
    while( true ) {
      plVar2 = *(long **)(lVar3 + 0x10);
      if (*plVar2 == lVar3) break;
      lVar3 = *(long *)(lVar3 + 0x10);
    }
  }
  else {
    do {
      plVar2 = plVar1;
      plVar1 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  *(long **)this = plVar2;
  return;
}


// ==== 00114dac  Json::ValueIteratorBase::decrement  size=56

/* Json::ValueIteratorBase::decrement() */

void __thiscall Json::ValueIteratorBase::decrement(ValueIteratorBase *this)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  plVar4 = (long *)**(long **)this;
  plVar2 = *(long **)this;
  if (plVar4 == (long *)0x0) {
    do {
      plVar3 = (long *)plVar2[2];
      bVar1 = (long *)*plVar3 == plVar2;
      plVar2 = plVar3;
    } while (bVar1);
  }
  else {
    do {
      plVar3 = plVar4;
      plVar4 = (long *)plVar3[1];
    } while ((long *)plVar3[1] != (long *)0x0);
  }
  *(long **)this = plVar3;
  return;
}


// ==== 00114de4  Json::ValueIteratorBase::computeDistance  size=136

/* Json::ValueIteratorBase::computeDistance(Json::ValueIteratorBase const&) const */

int __thiscall Json::ValueIteratorBase::computeDistance(ValueIteratorBase *this,long *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  if ((this[8] == (ValueIteratorBase)0x0) || ((char)param_1[1] == '\0')) {
    if ((long *)*param_1 != *(long **)this) {
      iVar1 = 0;
      plVar2 = *(long **)this;
      do {
        iVar1 = iVar1 + 1;
        plVar3 = (long *)plVar2[1];
        if ((long *)plVar2[1] == (long *)0x0) {
          plVar3 = plVar2 + 2;
          plVar4 = (long *)*plVar3;
          if ((long *)*plVar4 != plVar2) {
            do {
              lVar5 = *plVar3;
              plVar3 = (long *)(lVar5 + 0x10);
              plVar4 = (long *)*plVar3;
            } while (*plVar4 != lVar5);
          }
        }
        else {
          do {
            plVar4 = plVar3;
            plVar3 = (long *)*plVar4;
          } while ((long *)*plVar4 != (long *)0x0);
        }
        plVar2 = plVar4;
      } while ((long *)*param_1 != plVar4);
      return iVar1;
    }
  }
  return 0;
}


// ==== 00114e6c  Json::ValueIteratorBase::isEqual  size=44

/* Json::ValueIteratorBase::isEqual(Json::ValueIteratorBase const&) const */

bool __thiscall Json::ValueIteratorBase::isEqual(ValueIteratorBase *this,long *param_1)

{
  if (this[8] != (ValueIteratorBase)0x0) {
    return (char)param_1[1] != '\0';
  }
  return *(long *)this == *param_1;
}


// ==== 00114e98  Json::ValueIteratorBase::copy  size=20

/* Json::ValueIteratorBase::copy(Json::ValueIteratorBase const&) */

void __thiscall Json::ValueIteratorBase::copy(ValueIteratorBase *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  this[8] = *(ValueIteratorBase *)(param_1 + 1);
  return;
}


// ==== 00114eac  Json::ValueIteratorBase::key  size=196

/* Json::ValueIteratorBase::key() const */

void Json::ValueIteratorBase::key(Value *param_1,long *param_2)

{
  long lVar1;
  ushort uVar2;
  char *local_48;
  uint local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Value::CZString::CZString((CZString *)&local_48,(long *)(*param_2 + 0x20));
  if (local_48 == (char *)0x0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(ulong *)param_1 = (ulong)local_40;
    uVar2 = *(ushort *)(param_1 + 8) & 0xfe00 | 2;
  }
  else {
    if (local_40 != 0) {
      Value::Value(param_1,local_48);
      if (local_40 == 1) {
        free(local_48);
      }
      goto LAB_00114f48;
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(char **)param_1 = local_48;
    uVar2 = *(ushort *)(param_1 + 8) & 0xfe00 | 4;
  }
  *(ushort *)(param_1 + 8) = uVar2;
LAB_00114f48:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114f70  Json::Value::CZString::c_str  size=8

/* Json::Value::CZString::c_str() const */

undefined8 __thiscall Json::Value::CZString::c_str(CZString *this)

{
  return *(undefined8 *)this;
}


// ==== 00114f78  Json::Value::CZString::isStaticString  size=16

/* Json::Value::CZString::isStaticString() const */

bool __thiscall Json::Value::CZString::isStaticString(CZString *this)

{
  return *(int *)(this + 8) == 0;
}


// ==== 00114f88  Json::Value::CZString::index  size=8

/* Json::Value::CZString::index() const */

undefined4 __thiscall Json::Value::CZString::index(CZString *this)

{
  return *(undefined4 *)(this + 8);
}


// ==== 00114f90  Json::ValueIteratorBase::index  size=112

/* Json::ValueIteratorBase::index() const */

void __thiscall Json::ValueIteratorBase::index(ValueIteratorBase *this)

{
  long lVar1;
  void *local_38;
  int local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  Value::CZString::CZString((CZString *)&local_38,(long *)(*(long *)this + 0x20));
  if (local_38 != (void *)0x0) {
    if (local_30 == 1) {
      free(local_38);
    }
    local_30 = -1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_30);
}


// ==== 00115000  Json::ValueIteratorBase::memberName  size=28

/* Json::ValueIteratorBase::memberName() const */

undefined * __thiscall Json::ValueIteratorBase::memberName(ValueIteratorBase *this)

{
  undefined *puVar1;
  
  puVar1 = &DAT_0010b2a8;
  if (*(undefined **)(*(long *)this + 0x20) != (undefined *)0x0) {
    puVar1 = *(undefined **)(*(long *)this + 0x20);
  }
  return puVar1;
}


// ==== 0011501c  Json::ValueConstIterator::ValueConstIterator  size=16

/* Json::ValueConstIterator::ValueConstIterator() */

void __thiscall Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueConstIterator)0x1;
  return;
}


// ==== 0011502c  Json::ValueConstIterator::ValueConstIterator  size=16

/* Json::ValueConstIterator::ValueConstIterator(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall
Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  this[8] = (ValueConstIterator)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 0011503c  Json::ValueConstIterator::operator=  size=20

/* Json::ValueConstIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIteratorBase const&) */

void __thiscall Json::ValueConstIterator::operator=(ValueConstIterator *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  this[8] = *(ValueConstIterator *)(param_1 + 1);
  return;
}


// ==== 00115050  Json::ValueIterator::ValueIterator  size=16

/* Json::ValueIterator::ValueIterator() */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIterator)0x1;
  return;
}


// ==== 00115060  Json::ValueIterator::ValueIterator  size=16

/* Json::ValueIterator::ValueIterator(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  this[8] = (ValueIterator)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 00115070  Json::ValueIterator::ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueConstIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  this[8] = *(ValueIterator *)(param_1 + 1);
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 00115084  Json::ValueIterator::ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  this[8] = *(ValueIterator *)(param_1 + 1);
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 00115098  Json::ValueIterator::operator=  size=20

/* Json::ValueIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::operator=(ValueIterator *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  this[8] = *(ValueIterator *)(param_1 + 1);
  return;
}


// ==== 001150ac  Json::Value::CommentInfo::CommentInfo  size=8

/* Json::Value::CommentInfo::CommentInfo() */

void __thiscall Json::Value::CommentInfo::CommentInfo(CommentInfo *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 001150b4  Json::Value::CommentInfo::~CommentInfo  size=16

/* Json::Value::CommentInfo::~CommentInfo() */

void __thiscall Json::Value::CommentInfo::~CommentInfo(CommentInfo *this)

{
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 001150c4  Json::Value::CommentInfo::setComment  size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::CommentInfo::setComment(char const*) */

void __thiscall Json::Value::CommentInfo::setComment(CommentInfo *this,char *param_1)

{
  uint uVar1;
  size_t sVar2;
  void *__dest;
  
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
  }
  if ((*param_1 != '\0') && (*param_1 != '/')) {
    uRam00000000000002cb._0_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x31];
    uRam00000000000002cb._1_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x32];
    uRam00000000000002cb._2_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x33];
    uRam00000000000002cb._3_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x34];
    uRam00000000000002cb._4_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x35];
    uRam00000000000002cb._5_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x36];
    uRam00000000000002cb._6_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x37];
    uRam00000000000002cb._7_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x38];
    DAT_000002ca = s_in_Json__Value__setComment____Co_0010afbc[0x30];
    cRam00000000000002c2 = s_in_Json__Value__setComment____Co_0010afbc[0x28];
    DAT_000002c3 = s_in_Json__Value__setComment____Co_0010afbc[0x29];
    DAT_000002c3_1._0_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x2a];
    DAT_000002c3_1._1_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x2b];
    DAT_000002c6 = s_in_Json__Value__setComment____Co_0010afbc[0x2c];
    DAT_000002c7 = s_in_Json__Value__setComment____Co_0010afbc[0x2d];
    DAT_000002c3_1._4_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x2e];
    DAT_000002c3_1._5_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x2f];
    DAT_000002ba = s_in_Json__Value__setComment____Co_0010afbc[0x20];
    DAT_000002ba_1._0_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x21];
    DAT_000002ba_1._1_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x22];
    DAT_000002ba_1._2_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x23];
    DAT_000002ba_1._3_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x24];
    DAT_000002ba_1._4_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x25];
    DAT_000002ba_1._5_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x26];
    DAT_000002ba_1._6_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x27];
    uRam00000000000002b2._0_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x18];
    uRam00000000000002b2._1_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x19];
    uRam00000000000002b2._2_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x1a];
    uRam00000000000002b2._3_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x1b];
    uRam00000000000002b2._4_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x1c];
    uRam00000000000002b2._5_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x1d];
    DAT_000002b8 = s_in_Json__Value__setComment____Co_0010afbc[0x1e];
    DAT_000002b9 = s_in_Json__Value__setComment____Co_0010afbc[0x1f];
    DAT_000002aa = s_in_Json__Value__setComment____Co_0010afbc[0x10];
    DAT_000002aa_1._0_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x11];
    DAT_000002aa_1._1_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x12];
    DAT_000002aa_1._2_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x13];
    DAT_000002aa_1._3_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x14];
    DAT_000002aa_1._4_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x15];
    DAT_000002aa_1._5_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x16];
    DAT_000002aa_1._6_1_ = s_in_Json__Value__setComment____Co_0010afbc[0x17];
    uRam00000000000002a2._0_1_ = s_in_Json__Value__setComment____Co_0010afbc[8];
    DAT_000002a3 = s_in_Json__Value__setComment____Co_0010afbc[9];
    DAT_000002a4 = s_in_Json__Value__setComment____Co_0010afbc[10];
    DAT_000002a5 = s_in_Json__Value__setComment____Co_0010afbc[0xb];
    DAT_000002a6 = s_in_Json__Value__setComment____Co_0010afbc[0xc];
    DAT_000002a7 = s_in_Json__Value__setComment____Co_0010afbc[0xd];
    DAT_000002a8 = s_in_Json__Value__setComment____Co_0010afbc[0xe];
    DAT_000002a9 = s_in_Json__Value__setComment____Co_0010afbc[0xf];
    DAT_0000029a = s_in_Json__Value__setComment____Co_0010afbc[0];
    DAT_0000029a_1._0_1_ = s_in_Json__Value__setComment____Co_0010afbc[1];
    DAT_0000029a_1._1_1_ = s_in_Json__Value__setComment____Co_0010afbc[2];
    DAT_0000029a_1._2_1_ = s_in_Json__Value__setComment____Co_0010afbc[3];
    DAT_0000029a_1._3_1_ = s_in_Json__Value__setComment____Co_0010afbc[4];
    DAT_0000029f = s_in_Json__Value__setComment____Co_0010afbc[5];
    DAT_0000029a_1._5_1_ = s_in_Json__Value__setComment____Co_0010afbc[6];
    DAT_0000029a_1._6_1_ = s_in_Json__Value__setComment____Co_0010afbc[7];
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  sVar2 = strlen(param_1);
  uVar1 = (uint)sVar2;
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00115198  Json::Value::CZString::CZString  size=12

/* Json::Value::CZString::CZString(unsigned int) */

void __thiscall Json::Value::CZString::CZString(CZString *this,undefined4 param_1)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = param_1;
  return;
}


// ==== 001151a4  Json::Value::CZString::CZString  size=152

/* Json::Value::CZString::CZString(char const*, Json::Value::CZString::DuplicationPolicy) */

void __thiscall Json::Value::CZString::CZString(CZString *this,char *param_1,int param_2)

{
  uint uVar1;
  size_t sVar2;
  char *__dest;
  
  __dest = param_1;
  if (param_2 == 1) {
    sVar2 = strlen(param_1);
    uVar1 = (uint)sVar2;
    if (0x7ffffffd < uVar1) {
      uVar1 = 0x7ffffffe;
    }
    __dest = (char *)malloc((ulong)(uVar1 + 1));
    if (__dest == (char *)0x0) {
      memcpy(&DAT_0000029a,
             "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    memcpy(__dest,param_1,(ulong)uVar1);
    __dest[uVar1] = '\0';
  }
  *(char **)this = __dest;
  *(int *)(this + 8) = param_2;
  return;
}


// ==== 0011523c  Json::Value::CZString::CZString  size=180

/* Json::Value::CZString::CZString(Json::Value::CZString const&) */

void __thiscall Json::Value::CZString::CZString(CZString *this,long *param_1)

{
  uint uVar1;
  size_t sVar2;
  char *__dest;
  char *__s;
  
  __s = (char *)*param_1;
  __dest = __s;
  if (((int)param_1[1] != 0) && (__s != (char *)0x0)) {
    sVar2 = strlen(__s);
    uVar1 = (uint)sVar2;
    if (0x7ffffffd < uVar1) {
      uVar1 = 0x7ffffffe;
    }
    __dest = (char *)malloc((ulong)(uVar1 + 1));
    if (__dest == (char *)0x0) {
      memcpy(&DAT_0000029a,
             "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    memcpy(__dest,__s,(ulong)uVar1);
    __dest[uVar1] = '\0';
  }
  *(char **)this = __dest;
  uVar1 = *(uint *)(param_1 + 1);
  if (*param_1 != 0) {
    uVar1 = (uint)(uVar1 != 0);
  }
  *(uint *)(this + 8) = uVar1;
  return;
}


// ==== 001152f0  Json::Value::CZString::~CZString  size=32

/* Json::Value::CZString::~CZString() */

void __thiscall Json::Value::CZString::~CZString(CZString *this)

{
  if ((*(void **)this != (void *)0x0) && (*(int *)(this + 8) == 1)) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 00115310  Json::Value::CZString::swap  size=36

/* Json::Value::CZString::swap(Json::Value::CZString&) */

void __thiscall Json::Value::CZString::swap(CZString *this,undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 00115334  Json::Value::CZString::operator=  size=36

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString) */

void __thiscall Json::Value::CZString::operator=(CZString *this,undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 00115358  Json::Value::CZString::operator<  size=60

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

uint __thiscall Json::Value::CZString::operator<(CZString *this,undefined8 *param_1)

{
  uint uVar1;
  
  if (*(char **)this == (char *)0x0) {
    uVar1 = (uint)(*(uint *)(this + 8) < *(uint *)(param_1 + 1));
  }
  else {
    uVar1 = strcmp(*(char **)this,(char *)*param_1);
    uVar1 = uVar1 >> 0x1f;
  }
  return uVar1;
}


// ==== 00115394  Json::Value::CZString::operator==  size=60

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

bool __thiscall Json::Value::CZString::operator==(CZString *this,undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  
  if (*(char **)this == (char *)0x0) {
    bVar1 = *(int *)(this + 8) == *(int *)(param_1 + 1);
  }
  else {
    iVar2 = strcmp(*(char **)this,(char *)*param_1);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ==== 001153d0  Json::Value::Value  size=132

/* Json::Value::Value(Json::ValueType) */

void __thiscall Json::Value::Value(Value *this,undefined4 param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | (ushort)param_1 & 0xff;
  *(undefined8 *)(this + 0x10) = 0;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
    *(undefined8 *)this = 0;
    break;
  case 5:
    *this = (Value)0x0;
    break;
  case 6:
  case 7:
    puVar1 = (undefined8 *)operator_new(0x18);
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = puVar1 + 1;
    *(undefined8 **)this = puVar1;
  }
  return;
}


// ==== 00115454  Json::Value::initBasic  size=40

/* Json::Value::initBasic(Json::ValueType, bool) */

void __thiscall Json::Value::initBasic(Value *this,ushort param_1,ushort param_2)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = param_1 & 0xff | (param_2 & 1) << 8 | *(ushort *)(this + 8) & 0xfe00;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 0011547c  Json::Value::Value  size=36

/* Json::Value::Value(int) */

void __thiscall Json::Value::Value(Value *this,int param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 1;
  *(long *)this = (long)param_1;
  return;
}


// ==== 001154a0  Json::Value::Value  size=36

/* Json::Value::Value(unsigned int) */

void __thiscall Json::Value::Value(Value *this,uint param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 2;
  *(ulong *)this = (ulong)param_1;
  return;
}


// ==== 001154c4  Json::Value::Value  size=32

/* Json::Value::Value(long long) */

void __thiscall Json::Value::Value(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 1;
  return;
}


// ==== 001154e4  Json::Value::Value  size=32

/* Json::Value::Value(unsigned long long) */

void __thiscall Json::Value::Value(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 2;
  return;
}


// ==== 00115504  Json::Value::Value  size=32

/* Json::Value::Value(double) */

void __thiscall Json::Value::Value(undefined8 param_1,Value *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 3;
  return;
}


// ==== 00115524  Json::Value::Value  size=152

/* Json::Value::Value(char const*) */

void __thiscall Json::Value::Value(Value *this,char *param_1)

{
  uint uVar1;
  size_t sVar2;
  void *__dest;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 0x104;
  *(undefined8 *)(this + 0x10) = 0;
  sVar2 = strlen(param_1);
  uVar1 = (uint)sVar2;
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 001155bc  Json::Value::Value  size=164

/* Json::Value::Value(char const*, char const*) */

void __thiscall Json::Value::Value(Value *this,char *param_1,int param_2)

{
  uint uVar1;
  void *__dest;
  size_t sVar2;
  
  *(undefined8 *)(this + 0x20) = 0;
  uVar1 = param_2 - (int)param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 0x104;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  if (uVar1 == 0xffffffff) {
    sVar2 = strlen(param_1);
    uVar1 = (uint)sVar2;
  }
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00115660  Json::Value::Value  size=184

/* Json::Value::Value(std::string const&) */

void __thiscall Json::Value::Value(Value *this,byte *param_1)

{
  uint uVar1;
  void *__dest;
  byte *__s;
  size_t sVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 0x104;
  uVar1 = *(uint *)(param_1 + 8);
  __s = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __s = param_1 + 1;
    uVar1 = (uint)(*param_1 >> 1);
  }
  if (uVar1 == 0xffffffff) {
    sVar2 = strlen((char *)__s);
    uVar1 = (uint)sVar2;
  }
  if (0x7ffffffd < uVar1) {
    uVar1 = 0x7ffffffe;
  }
  __dest = malloc((ulong)(uVar1 + 1));
  if (__dest != (void *)0x0) {
    memcpy(__dest,__s,(ulong)uVar1);
    *(undefined1 *)((long)__dest + (ulong)uVar1) = 0;
    *(void **)this = __dest;
    return;
  }
  memcpy(&DAT_0000029a,
         "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",0x4f);
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00115718  Json::Value::Value  size=36

/* Json::Value::Value(Json::StaticString const&) */

void __thiscall Json::Value::Value(Value *this,undefined8 *param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 4;
  *(undefined8 *)this = *param_1;
  return;
}


// ==== 0011573c  Json::Value::Value  size=40

/* Json::Value::Value(bool) */

void __thiscall Json::Value::Value(Value *this,byte param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 5;
  *this = (Value)(param_1 & 1);
  return;
}


// ==== 00115764  Json::Value::Value  size=372

/* Json::Value::Value(Json::Value const&) */

void __thiscall Json::Value::Value(Value *this,undefined8 *param_1)

{
  byte bVar1;
  uint uVar2;
  map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  size_t sVar3;
  void *__dest;
  undefined8 *puVar4;
  ushort uVar5;
  char *__s;
  long lVar6;
  
  bVar1 = *(byte *)(param_1 + 1);
  *(undefined8 *)(this + 0x10) = 0;
  uVar5 = *(ushort *)(this + 8) & 0xfe00 | (ushort)bVar1;
  *(ushort *)(this + 8) = uVar5;
  *(undefined8 *)(this + 0x18) = param_1[3];
  *(undefined8 *)(this + 0x20) = param_1[4];
  if (bVar1 < 8) {
    uVar2 = 1 << (ulong)(bVar1 & 0x1f);
    if ((uVar2 & 0x2f) == 0) {
      if ((uVar2 & 0xc0) == 0) {
        __s = (char *)*param_1;
        if (__s == (char *)0x0) {
          *(undefined8 *)this = 0;
        }
        else {
          sVar3 = strlen(__s);
          uVar2 = (uint)sVar3;
          if (0x7ffffffd < uVar2) {
            uVar2 = 0x7ffffffe;
          }
          __dest = malloc((ulong)(uVar2 + 1));
          if (__dest == (void *)0x0) {
            memcpy(&DAT_0000029a,
                   "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer",
                   0x4f);
                    /* WARNING: Subroutine does not return */
            exit(0x7b);
          }
          memcpy(__dest,__s,(ulong)uVar2);
          *(undefined1 *)((long)__dest + (ulong)uVar2) = 0;
          *(void **)this = __dest;
          uVar5 = *(ushort *)(this + 8) | 0x100;
        }
        *(ushort *)(this + 8) = uVar5;
      }
      else {
        this_00 = (map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                   *)operator_new(0x18);
        puVar4 = (undefined8 *)*param_1;
        *(undefined8 *)(this_00 + 8) = 0;
        *(undefined8 *)(this_00 + 0x10) = 0;
        *(map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          **)this_00 = this_00 + 8;
        std::
        map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
        ::
        insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
                  (this_00,(long *)*puVar4,puVar4 + 1);
        *(map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          **)this = this_00;
      }
    }
    else {
      *(undefined8 *)this = *param_1;
    }
  }
  if (param_1[2] != 0) {
    puVar4 = (undefined8 *)operator_new__(0x20);
    lVar6 = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *puVar4 = 3;
    puVar4[1] = 0;
    *(undefined8 **)(this + 0x10) = puVar4 + 1;
    do {
      if (*(char **)(param_1[2] + lVar6) != (char *)0x0) {
        CommentInfo::setComment
                  ((CommentInfo *)(*(long *)(this + 0x10) + lVar6),*(char **)(param_1[2] + lVar6));
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 != 0x18);
  }
  return;
}


// ==== 001158d8  Json::Value::~Value  size=156

/* Json::Value::~Value() */

void __thiscall Json::Value::~Value(Value *this)

{
  uint uVar1;
  long *plVar2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *this_00;
  long lVar3;
  
  uVar1 = *(ushort *)(this + 8) & 0xff;
  if (uVar1 - 6 < 2) {
    this_00 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                **)this;
    if (this_00 !=
        (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
         *)0x0) {
      std::
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::destroy(this_00,*(undefined8 **)(this_00 + 8));
      operator_delete(this_00);
    }
  }
  else if ((uVar1 == 4) && ((*(ushort *)(this + 8) >> 8 & 1) != 0)) {
    free(*(void **)this);
  }
  if (*(long *)(this + 0x10) != 0) {
    plVar2 = (long *)(*(long *)(this + 0x10) + -8);
    if (*plVar2 != 0) {
      lVar3 = *plVar2 << 3;
      do {
        if (*(void **)((long)plVar2 + lVar3) != (void *)0x0) {
          free(*(void **)((long)plVar2 + lVar3));
        }
        lVar3 = lVar3 + -8;
      } while (lVar3 != 0);
    }
    operator_delete__(plVar2);
    return;
  }
  return;
}


// ==== 00115974  Json::Value::operator=  size=36

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value) */

Value * __thiscall Json::Value::operator=(Value *this,undefined8 *param_1)

{
  swap(this,param_1);
  return this;
}


// ==== 00115998  Json::Value::swap  size=112

/* Json::Value::swap(Json::Value&) */

void __thiscall Json::Value::swap(Value *this,undefined8 *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined2 *)(this + 8);
  this[8] = *(Value *)(param_1 + 1);
  *(char *)(param_1 + 1) = (char)uVar1;
  uVar3 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar3;
  uVar2 = *(ushort *)(this + 8);
  *(ushort *)(this + 8) = *(ushort *)(param_1 + 1) & 0x100 | uVar2 & 0xfeff;
  *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) & 0xfeff | uVar2 & 0x100;
  uVar3 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = param_1[3];
  param_1[3] = uVar3;
  uVar3 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = param_1[4];
  param_1[4] = uVar3;
  return;
}


// ==== 00115a08  Json::Value::type  size=8

/* Json::Value::type() const */

Value __thiscall Json::Value::type(Value *this)

{
  return this[8];
}


// ==== 00115a10  Json::Value::compare  size=64

/* Json::Value::compare(Json::Value const&) const */

uint __thiscall Json::Value::compare(Value *this,Value *param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = operator<(this,param_1);
  if ((uVar2 & 1) == 0) {
    uVar2 = operator<(param_1,this);
    uVar1 = (uint)uVar2 & 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ==== 00115a50  Json::Value::operator<  size=320

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

ulong __thiscall Json::Value::operator<(Value *this,Value *param_1)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  char *__s2;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  char *__s1;
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  uVar3 = (uint)(byte)this[8] - (uint)(byte)param_1[8];
  if (uVar3 != 0) {
LAB_00115a7c:
    uVar3 = uVar3 >> 0x1f;
    goto LAB_00115a80;
  }
  switch((uint)(byte)this[8]) {
  case 1:
    uVar3 = (uint)(*(long *)this < *(long *)param_1);
    break;
  case 2:
    bVar2 = *(ulong *)param_1 <= *(ulong *)this;
    goto LAB_00115b30;
  case 3:
    uVar3 = (uint)(*(double *)this < *(double *)param_1);
    break;
  case 4:
    __s1 = *(char **)this;
    __s2 = *(char **)param_1;
    if (__s1 == (char *)0x0) {
      if (*(long *)(lVar1 + 0x28) == lVar6) {
        return (ulong)(__s2 != (char *)0x0);
      }
      goto LAB_00115b8c;
    }
    uVar3 = 0;
    if ((__s1 != (char *)0x0) && (__s2 != (char *)0x0)) {
      uVar3 = strcmp(__s1,__s2);
      uVar3 = uVar3 >> 0x1f;
    }
    break;
  case 5:
    bVar2 = (byte)*param_1 <= (byte)*this;
LAB_00115b30:
    uVar3 = (uint)!bVar2;
    break;
  case 6:
  case 7:
    puVar7 = *(undefined8 **)this;
    puVar5 = *(undefined8 **)param_1;
    uVar3 = *(int *)(puVar7 + 2) - *(int *)(puVar5 + 2);
    if (uVar3 != 0) goto LAB_00115a7c;
    uVar4 = std::
            __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
                      ((long *)*puVar7,puVar7 + 1,(long *)*puVar5,puVar5 + 1);
    uVar3 = (uint)uVar4;
    break;
  default:
    uVar3 = 0;
  }
LAB_00115a80:
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return (ulong)(uVar3 & 1);
  }
LAB_00115b8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115b90  Json::Value::operator>  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

void __thiscall Json::Value::operator>(Value *this,Value *param_1)

{
  operator<(param_1,this);
  return;
}


// ==== 00115ba0  Json::Value::operator<=  size=40

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<=(Value *this,Value *param_1)

{
  ulong uVar1;
  
  uVar1 = operator<(param_1,this);
  return ~(uint)uVar1 & 1;
}


// ==== 00115bc8  Json::Value::operator>=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator>=(Value *this,Value *param_1)

{
  ulong uVar1;
  
  uVar1 = operator<(this,param_1);
  return ~(uint)uVar1 & 1;
}


// ==== 00115be4  Json::Value::operator==  size=472

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

bool __thiscall Json::Value::operator==(Value *this,Value *param_1)

{
  bool bVar1;
  int iVar2;
  char *__s2;
  long *plVar3;
  char *__s1;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  if (((*(ushort *)(this + 8) ^ *(ushort *)(param_1 + 8)) & 0xff) != 0) {
switchD_00115c48_caseD_0:
    return false;
  }
  bVar1 = true;
  switch(*(ushort *)(this + 8) & 0xff) {
  case 0:
    break;
  case 1:
  case 2:
    bVar1 = *(long *)this == *(long *)param_1;
    break;
  case 3:
    bVar1 = *(double *)this == *(double *)param_1;
    break;
  case 4:
    __s1 = *(char **)this;
    __s2 = *(char **)param_1;
    if (__s1 != __s2) {
      if (__s1 == (char *)0x0) {
        return false;
      }
      if (__s2 != (char *)0x0) {
        iVar2 = strcmp(__s1,__s2);
        return iVar2 == 0;
      }
      return false;
    }
    goto LAB_00115db4;
  case 5:
    bVar1 = *this == *param_1;
    break;
  case 6:
  case 7:
    puVar7 = *(undefined8 **)this;
    if (puVar7[2] != (*(undefined8 **)param_1)[2]) {
      return false;
    }
    if ((long *)*puVar7 != puVar7 + 1) {
      plVar3 = (long *)*puVar7;
      plVar8 = (long *)**(undefined8 **)param_1;
      while( true ) {
        if ((char *)plVar3[4] == (char *)0x0) {
          if ((int)plVar3[5] != (int)plVar8[5]) {
            return false;
          }
        }
        else {
          iVar2 = strcmp((char *)plVar3[4],(char *)plVar8[4]);
          if (iVar2 != 0) {
            return false;
          }
        }
        bVar1 = operator==((Value *)(plVar3 + 6),(Value *)(plVar8 + 6));
        if (!bVar1) break;
        plVar5 = (long *)plVar3[1];
        if ((long *)plVar3[1] == (long *)0x0) {
          plVar5 = plVar3 + 2;
          plVar4 = (long *)*plVar5;
          if ((long *)*plVar4 != plVar3) {
            do {
              lVar6 = *plVar5;
              plVar5 = (long *)(lVar6 + 0x10);
              plVar4 = (long *)*plVar5;
            } while (*plVar4 != lVar6);
          }
        }
        else {
          do {
            plVar4 = plVar5;
            plVar5 = (long *)*plVar4;
          } while ((long *)*plVar4 != (long *)0x0);
        }
        plVar3 = (long *)plVar8[1];
        if ((long *)plVar8[1] == (long *)0x0) {
          plVar3 = plVar8 + 2;
          plVar5 = (long *)*plVar3;
          if ((long *)*plVar5 != plVar8) {
            do {
              lVar6 = *plVar3;
              plVar3 = (long *)(lVar6 + 0x10);
              plVar5 = (long *)*plVar3;
            } while (*plVar5 != lVar6);
          }
        }
        else {
          do {
            plVar5 = plVar3;
            plVar3 = (long *)*plVar5;
          } while ((long *)*plVar5 != (long *)0x0);
        }
        plVar3 = plVar4;
        plVar8 = plVar5;
        if (plVar4 == puVar7 + 1) {
          return true;
        }
      }
      return false;
    }
LAB_00115db4:
    bVar1 = true;
    break;
  default:
    goto switchD_00115c48_caseD_0;
  }
  return bVar1;
}


// ==== 00115dbc  Json::Value::operator!=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

byte __thiscall Json::Value::operator!=(Value *this,Value *param_1)

{
  bool bVar1;
  
  bVar1 = operator==(this,param_1);
  return ~bVar1 & 1;
}


// ==== 00115dd8  Json::Value::asCString  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asCString() const */

undefined8 __thiscall Json::Value::asCString(Value *this)

{
  if (this[8] == (Value)0x4) {
    return *(undefined8 *)this;
  }
  uRam00000000000002c2 = s_in_Json__Value__asCString____req_0010abc8._40_8_;
  _DAT_000002ba = s_in_Json__Value__asCString____req_0010abc8._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__asCString____req_0010abc8._24_8_;
  _DAT_000002aa = s_in_Json__Value__asCString____req_0010abc8._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__asCString____req_0010abc8._8_8_;
  _DAT_0000029a = s_in_Json__Value__asCString____req_0010abc8._0_8_;
  _DAT_000002ca = 0x65;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00115e34  Json::Value::asString  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asString() const */

void Json::Value::asString
               (string *param_1,double *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  char *pcVar1;
  
  switch(*(undefined1 *)(param_2 + 1)) {
  case 0:
    pcVar1 = "";
    break;
  case 1:
    valueToString(param_1,(Json *)*param_2);
    return;
  case 2:
    valueToString(param_1,(Json *)*param_2);
    return;
  case 3:
    valueToString(param_1,*param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  case 4:
    pcVar1 = "";
    if ((char *)*param_2 != (char *)0x0) {
      pcVar1 = (char *)*param_2;
    }
    break;
  case 5:
    pcVar1 = "false";
    if (*(char *)param_2 != '\0') {
      pcVar1 = "true";
    }
    break;
  default:
    uRam00000000000002b2 = s_Type_is_not_convertible_to_strin_0010affa._24_8_;
    _DAT_000002aa = s_Type_is_not_convertible_to_strin_0010affa._16_8_;
    uRam00000000000002a2 = s_Type_is_not_convertible_to_strin_0010affa._8_8_;
    _DAT_0000029a = s_Type_is_not_convertible_to_strin_0010affa._0_8_;
    _DAT_000002ba = 0x67;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  std::string::string<decltype(nullptr)>(param_1,pcVar1);
  return;
}


// ==== 00115f00  Json::Value::asInt  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asInt() const */

uint __thiscall Json::Value::asInt(Value *this)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    bVar1 = isInt(this);
    if (!bVar1) {
      uVar5 = CONCAT44(s_LargestInt_out_of_Int_range_0010aade._16_4_,
                       s_LargestInt_out_of_Int_range_0010aade._12_4_);
      uRam00000000000002a2 =
           CONCAT44(s_LargestInt_out_of_Int_range_0010aade._12_4_,
                    s_LargestInt_out_of_Int_range_0010aade._8_4_);
      puVar3 = (undefined8 *)&DAT_000002a6;
      uVar6 = s_LargestInt_out_of_Int_range_0010aade._20_8_;
      _DAT_0000029a = s_LargestInt_out_of_Int_range_0010aade._0_8_;
LAB_00116014:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_00115f94;
  case (Value)0x2:
    bVar1 = isInt(this);
    if (!bVar1) {
      uVar5 = CONCAT53(s_LargestUInt_out_of_Int_range_0010b2b2._16_5_,
                       s_LargestUInt_out_of_Int_range_0010b2b2._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestUInt_out_of_Int_range_0010b2b2._13_3_,
                    s_LargestUInt_out_of_Int_range_0010b2b2._8_5_);
      puVar3 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestUInt_out_of_Int_range_0010b2b2._21_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int_range_0010b2b2._0_8_;
      goto LAB_00116014;
    }
LAB_00115f94:
    uVar2 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((DAT_0010b438 < dVar4) || (dVar4 < -2147483648.0)) {
      _DAT_000002aa = s_double_out_of_Int_range_0010b1c3._16_8_;
      uRam00000000000002a2 = s_double_out_of_Int_range_0010b1c3._8_8_;
      _DAT_0000029a = s_double_out_of_Int_range_0010b1c3._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    uVar2 = (uint)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_Int__0010b01c._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int__0010b01c._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int__0010b01c._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int__0010b01c._0_8_;
    DAT_000002ba = 0;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar2 = (uint)(byte)*this;
  }
  return uVar2;
}


// ==== 00116028  Json::Value::isInt  size=144

/* Json::Value::isInt() const */

bool __thiscall Json::Value::isInt(Value *this)

{
  Value VVar1;
  bool bVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    bVar2 = false;
    if ((-2147483648.0 <= dVar3) && (dVar3 <= DAT_0010b438)) {
      dVar3 = modf(dVar3,&dStack_18);
      bVar2 = dVar3 == 0.0;
    }
  }
  else if (VVar1 == (Value)0x2) {
    bVar2 = *(ulong *)this >> 0x1f == 0;
  }
  else if (VVar1 == (Value)0x1) {
    bVar2 = *(long *)this == (long)(int)*(long *)this;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ==== 001160b8  Json::Value::asUInt  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asUInt() const */

uint __thiscall Json::Value::asUInt(Value *this)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    bVar1 = isUInt(this);
    if (!bVar1) {
      uVar5 = CONCAT53(s_LargestInt_out_of_UInt_range_0010ad98._16_5_,
                       s_LargestInt_out_of_UInt_range_0010ad98._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestInt_out_of_UInt_range_0010ad98._13_3_,
                    s_LargestInt_out_of_UInt_range_0010ad98._8_5_);
      puVar3 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestInt_out_of_UInt_range_0010ad98._21_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt_range_0010ad98._0_8_;
LAB_001161b8:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_00116144;
  case (Value)0x2:
    bVar1 = isUInt(this);
    if (!bVar1) {
      uVar5 = CONCAT62(s_LargestUInt_out_of_UInt_range_0010ac7c._16_6_,
                       s_LargestUInt_out_of_UInt_range_0010ac7c._14_2_);
      uRam00000000000002a2 =
           CONCAT26(s_LargestUInt_out_of_UInt_range_0010ac7c._14_2_,
                    s_LargestUInt_out_of_UInt_range_0010ac7c._8_6_);
      puVar3 = (undefined8 *)&DAT_000002a8;
      uVar6 = s_LargestUInt_out_of_UInt_range_0010ac7c._22_8_;
      _DAT_0000029a = s_LargestUInt_out_of_UInt_range_0010ac7c._0_8_;
      goto LAB_001161b8;
    }
LAB_00116144:
    uVar2 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((DAT_0010b428 < dVar4) || (dVar4 < 0.0)) {
      uVar5 = CONCAT17(s_double_out_of_UInt_range_0010ae02[0x10],
                       s_double_out_of_UInt_range_0010ae02._9_7_);
      uRam00000000000002a2 =
           CONCAT71(s_double_out_of_UInt_range_0010ae02._9_7_,s_double_out_of_UInt_range_0010ae02[8]
                   );
      puVar3 = (undefined8 *)&DAT_000002a3;
      uVar6 = s_double_out_of_UInt_range_0010ae02._17_8_;
      _DAT_0000029a = s_double_out_of_UInt_range_0010ae02._0_8_;
      goto LAB_001161b8;
    }
    uVar2 = (uint)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_0010aafa._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_0010aafa._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_0010aafa._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_0010aafa._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar2 = (uint)(byte)*this;
  }
  return uVar2;
}


// ==== 001161cc  Json::Value::isUInt  size=120

/* Json::Value::isUInt() const */

bool __thiscall Json::Value::isUInt(Value *this)

{
  Value VVar1;
  bool bVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    bVar2 = false;
    if ((0.0 <= dVar3) && (dVar3 <= DAT_0010b428)) {
      dVar3 = modf(dVar3,&dStack_18);
      bVar2 = dVar3 == 0.0;
    }
  }
  else if ((VVar1 == (Value)0x2) || (VVar1 == (Value)0x1)) {
    bVar2 = *(int *)(this + 4) == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ==== 00116244  Json::Value::asInt64  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asInt64() const */

ulong __thiscall Json::Value::asInt64(Value *this)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x2:
    uVar1 = isInt64(this);
    if ((uVar1 & 1) == 0) {
      uVar5 = CONCAT71(s_LargestUInt_out_of_Int64_range_0010ad46._16_7_,
                       s_LargestUInt_out_of_Int64_range_0010ad46[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestUInt_out_of_Int64_range_0010ad46[0xf],
                    s_LargestUInt_out_of_Int64_range_0010ad46._8_7_);
      puVar3 = (undefined8 *)&DAT_000002a9;
      uVar6 = s_LargestUInt_out_of_Int64_range_0010ad46._23_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int64_range_0010ad46._0_8_;
LAB_0011632c:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
  case (Value)0x1:
    uVar2 = *(ulong *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((9.223372036854776e+18 < dVar4) || (dVar4 < -9.223372036854776e+18)) {
      uVar5 = CONCAT26(s_double_out_of_Int64_range_0010ab1c._16_2_,
                       s_double_out_of_Int64_range_0010ab1c._10_6_);
      uRam00000000000002a2 =
           CONCAT62(s_double_out_of_Int64_range_0010ab1c._10_6_,
                    s_double_out_of_Int64_range_0010ab1c._8_2_);
      puVar3 = (undefined8 *)&DAT_000002a4;
      uVar6 = s_double_out_of_Int64_range_0010ab1c._18_8_;
      _DAT_0000029a = s_double_out_of_Int64_range_0010ab1c._0_8_;
      goto LAB_0011632c;
    }
    uVar2 = (ulong)dVar4;
    break;
  default:
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_Int6_0010b1e5._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int6_0010b1e5._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int6_0010b1e5._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int6_0010b1e5._0_8_;
    _DAT_000002b9 = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar2 = (ulong)(byte)*this;
  }
  return uVar2;
}


// ==== 00116340  Json::Value::isInt64  size=140

/* Json::Value::isInt64() const */

uint __thiscall Json::Value::isInt64(Value *this)

{
  Value VVar1;
  uint uVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x1) {
    uVar2 = 1;
  }
  else if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    uVar2 = 0;
    if ((-9.223372036854776e+18 <= dVar3) && (dVar3 < 9.223372036854776e+18)) {
      dVar3 = modf(dVar3,&dStack_18);
      uVar2 = (uint)(dVar3 == 0.0);
    }
  }
  else if (VVar1 == (Value)0x2) {
    uVar2 = (uint)((ulong)*(undefined8 *)this >> 0x3f) ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 001163cc  Json::Value::asUInt64  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asUInt64() const */

ulong __thiscall Json::Value::asUInt64(Value *this)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    uVar1 = isUInt64(this);
    if ((uVar1 & 1) == 0) {
      uVar5 = CONCAT71(s_LargestInt_out_of_UInt64_range_0010b26b._16_7_,
                       s_LargestInt_out_of_UInt64_range_0010b26b[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestInt_out_of_UInt64_range_0010b26b[0xf],
                    s_LargestInt_out_of_UInt64_range_0010b26b._8_7_);
      puVar3 = (undefined8 *)&DAT_000002a9;
      uVar6 = s_LargestInt_out_of_UInt64_range_0010b26b._23_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt64_range_0010b26b._0_8_;
LAB_001164ac:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
  case (Value)0x2:
    uVar2 = *(ulong *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((1.8446744073709552e+19 < dVar4) || (dVar4 < 0.0)) {
      uVar5 = CONCAT35(s_double_out_of_UInt64_range_0010b28a._16_3_,
                       s_double_out_of_UInt64_range_0010b28a._11_5_);
      uRam00000000000002a2 =
           CONCAT53(s_double_out_of_UInt64_range_0010b28a._11_5_,
                    s_double_out_of_UInt64_range_0010b28a._8_3_);
      puVar3 = (undefined8 *)&DAT_000002a5;
      uVar6 = s_double_out_of_UInt64_range_0010b28a._19_8_;
      _DAT_0000029a = s_double_out_of_UInt64_range_0010b28a._0_8_;
      goto LAB_001164ac;
    }
    uVar2 = (ulong)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_0010ab36._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_0010ab36._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_0010ab36._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_0010ab36._0_8_;
    _DAT_000002ba = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar2 = (ulong)(byte)*this;
  }
  return uVar2;
}


// ==== 001164c0  Json::Value::isUInt64  size=132

/* Json::Value::isUInt64() const */

uint __thiscall Json::Value::isUInt64(Value *this)

{
  Value VVar1;
  uint uVar2;
  double dVar3;
  double dStack_18;
  
  VVar1 = this[8];
  if (VVar1 == (Value)0x3) {
    dVar3 = *(double *)this;
    uVar2 = 0;
    if ((0.0 <= dVar3) && (dVar3 < 1.8446744073709552e+19)) {
      dVar3 = modf(dVar3,&dStack_18);
      uVar2 = (uint)(dVar3 == 0.0);
    }
  }
  else if (VVar1 == (Value)0x2) {
    uVar2 = 1;
  }
  else if (VVar1 == (Value)0x1) {
    uVar2 = (uint)((ulong)*(undefined8 *)this >> 0x3f) ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00116544  Json::Value::asLargestInt  size=4

/* Json::Value::asLargestInt() const */

void Json::Value::asLargestInt(void)

{
  (*(code *)PTR_asInt64_0011f350)();
  return;
}


// ==== 00116548  Json::Value::asLargestUInt  size=4

/* Json::Value::asLargestUInt() const */

void Json::Value::asLargestUInt(void)

{
  (*(code *)PTR_asUInt64_0011f358)();
  return;
}


// ==== 0011654c  Json::Value::asDouble  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asDouble() const */

undefined1  [16] __thiscall Json::Value::asDouble(Value *this)

{
  undefined1 auVar1 [16];
  double dVar2;
  
  dVar2 = 0.0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    dVar2 = (double)*(long *)this;
    break;
  case (Value)0x2:
    dVar2 = (double)NEON_ucvtf(*(undefined8 *)this);
    break;
  case (Value)0x3:
    dVar2 = *(double *)this;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_doub_0010ac33._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_doub_0010ac33._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_doub_0010ac33._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_doub_0010ac33._0_8_;
    _DAT_000002ba = 0x2e656c;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    dVar2 = 0.0;
    if (*this != (Value)0x0) {
      dVar2 = 1.0;
    }
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = dVar2;
  return auVar1;
}


// ==== 001165ec  Json::Value::asFloat  size=164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asFloat() const */

float __thiscall Json::Value::asFloat(Value *this)

{
  float fVar1;
  
  fVar1 = 0.0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    fVar1 = (float)*(long *)this;
    break;
  case (Value)0x2:
    fVar1 = (float)*(ulong *)this;
    break;
  case (Value)0x3:
    fVar1 = (float)*(double *)this;
    break;
  default:
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_floa_0010adb5._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_floa_0010adb5._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_floa_0010adb5._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_floa_0010adb5._0_8_;
    _DAT_000002b9 = 0x2e7461;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    fVar1 = 0.0;
    if (*this != (Value)0x0) {
      fVar1 = 1.0;
    }
  }
  return fVar1;
}


// ==== 00116690  Json::Value::asBool  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asBool() const */

bool __thiscall Json::Value::asBool(Value *this)

{
  bool bVar1;
  
  bVar1 = false;
  switch(this[8]) {
  case (Value)0x0:
    goto switchD_001166c0_caseD_0;
  case (Value)0x1:
  case (Value)0x2:
    bVar1 = *(long *)this == 0;
    break;
  case (Value)0x3:
    bVar1 = *(double *)this == 0.0;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_bool_0010b249._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_bool_0010b249._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_bool_0010b249._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_bool_0010b249._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    bVar1 = *this == (Value)0x0;
  }
  bVar1 = !bVar1;
switchD_001166c0_caseD_0:
  return bVar1;
}


// ==== 00116720  Json::Value::isConvertibleTo  size=632

/* Json::Value::isConvertibleTo(Json::ValueType) const */

uint __thiscall
Json::Value::isConvertibleTo
          (Value *this,undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  Value VVar7;
  undefined1 auVar8 [16];
  string local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  switch(param_1) {
  case 0:
    uVar4 = isNumeric(this);
    uVar6 = extraout_x1;
    if (((uVar4 & 1) != 0) && (auVar8 = asDouble(this), uVar6 = extraout_x1_00, auVar8._0_8_ == 0.0)
       ) break;
    if (this[8] == (Value)0x4) {
      asString(local_50,(double *)this,uVar6,param_2,param_3,param_4,param_5,param_6,param_7);
      uVar1 = (ulong)((byte)local_50[0] >> 1);
      if (((byte)local_50[0] & 1) != 0) {
        uVar1 = local_48;
      }
      if (uVar1 != 0) {
        bVar3 = true;
        goto LAB_00116948;
      }
      iVar5 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x10b2a8);
      bVar3 = true;
      uVar4 = 1;
      if (iVar5 != 0) goto LAB_00116948;
LAB_00116980:
      if (((byte)local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
    else {
      if ((this[8] == (Value)0x5) && (*this == (Value)0x0)) break;
      bVar3 = false;
LAB_00116948:
      VVar7 = this[8];
      if (((VVar7 == (Value)0x7) || (VVar7 == (Value)0x6)) && (*(long *)(*(long *)this + 0x10) == 0)
         ) {
        uVar4 = 1;
      }
      else {
        uVar4 = (uint)(VVar7 == (Value)0x0);
      }
      if (bVar3) goto LAB_00116980;
    }
    goto LAB_001168cc;
  case 1:
    bVar3 = isInt(this);
    if ((!bVar3) &&
       (((VVar7 = this[8], VVar7 != (Value)0x3 || (DAT_0010b438 < *(double *)this)) ||
        (*(double *)this < -2147483648.0)))) {
      if (*(long *)(lVar2 + 0x28) == local_38) {
        return (uint)(VVar7 == (Value)0x5 || VVar7 == (Value)0x0);
      }
      goto LAB_00116994;
    }
    break;
  case 2:
    bVar3 = isUInt(this);
    if ((!bVar3) &&
       (((VVar7 = this[8], VVar7 != (Value)0x3 || (DAT_0010b428 < *(double *)this)) ||
        (*(double *)this < 0.0)))) {
LAB_001167b0:
      bVar3 = VVar7 == (Value)0x5;
      goto LAB_00116884;
    }
    break;
  case 3:
  case 5:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      VVar7 = this[8];
      goto LAB_001167b0;
    }
    break;
  case 4:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      if ((*(ushort *)(this + 8) & 0xff) < 6) {
        if (*(long *)(lVar2 + 0x28) == local_38) {
          return 0x31U >> (ulong)(*(ushort *)(this + 8) & 0x1f) & 1;
        }
        goto LAB_00116994;
      }
      goto switchD_00116764_default;
    }
    break;
  case 6:
    VVar7 = this[8];
    bVar3 = VVar7 == (Value)0x6;
    goto LAB_00116884;
  case 7:
    VVar7 = this[8];
    bVar3 = VVar7 == (Value)0x7;
LAB_00116884:
    uVar4 = (uint)(byte)(bVar3 | VVar7 == (Value)0x0);
    goto LAB_001168cc;
  default:
switchD_00116764_default:
    uVar4 = 0;
    goto LAB_001168cc;
  }
  uVar4 = 1;
LAB_001168cc:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar4;
  }
LAB_00116994:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116998  Json::Value::isNumeric  size=68

/* Json::Value::isNumeric() const */

uint __thiscall Json::Value::isNumeric(Value *this)

{
  uint uVar1;
  
  uVar1 = isInt64(this);
  if (((uVar1 & 1) == 0) && (uVar1 = isUInt64(this), (uVar1 & 1) == 0)) {
    uVar1 = isDouble(this);
    return uVar1;
  }
  return 1;
}


// ==== 001169dc  Json::Value::size  size=108

/* Json::Value::size() const */

int __thiscall Json::Value::size(Value *this)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  if (this[8] == (Value)0x7) {
    return *(int *)(*(long *)this + 0x10);
  }
  if ((this[8] == (Value)0x6) && (*(long *)(*(long *)this + 0x10) != 0)) {
    plVar2 = (long *)(*(long *)this + 8);
    plVar4 = (long *)*plVar2;
    if (plVar4 == (long *)0x0) {
      do {
        plVar3 = (long *)plVar2[2];
        bVar1 = (long *)*plVar3 == plVar2;
        plVar2 = plVar3;
      } while (bVar1);
    }
    else {
      do {
        plVar3 = plVar4;
        plVar4 = (long *)plVar3[1];
      } while ((long *)plVar3[1] != (long *)0x0);
    }
    return (int)plVar3[5] + 1;
  }
  return 0;
}


// ==== 00116a48  Json::Value::empty  size=72

/* Json::Value::empty() const */

bool __thiscall Json::Value::empty(Value *this)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if (((byte)this[8] < 8) && ((1 << (ulong)((byte)this[8] & 0x1f) & 0xc1U) != 0)) {
    iVar2 = size(this);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ==== 00116a90  Json::Value::isNull  size=16

/* Json::Value::isNull() const */

bool __thiscall Json::Value::isNull(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 00116aa0  Json::Value::isArray  size=16

/* Json::Value::isArray() const */

bool __thiscall Json::Value::isArray(Value *this)

{
  return this[8] == (Value)0x6;
}


// ==== 00116ab0  Json::Value::isObject  size=16

/* Json::Value::isObject() const */

bool __thiscall Json::Value::isObject(Value *this)

{
  return this[8] == (Value)0x7;
}


// ==== 00116ac0  Json::Value::operator!  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE() const */

bool __thiscall Json::Value::operator!(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 00116ad0  Json::Value::clear  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::clear() */

void __thiscall Json::Value::clear(Value *this)

{
  ushort uVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *this_00;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  
  uVar1 = *(ushort *)(this + 8);
  if ((1 < (uVar1 & 0xff) - 6) && ((uVar1 & 0xff) != 0)) {
    uRam00000000000002c2 = s_in_Json__Value__clear____require_0010b0a7._40_8_;
    _DAT_000002ba = s_in_Json__Value__clear____require_0010b0a7._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__clear____require_0010b0a7._24_8_;
    _DAT_000002aa = s_in_Json__Value__clear____require_0010b0a7._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__clear____require_0010b0a7._8_8_;
    _DAT_0000029a = s_in_Json__Value__clear____require_0010b0a7._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  if ((uVar1 & 0xfe) == 6) {
    this_00 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                **)this;
    p_Var2 = this_00 + 8;
    std::
    __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
    ::destroy(this_00,*(undefined8 **)p_Var2);
    *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      **)this_00 = p_Var2;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined8 *)p_Var2 = 0;
  }
  return;
}


// ==== 00116b60  Json::Value::resize  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::resize(unsigned int) */

void __thiscall Json::Value::resize(Value *this,uint param_1)

{
  ushort uVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 local_70;
  ushort local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  void *local_48;
  uint local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_60 = 0;
    puVar4 = (undefined8 *)operator_new(0x18);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4 + 1;
    local_70 = *(undefined8 *)this;
    local_68 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar4;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 6;
    uStack_50 = *(undefined8 *)(this + 0x20);
    local_58 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_70);
  }
  else if ((uVar1 & 0xff) != 6) {
    uRam00000000000002c0 = s_in_Json__Value__resize____requir_0010b12f._38_8_;
    _DAT_000002ba = s_in_Json__Value__resize____requir_0010b12f._32_6_;
    uRam00000000000002b2 = s_in_Json__Value__resize____requir_0010b12f._24_6_;
    _DAT_000002b8 = s_in_Json__Value__resize____requir_0010b12f._30_2_;
    _DAT_000002aa = s_in_Json__Value__resize____requir_0010b12f._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resize____requir_0010b12f._8_8_;
    _DAT_0000029a = s_in_Json__Value__resize____requir_0010b12f._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  uVar3 = size(this);
  if (param_1 == 0) {
    clear(this);
  }
  else if (uVar3 < param_1) {
    operator[](this,param_1 - 1);
  }
  else if (param_1 < uVar3) {
    do {
      local_48 = (void *)0x0;
      local_40 = param_1;
      std::
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::__erase_unique<Json::Value::CZString>
                (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)this,&local_48);
      if ((local_48 != (void *)0x0) && (local_40 == 1)) {
        free(local_48);
      }
      param_1 = param_1 + 1;
    } while (uVar3 != param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116cb4  Json::Value::operator[]  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](unsigned int) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall Json::Value::operator[](Value *this,int param_1)

{
  ushort uVar1;
  long lVar2;
  char *__ptr;
  int iVar3;
  undefined8 *puVar4;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var5;
  long *plVar6;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var7;
  undefined8 local_b8;
  ushort local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  int local_88;
  Value aVStack_80 [40];
  char *local_58;
  int local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_a8 = 0;
    puVar4 = (undefined8 *)operator_new(0x18);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4 + 1;
    local_b8 = *(undefined8 *)this;
    local_b0 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar4;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 6;
    uStack_98 = *(undefined8 *)(this + 0x20);
    local_a0 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_b8);
  }
  else if ((uVar1 & 0xff) != 6) {
    uRam00000000000002ce = s_in_Json__Value__operator___Array_0010ac9a._52_8_;
    _DAT_000002ca = s_in_Json__Value__operator___Array_0010ac9a._48_4_;
    uRam00000000000002c2 = s_in_Json__Value__operator___Array_0010ac9a._40_4_;
    _DAT_000002c6 = s_in_Json__Value__operator___Array_0010ac9a._44_4_;
    _DAT_000002ba = s_in_Json__Value__operator___Array_0010ac9a._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__operator___Array_0010ac9a._24_8_;
    _DAT_000002aa = s_in_Json__Value__operator___Array_0010ac9a._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__operator___Array_0010ac9a._8_8_;
    _DAT_0000029a = s_in_Json__Value__operator___Array_0010ac9a._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  local_58 = (char *)0x0;
  plVar6 = (long *)(*(long *)this + 8);
  local_50 = param_1;
  p_Var5 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)std::
              __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
              ::__lower_bound<Json::Value::CZString>(*(long *)this,&local_58,*plVar6,(long)plVar6);
  __ptr = local_58;
  if ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
       *)(*(long *)this + 8) != p_Var5) {
    p_Var7 = p_Var5 + 0x20;
    if (*(char **)p_Var7 == (char *)0x0) {
      if (*(int *)(p_Var5 + 0x28) == local_50) goto joined_r0x00116e44;
    }
    else {
      iVar3 = strcmp(*(char **)p_Var7,local_58);
      if (iVar3 == 0) goto joined_r0x00116e44;
    }
  }
  CZString::CZString((CZString *)&local_90,(long *)&local_58);
  Value(aVStack_80,(undefined8 *)&DAT_0010b47a);
  plVar6 = std::
           __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           ::
           __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                     (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                        **)this,p_Var5,&local_90,(long *)&local_90);
  p_Var7 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)(plVar6 + 4);
  ~Value(aVStack_80);
  __ptr = local_58;
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
    __ptr = local_58;
  }
joined_r0x00116e44:
  if ((__ptr != (char *)0x0) && (local_50 == 1)) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return p_Var7 + 0x10;
}


// ==== 00116e8c  Json::Value::operator[]  size=72

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](int) */

void __thiscall Json::Value::operator[](Value *this,int param_1)

{
  if (-1 < param_1) {
    operator[](this,param_1);
    return;
  }
  uRam00000000000002d2 = s_in_Json__Value__operator___int_i_0010b2cf._56_8_;
  _DAT_000002ca = s_in_Json__Value__operator___int_i_0010b2cf._48_8_;
  uRam00000000000002c2 = s_in_Json__Value__operator___int_i_0010b2cf._40_8_;
  _DAT_000002ba = s_in_Json__Value__operator___int_i_0010b2cf._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__operator___int_i_0010b2cf._24_8_;
  _DAT_000002aa = s_in_Json__Value__operator___int_i_0010b2cf._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__operator___int_i_0010b2cf._8_8_;
  _DAT_0000029a = s_in_Json__Value__operator___int_i_0010b2cf._0_8_;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00116ed4  Json::Value::operator[]  size=200

/* Json::Value::operator[](unsigned int) const */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall Json::Value::operator[](Value *this,int param_1)

{
  long lVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var3;
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  p_Var3 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)&DAT_0010b47a;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x6) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](ArrayIndex)const: requires arrayValue",0x41);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_48 = (void *)0x0;
    local_40 = param_1;
    p_Var2 = std::
             __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
             ::find<Json::Value::CZString>
                       (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                          **)this,&local_48);
    if ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
         *)(*(long *)this + 8) != p_Var2) {
      p_Var3 = p_Var2 + 0x30;
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return p_Var3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116f9c  Json::Value::operator[]  size=44

/* Json::Value::operator[](int) const */

void __thiscall Json::Value::operator[](Value *this,int param_1)

{
  if (-1 < param_1) {
    operator[](this,param_1);
    return;
  }
  memcpy(&DAT_0000029a,"in Json::Value::operator[](int index) const: index cannot be negative",0x46)
  ;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00116fc8  Json::Value::operator[]  size=8

/* Json::Value::operator[](char const*) */

void __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  resolveReference(this,param_1,0);
  return;
}


// ==== 00116fd0  Json::Value::resolveReference  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::resolveReference(char const*, bool) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall Json::Value::resolveReference(Value *this,char *param_1,ulong param_2)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var5;
  long *plVar6;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var7;
  undefined8 local_b8;
  ushort local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  int local_88;
  Value aVStack_80 [40];
  char *local_58;
  int local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_a8 = 0;
    puVar4 = (undefined8 *)operator_new(0x18);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4 + 1;
    local_b8 = *(undefined8 *)this;
    local_b0 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar4;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 7;
    uStack_98 = *(undefined8 *)(this + 0x20);
    local_a0 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_b8);
  }
  else if ((uVar1 & 0xff) != 7) {
    uRam00000000000002cb = s_in_Json__Value__resolveReference_0010af22._49_8_;
    DAT_000002ca = s_in_Json__Value__resolveReference_0010af22[0x30];
    cRam00000000000002c2 = s_in_Json__Value__resolveReference_0010af22[0x28];
    _DAT_000002c3 = s_in_Json__Value__resolveReference_0010af22._41_7_;
    _DAT_000002ba = s_in_Json__Value__resolveReference_0010af22._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__resolveReference_0010af22._24_8_;
    _DAT_000002aa = s_in_Json__Value__resolveReference_0010af22._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resolveReference_0010af22._8_8_;
    _DAT_0000029a = s_in_Json__Value__resolveReference_0010af22._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  iVar3 = 0;
  if ((param_2 & 1) == 0) {
    iVar3 = 2;
  }
  CZString::CZString((CZString *)&local_58,param_1,iVar3);
  plVar6 = (long *)(*(long *)this + 8);
  p_Var5 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)std::
              __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
              ::__lower_bound<Json::Value::CZString>(*(long *)this,&local_58,*plVar6,(long)plVar6);
  if ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
       *)(*(long *)this + 8) != p_Var5) {
    p_Var7 = p_Var5 + 0x20;
    if (*(char **)p_Var7 == (char *)0x0) {
      if (*(int *)(p_Var5 + 0x28) == local_50) goto LAB_00117168;
    }
    else {
      iVar3 = strcmp(*(char **)p_Var7,local_58);
      if (iVar3 == 0) goto LAB_00117168;
    }
  }
  CZString::CZString((CZString *)&local_90,(long *)&local_58);
  Value(aVStack_80,(undefined8 *)&DAT_0010b47a);
  plVar6 = std::
           __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           ::
           __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                     (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                        **)this,p_Var5,&local_90,(long *)&local_90);
  p_Var7 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)(plVar6 + 4);
  ~Value(aVStack_80);
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
  }
LAB_00117168:
  if ((local_58 != (char *)0x0) && (local_50 == 1)) {
    free(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return p_Var7 + 0x10;
}


// ==== 001171b0  Json::Value::get  size=56

/* Json::Value::get(unsigned int, Json::Value const&) const */

void Json::Value::get(Value *param_1,Value *param_2,int param_3,
                     __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     *param_4)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  
  p_Var1 = operator[](param_2,param_3);
  if (p_Var1 != (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *)&DAT_0010b47a) {
    param_4 = p_Var1;
  }
  Value(param_1,(undefined8 *)param_4);
  return;
}


// ==== 001171e8  Json::Value::isValidIndex  size=40

/* Json::Value::isValidIndex(unsigned int) const */

bool __thiscall Json::Value::isValidIndex(Value *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = size(this);
  return param_1 < uVar1;
}


// ==== 00117210  Json::Value::operator[]  size=200

/* Json::Value::operator[](char const*) const */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall Json::Value::operator[](Value *this,void *param_1)

{
  long lVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var3;
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  p_Var3 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)&DAT_0010b47a;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x7) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](char const*)const: requires objectValue",0x43
            );
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_40 = 0;
    local_48 = param_1;
    p_Var2 = std::
             __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
             ::find<Json::Value::CZString>
                       (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                          **)this,&local_48);
    if ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
         *)(*(long *)this + 8) != p_Var2) {
      p_Var3 = p_Var2 + 0x30;
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return p_Var3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001172d8  Json::Value::operator[]  size=24

/* Json::Value::operator[](std::string const&) */

void __thiscall Json::Value::operator[](Value *this,byte *param_1)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  resolveReference(this,(char *)pbVar1,0);
  return;
}


// ==== 001172f0  Json::Value::operator[]  size=20

/* Json::Value::operator[](std::string const&) const */

void __thiscall Json::Value::operator[](Value *this,byte *param_1)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  operator[](this,pbVar1);
  return;
}


// ==== 00117304  Json::Value::operator[]  size=12

/* Json::Value::operator[](Json::StaticString const&) */

void __thiscall Json::Value::operator[](Value *this,undefined8 *param_1)

{
  resolveReference(this,(char *)*param_1,1);
  return;
}


// ==== 00117310  Json::Value::append  size=160

/* Json::Value::append(Json::Value const&) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall Json::Value::append(Value *this,undefined8 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_48;
  ushort local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  
  Value((Value *)&local_48,param_1);
  iVar4 = size(this);
  p_Var5 = operator[](this,iVar4);
  uVar1 = *(ushort *)(p_Var5 + 8);
  uVar6 = *(undefined8 *)p_Var5;
  *(undefined8 *)p_Var5 = local_48;
  uVar2 = local_40 & 0x100;
  uVar3 = local_40 & 0xff;
  local_40 = local_40 & 0xfe00 | uVar1 & 0xff | uVar1 & 0x100;
  *(ushort *)(p_Var5 + 8) = uVar1 & 0xfe00 | uVar3 | uVar2;
  uVar8 = *(undefined8 *)(p_Var5 + 0x20);
  uVar7 = *(undefined8 *)(p_Var5 + 0x18);
  *(undefined8 *)(p_Var5 + 0x20) = uStack_28;
  *(undefined8 *)(p_Var5 + 0x18) = local_30;
  local_48 = uVar6;
  local_30 = uVar7;
  uStack_28 = uVar8;
  ~Value((Value *)&local_48);
  return p_Var5;
}


// ==== 001173b0  Json::Value::get  size=56

/* Json::Value::get(char const*, Json::Value const&) const */

void Json::Value::get(Value *param_1_00,Value *param_2,void *param_3,
                     __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     *param_4)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  
  p_Var1 = operator[](param_2,param_3);
  if (p_Var1 != (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *)&DAT_0010b47a) {
    param_4 = p_Var1;
  }
  Value(param_1_00,(undefined8 *)param_4);
  return;
}


// ==== 001173e8  Json::Value::get  size=72

/* Json::Value::get(std::string const&, Json::Value const&) const */

void Json::Value::get(Value *param_1_00,Value *param_2,byte *param_3,
                     __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     *param_4)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
  }
  p_Var1 = operator[](param_2,pbVar2);
  if (p_Var1 != (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *)&DAT_0010b47a) {
    param_4 = p_Var1;
  }
  Value(param_1_00,(undefined8 *)param_4);
  return;
}


// ==== 00117430  Json::Value::removeMember  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::removeMember(char const*) */

void Json::Value::removeMember(Value *param_1_00,long *param_2,void *param_3)

{
  long lVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  Value aVStack_70 [40];
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((char)param_2[1] == '\0') {
    Value(param_1_00,(undefined8 *)&DAT_0010b47a);
  }
  else {
    if ((char)param_2[1] != '\a') {
      _DAT_000002ca = s_in_Json__Value__removeMember____r_0010ae1e._48_5_;
      uRam00000000000002c2 = s_in_Json__Value__removeMember____r_0010ae1e._40_5_;
      _DAT_000002c7 = s_in_Json__Value__removeMember____r_0010ae1e._45_3_;
      _DAT_000002ba = s_in_Json__Value__removeMember____r_0010ae1e._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__removeMember____r_0010ae1e._24_8_;
      _DAT_000002aa = s_in_Json__Value__removeMember____r_0010ae1e._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__removeMember____r_0010ae1e._8_8_;
      _DAT_0000029a = s_in_Json__Value__removeMember____r_0010ae1e._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_40 = 0;
    local_48 = param_3;
    p_Var2 = std::
             __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
             ::find<Json::Value::CZString>
                       ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         *)*param_2,&local_48);
    if ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
         *)(*param_2 + 8) == p_Var2) {
      Value(param_1_00,(undefined8 *)&DAT_0010b47a);
    }
    else {
      Value(aVStack_70,(undefined8 *)(p_Var2 + 0x30));
      std::
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::erase((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               *)*param_2,(long *)p_Var2);
      Value(param_1_00,(undefined8 *)aVStack_70);
      ~Value(aVStack_70);
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117560  Json::Value::removeMember  size=20

/* Json::Value::removeMember(std::string const&) */

void Json::Value::removeMember(Value *param_1_00,long *param_2,byte *param_3)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar1 = param_3 + 1;
  }
  removeMember(param_1_00,param_2,pbVar1);
  return;
}


// ==== 00117574  Json::Value::isMember  size=36

/* Json::Value::isMember(char const*) const */

bool __thiscall Json::Value::isMember(Value *this,void *param_1)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  
  p_Var1 = operator[](this,param_1);
  return p_Var1 != (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    *)&DAT_0010b47a;
}


// ==== 00117598  Json::Value::isMember  size=52

/* Json::Value::isMember(std::string const&) const */

bool __thiscall Json::Value::isMember(Value *this,byte *param_1)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
  }
  p_Var1 = operator[](this,pbVar2);
  return p_Var1 != (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    *)&DAT_0010b47a;
}


// ==== 001175cc  Json::Value::getMemberNames  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::getMemberNames() const */

void Json::Value::getMemberNames(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  bool bVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong local_68;
  ulong uStack_60;
  void *local_58;
  undefined8 local_50;
  ulong *puStack_48;
  ulong *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((char)param_2[1] == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if ((char)param_2[1] != '\a') {
      uRam00000000000002ce = s_in_Json__Value__getMemberNames___0010b208._52_8_;
      _DAT_000002ca = s_in_Json__Value__getMemberNames___0010b208._48_4_;
      uRam00000000000002c2 = s_in_Json__Value__getMemberNames___0010b208._40_4_;
      _DAT_000002c6 = s_in_Json__Value__getMemberNames___0010b208._44_4_;
      _DAT_000002ba = s_in_Json__Value__getMemberNames___0010b208._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__getMemberNames___0010b208._24_8_;
      _DAT_000002aa = s_in_Json__Value__getMemberNames___0010b208._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__getMemberNames___0010b208._8_8_;
      _DAT_0000029a = s_in_Json__Value__getMemberNames___0010b208._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    puStack_48 = (ulong *)0x0;
    local_40 = (ulong *)0x0;
    local_50 = 0;
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)&local_50,
               *(ulong *)(*param_2 + 0x10));
    puVar7 = (undefined8 *)*param_2;
    plVar8 = (long *)*puVar7;
    while (puVar3 = puStack_48, uVar2 = local_50, plVar8 != puVar7 + 1) {
      std::string::string<decltype(nullptr)>((string *)&local_68,(char *)plVar8[4]);
      if (puStack_48 < local_40) {
        puStack_48[2] = (ulong)local_58;
        puStack_48[1] = uStack_60;
        *puStack_48 = local_68;
        uStack_60 = 0;
        local_58 = (void *)0x0;
        local_68 = 0;
        puStack_48 = puStack_48 + 3;
      }
      else {
        std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
                  ((vector<std::string,std::allocator<std::string>> *)&local_50,&local_68);
        if ((local_68 & 1) != 0) {
          operator_delete(local_58);
        }
      }
      plVar5 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar5 = plVar8 + 2;
        bVar4 = *(long **)*plVar5 != plVar8;
        plVar8 = (long *)*plVar5;
        if (bVar4) {
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            plVar8 = (long *)*plVar5;
          } while (*plVar8 != lVar6);
        }
      }
      else {
        do {
          plVar8 = plVar5;
          plVar5 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
    }
    local_50 = 0;
    puStack_48 = (ulong *)0x0;
    param_1[1] = puVar3;
    *param_1 = uVar2;
    param_1[2] = local_40;
    local_40 = (ulong *)0x0;
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00117768  std::vector<std::string,std::allocator<std::string>>::reserve  size=244

/* std::vector<std::string, std::allocator<std::string > >::reserve(unsigned long) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::reserve
          (vector<std::string,std::allocator<std::string>> *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_50;
  long local_48;
  long local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ulong)((*(long *)(this + 0x10) - *(long *)this >> 3) * -0x5555555555555555) < param_1) {
    __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50,param_1,
               (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555,this + 0x10);
    local_50 = *(long *)this;
    lVar2 = *(long *)(this + 8);
    if (lVar2 != local_50) {
      do {
        uVar4 = *(undefined8 *)(lVar2 + -0x10);
        uVar3 = *(undefined8 *)(lVar2 + -0x18);
        *(undefined8 *)(local_48 + -8) = *(undefined8 *)(lVar2 + -8);
        *(undefined8 *)(local_48 + -0x10) = uVar4;
        *(undefined8 *)(local_48 + -0x18) = uVar3;
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined8 *)(lVar2 + -8) = 0;
        *(undefined8 *)(lVar2 + -0x18) = 0;
        lVar2 = lVar2 + -0x18;
        local_48 = local_48 + -0x18;
      } while (local_50 != lVar2);
      local_50 = *(long *)this;
      lVar2 = *(long *)(this + 8);
    }
    *(long *)this = local_48;
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = uStack_38;
    *(long *)(this + 8) = local_40;
    local_48 = local_50;
    local_40 = lVar2;
    uStack_38 = uVar3;
    __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011785c  Json::Value::isBool  size=16

/* Json::Value::isBool() const */

bool __thiscall Json::Value::isBool(Value *this)

{
  return this[8] == (Value)0x5;
}


// ==== 0011786c  Json::Value::isIntegral  size=56

/* Json::Value::isIntegral() const */

uint __thiscall Json::Value::isIntegral(Value *this)

{
  uint uVar1;
  
  uVar1 = isInt64(this);
  if ((uVar1 & 1) != 0) {
    return 1;
  }
  uVar1 = isUInt64(this);
  return uVar1;
}


// ==== 001178a4  Json::Value::isDouble  size=68

/* Json::Value::isDouble() const */

uint __thiscall Json::Value::isDouble(Value *this)

{
  uint uVar1;
  
  if ((this[8] != (Value)0x3) && (uVar1 = isInt64(this), (uVar1 & 1) == 0)) {
    uVar1 = isUInt64(this);
    return uVar1;
  }
  return 1;
}


// ==== 001178e8  Json::Value::isString  size=16

/* Json::Value::isString() const */

bool __thiscall Json::Value::isString(Value *this)

{
  return this[8] == (Value)0x4;
}


// ==== 001178f8  Json::Value::setComment  size=88

/* Json::Value::setComment(char const*, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,char *param_1,uint param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x10);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)operator_new__(0x20);
    *puVar1 = 3;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
    *(undefined8 **)(this + 0x10) = puVar1;
  }
  CommentInfo::setComment((CommentInfo *)(puVar1 + param_2),param_1);
  return;
}


// ==== 00117950  Json::Value::setComment  size=20

/* Json::Value::setComment(std::string const&, Json::CommentPlacement) */

void Json::Value::setComment(Value *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  setComment(param_1,(char *)pbVar1,param_3);
  return;
}


// ==== 00117964  Json::Value::hasComment  size=32

/* Json::Value::hasComment(Json::CommentPlacement) const */

bool __thiscall Json::Value::hasComment(Value *this,uint param_1)

{
  if (*(long *)(this + 0x10) != 0) {
    return *(long *)(*(long *)(this + 0x10) + (ulong)param_1 * 8) != 0;
  }
  return false;
}


// ==== 00117984  Json::Value::getComment  size=36

/* Json::Value::getComment(Json::CommentPlacement) const */

void Json::Value::getComment(string *param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  
  if ((*(long *)(param_2 + 0x10) != 0) &&
     (pcVar1 = *(char **)(*(long *)(param_2 + 0x10) + (param_3 & 0xffffffff) * 8),
     pcVar1 != (char *)0x0)) {
    std::string::string<decltype(nullptr)>(param_1,pcVar1);
    return;
  }
  std::string::string<decltype(nullptr)>(param_1,"");
  return;
}


// ==== 001179a8  Json::Value::setOffsetStart  size=8

/* Json::Value::setOffsetStart(unsigned long) */

void __thiscall Json::Value::setOffsetStart(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x18) = param_1;
  return;
}


// ==== 001179b0  Json::Value::setOffsetLimit  size=8

/* Json::Value::setOffsetLimit(unsigned long) */

void __thiscall Json::Value::setOffsetLimit(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x20) = param_1;
  return;
}


// ==== 001179b8  Json::Value::getOffsetStart  size=8

/* Json::Value::getOffsetStart() const */

undefined8 __thiscall Json::Value::getOffsetStart(Value *this)

{
  return *(undefined8 *)(this + 0x18);
}


// ==== 001179c0  Json::Value::getOffsetLimit  size=8

/* Json::Value::getOffsetLimit() const */

undefined8 __thiscall Json::Value::getOffsetLimit(Value *this)

{
  return *(undefined8 *)(this + 0x20);
}


// ==== 001179c8  Json::Value::toStyledString  size=112

/* Json::Value::toStyledString() const */

void Json::Value::toStyledString
               (string *param_1,Value *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  long lVar1;
  StyledWriter aSStack_98 [96];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  StyledWriter::StyledWriter(aSStack_98);
  StyledWriter::write(param_1,aSStack_98,param_2,param_4,param_5,param_6,param_7,param_8,param_9);
  StyledWriter::~StyledWriter(aSStack_98);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117a38  Json::StyledWriter::~StyledWriter  size=88

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  *(undefined **)this = PTR_vtable_0011eec0 + 0x10;
  if (((byte)this[0x38] & 1) != 0) {
    operator_delete(*(void **)(this + 0x48));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 8));
  Writer::~Writer();
  return;
}


// ==== 00117a90  Json::Value::begin  size=48

/* Json::Value::begin() const */

undefined1  [16] __thiscall Json::Value::begin(Value *this)

{
  undefined1 auVar1 [16];
  
  if (((*(ushort *)(this + 8) & 0xfe) == 6) && (*(ulong **)this != (ulong *)0x0)) {
    auVar1._0_8_ = **(ulong **)this;
    auVar1._8_8_ = 0;
    return auVar1;
  }
  return ZEXT816(1) << 0x40;
}


// ==== 00117ac0  Json::Value::end  size=48

/* Json::Value::end() const */

undefined1  [16] __thiscall Json::Value::end(Value *this)

{
  undefined1 auVar1 [16];
  
  if (((*(ushort *)(this + 8) & 0xfe) == 6) && (*(long *)this != 0)) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = *(long *)this + 8;
    return auVar1;
  }
  return ZEXT816(1) << 0x40;
}


// ==== 00117af0  Json::Value::begin  size=56

/* Json::Value::begin() */

void Json::Value::begin(undefined8 *param_1,long *param_2)

{
  undefined1 uVar1;
  
  if (((*(ushort *)(param_2 + 1) & 0xfe) == 6) && ((undefined8 *)*param_2 != (undefined8 *)0x0)) {
    uVar1 = 0;
    *param_1 = *(undefined8 *)*param_2;
  }
  else {
    uVar1 = 1;
    *param_1 = 0;
  }
  *(undefined1 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 00117b28  Json::Value::end  size=56

/* Json::Value::end() */

void Json::Value::end(long *param_1,long *param_2)

{
  undefined1 uVar1;
  
  if (((*(ushort *)(param_2 + 1) & 0xfe) == 6) && (*param_2 != 0)) {
    uVar1 = 0;
    *param_1 = *param_2 + 8;
  }
  else {
    uVar1 = 1;
    *param_1 = 0;
  }
  *(undefined1 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 00117b60  Json::PathArgument::PathArgument  size=12

/* Json::PathArgument::PathArgument() */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 00117b6c  Json::PathArgument::PathArgument  size=20

/* Json::PathArgument::PathArgument(unsigned int) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,undefined4 param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x1c) = 1;
  return;
}


// ==== 00117b80  Json::PathArgument::PathArgument  size=44

/* Json::PathArgument::PathArgument(char const*) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,char *param_1)

{
  std::string::string<decltype(nullptr)>((string *)this,param_1);
  *(undefined8 *)(this + 0x18) = DAT_0010b430;
  return;
}


// ==== 00117bac  Json::PathArgument::PathArgument  size=60

/* Json::PathArgument::PathArgument(std::string const&) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,byte *param_1)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  std::string::string<decltype(nullptr)>((string *)this,(char *)pbVar1);
  *(undefined8 *)(this + 0x18) = DAT_0010b430;
  return;
}


// ==== 00117be8  Json::Path::Path  size=376

/* Json::Path::Path(std::string const&, Json::PathArgument const&, Json::PathArgument const&,
   Json::PathArgument const&, Json::PathArgument const&, Json::PathArgument const&) */

void __thiscall
Json::Path::Path(Path *this,byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  local_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  local_78 = param_2;
  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
  __push_back_slow_path<Json::PathArgument_const*>
            ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
             &local_70,&local_78);
  if (local_68 < local_60) {
    *local_68 = param_3;
    local_68 = local_68 + 1;
  }
  else {
    local_78 = param_3;
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  if (local_68 < local_60) {
    *local_68 = param_4;
    local_68 = local_68 + 1;
  }
  else {
    local_78 = param_4;
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  if (local_68 < local_60) {
    *local_68 = param_5;
    local_68 = local_68 + 1;
  }
  else {
    local_78 = param_5;
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  local_78 = param_6;
  if (local_68 < local_60) {
    *local_68 = param_6;
    local_68 = local_68 + 1;
  }
  else {
    std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
    __push_back_slow_path<Json::PathArgument_const*>
              ((vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *)
               &local_70,&local_78);
  }
  makePath(this,param_1,(long *)&local_70);
  if (local_70 != (undefined8 *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117d60  Json::Path::makePath  size=824

/* Json::Path::makePath(std::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&) */

void __thiscall Json::Path::makePath(Path *this,byte *param_1,long *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  byte *pbVar5;
  byte bVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  int iVar12;
  byte *pbVar13;
  ulong uVar14;
  byte *pbVar15;
  long local_b8;
  ulong local_b0;
  ulong local_a8;
  byte *local_a0;
  ulong local_98;
  ulong uStack_90;
  void *local_88;
  undefined8 local_80;
  long local_78;
  
  uVar8 = DAT_0010b430;
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  uVar2 = *(ulong *)(param_1 + 8);
  pbVar5 = *(byte **)(param_1 + 0x10);
  local_b8 = *param_2;
  if ((*param_1 & 1) == 0) {
    pbVar5 = param_1 + 1;
    uVar2 = (ulong)(*param_1 >> 1);
  }
  if (uVar2 != 0) {
    pbVar1 = pbVar5 + uVar2;
    pbVar15 = pbVar5;
    do {
      bVar6 = *pbVar15;
      uVar11 = (ulong)bVar6;
      if (bVar6 == 0x25) {
        addPathInArg(this,uVar11,(long)param_2,&local_b8,2);
LAB_00117e3c:
        pbVar13 = pbVar15 + 1;
      }
      else {
        if (bVar6 == 0x2e) goto LAB_00117e3c;
        if (bVar6 == 0x5b) {
          pbVar13 = pbVar15 + 1;
          bVar6 = *pbVar13;
          if (bVar6 == 0x25) {
            addPathInArg(this,uVar11,(long)param_2,&local_b8,1);
          }
          else {
            if (pbVar13 == pbVar1) {
              iVar12 = 0;
              pbVar13 = pbVar1;
            }
            else if (bVar6 - 0x30 < 10) {
              iVar12 = 0;
              pbVar15 = pbVar15 + 2;
              do {
                pbVar10 = pbVar15;
                iVar12 = iVar12 * 10 + (uint)bVar6 + -0x30;
                pbVar13 = pbVar1;
                if (pbVar1 == pbVar10) break;
                bVar6 = *pbVar10;
                pbVar15 = pbVar10 + 1;
                pbVar13 = pbVar10;
              } while (bVar6 - 0x30 < 10);
            }
            else {
              iVar12 = 0;
            }
            uStack_90 = 0;
            local_88 = (void *)0x0;
            local_98 = 0;
            local_80 = CONCAT44(1,iVar12);
            puVar3 = *(undefined8 **)(this + 8);
            if (puVar3 < *(undefined8 **)(this + 0x10)) {
              puVar3[2] = 0;
              puVar3[1] = 0;
              *puVar3 = 0;
              uStack_90 = 0;
              local_88 = (void *)0x0;
              local_98 = 0;
              puVar3[3] = local_80;
              *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
            }
            else {
              std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
              __push_back_slow_path<Json::PathArgument>
                        ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                         &local_98);
              if ((local_98 & 1) != 0) {
                operator_delete(local_88);
              }
            }
          }
          if (pbVar13 != pbVar1) {
            pbVar13 = pbVar13 + 1;
          }
        }
        else {
          pbVar13 = pbVar1;
          if (pbVar15 != pbVar1) {
            lVar9 = __strchr_chk(&DAT_0010aec8,uVar11,3);
            for (pbVar10 = pbVar15;
                (pbVar13 = pbVar10, lVar9 == 0 &&
                (pbVar13 = pbVar1, pbVar5 + (uVar2 - 1) != pbVar10)); pbVar10 = pbVar10 + 1) {
              lVar9 = __strchr_chk(&DAT_0010aec8,pbVar10[1],3);
            }
          }
          uVar11 = (long)pbVar13 - (long)pbVar15;
          local_a8 = 0;
          local_a0 = (byte *)0x0;
          local_b0 = 0;
          if (0xffffffffffffffef < uVar11) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (uVar11 < 0x17) {
            local_b0 = (ulong)(byte)((int)uVar11 << 1);
            pbVar10 = (byte *)((ulong)&local_b0 | 1);
            uVar11 = 0;
          }
          else {
            uVar14 = uVar11 + 0x10 & 0xfffffffffffffff0;
            pbVar10 = (byte *)operator_new(uVar14);
            local_b0 = uVar14 | 1;
            local_a0 = pbVar10;
            local_a8 = uVar11;
            uVar11 = local_b0;
          }
          for (; pbVar15 != pbVar13; pbVar15 = pbVar15 + 1) {
            *pbVar10 = *pbVar15;
            pbVar10 = pbVar10 + 1;
          }
          *pbVar10 = 0;
          pbVar15 = (byte *)((ulong)&local_b0 | 1);
          if ((uVar11 & 1) != 0) {
            pbVar15 = local_a0;
          }
          std::string::string<decltype(nullptr)>((string *)&local_98,(char *)pbVar15);
          local_80 = uVar8;
          puVar4 = *(ulong **)(this + 8);
          if (puVar4 < *(ulong **)(this + 0x10)) {
            puVar4[2] = (ulong)local_88;
            puVar4[1] = uStack_90;
            *puVar4 = local_98;
            uStack_90 = 0;
            local_88 = (void *)0x0;
            local_98 = 0;
            puVar4[3] = uVar8;
            *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
          }
          else {
            std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
            __push_back_slow_path<Json::PathArgument>
                      ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                       &local_98);
            if ((local_98 & 1) != 0) {
              operator_delete(local_88);
            }
          }
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
        }
      }
      pbVar15 = pbVar13;
    } while (pbVar13 != pbVar1);
  }
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118098  Json::Path::addPathInArg  size=136

/* Json::Path::addPathInArg(std::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&, std::__wrap_iter<Json::PathArgument const*
   const*>&, Json::PathArgument::Kind) */

void __thiscall
Json::Path::addPathInArg(Path *this,undefined8 param_2_00,long param_2,long *param_3,int param_4)

{
  string *this_00;
  string *psVar1;
  
  if (((undefined8 *)*param_3 != *(undefined8 **)(param_2 + 8)) &&
     (psVar1 = *(string **)*param_3, *(int *)(psVar1 + 0x1c) == param_4)) {
    this_00 = *(string **)(this + 8);
    if (this_00 == *(string **)(this + 0x10)) {
      std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
      __push_back_slow_path<Json::PathArgument_const&>
                ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,psVar1);
      return;
    }
    std::string::string(this_00,psVar1);
    *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(psVar1 + 0x18);
    *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
  }
  return;
}


// ==== 00118120  Json::Path::invalidPath  size=4

/* Json::Path::invalidPath(std::string const&, int) */

void Json::Path::invalidPath(void)

{
  return;
}


// ==== 00118124  Json::Path::resolve  size=112

/* Json::Path::resolve(Json::Value const&) const */

void __thiscall Json::Path::resolve(Path *this,Value *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)this;
  if (pbVar2 != *(byte **)(this + 8)) {
    do {
      if (*(int *)(pbVar2 + 0x1c) == 2) {
        pbVar1 = *(byte **)(pbVar2 + 0x10);
        if ((*pbVar2 & 1) == 0) {
          pbVar1 = pbVar2 + 1;
        }
        param_1 = (Value *)Value::operator[](param_1,pbVar1);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Value::operator[](param_1,*(int *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 00118194  Json::Path::resolve  size=240

/* Json::Path::resolve(Json::Value const&, Json::Value const&) const */

void Json::Path::resolve(Value *param_1_00,long *param_2,
                        __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                        *param_3,__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                                 *param_4)

{
  uint uVar1;
  uint uVar2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)*param_2;
  p_Var3 = param_3;
  if (pbVar5 != (byte *)param_2[1]) {
    do {
      p_Var3 = param_4;
      if (*(int *)(pbVar5 + 0x1c) == 2) {
        if (((Value *)param_3)[8] != (Value)0x7) break;
        pbVar4 = *(byte **)(pbVar5 + 0x10);
        if ((*pbVar5 & 1) == 0) {
          pbVar4 = pbVar5 + 1;
        }
        param_3 = Value::operator[]((Value *)param_3,pbVar4);
        if (param_3 ==
            (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
             *)&DAT_0010b47a) break;
      }
      else if (*(int *)(pbVar5 + 0x1c) == 1) {
        if (((Value *)param_3)[8] != (Value)0x6) break;
        uVar1 = *(uint *)(pbVar5 + 0x18);
        uVar2 = Value::size((Value *)param_3);
        if (uVar2 <= uVar1) break;
        param_3 = Value::operator[]((Value *)param_3,uVar1);
      }
      p_Var3 = param_3;
      pbVar5 = pbVar5 + 0x20;
      param_3 = p_Var3;
    } while (pbVar5 != (byte *)param_2[1]);
  }
  Value::Value(param_1_00,(undefined8 *)p_Var3);
  return;
}


// ==== 00118284  Json::Path::make  size=116

/* Json::Path::make(Json::Value&) const */

void __thiscall Json::Path::make(Path *this,Value *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)this;
  if (pbVar2 != *(byte **)(this + 8)) {
    do {
      if (*(int *)(pbVar2 + 0x1c) == 2) {
        pbVar1 = *(byte **)(pbVar2 + 0x10);
        if ((*pbVar2 & 1) == 0) {
          pbVar1 = pbVar2 + 1;
        }
        param_1 = (Value *)Value::resolveReference(param_1,(char *)pbVar1,0);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Value::operator[](param_1,*(int *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 001182f8  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::destroy  size=76

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::destroy(std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::destroy(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    uVar1 = destroy(this,(undefined8 *)param_1[1]);
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
    ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(uVar1,this + 8,param_1 + 4);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00118344  std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>  size=68

/* void 
   std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,
   Json::Value>, void*> > >::__destroy<std::pair<Json::Value::CZString const, Json::Value>
   >(std::integral_constant<bool, false>,
   std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*> >&,
   std::pair<Json::Value::CZString const, Json::Value>*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
     ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  Json::Value::~Value((Value *)(param_3 + 2));
  if (((void *)*param_3 != (void *)0x0) && (*(int *)(param_3 + 1) == 1)) {
    free((void *)*param_3);
    return;
  }
  return;
}


// ==== 00118388  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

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


// ==== 001183c0  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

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


// ==== 00118414  std::__tree_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>::operator++  size=60

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::
__tree_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>
::operator++(__tree_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>
             *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)this;
  plVar1 = *(long **)(lVar3 + 8);
  if (*(long **)(lVar3 + 8) == (long *)0x0) {
    while( true ) {
      plVar2 = *(long **)(lVar3 + 0x10);
      if (*plVar2 == lVar3) break;
      lVar3 = *(long *)(lVar3 + 0x10);
    }
  }
  else {
    do {
      plVar2 = plVar1;
      plVar1 = (long *)*plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
  *(long **)this = plVar2;
  return;
}


// ==== 00118450  std::map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=160

/* void std::map<Json::Value::CZString, Json::Value, std::less<Json::Value::CZString>,
   std::allocator<std::pair<Json::Value::CZString const, Json::Value> >
   >::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >) */

void __thiscall
std::
map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
::
insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
          (map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *this,long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_1 != param_2) {
    do {
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::
      __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                  *)this,(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                          *)(this + 8),param_1 + 4,param_1 + 4);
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


// ==== 001184f0  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>  size=192

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__emplace_hint_unique_key_args<Json::Value::CZString, std::pair<Json::Value::CZString const,
   Json::Value> const&>(std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>, Json::Value::CZString const&, std::pair<Json::Value::CZString const, Json::Value> const&)
    */

long * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::
__emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  long *plVar3;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  a_Stack_70 [8];
  long local_68;
  long *local_60;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Stack_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  p_Var2 = __find_equal<Json::Value::CZString>(this,param_1,&local_68,a_Stack_70,param_2);
  plVar3 = *(long **)p_Var2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x58);
    local_60 = plVar3;
    p_Stack_58 = this + 8;
    Json::Value::CZString::CZString((CZString *)(plVar3 + 4),param_3);
    Json::Value::Value((Value *)(plVar3 + 6),param_3 + 2);
    plVar3 = local_60;
    local_50 = 1;
    __insert_node_at(this,local_68,(undefined8 *)p_Var2,local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001185b0  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__find_equal<Json::Value::CZString>  size=496

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__find_equal<Json::Value::CZString>(std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>, std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::__tree_node_base<void*>*&,
   Json::Value::CZString const&) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__find_equal<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *param_1,long *param_2,
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          *param_3,undefined8 *param_4)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  bool bVar2;
  int iVar3;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var4;
  long lVar5;
  char *__s1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var6;
  char *__s2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var7;
  
  if (this + 8 == param_1) {
LAB_00118644:
    p_Var7 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               **)param_1;
    p_Var4 = param_1;
    if (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          **)this != param_1) {
      p_Var1 = p_Var7;
      p_Var6 = param_1;
      if (p_Var7 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     *)0x0) {
        do {
          p_Var4 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)(p_Var6 + 0x10);
          bVar2 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    **)p_Var4 == p_Var6;
          p_Var6 = p_Var4;
        } while (bVar2);
      }
      else {
        do {
          p_Var4 = p_Var1;
          p_Var1 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)(p_Var4 + 8);
        } while (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)(p_Var4 + 8) !=
                 (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                  *)0x0);
      }
      if (*(char **)(p_Var4 + 0x20) == (char *)0x0) {
        if (*(uint *)(param_4 + 1) <= *(uint *)(p_Var4 + 0x28)) goto LAB_0011875c;
      }
      else {
        iVar3 = strcmp(*(char **)(p_Var4 + 0x20),(char *)*param_4);
        if (-1 < iVar3) goto LAB_0011875c;
      }
    }
    if (p_Var7 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *)0x0) {
      *param_2 = (long)param_1;
    }
    else {
      *param_2 = (long)p_Var4;
      param_1 = p_Var4 + 8;
    }
  }
  else {
    __s1 = (char *)*param_4;
    if (__s1 == (char *)0x0) {
      if (*(uint *)(param_4 + 1) < *(uint *)(param_1 + 0x28)) goto LAB_00118644;
      __s2 = *(char **)(param_1 + 0x20);
      if (__s2 == (char *)0x0) goto LAB_001186d4;
LAB_00118608:
      iVar3 = strcmp(__s2,__s1);
      if (-1 < iVar3) {
LAB_001186e4:
        *param_2 = (long)param_1;
        *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          **)param_3 = param_1;
        return param_3;
      }
    }
    else {
      __s2 = *(char **)(param_1 + 0x20);
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 < 0) goto LAB_00118644;
      if (__s2 != (char *)0x0) goto LAB_00118608;
LAB_001186d4:
      if (*(uint *)(param_4 + 1) <= *(uint *)(param_1 + 0x28)) goto LAB_001186e4;
    }
    p_Var4 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               **)(param_1 + 8);
    if (p_Var4 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *)0x0) {
      p_Var4 = param_1 + 0x10;
      p_Var7 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 **)p_Var4;
      if (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            **)p_Var7 != param_1) {
        do {
          lVar5 = *(long *)p_Var4;
          p_Var4 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    *)(lVar5 + 0x10);
          p_Var7 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)p_Var4;
        } while (*(long *)p_Var7 != lVar5);
      }
    }
    else {
      do {
        p_Var7 = p_Var4;
        p_Var4 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)p_Var7;
      } while (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 **)p_Var7 !=
               (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                *)0x0);
    }
    if (p_Var7 != this + 8) {
      if (__s1 == (char *)0x0) {
        if (*(uint *)(p_Var7 + 0x28) <= *(uint *)(param_4 + 1)) goto LAB_0011875c;
      }
      else {
        iVar3 = strcmp(__s1,*(char **)(p_Var7 + 0x20));
        if (-1 < iVar3) {
LAB_0011875c:
          p_Var4 = __find_equal<Json::Value::CZString>(this,param_2,param_4);
          return p_Var4;
        }
      }
    }
    if (*(long *)(param_1 + 8) == 0) {
      *param_2 = (long)param_1;
      param_1 = param_1 + 8;
    }
    else {
      *param_2 = (long)p_Var7;
      param_1 = p_Var7;
    }
  }
  return param_1;
}


// ==== 001187a0  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__insert_node_at(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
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


// ==== 001187f4  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__find_equal<Json::Value::CZString>  size=224

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__find_equal<Json::Value::CZString>(std::__tree_end_node<std::__tree_node_base<void*>*>*&,
   Json::Value::CZString const&) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__find_equal<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,long *param_1,undefined8 *param_2)

{
  int iVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  char *__s1;
  char *__s2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var3;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var4;
  
  p_Var2 = this + 8;
  p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
             **)p_Var2;
  if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *)0x0) {
    *param_1 = (long)p_Var2;
  }
  else {
    __s1 = (char *)*param_2;
    p_Var2 = this + 8;
    if (__s1 == (char *)0x0) goto LAB_00118854;
LAB_00118828:
    __s2 = *(char **)(p_Var3 + 0x20);
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 < 0) goto LAB_00118864;
    if (__s2 == (char *)0x0) goto LAB_0011887c;
    while (iVar1 = strcmp(__s2,__s1), p_Var4 = p_Var3, iVar1 < 0) {
      while( true ) {
        p_Var2 = p_Var4 + 8;
        p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)p_Var2;
        if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       *)0x0) goto LAB_001188a4;
        while( true ) {
          if (__s1 != (char *)0x0) goto LAB_00118828;
LAB_00118854:
          if (*(uint *)(p_Var3 + 0x28) <= *(uint *)(param_2 + 1)) break;
LAB_00118864:
          p_Var2 = p_Var3;
          p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)p_Var2;
          if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         *)0x0) {
            *param_1 = (long)p_Var2;
            return p_Var2;
          }
        }
        __s2 = *(char **)(p_Var3 + 0x20);
        if (__s2 != (char *)0x0) break;
LAB_0011887c:
        p_Var4 = p_Var3;
        if (*(uint *)(param_2 + 1) <= *(uint *)(p_Var3 + 0x28)) goto LAB_001188a4;
      }
    }
LAB_001188a4:
    *param_1 = (long)p_Var4;
  }
  return p_Var2;
}


// ==== 001188d4  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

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
LAB_00118a64:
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
      goto LAB_00118a64;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 00118a6c  std::__lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=476

/* bool std::__lexicographical_compare<std::__less<std::pair<Json::Value::CZString const,
   Json::Value>, std::pair<Json::Value::CZString const, Json::Value> >&,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> >, std::__less<std::pair<Json::Value::CZString const, Json::Value>,
   std::pair<Json::Value::CZString const, Json::Value> >&) */

undefined8
std::
__lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
          (long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  char *__s2;
  char *pcVar7;
  
  if (param_3 != param_4) {
    do {
      if (param_1 == param_2) {
        return 1;
      }
      pcVar7 = (char *)param_1[4];
      plVar3 = param_3 + 4;
      if (pcVar7 == (char *)0x0) {
        if (*(uint *)(param_1 + 5) < *(uint *)(param_3 + 5)) {
          return 1;
        }
        __s2 = (char *)*plVar3;
        if (__s2 != (char *)0x0) goto LAB_00118ac8;
LAB_00118af4:
        if (*(uint *)(param_1 + 5) <= *(uint *)(param_3 + 5)) {
LAB_00118b04:
          uVar2 = Json::Value::operator<((Value *)(param_1 + 6),(Value *)(param_3 + 6));
          if ((uVar2 & 1) != 0) {
            return 1;
          }
          __s2 = (char *)*plVar3;
          if (__s2 != (char *)0x0) goto LAB_00118b1c;
        }
        if (*(uint *)(param_3 + 5) < *(uint *)(param_1 + 5)) {
          return 0;
        }
        pcVar7 = (char *)param_1[4];
        __s2 = (char *)0x0;
        if (pcVar7 != (char *)0x0) goto LAB_00118b34;
LAB_00118b64:
        if (*(uint *)(param_3 + 5) <= *(uint *)(param_1 + 5)) goto LAB_00118b74;
      }
      else {
        __s2 = (char *)*plVar3;
        iVar1 = strcmp(pcVar7,__s2);
        if (iVar1 < 0) {
          return 1;
        }
        if (__s2 == (char *)0x0) goto LAB_00118af4;
LAB_00118ac8:
        iVar1 = strcmp(__s2,pcVar7);
        if (-1 < iVar1) goto LAB_00118b04;
LAB_00118b1c:
        pcVar7 = (char *)param_1[4];
        iVar1 = strcmp(__s2,pcVar7);
        if (iVar1 < 0) {
          return 0;
        }
        if (pcVar7 == (char *)0x0) goto LAB_00118b64;
LAB_00118b34:
        iVar1 = strcmp(pcVar7,__s2);
        if (-1 < iVar1) {
LAB_00118b74:
          uVar2 = Json::Value::operator<((Value *)(param_3 + 6),(Value *)(param_1 + 6));
          if ((uVar2 & 1) != 0) {
            return 0;
          }
        }
      }
      plVar3 = (long *)param_1[1];
      if ((long *)param_1[1] == (long *)0x0) {
        plVar3 = param_1 + 2;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar4 != param_1) {
          do {
            lVar6 = *plVar3;
            plVar3 = (long *)(lVar6 + 0x10);
            plVar4 = (long *)*plVar3;
          } while (*plVar4 != lVar6);
        }
      }
      else {
        do {
          plVar4 = plVar3;
          plVar3 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      plVar3 = (long *)param_3[1];
      if ((long *)param_3[1] == (long *)0x0) {
        plVar3 = param_3 + 2;
        plVar5 = (long *)*plVar3;
        if ((long *)*plVar5 != param_3) {
          do {
            lVar6 = *plVar3;
            plVar3 = (long *)(lVar6 + 0x10);
            plVar5 = (long *)*plVar3;
          } while (*plVar5 != lVar6);
        }
      }
      else {
        do {
          plVar5 = plVar3;
          plVar3 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      param_3 = plVar5;
      param_1 = plVar4;
    } while (plVar5 != param_4);
  }
  return 0;
}


// ==== 00118c48  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__erase_unique<Json::Value::CZString>  size=68

/* unsigned long std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__erase_unique<Json::Value::CZString>(Json::Value::CZString const&) */

bool __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__erase_unique<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,undefined8 *param_1)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  
  p_Var1 = find<Json::Value::CZString>(this,param_1);
  if (this + 8 != p_Var1) {
    erase(this,(long *)p_Var1);
  }
  return this + 8 != p_Var1;
}


// ==== 00118c8c  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::find<Json::Value::CZString>  size=112

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::find<Json::Value::CZString>(Json::Value::CZString const&) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::find<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,undefined8 *param_1)

{
  int iVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var3;
  
  p_Var3 = this + 8;
  p_Var2 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)__lower_bound<Json::Value::CZString>(this,param_1,*(long *)p_Var3,(long)p_Var3);
  if (p_Var3 != p_Var2) {
    if ((char *)*param_1 == (char *)0x0) {
      if (*(uint *)(p_Var2 + 0x28) <= *(uint *)(param_1 + 1)) {
        return p_Var2;
      }
    }
    else {
      iVar1 = strcmp((char *)*param_1,*(char **)(p_Var2 + 0x20));
      if (-1 < iVar1) {
        return p_Var2;
      }
    }
  }
  return p_Var3;
}


// ==== 00118cfc  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::erase  size=72

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::erase(std::__tree_const_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>) */

long * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::erase(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
        *this,long *param_1)

{
  long *plVar1;
  
  plVar1 = __remove_node_pointer(this,param_1);
  allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
  ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(plVar1,this + 8,param_1 + 4);
  operator_delete(param_1);
  return plVar1;
}


// ==== 00118d44  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__lower_bound<Json::Value::CZString>  size=116

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__lower_bound<Json::Value::CZString>(Json::Value::CZString const&,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   std::__tree_end_node<std::__tree_node_base<void*>*>*) */

long __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__lower_bound<Json::Value::CZString>
          (undefined8 param_1_00,undefined8 *param_2,long param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  
  if (param_3 != 0) {
    do {
      if (*(char **)(param_3 + 0x20) == (char *)0x0) {
        uVar2 = (uint)(*(uint *)(param_3 + 0x28) < *(uint *)(param_2 + 1));
      }
      else {
        uVar2 = strcmp(*(char **)(param_3 + 0x20),(char *)*param_2);
        uVar2 = uVar2 >> 0x1f;
      }
      lVar1 = 8;
      if (uVar2 == 0) {
        lVar1 = 0;
        param_4 = param_3;
      }
      param_3 = *(long *)(param_3 + lVar1);
    } while (param_3 != 0);
  }
  return param_4;
}


// ==== 00118db8  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__remove_node_pointer  size=132

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__remove_node_pointer(std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>,
   void*>*) */

long * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__remove_node_pointer
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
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


// ==== 00118e3c  std::__tree_remove<std::__tree_node_base<void*>*>  size=948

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
LAB_00118e5c:
    plVar4 = (long *)plVar7[1];
    if (plVar4 != (long *)0x0) goto LAB_00118e70;
    bVar1 = false;
  }
  else {
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar7 = plVar3;
        plVar3 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
      goto LAB_00118e5c;
    }
LAB_00118e70:
    bVar1 = true;
    plVar4[2] = plVar7[2];
  }
  puVar2 = (undefined8 *)plVar7[2];
  if ((long *)*puVar2 == plVar7) {
    *puVar2 = plVar4;
    if (plVar7 == param_1) {
      plVar3 = (long *)0x0;
      param_1 = plVar4;
      goto LAB_00118eb0;
    }
    puVar2 = (undefined8 *)(plVar7[2] + 8);
  }
  else {
    puVar2[1] = plVar4;
    puVar2 = (undefined8 *)plVar7[2];
  }
  plVar3 = (long *)*puVar2;
LAB_00118eb0:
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
          if (lVar8 != 0) goto LAB_0011908c;
LAB_00119094:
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
LAB_00119194:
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
LAB_001191e8:
          plVar7[2] = (long)plVar4;
          return;
        }
        lVar8 = plVar3[1];
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0x18) == '\0')) {
LAB_0011908c:
          if (*(char *)(lVar8 + 0x18) != '\0') goto LAB_00119094;
          goto LAB_00119194;
        }
        plVar6 = (long *)plVar3[2];
        *(undefined1 *)(plVar3 + 3) = 0;
        plVar4 = plVar7;
        if (plVar6 == plVar7) goto LAB_00119078;
LAB_00119048:
        plVar4 = plVar6;
        if ((char)plVar6[3] == '\0') goto LAB_00119078;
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
          if (plVar6 != plVar7) goto LAB_00119048;
LAB_00119078:
          *(undefined1 *)(plVar4 + 3) = 1;
          return;
        }
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x18) == '\0') goto LAB_00119138;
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
LAB_00119138:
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
      goto LAB_001191e8;
    }
    *(undefined1 *)(plVar4 + 3) = 1;
  }
  return;
}


// ==== 001191f0  std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer  size=116

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__split_buffer(unsigned long,
   unsigned long, std::allocator<std::string >&) */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this,ulong param_1,long param_2
          ,undefined8 param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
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


// ==== 00119264  std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer  size=56

/* std::__split_buffer<std::string, std::allocator<std::string >&>::~__split_buffer() */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this)

{
  __destruct_at_end(this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011929c  std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end  size=84

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__destruct_at_end(std::string*)
    */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end
          (__split_buffer<std::string,std::allocator<std::string>&> *this,long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x10);
  while (lVar1 = lVar2, lVar1 != param_1) {
    *(long *)(this + 0x10) = lVar1 + -0x18;
    lVar2 = lVar1 + -0x18;
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
      operator_delete(*(void **)(lVar1 + -8));
      lVar2 = *(long *)(this + 0x10);
    }
  }
  return;
}


// ==== 001192f0  std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>  size=352

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   >(std::string&&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
          (vector<std::string,std::allocator<std::string>> *this,undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = lVar4 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar6 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,lVar4,
               this + 0x10);
    uVar9 = param_1[1];
    uVar8 = *param_1;
    local_50[2] = param_1[2];
    local_50[1] = uVar9;
    *local_50 = uVar8;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    puVar2 = local_50 + 3;
    local_60 = *(undefined8 **)this;
    local_50 = *(undefined8 **)(this + 8);
    if (local_50 != local_60) {
      do {
        uVar9 = local_50[-2];
        uVar8 = local_50[-3];
        local_58[-1] = local_50[-1];
        local_58[-2] = uVar9;
        local_58[-3] = uVar8;
        local_50[-2] = 0;
        local_50[-1] = 0;
        local_50[-3] = 0;
        local_50 = local_50 + -3;
        local_58 = local_58 + -3;
      } while (local_60 != local_50);
      local_60 = *(undefined8 **)this;
      local_50 = *(undefined8 **)(this + 8);
    }
    *(undefined8 **)this = local_58;
    *(undefined8 **)(this + 8) = puVar2;
    uVar8 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = local_48;
    local_58 = local_60;
    local_48 = uVar8;
    __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return;
    }
  }
  else {
    std::__vector_base_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119450  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::__push_back_slow_path<Json::PathArgument_const*>  size=284

/* void std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::__push_back_slow_path<Json::PathArgument const*>(Json::PathArgument const*&&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
__push_back_slow_path<Json::PathArgument_const*>
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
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
  vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3d != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00119568;
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 3) < 0xfffffffffffffff) {
    uVar3 = lVar2 >> 2;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 != 0) {
      if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_001194d4;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x1fffffffffffffff;
LAB_001194d4:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 3);
  }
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
LAB_00119568:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011956c  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::__swap_out_circular_buffer  size=120

/* std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::__swap_out_circular_buffer(std::__split_buffer<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*>&>&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
__swap_out_circular_buffer
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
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


// ==== 001195e4  std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::__push_back_slow_path<Json::PathArgument>  size=276

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__push_back_slow_path<Json::PathArgument>(Json::PathArgument&&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
__push_back_slow_path<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  void *local_58;
  vector<Json::PathArgument,std::allocator<Json::PathArgument>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 5;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3b != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_001196f4;
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 5) < 0x3ffffffffffffff) {
    uVar3 = lVar2 >> 4;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 != 0) {
      if (uVar5 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_00119668;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x7ffffffffffffff;
LAB_00119668:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 5);
  }
  puStack_68 = (undefined8 *)((long)local_70 + lVar4 * 0x20);
  local_58 = (void *)((long)local_70 + uVar5 * 0x20);
  uVar7 = param_1[1];
  uVar6 = *param_1;
  local_60 = puStack_68 + 4;
  puStack_68[2] = param_1[2];
  puStack_68[1] = uVar7;
  *puStack_68 = uVar6;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  puStack_68[3] = param_1[3];
  __swap_out_circular_buffer(this,&local_70);
  __split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
            ((__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_001196f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001196f8  std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::__swap_out_circular_buffer  size=136

/* std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__swap_out_circular_buffer(std::__split_buffer<Json::PathArgument,
   std::allocator<Json::PathArgument>&>&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::__swap_out_circular_buffer
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar2 = *(long *)this;
  lVar5 = *(long *)(this + 8);
  if (lVar5 == lVar2) {
    lVar4 = param_1[1];
  }
  else {
    lVar4 = param_1[1];
    do {
      uVar6 = *(undefined8 *)(lVar5 + -0x18);
      uVar3 = *(undefined8 *)(lVar5 + -0x20);
      *(undefined8 *)(lVar4 + -0x10) = *(undefined8 *)(lVar5 + -0x10);
      *(undefined8 *)(lVar4 + -0x18) = uVar6;
      *(undefined8 *)(lVar4 + -0x20) = uVar3;
      puVar1 = (undefined8 *)(lVar5 + -8);
      *(undefined8 *)(lVar5 + -0x18) = 0;
      *(undefined8 *)(lVar5 + -0x10) = 0;
      *(undefined8 *)(lVar5 + -0x20) = 0;
      lVar5 = lVar5 + -0x20;
      *(undefined8 *)(lVar4 + -8) = *puVar1;
      lVar4 = param_1[1] + -0x20;
      param_1[1] = lVar4;
    } while (lVar2 != lVar5);
    lVar2 = *(long *)this;
  }
  *(long *)this = lVar4;
  param_1[1] = lVar2;
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar3;
  uVar3 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar3;
  *param_1 = param_1[1];
  return;
}


// ==== 00119780  std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer  size=56

/* std::__split_buffer<Json::PathArgument, std::allocator<Json::PathArgument>&>::~__split_buffer()
    */

void __thiscall
std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
          (__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *this)

{
  __destruct_at_end(this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 001197b8  std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::__destruct_at_end  size=84

/* std::__split_buffer<Json::PathArgument,
   std::allocator<Json::PathArgument>&>::__destruct_at_end(Json::PathArgument*) */

void __thiscall
std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::__destruct_at_end
          (__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *this,long param_1
          )

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x10);
  while (lVar1 = lVar2, lVar1 != param_1) {
    *(long *)(this + 0x10) = lVar1 + -0x20;
    lVar2 = lVar1 + -0x20;
    if ((*(byte *)(lVar1 + -0x20) & 1) != 0) {
      operator_delete(*(void **)(lVar1 + -0x10));
      lVar2 = *(long *)(this + 0x10);
    }
  }
  return;
}


// ==== 0011980c  std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::__push_back_slow_path<Json::PathArgument_const&>  size=264

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__push_back_slow_path<Json::PathArgument const&>(Json::PathArgument const&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
__push_back_slow_path<Json::PathArgument_const&>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,string *param_1)

{
  string *this_00;
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  string *psStack_68;
  string *local_60;
  void *local_58;
  vector<Json::PathArgument,std::allocator<Json::PathArgument>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 5;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3b != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00119910;
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 5) < 0x3ffffffffffffff) {
    uVar3 = lVar2 >> 4;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 != 0) {
      if (uVar5 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_00119890;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x7ffffffffffffff;
LAB_00119890:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 5);
  }
  this_00 = (string *)((long)local_70 + lVar4 * 0x20);
  local_58 = (void *)((long)local_70 + uVar5 * 0x20);
  psStack_68 = this_00;
  std::string::string(this_00,param_1);
  local_60 = this_00 + 0x20;
  *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  __swap_out_circular_buffer(this,&local_70);
  __split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
            ((__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00119910:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119914  Json::valueToString  size=160

/* Json::valueToString(long long) */

void __thiscall Json::valueToString(string *param_1,Json *this)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  Json *pJVar5;
  byte local_2e [6];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pJVar5 = (Json *)-(long)this;
  if (-1 < (long)this) {
    pJVar5 = this;
  }
  local_2e[2] = 0;
  pbVar3 = local_2e + 1;
  do {
    pbVar4 = pbVar3;
    pbVar3 = pbVar4 + -1;
    *pbVar4 = (char)pJVar5 + (char)(Json *)((ulong)pJVar5 / 10) * -10 | 0x30;
    bVar1 = (Json *)0x9 < pJVar5;
    pJVar5 = (Json *)((ulong)pJVar5 / 10);
  } while (bVar1);
  if ((long)this < 0) {
    *pbVar3 = 0x2d;
    pbVar4 = pbVar3;
  }
  std::string::string<decltype(nullptr)>(param_1,(char *)pbVar4);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001199b4  Json::valueToString  size=132

/* Json::valueToString(unsigned long long) */

void __thiscall Json::valueToString(string *param_1,Json *this)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  byte local_2d [5];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pbVar3 = local_2d + 1;
  local_2d[1] = 0;
  do {
    pbVar3 = pbVar3 + -1;
    *pbVar3 = (char)this + (char)(Json *)((ulong)this / 10) * -10 | 0x30;
    bVar1 = (Json *)0x9 < this;
    this = (Json *)((ulong)this / 10);
  } while (bVar1);
  std::string::string<decltype(nullptr)>(param_1,(char *)pbVar3);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119a38  Json::valueToString  size=8

/* Json::valueToString(int) */

void __thiscall Json::valueToString(string *param_1,int param_2)

{
  valueToString(param_1,(Json *)(long)param_2);
  return;
}


// ==== 00119a40  Json::valueToString  size=136

/* Json::valueToString(unsigned int) */

void __thiscall Json::valueToString(string *param_1,uint param_2)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  ulong uVar4;
  byte local_2d [5];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pbVar3 = local_2d + 1;
  local_2d[1] = 0;
  uVar4 = (ulong)param_2;
  do {
    pbVar3 = pbVar3 + -1;
    *pbVar3 = (char)uVar4 + (char)(uVar4 / 10) * -10 | 0x30;
    bVar1 = 9 < uVar4;
    uVar4 = uVar4 / 10;
  } while (bVar1);
  std::string::string<decltype(nullptr)>(param_1,(char *)pbVar3);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119ac8  Json::valueToString  size=232

/* Json::valueToString(double) */

void Json::valueToString(string *param_1_00,double param_2,undefined8 param_3,undefined8 param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                        undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char local_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ABS(param_2) == INFINITY) || (NAN(ABS(param_2)))) {
    if (NAN(param_2)) {
      pcVar3 = "null";
    }
    else if (0.0 <= param_2) {
      pcVar3 = "1e+9999";
    }
    else {
      pcVar3 = "-1e+9999";
    }
    iVar2 = snprintf(local_48,param_4,param_5,pcVar3,param_7,param_8,param_9,param_10);
  }
  else {
    iVar2 = snprintf(local_48,param_4,param_5,"%.16g",param_7,param_8,param_9,param_10);
  }
  if (0 < iVar2) {
    lVar4 = (long)iVar2;
    pcVar3 = local_48;
    do {
      if (*pcVar3 == ',') {
        *pcVar3 = '.';
      }
      lVar4 = lVar4 + -1;
      pcVar3 = pcVar3 + 1;
    } while (lVar4 != 0);
  }
  std::string::string<decltype(nullptr)>(param_1_00,local_48);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00119bb0  snprintf  size=152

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
  iVar2 = vsnprintf(param_1,0x20,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00119c48  Json::valueToString  size=32

/* Json::valueToString(bool) */

void __thiscall Json::valueToString(string *param_1,Json *this)

{
  char *pcVar1;
  
  pcVar1 = "true";
  if (((ulong)this & 1) == 0) {
    pcVar1 = "false";
  }
  std::string::string<decltype(nullptr)>(param_1,pcVar1);
  return;
}


// ==== 00119c68  Json::valueToQuotedString  size=1060

/* Json::valueToQuotedString(char const*) */

void __thiscall Json::valueToQuotedString(string *param_1,Json *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *pvVar4;
  Json JVar5;
  long lVar6;
  char *pcVar7;
  ostream *this_00;
  undefined8 *puVar8;
  uint uVar9;
  Json *pJVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong local_1b0 [2];
  void *local_1a0;
  ulong local_198;
  undefined8 uStack_190;
  void *local_188;
  undefined *local_180;
  undefined *puStack_178;
  void *local_170;
  byte local_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110 [17];
  undefined8 local_88;
  undefined4 local_80;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  if (this != (Json *)0x0) {
    pcVar7 = strpbrk((char *)this,"\"\\\b\f\n\r\t");
    pJVar10 = this;
    if (pcVar7 == (char *)0x0) {
      do {
        JVar5 = *pJVar10;
        if ((byte)JVar5 == 0) {
          std::string::string<decltype(nullptr)>((string *)&local_198,"\"");
          puVar8 = (undefined8 *)std::string::append((char *)&local_198);
          puStack_178 = (undefined *)puVar8[1];
          local_180 = (undefined *)*puVar8;
          local_170 = (void *)puVar8[2];
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8 = (undefined8 *)std::string::append((char *)&local_180);
          uVar12 = puVar8[1];
          uVar11 = *puVar8;
          *(undefined8 *)(param_1 + 0x10) = puVar8[2];
          *(undefined8 *)(param_1 + 8) = uVar12;
          *(undefined8 *)param_1 = uVar11;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
          if (((ulong)local_180 & 1) != 0) {
            operator_delete(local_170);
          }
          if ((local_198 & 1) != 0) {
            operator_delete(local_188);
          }
          goto LAB_00119fd8;
        }
        pJVar10 = pJVar10 + 1;
      } while (0x1e < (byte)JVar5 - 1);
    }
    strlen((char *)this);
    uStack_190 = 0;
    local_188 = (void *)0x0;
    local_198 = 0;
    std::string::reserve((ulong)&local_198);
    std::string::append((char *)&local_198);
    puVar1 = PTR_vtable_0011eec8 + 0x10;
    do {
      uVar9 = (uint)(byte)*this;
      switch(*this) {
      case (Json)0x0:
        goto switchD_00119d88_caseD_0;
      case (Json)0x1:
      case (Json)0x2:
      case (Json)0x3:
      case (Json)0x4:
      case (Json)0x5:
      case (Json)0x6:
      case (Json)0x7:
      case (Json)0xb:
        goto switchD_00119d88_caseD_1;
      case (Json)0x8:
        break;
      case (Json)0x9:
        break;
      case (Json)0xa:
        break;
      case (Json)0xc:
        break;
      case (Json)0xd:
        break;
      default:
        if ((uVar9 == 0x22) || (uVar9 == 0x5c)) break;
        goto switchD_00119d88_caseD_1;
      }
      std::string::append((char *)&local_198);
LAB_00119f8c:
      this = this + 1;
    } while( true );
  }
  std::string::string<decltype(nullptr)>(param_1,"");
LAB_00119fd8:
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
switchD_00119d88_caseD_1:
  if (uVar9 - 1 < 0x1f) {
    local_180 = PTR_construction_vtable_0011eed8 + 0x18;
    local_110[0] = PTR_construction_vtable_0011eed8 + 0x40;
    std::ios_base::init((ios *)local_110);
    local_80 = 0xffffffff;
    local_88 = 0;
    puVar2 = PTR_vtable_0011eee0 + 0x18;
    puVar3 = PTR_vtable_0011eee0 + 0x40;
    local_180 = puVar2;
    local_110[0] = puVar3;
    std::streambuf::streambuf((streambuf *)&puStack_178);
    uStack_130 = 0;
    local_138 = 0;
    uStack_120 = 0;
    local_128 = (void *)0x0;
    local_118 = 0x10;
    puStack_178 = puVar1;
    this_00 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)&local_180,0x10ad65,2);
    *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) =
         *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) & 0xffffffb5 | 8;
    *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) =
         *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) | 0x4000;
    *(undefined4 *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 0x90) = 0x30;
    *(undefined8 *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 0x18) = 4;
    std::ostream::operator<<(this_00,(uint)(byte)*this);
    std::stringbuf::str(local_1b0,(long)&puStack_178);
    pvVar4 = (void *)((ulong)local_1b0 | 1);
    if (((byte)local_1b0[0] & 1) != 0) {
      pvVar4 = local_1a0;
    }
    std::string::append((char *)&local_198,(ulong)pvVar4);
    if (((byte)local_1b0[0] & 1) != 0) {
      operator_delete(local_1a0);
    }
    puStack_178 = PTR_vtable_0011eec8 + 0x10;
    local_180 = puVar2;
    local_110[0] = puVar3;
    if ((local_138 & 1) != 0) {
      operator_delete(local_128);
    }
    std::streambuf::~streambuf((streambuf *)&puStack_178);
    std::ostream::~ostream((ostream *)&local_180);
    std::ios::~ios((ios *)local_110);
  }
  else {
    std::string::push_back((char)&local_198);
  }
  goto LAB_00119f8c;
switchD_00119d88_caseD_0:
  std::string::append((char *)&local_198);
  *(undefined8 *)(param_1 + 8) = uStack_190;
  *(ulong *)param_1 = local_198;
  *(void **)(param_1 + 0x10) = local_188;
  goto LAB_00119fd8;
}


// ==== 0011a08c  std::ostringstream::~ostringstream  size=132

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_0011eee0 + 0x40;
  puVar2 = PTR_vtable_0011eec8 + 0x10;
  *(undefined **)this = PTR_vtable_0011eee0 + 0x18;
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


// ==== 0011a110  Json::Writer::~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(void)

{
  return;
}


// ==== 0011a114  Json::Writer::~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x11a118);
  (*pcVar1)();
}


// ==== 0011a118  Json::FastWriter::FastWriter  size=28

/* Json::FastWriter::FastWriter() */

void __thiscall Json::FastWriter::FastWriter(FastWriter *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_0011eee8;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1f) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ==== 0011a134  Json::FastWriter::enableYAMLCompatibility  size=12

/* Json::FastWriter::enableYAMLCompatibility() */

void __thiscall Json::FastWriter::enableYAMLCompatibility(FastWriter *this)

{
  this[0x20] = (FastWriter)0x1;
  return;
}


// ==== 0011a140  Json::FastWriter::dropNullPlaceholders  size=12

/* Json::FastWriter::dropNullPlaceholders() */

void __thiscall Json::FastWriter::dropNullPlaceholders(FastWriter *this)

{
  this[0x21] = (FastWriter)0x1;
  return;
}


// ==== 0011a14c  Json::FastWriter::omitEndingLineFeed  size=12

/* Json::FastWriter::omitEndingLineFeed() */

void __thiscall Json::FastWriter::omitEndingLineFeed(FastWriter *this)

{
  this[0x22] = (FastWriter)0x1;
  return;
}


// ==== 0011a158  Json::FastWriter::write  size=108

/* Json::FastWriter::write(Json::Value const&) */

void Json::FastWriter::write
               (string *param_1_00,FastWriter *param_2,Value *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  string *psVar1;
  
  psVar1 = (string *)(param_2 + 8);
  std::string::assign((char *)psVar1);
  writeValue(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (param_2[0x22] == (FastWriter)0x0) {
    std::string::append((char *)psVar1);
  }
  std::string::string(param_1_00,psVar1);
  return;
}


// ==== 0011a1c4  Json::FastWriter::writeValue  size=828

/* Json::FastWriter::writeValue(Json::Value const&) */

void __thiscall
Json::FastWriter::writeValue
          (FastWriter *this,Value *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FastWriter *pFVar1;
  char *pcVar2;
  long lVar3;
  void *pvVar4;
  Value VVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  undefined8 extraout_x0;
  Json *pJVar10;
  Value *pVVar11;
  byte *pbVar12;
  undefined8 extraout_x1;
  byte *pbVar13;
  int iVar14;
  undefined1 auVar15 [16];
  string local_90 [8];
  ulong local_88;
  void *local_80;
  string local_78;
  undefined7 uStack_77;
  byte *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  VVar5 = Value::type(param_1);
  switch(VVar5) {
  case (Value)0x0:
    if (this[0x21] == (FastWriter)0x0) {
      std::string::append((char *)(this + 8));
    }
    goto switchD_0011a21c_default;
  case (Value)0x1:
    pJVar10 = (Json *)Value::asLargestInt();
    valueToString(&local_78,pJVar10);
    break;
  case (Value)0x2:
    uVar9 = Value::asLargestUInt();
    pbVar12 = local_60;
    local_60[0] = 0;
    do {
      pbVar12 = pbVar12 + -1;
      *pbVar12 = (char)uVar9 + (char)(uVar9 / 10) * -10 | 0x30;
      bVar6 = 9 < uVar9;
      uVar9 = uVar9 / 10;
    } while (bVar6);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar12);
    pvVar4 = (void *)((ulong)local_90 | 1);
    if (((byte)local_90[0] & 1) != 0) {
      pvVar4 = local_80;
    }
    std::string::append((char *)(this + 8),(ulong)pvVar4);
    if (((byte)local_90[0] & 1) == 0) goto switchD_0011a21c_default;
    goto LAB_0011a460;
  case (Value)0x3:
    auVar15 = Value::asDouble(param_1);
    valueToString(&local_78,auVar15._0_8_,extraout_x0,extraout_x1,param_2,param_3,param_4,param_5,
                  param_6,param_7);
    break;
  case (Value)0x4:
    pJVar10 = (Json *)Value::asCString(param_1);
    valueToQuotedString(&local_78,pJVar10);
    break;
  case (Value)0x5:
    bVar6 = Value::asBool(param_1);
    pcVar2 = "true";
    if (!bVar6) {
      pcVar2 = "false";
    }
    std::string::string<decltype(nullptr)>(&local_78,pcVar2);
    break;
  case (Value)0x6:
    cVar7 = (char)this + '\b';
    std::string::push_back(cVar7);
    iVar8 = Value::size(param_1);
    if (0 < iVar8) {
      iVar14 = 0;
      do {
        if (iVar14 != 0) {
          std::string::push_back(cVar7);
        }
        pVVar11 = (Value *)Value::operator[](param_1,iVar14);
        writeValue(this,pVVar11,param_2,param_3,param_4,param_5,param_6,param_7);
        iVar14 = iVar14 + 1;
      } while (iVar8 != iVar14);
    }
    std::string::push_back(cVar7);
    goto switchD_0011a21c_default;
  case (Value)0x7:
    Value::getMemberNames((undefined8 *)&local_78,(long *)param_1);
    pFVar1 = this + 8;
    cVar7 = (char)pFVar1;
    std::string::push_back(cVar7);
    pbVar12 = (byte *)CONCAT71(uStack_77,local_78);
    if (pbVar12 != local_70) {
      pbVar13 = pbVar12;
      while( true ) {
        if (pbVar13 != pbVar12) {
          std::string::push_back(cVar7);
        }
        if ((*pbVar13 & 1) == 0) {
          pJVar10 = (Json *)(pbVar13 + 1);
        }
        else {
          pJVar10 = *(Json **)(pbVar13 + 0x10);
        }
        valueToQuotedString(local_90,pJVar10);
        uVar9 = (ulong)((byte)local_90[0] >> 1);
        pvVar4 = (void *)((ulong)local_90 | 1);
        if (((byte)local_90[0] & 1) != 0) {
          uVar9 = local_88;
          pvVar4 = local_80;
        }
        std::string::append((char *)pFVar1,(ulong)pvVar4);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::string::append((char *)pFVar1);
        pVVar11 = (Value *)Value::operator[](param_1,pbVar13);
        writeValue(this,pVVar11,uVar9,param_3,param_4,param_5,param_6,param_7);
        pbVar13 = pbVar13 + 0x18;
        if (pbVar13 == local_70) break;
        pbVar12 = (byte *)CONCAT71(uStack_77,local_78);
      }
    }
    std::string::push_back(cVar7);
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_78);
  default:
    goto switchD_0011a21c_default;
  }
  pvVar4 = (void *)((ulong)&local_78 | 1);
  if (((byte)local_78 & 1) != 0) {
    pvVar4 = local_68;
  }
  std::string::append((char *)(this + 8),(ulong)pvVar4);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_0011a460:
    operator_delete(local_80);
  }
switchD_0011a21c_default:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011a500  Json::StyledWriter::StyledWriter  size=60

/* Json::StyledWriter::StyledWriter() */

void __thiscall Json::StyledWriter::StyledWriter(StyledWriter *this)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  uVar2 = DAT_0010b440;
  puVar1 = PTR_vtable_0011eec0 + 0x10;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined **)this = puVar1;
  *(undefined8 *)(this + 0x50) = uVar2;
  this[0x58] = (StyledWriter)0x0;
  return;
}


// ==== 0011a53c  Json::StyledWriter::write  size=152

/* Json::StyledWriter::write(Json::Value const&) */

void Json::StyledWriter::write
               (string *param_1_00,StyledWriter *param_2,Value *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  string *psVar1;
  
  psVar1 = (string *)(param_2 + 0x20);
  std::string::assign((char *)psVar1);
  param_2[0x58] = (StyledWriter)0x0;
  std::string::assign((char *)(param_2 + 0x38));
  writeCommentBeforeValue(param_2,param_3);
  writeValue(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  writeCommentAfterValueOnSameLine(param_2,param_3);
  std::string::append((char *)psVar1);
  std::string::string(param_1_00,psVar1);
  return;
}


// ==== 0011a5d4  Json::StyledWriter::writeCommentBeforeValue  size=332

/* Json::StyledWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeCommentBeforeValue(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  ulong uVar2;
  long lVar3;
  char *pcVar4;
  bool bVar5;
  char *pcVar6;
  string local_78 [16];
  void *local_68;
  byte local_60 [8];
  ulong local_58;
  char *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  bVar5 = Value::hasComment(param_1,0);
  if (bVar5) {
    pSVar1 = this + 0x20;
    std::string::append((char *)pSVar1);
    writeIndent(this);
    Value::getComment(local_78,(long)param_1,0);
    normalizeEOL((undefined8 *)local_60,(StyledWriter *)local_78);
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    bVar5 = (local_60[0] & 1) != 0;
    uVar2 = (ulong)(local_60[0] >> 1);
    if (bVar5) {
      uVar2 = local_58;
    }
    if (uVar2 != 0) {
      pcVar6 = (char *)((ulong)local_60 | 1);
      if (bVar5) {
        pcVar6 = local_50;
      }
      do {
        std::string::push_back((char)pSVar1);
        if ((*pcVar6 == '\n') && (pcVar6[1] == '/')) {
          writeIndent(this);
        }
        pcVar6 = pcVar6 + 1;
        uVar2 = (ulong)(local_60[0] >> 1);
        pcVar4 = (char *)((ulong)local_60 | 1);
        if ((local_60[0] & 1) != 0) {
          uVar2 = local_58;
          pcVar4 = local_50;
        }
      } while (pcVar6 != pcVar4 + uVar2);
    }
    std::string::append((char *)pSVar1);
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a720  Json::StyledWriter::writeValue  size=748

/* Json::StyledWriter::writeValue(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeValue
          (StyledWriter *this,Value *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  Value VVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 extraout_x0;
  Value *pVVar5;
  Json *pJVar6;
  byte *pbVar7;
  undefined8 extraout_x1;
  char *pcVar8;
  undefined1 auVar9 [16];
  string local_90 [16];
  void *local_80;
  string local_78;
  undefined7 uStack_77;
  byte *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  VVar2 = Value::type(param_1);
  switch(VVar2) {
  case (Value)0x0:
    pcVar8 = "null";
    goto LAB_0011a93c;
  case (Value)0x1:
    pJVar6 = (Json *)Value::asLargestInt();
    valueToString(&local_78,pJVar6);
    break;
  case (Value)0x2:
    uVar4 = Value::asLargestUInt();
    pbVar7 = local_60;
    local_60[0] = 0;
    do {
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (char)uVar4 + (char)(uVar4 / 10) * -10 | 0x30;
      bVar3 = 9 < uVar4;
      uVar4 = uVar4 / 10;
    } while (bVar3);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar7);
    pushValue(this,local_90);
    if (((byte)local_90[0] & 1) == 0) goto switchD_0011a778_default;
    goto LAB_0011a95c;
  case (Value)0x3:
    auVar9 = Value::asDouble(param_1);
    valueToString(&local_78,auVar9._0_8_,extraout_x0,extraout_x1,param_2,param_3,param_4,param_5,
                  param_6,param_7);
    break;
  case (Value)0x4:
    pJVar6 = (Json *)Value::asCString(param_1);
    valueToQuotedString(&local_78,pJVar6);
    break;
  case (Value)0x5:
    bVar3 = Value::asBool(param_1);
    pcVar8 = "true";
    if (!bVar3) {
      pcVar8 = "false";
    }
LAB_0011a93c:
    std::string::string<decltype(nullptr)>(&local_78,pcVar8);
    break;
  case (Value)0x6:
    writeArrayValue(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    goto switchD_0011a778_default;
  case (Value)0x7:
    Value::getMemberNames((undefined8 *)&local_78,(long *)param_1);
    if ((byte *)CONCAT71(uStack_77,local_78) == local_70) {
      std::string::string<decltype(nullptr)>(local_90,"{}");
      pushValue(this,local_90);
    }
    else {
      std::string::string<decltype(nullptr)>(local_90,"{");
      writeWithIndent(this,(byte *)local_90);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      indent(this);
      pbVar7 = (byte *)CONCAT71(uStack_77,local_78);
      while( true ) {
        pVVar5 = (Value *)Value::operator[](param_1,pbVar7);
        writeCommentBeforeValue(this,pVVar5);
        if ((*pbVar7 & 1) == 0) {
          pJVar6 = (Json *)(pbVar7 + 1);
        }
        else {
          pJVar6 = *(Json **)(pbVar7 + 0x10);
        }
        valueToQuotedString(local_90,pJVar6);
        writeWithIndent(this,(byte *)local_90);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::string::append((char *)(this + 0x20));
        writeValue(this,pVVar5,param_2,param_3,param_4,param_5,param_6,param_7);
        pbVar7 = pbVar7 + 0x18;
        if (pbVar7 == local_70) break;
        std::string::push_back((char)(this + 0x20));
        writeCommentAfterValueOnSameLine(this,pVVar5);
      }
      writeCommentAfterValueOnSameLine(this,pVVar5);
      unindent(this);
      std::string::string<decltype(nullptr)>(local_90,"}");
      writeWithIndent(this,(byte *)local_90);
    }
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_78);
  default:
    goto switchD_0011a778_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_0011a95c:
    operator_delete(local_80);
  }
switchD_0011a778_default:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011aa0c  Json::StyledWriter::writeCommentAfterValueOnSameLine  size=412

/* Json::StyledWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeCommentAfterValueOnSameLine(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  ulong *puVar5;
  string local_80 [16];
  void *local_70;
  string local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  bVar4 = Value::hasComment(param_1,1);
  if (bVar4) {
    Value::getComment(local_80,(long)param_1,1);
    normalizeEOL((undefined8 *)local_68,(StyledWriter *)local_80);
    puVar5 = (ulong *)std::string::insert((ulong)local_68,(char *)0x0);
    uStack_48 = puVar5[1];
    local_50 = *puVar5;
    local_40 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      pvVar3 = local_40;
    }
    std::string::append((char *)(this + 0x20),(ulong)pvVar3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  bVar4 = Value::hasComment(param_1,2);
  if (bVar4) {
    pSVar1 = this + 0x20;
    std::string::append((char *)pSVar1);
    Value::getComment(local_68,(long)param_1,2);
    normalizeEOL(&local_50,(StyledWriter *)local_68);
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      pvVar3 = local_40;
    }
    std::string::append((char *)pSVar1,(ulong)pvVar3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::string::append((char *)pSVar1);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011aba8  Json::StyledWriter::pushValue  size=116

/* Json::StyledWriter::pushValue(std::string const&) */

void __thiscall Json::StyledWriter::pushValue(StyledWriter *this,string *param_1)

{
  string *psVar1;
  
  if (this[0x58] == (StyledWriter)0x0) {
    psVar1 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar1 = param_1 + 1;
    }
    std::string::append((char *)(this + 0x20),(ulong)psVar1);
  }
  else {
    if (*(string **)(this + 0x10) == *(string **)(this + 0x18)) {
      std::vector<std::string,std::allocator<std::string>>::
      __push_back_slow_path<std::string_const&>
                ((vector<std::string,std::allocator<std::string>> *)(this + 8),param_1);
      return;
    }
    std::string::string(*(string **)(this + 0x10),param_1);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 0x18;
  }
  return;
}


// ==== 0011ac1c  Json::StyledWriter::writeArrayValue  size=552

/* Json::StyledWriter::writeArrayValue(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeArrayValue
          (StyledWriter *this,Value *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  StyledWriter *pSVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  bool bVar7;
  uint uVar8;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var9;
  ulong uVar10;
  long lVar11;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar8 = Value::size(param_1);
  if (uVar8 == 0) {
    std::string::string<decltype(nullptr)>(local_80,"[]");
    pushValue(this,local_80);
  }
  else {
    bVar7 = isMultineArray(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (!bVar7) {
      pSVar1 = this + 0x20;
      std::string::append((char *)pSVar1);
      lVar11 = 0;
      do {
        if (lVar11 != 0) {
          std::string::append((char *)pSVar1);
        }
        pbVar2 = (byte *)(*(long *)(this + 8) + lVar11);
        pbVar5 = *(byte **)(pbVar2 + 0x10);
        if ((*pbVar2 & 1) == 0) {
          pbVar5 = pbVar2 + 1;
        }
        std::string::append((char *)pSVar1,(ulong)pbVar5);
        lVar11 = lVar11 + 0x18;
      } while ((ulong)uVar8 * 0x18 - lVar11 != 0);
      std::string::append((char *)pSVar1);
      goto LAB_0011ae10;
    }
    std::string::string<decltype(nullptr)>(local_80,"[");
    writeWithIndent(this,(byte *)local_80);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    indent(this);
    lVar3 = *(long *)(this + 8);
    lVar4 = *(long *)(this + 0x10);
    lVar11 = 0;
    uVar10 = 0;
    while( true ) {
      p_Var9 = Value::operator[](param_1,(int)uVar10);
      writeCommentBeforeValue(this,(Value *)p_Var9);
      if (lVar3 == lVar4) {
        writeIndent(this);
        writeValue(this,(Value *)p_Var9,param_2,param_3,param_4,param_5,param_6,param_7);
      }
      else {
        writeWithIndent(this,(byte *)(*(long *)(this + 8) + lVar11));
      }
      if (uVar8 - 1 == uVar10) break;
      std::string::push_back((char)this + ' ');
      writeCommentAfterValueOnSameLine(this,(Value *)p_Var9);
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 0x18;
    }
    writeCommentAfterValueOnSameLine(this,(Value *)p_Var9);
    unindent(this);
    std::string::string<decltype(nullptr)>(local_80,"]");
    writeWithIndent(this,(byte *)local_80);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0011ae10:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ae44  Json::StyledWriter::writeWithIndent  size=64

/* Json::StyledWriter::writeWithIndent(std::string const&) */

void __thiscall Json::StyledWriter::writeWithIndent(StyledWriter *this,byte *param_1)

{
  byte *pbVar1;
  
  writeIndent(this);
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  std::string::append((char *)(this + 0x20),(ulong)pbVar1);
  return;
}


// ==== 0011ae84  Json::StyledWriter::indent  size=248

/* Json::StyledWriter::indent() */

void __thiscall Json::StyledWriter::indent(StyledWriter *this)

{
  uint uVar1;
  long lVar2;
  size_t __n;
  void *pvVar3;
  ulong uVar4;
  undefined8 local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(uint *)(this + 0x54);
  __n = (size_t)(int)uVar1;
  local_58 = 0;
  local_50 = (void *)0x0;
  local_60 = 0;
  if (0xffffffef < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar1 < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = (ulong)(byte)(uVar1 << 1);
    if (uVar1 == 0) goto LAB_0011af14;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
  }
  memset(pvVar3,0x20,__n);
LAB_0011af14:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = local_50;
  if ((local_60 & 1) == 0) {
    pvVar3 = (void *)((long)&local_60 + 1);
  }
  std::string::append((char *)(this + 0x38),(ulong)pvVar3);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011af7c  Json::StyledWriter::unindent  size=40

/* Json::StyledWriter::unindent() */

void __thiscall Json::StyledWriter::unindent(StyledWriter *this)

{
  StyledWriter SVar1;
  byte bVar2;
  
  SVar1 = this[0x38];
  if (((byte)SVar1 & 1) == 0) {
    bVar2 = (byte)SVar1 >> 1;
  }
  else {
    bVar2 = (byte)*(undefined8 *)(this + 0x40);
  }
  std::string::resize((ulong)(this + 0x38),bVar2 - (char)*(undefined4 *)(this + 0x54));
  return;
}


// ==== 0011afa4  Json::StyledWriter::isMultineArray  size=348

/* Json::StyledWriter::isMultineArray(Json::Value const&) */

bool __thiscall
Json::StyledWriter::isMultineArray
          (StyledWriter *this,Value *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  Value *pVVar5;
  uint uVar6;
  ulong uVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  
  uVar3 = Value::size(param_1);
  iVar9 = *(int *)(this + 0x50);
  bVar2 = iVar9 <= (int)(uVar3 * 3);
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 8));
  if ((0 < (int)uVar3) && ((int)(uVar3 * 3) < iVar9)) {
    iVar9 = 0;
    do {
      pVVar5 = (Value *)Value::operator[](param_1,iVar9);
      if (bVar2) {
        return true;
      }
      bVar2 = Value::isArray(pVVar5);
      if ((bVar2) || (bVar2 = Value::isObject(pVVar5), bVar2)) {
        iVar4 = Value::size(pVVar5);
        bVar2 = iVar4 != 0;
      }
      else {
        bVar2 = false;
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 < (int)uVar3) && (!bVar2));
  }
  bVar8 = true;
  if (!bVar2) {
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)(this + 8),(long)(int)uVar3);
    this[0x58] = (StyledWriter)0x1;
    iVar9 = uVar3 * 2 + 2;
    if (0 < (int)uVar3) {
      lVar10 = 0;
      uVar7 = 0;
      do {
        pVVar5 = (Value *)Value::operator[](param_1,(int)uVar7);
        writeValue(this,pVVar5,param_2,param_3,param_4,param_5,param_6,param_7);
        bVar1 = *(byte *)(*(long *)(this + 8) + lVar10);
        if ((bVar1 & 1) == 0) {
          uVar6 = (uint)(bVar1 >> 1);
        }
        else {
          uVar6 = (uint)*(undefined8 *)(*(long *)(this + 8) + lVar10 + 8);
        }
        uVar7 = uVar7 + 1;
        iVar9 = iVar9 + uVar6;
        lVar10 = lVar10 + 0x18;
      } while (uVar3 != uVar7);
    }
    this[0x58] = (StyledWriter)0x0;
    bVar8 = *(int *)(this + 0x50) <= iVar9;
  }
  return bVar8;
}


// ==== 0011b100  Json::StyledWriter::writeIndent  size=152

/* Json::StyledWriter::writeIndent() */

void __thiscall Json::StyledWriter::writeIndent(StyledWriter *this)

{
  StyledWriter SVar1;
  ulong uVar2;
  StyledWriter *pSVar3;
  StyledWriter *pSVar4;
  
  pSVar4 = this + 0x20;
  SVar1 = *pSVar4;
  if (((byte)SVar1 & 1) == 0) {
    if ((byte)SVar1 >> 1 == 0) goto LAB_0011b168;
  }
  else if (*(long *)(this + 0x28) == 0) goto LAB_0011b168;
  if (((byte)SVar1 & 1) == 0) {
    uVar2 = (ulong)((byte)SVar1 >> 1);
    pSVar3 = this + 0x21;
  }
  else {
    uVar2 = *(ulong *)(this + 0x28);
    pSVar3 = *(StyledWriter **)(this + 0x30);
  }
  if (pSVar3[uVar2 - 1] != (StyledWriter)0xa) {
    if (pSVar3[uVar2 - 1] == (StyledWriter)0x20) {
      return;
    }
    std::string::push_back((char)pSVar4);
  }
LAB_0011b168:
  pSVar3 = this + 0x39;
  if (((byte)this[0x38] & 1) != 0) {
    pSVar3 = *(StyledWriter **)(this + 0x48);
  }
  std::string::append((char *)pSVar4,(ulong)pSVar3);
  return;
}


// ==== 0011b198  Json::StyledWriter::normalizeEOL  size=168

/* Json::StyledWriter::normalizeEOL(std::string const&) */

void __thiscall Json::StyledWriter::normalizeEOL(undefined8 *param_1,StyledWriter *this)

{
  ulong uVar1;
  StyledWriter *pSVar2;
  StyledWriter *pSVar3;
  StyledWriter *pSVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  std::string::reserve((ulong)param_1);
  uVar1 = *(ulong *)(this + 8);
  pSVar2 = *(StyledWriter **)(this + 0x10);
  if (((byte)*this & 1) == 0) {
    pSVar2 = this + 1;
    uVar1 = (ulong)((byte)*this >> 1);
  }
  if (uVar1 != 0) {
    pSVar3 = pSVar2;
    do {
      pSVar4 = pSVar3 + 1;
      if ((*pSVar3 == (StyledWriter)0xd) && (pSVar4 = pSVar3 + 2, pSVar3[1] != (StyledWriter)0xa)) {
        pSVar4 = pSVar3 + 1;
      }
      std::string::push_back((char)param_1);
      pSVar3 = pSVar4;
    } while (pSVar4 != pSVar2 + uVar1);
  }
  return;
}


// ==== 0011b240  Json::StyledWriter::hasCommentForValue  size=84

/* Json::StyledWriter::hasCommentForValue(Json::Value const&) */

bool __thiscall Json::StyledWriter::hasCommentForValue(undefined8 param_1_00,Value *param_2)

{
  bool bVar1;
  
  bVar1 = Value::hasComment(param_2,0);
  if ((!bVar1) && (bVar1 = Value::hasComment(param_2,1), !bVar1)) {
    bVar1 = Value::hasComment(param_2,2);
    return bVar1;
  }
  return true;
}


// ==== 0011b294  Json::StyledStreamWriter::StyledStreamWriter  size=64

/* Json::StyledStreamWriter::StyledStreamWriter(std::string) */

void __thiscall
Json::StyledStreamWriter::StyledStreamWriter(StyledStreamWriter *this,string *param_1)

{
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0x38) = 0x4a;
  std::string::string((string *)(this + 0x40),param_1);
  this[0x58] = (StyledStreamWriter)0x0;
  return;
}


// ==== 0011b2d4  Json::StyledStreamWriter::write  size=116

/* Json::StyledStreamWriter::write(std::ostream&, Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::write
          (StyledStreamWriter *this,undefined8 param_1,Value *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Value *pVVar1;
  
  *(undefined8 *)(this + 0x18) = param_1;
  this[0x58] = (StyledStreamWriter)0x0;
  pVVar1 = param_2;
  std::string::assign((char *)(this + 0x20));
  writeCommentBeforeValue(this,param_2);
  writeValue(this,param_2,pVVar1,param_3,param_4,param_5,param_6,param_7);
  writeCommentAfterValueOnSameLine(this,param_2);
  std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),0x10b17b,1);
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// ==== 0011b348  Json::StyledStreamWriter::writeCommentBeforeValue  size=220

/* Json::StyledStreamWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentBeforeValue(StyledStreamWriter *this,Value *param_1)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  ostream *poVar5;
  string local_68 [16];
  void *local_58;
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  bVar4 = Value::hasComment(param_1,0);
  if (bVar4) {
    poVar5 = *(ostream **)(this + 0x18);
    Value::getComment(local_68,(long)param_1,0);
    normalizeEOL((undefined8 *)local_50,(StyledStreamWriter *)local_68);
    uVar1 = (ulong)(local_50[0] >> 1);
    pvVar3 = (void *)((ulong)local_50 | 1);
    if ((local_50[0] & 1) != 0) {
      uVar1 = local_48;
      pvVar3 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,(long)pvVar3,uVar1);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::__put_character_sequence<char,std::char_traits<char>>
              (*(ostream **)(this + 0x18),0x10b17b,1);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011b424  Json::StyledStreamWriter::writeValue  size=788

/* Json::StyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeValue
          (StyledStreamWriter *this,Value *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  StyledStreamWriter *pSVar2;
  Value VVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 extraout_x0;
  Value *pVVar6;
  Json *pJVar7;
  byte *pbVar8;
  undefined8 extraout_x1;
  char *pcVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  string local_90 [16];
  void *local_80;
  string local_78;
  undefined7 uStack_77;
  byte *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  VVar3 = Value::type(param_1);
  switch(VVar3) {
  case (Value)0x0:
    pcVar9 = "null";
    goto LAB_0011b668;
  case (Value)0x1:
    pJVar7 = (Json *)Value::asLargestInt();
    valueToString(&local_78,pJVar7);
    break;
  case (Value)0x2:
    uVar5 = Value::asLargestUInt();
    pbVar8 = local_60;
    local_60[0] = 0;
    do {
      pbVar8 = pbVar8 + -1;
      *pbVar8 = (char)uVar5 + (char)(uVar5 / 10) * -10 | 0x30;
      bVar4 = 9 < uVar5;
      uVar5 = uVar5 / 10;
    } while (bVar4);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar8);
    pushValue(this,local_90);
    if (((byte)local_90[0] & 1) == 0) goto switchD_0011b47c_default;
    goto LAB_0011b688;
  case (Value)0x3:
    auVar11 = Value::asDouble(param_1);
    valueToString(&local_78,auVar11._0_8_,extraout_x0,extraout_x1,param_2,param_3,param_4,param_5,
                  param_6,param_7);
    break;
  case (Value)0x4:
    pJVar7 = (Json *)Value::asCString(param_1);
    valueToQuotedString(&local_78,pJVar7);
    break;
  case (Value)0x5:
    bVar4 = Value::asBool(param_1);
    pcVar9 = "true";
    if (!bVar4) {
      pcVar9 = "false";
    }
LAB_0011b668:
    std::string::string<decltype(nullptr)>(&local_78,pcVar9);
    break;
  case (Value)0x6:
    writeArrayValue(this,param_1);
    goto switchD_0011b47c_default;
  case (Value)0x7:
    Value::getMemberNames((undefined8 *)&local_78,(long *)param_1);
    if ((byte *)CONCAT71(uStack_77,local_78) == local_70) {
      std::string::string<decltype(nullptr)>(local_90,"{}");
      pushValue(this,local_90);
    }
    else {
      std::string::string<decltype(nullptr)>(local_90,"{");
      writeWithIndent(this,(byte *)local_90);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      pSVar2 = this + 0x41;
      if (((byte)this[0x40] & 1) != 0) {
        pSVar2 = *(StyledStreamWriter **)(this + 0x50);
      }
      std::string::append((char *)(this + 0x20),(ulong)pSVar2);
      pbVar8 = (byte *)CONCAT71(uStack_77,local_78);
      while( true ) {
        pVVar6 = (Value *)Value::operator[](param_1,pbVar8);
        writeCommentBeforeValue(this,pVVar6);
        if ((*pbVar8 & 1) == 0) {
          pJVar7 = (Json *)(pbVar8 + 1);
        }
        else {
          pJVar7 = *(Json **)(pbVar8 + 0x10);
        }
        valueToQuotedString(local_90,pJVar7);
        writeWithIndent(this,(byte *)local_90);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        uVar10 = 3;
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18),0x10b30f,3);
        writeValue(this,pVVar6,uVar10,param_3,param_4,param_5,param_6,param_7);
        pbVar8 = pbVar8 + 0x18;
        if (pbVar8 == local_70) break;
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18),0x10ae53,1);
        writeCommentAfterValueOnSameLine(this,pVVar6);
      }
      writeCommentAfterValueOnSameLine(this,pVVar6);
      unindent(this);
      std::string::string<decltype(nullptr)>(local_90,"}");
      writeWithIndent(this,(byte *)local_90);
    }
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_78);
  default:
    goto switchD_0011b47c_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_0011b688:
    operator_delete(local_80);
  }
switchD_0011b47c_default:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b738  Json::StyledStreamWriter::writeCommentAfterValueOnSameLine  size=420

/* Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(StyledStreamWriter *this,Value *param_1)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  ulong *puVar5;
  ostream *poVar6;
  string local_80 [16];
  void *local_70;
  string local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  bVar4 = Value::hasComment(param_1,1);
  if (bVar4) {
    poVar6 = *(ostream **)(this + 0x18);
    Value::getComment(local_80,(long)param_1,1);
    normalizeEOL((undefined8 *)local_68,(StyledStreamWriter *)local_80);
    puVar5 = (ulong *)std::string::insert((ulong)local_68,(char *)0x0);
    uStack_48 = puVar5[1];
    local_50 = *puVar5;
    local_40 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    uVar1 = local_50 >> 1 & 0x7f;
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar1 = uStack_48;
      pvVar3 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(long)pvVar3,uVar1);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  bVar4 = Value::hasComment(param_1,2);
  if (bVar4) {
    std::__put_character_sequence<char,std::char_traits<char>>
              (*(ostream **)(this + 0x18),0x10b17b,1);
    poVar6 = *(ostream **)(this + 0x18);
    Value::getComment(local_68,(long)param_1,2);
    normalizeEOL(&local_50,(StyledStreamWriter *)local_68);
    uVar1 = local_50 >> 1 & 0x7f;
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar1 = uStack_48;
      pvVar3 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(long)pvVar3,uVar1);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::__put_character_sequence<char,std::char_traits<char>>
              (*(ostream **)(this + 0x18),0x10b17b,1);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011b8dc  Json::StyledStreamWriter::pushValue  size=116

/* Json::StyledStreamWriter::pushValue(std::string const&) */

void __thiscall Json::StyledStreamWriter::pushValue(StyledStreamWriter *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  
  if (this[0x58] == (StyledStreamWriter)0x0) {
    uVar1 = *(ulong *)(param_1 + 8);
    psVar2 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar2 = param_1 + 1;
      uVar1 = (ulong)((byte)*param_1 >> 1);
    }
    std::__put_character_sequence<char,std::char_traits<char>>
              (*(ostream **)(this + 0x18),(long)psVar2,uVar1);
  }
  else {
    if (*(string **)(this + 8) == *(string **)(this + 0x10)) {
      std::vector<std::string,std::allocator<std::string>>::
      __push_back_slow_path<std::string_const&>
                ((vector<std::string,std::allocator<std::string>> *)this,param_1);
      return;
    }
    std::string::string(*(string **)(this + 8),param_1);
    *(long *)(this + 8) = *(long *)(this + 8) + 0x18;
  }
  return;
}


// ==== 0011b950  Json::StyledStreamWriter::writeArrayValue  size=596

/* Json::StyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeArrayValue(StyledStreamWriter *this,Value *param_1)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  StyledStreamWriter *pSVar6;
  bool bVar7;
  uint uVar8;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var9;
  ulong uVar10;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar11;
  long lVar12;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar8 = Value::size(param_1);
  if (uVar8 == 0) {
    std::string::string<decltype(nullptr)>(local_80,"[]");
    pushValue(this,local_80);
  }
  else {
    bVar7 = isMultineArray(this,param_1);
    if (!bVar7) {
      std::__put_character_sequence<char,std::char_traits<char>>
                (*(ostream **)(this + 0x18),0x10add8,2);
      lVar12 = 0;
      do {
        if (lVar12 != 0) {
          std::__put_character_sequence<char,std::char_traits<char>>
                    (*(ostream **)(this + 0x18),0x10b2a5,2);
        }
        pbVar1 = (byte *)(*(long *)this + lVar12);
        uVar10 = *(ulong *)(pbVar1 + 8);
        pbVar4 = *(byte **)(pbVar1 + 0x10);
        if ((*pbVar1 & 1) == 0) {
          pbVar4 = pbVar1 + 1;
          uVar10 = (ulong)(*pbVar1 >> 1);
        }
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18),(long)pbVar4,uVar10);
        lVar12 = lVar12 + 0x18;
      } while ((ulong)uVar8 * 0x18 - lVar12 != 0);
      std::__put_character_sequence<char,std::char_traits<char>>
                (*(ostream **)(this + 0x18),0x10b0da,2);
      goto LAB_0011bb70;
    }
    std::string::string<decltype(nullptr)>(local_80,"[");
    writeWithIndent(this,(byte *)local_80);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    uVar10 = (ulong)((byte)this[0x40] >> 1);
    pSVar6 = this + 0x41;
    if (((byte)this[0x40] & 1) != 0) {
      uVar10 = *(ulong *)(this + 0x48);
      pSVar6 = *(StyledStreamWriter **)(this + 0x50);
    }
    std::string::append((char *)(this + 0x20),(ulong)pSVar6);
    lVar2 = *(long *)this;
    lVar3 = *(long *)(this + 8);
    lVar12 = 0;
    uVar11 = 0;
    while( true ) {
      p_Var9 = Value::operator[](param_1,(int)uVar11);
      writeCommentBeforeValue(this,(Value *)p_Var9);
      if (lVar2 == lVar3) {
        writeIndent(this);
        writeValue(this,(Value *)p_Var9,uVar10,in_x3,in_x4,in_x5,in_x6,in_x7);
      }
      else {
        writeWithIndent(this,(byte *)(*(long *)this + lVar12));
      }
      if (uVar8 - 1 == uVar11) break;
      uVar10 = 1;
      std::__put_character_sequence<char,std::char_traits<char>>
                (*(ostream **)(this + 0x18),0x10ae53,1);
      writeCommentAfterValueOnSameLine(this,(Value *)p_Var9);
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 0x18;
    }
    writeCommentAfterValueOnSameLine(this,(Value *)p_Var9);
    unindent(this);
    std::string::string<decltype(nullptr)>(local_80,"]");
    writeWithIndent(this,(byte *)local_80);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0011bb70:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bba4  Json::StyledStreamWriter::writeWithIndent  size=64

/* Json::StyledStreamWriter::writeWithIndent(std::string const&) */

void __thiscall Json::StyledStreamWriter::writeWithIndent(StyledStreamWriter *this,byte *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  bool bVar3;
  
  writeIndent(this);
  pbVar2 = *(byte **)(param_1 + 0x10);
  bVar3 = (*param_1 & 1) == 0;
  if (bVar3) {
    pbVar2 = param_1 + 1;
  }
  uVar1 = (ulong)(*param_1 >> 1);
  if (!bVar3) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  std::__put_character_sequence<char,std::char_traits<char>>
            (*(ostream **)(this + 0x18),(long)pbVar2,uVar1);
  return;
}


// ==== 0011bbe4  Json::StyledStreamWriter::indent  size=40

/* Json::StyledStreamWriter::indent() */

void __thiscall Json::StyledStreamWriter::indent(StyledStreamWriter *this)

{
  StyledStreamWriter *pSVar1;
  
  pSVar1 = this + 0x41;
  if (((byte)this[0x40] & 1) != 0) {
    pSVar1 = *(StyledStreamWriter **)(this + 0x50);
  }
  std::string::append((char *)(this + 0x20),(ulong)pSVar1);
  return;
}


// ==== 0011bc0c  Json::StyledStreamWriter::unindent  size=56

/* Json::StyledStreamWriter::unindent() */

void __thiscall Json::StyledStreamWriter::unindent(StyledStreamWriter *this)

{
  StyledStreamWriter SVar1;
  byte bVar2;
  byte bVar3;
  
  SVar1 = this[0x20];
  if (((byte)SVar1 & 1) == 0) {
    bVar3 = (byte)SVar1 >> 1;
  }
  else {
    bVar3 = (byte)*(undefined8 *)(this + 0x28);
  }
  if (((byte)this[0x40] & 1) == 0) {
    bVar2 = (byte)this[0x40] >> 1;
  }
  else {
    bVar2 = (byte)*(undefined8 *)(this + 0x48);
  }
  std::string::resize((ulong)(this + 0x20),bVar3 - bVar2);
  return;
}


// ==== 0011bc44  Json::StyledStreamWriter::isMultineArray  size=336

/* Json::StyledStreamWriter::isMultineArray(Json::Value const&) */

bool __thiscall Json::StyledStreamWriter::isMultineArray(StyledStreamWriter *this,Value *param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  Value *pVVar5;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  
  uVar3 = Value::size(param_1);
  iVar8 = *(int *)(this + 0x38);
  bVar2 = iVar8 <= (int)(uVar3 * 3);
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)this);
  if ((0 < (int)uVar3) && ((int)(uVar3 * 3) < iVar8)) {
    iVar8 = 0;
    do {
      pVVar5 = (Value *)Value::operator[](param_1,iVar8);
      if (bVar2) {
        return true;
      }
      bVar2 = Value::isArray(pVVar5);
      if ((bVar2) || (bVar2 = Value::isObject(pVVar5), bVar2)) {
        iVar4 = Value::size(pVVar5);
        bVar2 = iVar4 != 0;
      }
      else {
        bVar2 = false;
      }
      iVar8 = iVar8 + 1;
    } while ((iVar8 < (int)uVar3) && (!bVar2));
  }
  bVar7 = true;
  if (!bVar2) {
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)this,(long)(int)uVar3);
    iVar8 = uVar3 * 2 + 2;
    this[0x58] = (StyledStreamWriter)0x1;
    if (0 < (int)uVar3) {
      lVar10 = 0;
      uVar9 = 0;
      do {
        pVVar5 = (Value *)Value::operator[](param_1,(int)uVar9);
        writeValue(this,pVVar5,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        bVar1 = *(byte *)(*(long *)this + lVar10);
        if ((bVar1 & 1) == 0) {
          uVar6 = (uint)(bVar1 >> 1);
        }
        else {
          uVar6 = (uint)*(undefined8 *)(*(long *)this + lVar10 + 8);
        }
        uVar9 = uVar9 + 1;
        iVar8 = iVar8 + uVar6;
        lVar10 = lVar10 + 0x18;
      } while (uVar3 != uVar9);
    }
    this[0x58] = (StyledStreamWriter)0x0;
    bVar7 = *(int *)(this + 0x38) <= iVar8;
  }
  return bVar7;
}


// ==== 0011bd94  Json::StyledStreamWriter::writeIndent  size=124

/* Json::StyledStreamWriter::writeIndent() */

void __thiscall Json::StyledStreamWriter::writeIndent(StyledStreamWriter *this)

{
  ulong uVar1;
  long lVar2;
  StyledStreamWriter *pSVar3;
  ostream *poVar4;
  undefined1 local_2c [4];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_2c[0] = 10;
  poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                     (*(ostream **)(this + 0x18),(long)local_2c,1);
  uVar1 = (ulong)((byte)this[0x20] >> 1);
  pSVar3 = this + 0x21;
  if (((byte)this[0x20] & 1) != 0) {
    uVar1 = *(ulong *)(this + 0x28);
    pSVar3 = *(StyledStreamWriter **)(this + 0x30);
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar4,(long)pSVar3,uVar1);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011be10  Json::StyledStreamWriter::normalizeEOL  size=168

/* Json::StyledStreamWriter::normalizeEOL(std::string const&) */

void __thiscall Json::StyledStreamWriter::normalizeEOL(undefined8 *param_1,StyledStreamWriter *this)

{
  ulong uVar1;
  StyledStreamWriter *pSVar2;
  StyledStreamWriter *pSVar3;
  StyledStreamWriter *pSVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  std::string::reserve((ulong)param_1);
  uVar1 = *(ulong *)(this + 8);
  pSVar2 = *(StyledStreamWriter **)(this + 0x10);
  if (((byte)*this & 1) == 0) {
    pSVar2 = this + 1;
    uVar1 = (ulong)((byte)*this >> 1);
  }
  if (uVar1 != 0) {
    pSVar3 = pSVar2;
    do {
      pSVar4 = pSVar3 + 1;
      if ((*pSVar3 == (StyledStreamWriter)0xd) &&
         (pSVar4 = pSVar3 + 2, pSVar3[1] != (StyledStreamWriter)0xa)) {
        pSVar4 = pSVar3 + 1;
      }
      std::string::push_back((char)param_1);
      pSVar3 = pSVar4;
    } while (pSVar4 != pSVar2 + uVar1);
  }
  return;
}


// ==== 0011beb8  Json::StyledStreamWriter::hasCommentForValue  size=84

/* Json::StyledStreamWriter::hasCommentForValue(Json::Value const&) */

bool __thiscall Json::StyledStreamWriter::hasCommentForValue(undefined8 param_1_00,Value *param_2)

{
  bool bVar1;
  
  bVar1 = Value::hasComment(param_2,0);
  if ((!bVar1) && (bVar1 = Value::hasComment(param_2,1), !bVar1)) {
    bVar1 = Value::hasComment(param_2,2);
    return bVar1;
  }
  return true;
}


// ==== 0011bf0c  Json::operator<<  size=184

/* Json::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, Json::Value const&) */

undefined8
Json::operator<<(undefined8 param_1,Value *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  string local_b8 [16];
  void *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  string asStack_60 [24];
  undefined1 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_b8,"\t");
  local_70 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  local_68 = 0x4a;
  std::string::string(asStack_60,local_b8);
  local_48 = 0;
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  StyledStreamWriter::write
            ((StyledStreamWriter *)&local_a0,param_1,param_2,param_4,param_5,param_6,param_7,param_8
            );
  StyledStreamWriter::~StyledStreamWriter((StyledStreamWriter *)&local_a0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bfc4  Json::StyledStreamWriter::~StyledStreamWriter  size=64

/* Json::StyledStreamWriter::~StyledStreamWriter() */

void __thiscall Json::StyledStreamWriter::~StyledStreamWriter(StyledStreamWriter *this)

{
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)this);
  return;
}


// ==== 0011c004  Json::FastWriter::~FastWriter  size=36

/* Json::FastWriter::~FastWriter() */

void __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined **)this = PTR_vtable_0011eee8 + 0x10;
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 0011c028  Json::FastWriter::~FastWriter  size=64

/* Json::FastWriter::~FastWriter() */

void __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined **)this = PTR_vtable_0011eee8 + 0x10;
  if (((byte)this[8] & 1) != 0) {
    operator_delete(*(void **)(this + 0x18));
  }
  operator_delete(this);
  return;
}


// ==== 0011c068  Json::StyledWriter::~StyledWriter  size=36

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  ~StyledWriter(this);
  operator_delete(this);
  return;
}


// ==== 0011c08c  std::ostringstream::~ostringstream  size=140

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0011eee0 + 0x40;
  puVar2 = PTR_vtable_0011eec8 + 0x10;
  *(undefined **)this_00 = PTR_vtable_0011eee0 + 0x18;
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


// ==== 0011c118  std::ostringstream::~ostringstream  size=140

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_0011eee0 + 0x40;
  puVar2 = PTR_vtable_0011eec8 + 0x10;
  *(undefined **)this = PTR_vtable_0011eee0 + 0x18;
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


// ==== 0011c1a4  std::ostringstream::~ostringstream  size=148

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0011eee0 + 0x40;
  puVar2 = PTR_vtable_0011eec8 + 0x10;
  *(undefined **)this_00 = PTR_vtable_0011eee0 + 0x18;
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


// ==== 0011c238  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0011eec8 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 0011c278  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0011eec8 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 0011c2c0  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_0011c324;
LAB_0011c310:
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
      if (param_2 == 0) goto LAB_0011c310;
LAB_0011c324:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_0011c380;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_0011c384;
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
      goto LAB_0011c384;
    }
  }
LAB_0011c380:
  uVar3 = 0xffffffffffffffff;
LAB_0011c384:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 0011c3b4  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0011c3c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 0011c3c8  std::stringbuf::underflow  size=80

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


// ==== 0011c418  std::stringbuf::pbackfail  size=112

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


// ==== 0011c488  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x0011c604. Too many branches */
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


// ==== 0011c608  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 0011c738  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_0011c890;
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
      if (uVar3 != __n) goto LAB_0011c88c;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_0011c890;
    }
  }
LAB_0011c88c:
  param_1 = (long *)0x0;
LAB_0011c890:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c8c8  std::stringbuf::str  size=312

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
LAB_0011c9f8:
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
    if (0xffffffffffffffef < uVar5) goto LAB_0011c9f8;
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


// ==== 0011ca00  std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>  size=336

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   const&>(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  string *local_60;
  string *local_58;
  string *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = lVar4 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar6 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,lVar4,
               this + 0x10);
    std::string::string(local_50,param_1);
    psVar2 = local_50 + 0x18;
    local_60 = *(string **)this;
    local_50 = *(string **)(this + 8);
    if (local_50 != local_60) {
      do {
        uVar9 = *(undefined8 *)(local_50 + -0x10);
        uVar8 = *(undefined8 *)(local_50 + -0x18);
        *(undefined8 *)(local_58 + -8) = *(undefined8 *)(local_50 + -8);
        *(undefined8 *)(local_58 + -0x10) = uVar9;
        *(undefined8 *)(local_58 + -0x18) = uVar8;
        *(undefined8 *)(local_50 + -0x10) = 0;
        *(undefined8 *)(local_50 + -8) = 0;
        *(undefined8 *)(local_50 + -0x18) = 0;
        local_50 = local_50 + -0x18;
        local_58 = local_58 + -0x18;
      } while (local_60 != local_50);
      local_60 = *(string **)this;
      local_50 = *(string **)(this + 8);
    }
    *(string **)this = local_58;
    *(string **)(this + 8) = psVar2;
    uVar8 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = local_48;
    local_58 = local_60;
    local_48 = uVar8;
    __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return;
    }
  }
  else {
    std::__vector_base_common<true>::__throw_length_error();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011cb50  FUN_0011cb50  size=20

void FUN_0011cb50(void)

{
  (*(code *)PTR_0011ef08)();
  return;
}


