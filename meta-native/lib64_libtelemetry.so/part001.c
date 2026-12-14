// lib64_libtelemetry.so decompiled by Ghidra; functions in address order

// ==== 0010e034  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00119f80);
  return;
}


// ==== 0010e040  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 0010e048  TelemetryGetVersion  size=116

void TelemetryGetVersion(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 == (undefined4 *)0x0) {
    __android_log_assert("major == nullptr","telemetry","Major version variable is null");
  }
  if (param_2 == (undefined4 *)0x0) {
    __android_log_assert("minor == nullptr","telemetry","Minor version variable is null");
  }
  *param_1 = 0xb;
  *param_2 = 0;
  return;
}


// ==== 0010e0bc  TelemetryCreate  size=44

TelemetryHandler * TelemetryCreate(void)

{
  TelemetryHandler *this;
  
  this = (TelemetryHandler *)operator_new(0x38);
  TelemetryHandler::TelemetryHandler(this);
  return this;
}


// ==== 0010e0e8  TelemetryHandler  size=260

/* TelemetryHandler::TelemetryHandler() */

void __thiscall TelemetryHandler::TelemetryHandler(TelemetryHandler *this)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  undefined *local_70;
  code *local_68;
  undefined8 uStack_60;
  TelemetryHandler *local_58;
  long *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  plVar3 = (long *)operator_new(0x50);
  local_70 = PTR_vtable_0011a540 + 0x10;
  uStack_60 = 0;
  local_68 = onServiceDied;
  local_58 = this;
  local_50 = (long *)&local_70;
  android::RefBase::RefBase((RefBase *)(plVar3 + 8));
  puVar1 = PTR_vtable_0011a548 + 0x68;
  *plVar3 = (long)(PTR_vtable_0011a548 + 0x18);
  plVar3[8] = (long)puVar1;
  std::__function::__value_func<void()>::__value_func
            ((__value_func<void()> *)(plVar3 + 2),(__value_func *)&local_70);
  *(long **)(this + 0x30) = plVar3;
  android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  if (&local_70 == (undefined **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0010e1bc;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0010e1bc:
  tryConnect(this);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e1ec  TelemetryRelease  size=44

void TelemetryRelease(TelemetryHandler *param_1)

{
  if (param_1 != (TelemetryHandler *)0x0) {
    TelemetryHandler::~TelemetryHandler(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0010e218  ~TelemetryHandler  size=104

/* TelemetryHandler::~TelemetryHandler() */

void __thiscall TelemetryHandler::~TelemetryHandler(TelemetryHandler *this)

{
  long *plVar1;
  
  onServiceDied(this);
  plVar1 = *(long **)(this + 0x30);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  std::mutex::~mutex((mutex *)(this + 8));
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 0010e280  TelemetryEventCreate  size=288

undefined8 * TelemetryEventCreate(char *param_1)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  
  if (param_1 == (char *)0x0) {
    __android_log_assert("name == nullptr","telemetry","Invalid telemetry event name");
  }
  plVar4 = (long *)operator_new(0x50);
  plVar4[2] = 0;
  puVar1 = PTR_vtable_0011a550 + 0x10;
  plVar7 = plVar4 + 1;
  *plVar7 = 0;
  *plVar4 = (long)puVar1;
  HidlEventHelper::HidlEventHelper((HidlEventHelper *)(plVar4 + 3),param_1);
  puVar5 = (undefined8 *)operator_new(0x50);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
    if (bVar3) {
      *plVar7 = *plVar7 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  *puVar5 = (HidlEventHelper *)(plVar4 + 3);
  puVar5[1] = plVar4;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
    if (bVar3) {
      *plVar7 = *plVar7 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  Json::Value::Value((Value *)(puVar5 + 2),0);
  puVar5[7] = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  do {
    lVar6 = *plVar7;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
    if (bVar3) {
      *plVar7 = lVar6 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (lVar6 == 0) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    std::__shared_weak_count::__release_weak();
  }
  do {
    lVar6 = *plVar7;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
    if (bVar3) {
      *plVar7 = lVar6 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (lVar6 == 0) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    std::__shared_weak_count::__release_weak();
  }
  return puVar5;
}


// ==== 0010e3a0  ~shared_ptr  size=88

/* std::shared_ptr<HidlEventHelper>::~shared_ptr() */

void __thiscall std::shared_ptr<HidlEventHelper>::~shared_ptr(shared_ptr<HidlEventHelper> *this)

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


// ==== 0010e3f8  TelemetryEventClone  size=244

undefined8 * TelemetryEventClone(long param_1,char *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    __android_log_assert("event == nullptr","telemetry","Invalid telemetry event");
  }
  puVar2 = (undefined8 *)operator_new(0x50);
  plVar3 = (long *)operator_new(0x50);
  plVar3[2] = 0;
  *plVar3 = (long)(PTR_vtable_0011a550 + 0x10);
  plVar3[1] = 0;
  std::__compressed_pair<std::allocator<HidlEventHelper>,HidlEventHelper>::
  __compressed_pair<std::allocator<HidlEventHelper>&,HidlEventHelper&>
            ((__compressed_pair<std::allocator<HidlEventHelper>,HidlEventHelper> *)(plVar3 + 3));
  *puVar2 = (__compressed_pair<std::allocator<HidlEventHelper>,HidlEventHelper> *)(plVar3 + 3);
  puVar2[1] = plVar3;
  Json::Value::Value((Value *)(puVar2 + 2),(Value *)(param_1 + 0x10));
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  if (param_2 != (char *)0x0) {
    android::hardware::hidl_string::operator=((hidl_string *)*puVar2,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return puVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e4ec  TelemetryEventRelease  size=44

void TelemetryEventRelease(EventCookie<HidlEventHelper> *param_1)

{
  if (param_1 != (EventCookie<HidlEventHelper> *)0x0) {
    EventCookie<HidlEventHelper>::~EventCookie(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0010e518  ~EventCookie  size=56

/* EventCookie<HidlEventHelper>::~EventCookie() */

void __thiscall EventCookie<HidlEventHelper>::~EventCookie(EventCookie<HidlEventHelper> *this)

{
  if (((byte)this[0x38] & 1) != 0) {
    operator_delete(*(void **)(this + 0x48));
  }
  Json::Value::~Value((Value *)(this + 0x10));
  std::shared_ptr<HidlEventHelper>::~shared_ptr((shared_ptr<HidlEventHelper> *)this);
  return;
}


// ==== 0010e550  TelemetryEventGetName  size=68

void TelemetryEventGetName(long param_1)

{
  if (param_1 == 0) {
    __android_log_assert("event == nullptr","telemetry","Invalid event");
  }
  android::hardware::hidl_string::c_str();
  return;
}


// ==== 0010e594  TelemetryEventGetSerializedContent  size=88

byte * TelemetryEventGetSerializedContent(EventCookie<HidlEventHelper> *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  
  if (param_1 == (EventCookie<HidlEventHelper> *)0x0) {
    __android_log_assert("event == nullptr","telemetry","Invalid event");
  }
  pbVar1 = (byte *)EventCookie<HidlEventHelper>::serialize(param_1);
  pbVar2 = *(byte **)(pbVar1 + 0x10);
  if ((*pbVar1 & 1) == 0) {
    pbVar2 = pbVar1 + 1;
  }
  return pbVar2;
}


// ==== 0010e5ec  serialize  size=188

/* EventCookie<HidlEventHelper>::serialize() */

EventCookie<HidlEventHelper> * __thiscall
EventCookie<HidlEventHelper>::serialize(EventCookie<HidlEventHelper> *this)

{
  long lVar1;
  EventCookie<HidlEventHelper> *pEVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  FastWriter aFStack_60 [40];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Json::FastWriter::FastWriter(aFStack_60);
  Json::FastWriter::write((Value *)aFStack_60);
  pEVar2 = this + 0x38;
  if (((byte)*pEVar2 & 1) == 0) {
    *(undefined2 *)pEVar2 = 0;
  }
  else {
    **(undefined1 **)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    if (((byte)this[0x38] & 1) != 0) {
      operator_delete(*(void **)(this + 0x48));
      *(undefined8 *)(this + 0x38) = 0;
    }
  }
  *(undefined8 *)(this + 0x48) = local_68;
  *(undefined8 *)(this + 0x40) = uStack_70;
  *(undefined8 *)pEVar2 = local_78;
  Json::FastWriter::~FastWriter(aFStack_60);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return pEVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e6a8  TelemetryEventSetString  size=316

void TelemetryEventSetString(EventCookie<HidlEventHelper> *param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  hidl_string *this;
  long lVar2;
  long lVar3;
  char *local_80;
  hidl_string local_78 [16];
  void *local_68;
  hidl_string ahStack_60 [16];
  Value aVStack_50 [24];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = param_3;
  android::hardware::hidl_string::hidl_string(ahStack_60,param_2);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value(aVStack_50);
  pcVar1 = "NULL";
  if (param_3 != (char *)0x0) {
    pcVar1 = param_3;
  }
  android::hardware::hidl_string::hidl_string(local_78,pcVar1);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::valueString((hidl_string *)aVStack_50);
  android::hardware::hidl_string::~hidl_string(local_78);
  if (param_1 == (EventCookie<HidlEventHelper> *)0x0) {
    __android_log_assert("event == nullptr","telemetry","Invalid event");
  }
  lVar3 = *(long *)param_1;
  android::hardware::hidl_string::operator_cast_to_string(ahStack_60);
  EventCookie<HidlEventHelper>::setKey<char_const*>(param_1,(string *)local_78,&local_80);
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  this = *(hidl_string **)(lVar3 + 0x28);
  if (this < *(hidl_string **)(lVar3 + 0x30)) {
    android::hardware::hidl_string::hidl_string(this,ahStack_60);
    vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value((Value *)(this + 0x10),aVStack_50)
    ;
    *(long *)(lVar3 + 0x28) = *(long *)(lVar3 + 0x28) + 0x28;
  }
  else {
    std::
    vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
    ::__push_back_slow_path<vendor::oculus::hardware::telemetry::V1_0::Item>
              ((vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
                *)(lVar3 + 0x20),(Item *)ahStack_60);
  }
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value(aVStack_50);
  android::hardware::hidl_string::~hidl_string(ahStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e7e4  TelemetryEventSetDouble  size=292

void TelemetryEventSetDouble(double param_1,EventCookie<HidlEventHelper> *param_2,char *param_3)

{
  hidl_string *this;
  long lVar1;
  long lVar2;
  double local_90;
  string local_88 [16];
  void *local_78;
  hidl_string ahStack_70 [16];
  Value aVStack_60 [24];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_90 = param_1;
  android::hardware::hidl_string::hidl_string(ahStack_70,param_3);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value(aVStack_60);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::valueDouble(param_1);
  if (param_2 == (EventCookie<HidlEventHelper> *)0x0) {
    __android_log_assert("event == nullptr","telemetry","Invalid event");
  }
  lVar2 = *(long *)param_2;
  android::hardware::hidl_string::operator_cast_to_string(ahStack_70);
  EventCookie<HidlEventHelper>::setKey<double>(param_2,local_88,&local_90);
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  this = *(hidl_string **)(lVar2 + 0x28);
  if (this < *(hidl_string **)(lVar2 + 0x30)) {
    android::hardware::hidl_string::hidl_string(this,ahStack_70);
    vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value((Value *)(this + 0x10),aVStack_60)
    ;
    *(long *)(lVar2 + 0x28) = *(long *)(lVar2 + 0x28) + 0x28;
  }
  else {
    std::
    vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
    ::__push_back_slow_path<vendor::oculus::hardware::telemetry::V1_0::Item>
              ((vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
                *)(lVar2 + 0x20),(Item *)ahStack_70);
  }
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value(aVStack_60);
  android::hardware::hidl_string::~hidl_string(ahStack_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e908  TelemetryEventSetFloat  size=292

void TelemetryEventSetFloat(float param_1,EventCookie<HidlEventHelper> *param_2,char *param_3)

{
  hidl_string *this;
  long lVar1;
  long lVar2;
  float local_8c;
  string local_88 [16];
  void *local_78;
  hidl_string ahStack_70 [16];
  Value aVStack_60 [24];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_8c = param_1;
  android::hardware::hidl_string::hidl_string(ahStack_70,param_3);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value(aVStack_60);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::valueFloat(param_1);
  if (param_2 == (EventCookie<HidlEventHelper> *)0x0) {
    __android_log_assert("event == nullptr","telemetry","Invalid event");
  }
  lVar2 = *(long *)param_2;
  android::hardware::hidl_string::operator_cast_to_string(ahStack_70);
  EventCookie<HidlEventHelper>::setKey<float>(param_2,local_88,&local_8c);
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  this = *(hidl_string **)(lVar2 + 0x28);
  if (this < *(hidl_string **)(lVar2 + 0x30)) {
    android::hardware::hidl_string::hidl_string(this,ahStack_70);
    vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value((Value *)(this + 0x10),aVStack_60)
    ;
    *(long *)(lVar2 + 0x28) = *(long *)(lVar2 + 0x28) + 0x28;
  }
  else {
    std::
    vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
    ::__push_back_slow_path<vendor::oculus::hardware::telemetry::V1_0::Item>
              ((vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
                *)(lVar2 + 0x20),(Item *)ahStack_70);
  }
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value(aVStack_60);
  android::hardware::hidl_string::~hidl_string(ahStack_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ea2c  TelemetryEventSetInt  size=284

void TelemetryEventSetInt(EventCookie<HidlEventHelper> *param_1,char *param_2,int param_3)

{
  hidl_string *this;
  long lVar1;
  long lVar2;
  int local_7c;
  string local_78 [16];
  void *local_68;
  hidl_string ahStack_60 [16];
  Value aVStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_7c = param_3;
  android::hardware::hidl_string::hidl_string(ahStack_60,param_2);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value(aVStack_50);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::valueInt((int)aVStack_50);
  if (param_1 == (EventCookie<HidlEventHelper> *)0x0) {
    __android_log_assert("event == nullptr","telemetry","Invalid event");
  }
  lVar2 = *(long *)param_1;
  android::hardware::hidl_string::operator_cast_to_string(ahStack_60);
  EventCookie<HidlEventHelper>::setKey<int>(param_1,local_78,&local_7c);
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  this = *(hidl_string **)(lVar2 + 0x28);
  if (this < *(hidl_string **)(lVar2 + 0x30)) {
    android::hardware::hidl_string::hidl_string(this,ahStack_60);
    vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value((Value *)(this + 0x10),aVStack_50)
    ;
    *(long *)(lVar2 + 0x28) = *(long *)(lVar2 + 0x28) + 0x28;
  }
  else {
    std::
    vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
    ::__push_back_slow_path<vendor::oculus::hardware::telemetry::V1_0::Item>
              ((vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
                *)(lVar2 + 0x20),(Item *)ahStack_60);
  }
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value(aVStack_50);
  android::hardware::hidl_string::~hidl_string(ahStack_60);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010eb48  TelemetryEventSetBool  size=284

void TelemetryEventSetBool(EventCookie<HidlEventHelper> *param_1,char *param_2,byte param_3)

{
  hidl_string *this;
  long lVar1;
  long lVar2;
  bool local_7c [4];
  string local_78 [16];
  void *local_68;
  hidl_string ahStack_60 [16];
  Value aVStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_7c[0] = (bool)(param_3 & 1);
  android::hardware::hidl_string::hidl_string(ahStack_60,param_2);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value(aVStack_50);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::valueInt((int)aVStack_50);
  if (param_1 == (EventCookie<HidlEventHelper> *)0x0) {
    __android_log_assert("event == nullptr","telemetry","Invalid event");
  }
  lVar2 = *(long *)param_1;
  android::hardware::hidl_string::operator_cast_to_string(ahStack_60);
  EventCookie<HidlEventHelper>::setKey<bool>(param_1,local_78,local_7c);
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  this = *(hidl_string **)(lVar2 + 0x28);
  if (this < *(hidl_string **)(lVar2 + 0x30)) {
    android::hardware::hidl_string::hidl_string(this,ahStack_60);
    vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value((Value *)(this + 0x10),aVStack_50)
    ;
    *(long *)(lVar2 + 0x28) = *(long *)(lVar2 + 0x28) + 0x28;
  }
  else {
    std::
    vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
    ::__push_back_slow_path<vendor::oculus::hardware::telemetry::V1_0::Item>
              ((vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
                *)(lVar2 + 0x20),(Item *)ahStack_60);
  }
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value(aVStack_50);
  android::hardware::hidl_string::~hidl_string(ahStack_60);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ec64  TelemetryEventSetIntArray  size=400

void TelemetryEventSetIntArray
               (EventCookie<HidlEventHelper> *param_1,char *param_2,ulong param_3,int *param_4)

{
  hidl_string *this;
  long lVar1;
  hidl_vec<int> *this_00;
  undefined8 *puVar2;
  int *piVar3;
  long lVar4;
  int *piVar5;
  string local_a0 [16];
  void *local_90;
  void *local_88;
  undefined8 uStack_80;
  void *local_78;
  hidl_string ahStack_70 [16];
  Value aVStack_60 [24];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_string::hidl_string(ahStack_70,param_2);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value(aVStack_60);
  local_88 = (void *)0x0;
  uStack_80 = 0x100000000;
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::valueIntVec((hidl_vec *)aVStack_60);
  if ((uStack_80._4_1_ != '\0') && (local_88 != (void *)0x0)) {
    operator_delete__(local_88);
  }
  this_00 = (hidl_vec<int> *)vendor::oculus::hardware::telemetry::V1_0::Item::Value::valueIntVec();
  android::hardware::hidl_vec<int>::resize(this_00,param_3);
  puVar2 = (undefined8 *)vendor::oculus::hardware::telemetry::V1_0::Item::Value::valueIntVec();
  if (param_3 != 0) {
    lVar4 = param_3 << 2;
    piVar3 = (int *)*puVar2;
    piVar5 = param_4;
    do {
      lVar4 = lVar4 + -4;
      *piVar3 = *piVar5;
      piVar3 = piVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (lVar4 != 0);
  }
  if (param_1 == (EventCookie<HidlEventHelper> *)0x0) {
    __android_log_assert("event == nullptr","telemetry","Invalid event");
  }
  lVar4 = *(long *)param_1;
  android::hardware::hidl_string::operator_cast_to_string(ahStack_70);
  EventCookie<HidlEventHelper>::setKey<int>(param_1,local_a0,param_3,param_4);
  if (((ulong)local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  this = *(hidl_string **)(lVar4 + 0x28);
  if (this < *(hidl_string **)(lVar4 + 0x30)) {
    android::hardware::hidl_string::hidl_string(this,ahStack_70);
    vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value((Value *)(this + 0x10),aVStack_60)
    ;
    *(long *)(lVar4 + 0x28) = *(long *)(lVar4 + 0x28) + 0x28;
  }
  else {
    std::
    vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
    ::__push_back_slow_path<vendor::oculus::hardware::telemetry::V1_0::Item>
              ((vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
                *)(lVar4 + 0x20),(Item *)ahStack_70);
  }
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value(aVStack_60);
  android::hardware::hidl_string::~hidl_string(ahStack_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010edf4  resize  size=180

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


// ==== 0010eea8  TelemetryEventSetFloatArray  size=400

void TelemetryEventSetFloatArray
               (EventCookie<HidlEventHelper> *param_1,char *param_2,ulong param_3,float *param_4)

{
  hidl_string *this;
  long lVar1;
  hidl_vec<int> *this_00;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  float *pfVar5;
  string local_a0 [16];
  void *local_90;
  void *local_88;
  undefined8 uStack_80;
  void *local_78;
  hidl_string ahStack_70 [16];
  Value aVStack_60 [24];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_string::hidl_string(ahStack_70,param_2);
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value(aVStack_60);
  local_88 = (void *)0x0;
  uStack_80 = 0x100000000;
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::valueFloatVec((hidl_vec *)aVStack_60);
  if ((uStack_80._4_1_ != '\0') && (local_88 != (void *)0x0)) {
    operator_delete__(local_88);
  }
  this_00 = (hidl_vec<int> *)vendor::oculus::hardware::telemetry::V1_0::Item::Value::valueFloatVec()
  ;
  android::hardware::hidl_vec<int>::resize(this_00,param_3);
  puVar2 = (undefined8 *)vendor::oculus::hardware::telemetry::V1_0::Item::Value::valueFloatVec();
  if (param_3 != 0) {
    lVar4 = param_3 << 2;
    pfVar3 = (float *)*puVar2;
    pfVar5 = param_4;
    do {
      lVar4 = lVar4 + -4;
      *pfVar3 = *pfVar5;
      pfVar3 = pfVar3 + 1;
      pfVar5 = pfVar5 + 1;
    } while (lVar4 != 0);
  }
  if (param_1 == (EventCookie<HidlEventHelper> *)0x0) {
    __android_log_assert("event == nullptr","telemetry","Invalid event");
  }
  lVar4 = *(long *)param_1;
  android::hardware::hidl_string::operator_cast_to_string(ahStack_70);
  EventCookie<HidlEventHelper>::setKey<float>(param_1,local_a0,param_3,param_4);
  if (((ulong)local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  this = *(hidl_string **)(lVar4 + 0x28);
  if (this < *(hidl_string **)(lVar4 + 0x30)) {
    android::hardware::hidl_string::hidl_string(this,ahStack_70);
    vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value((Value *)(this + 0x10),aVStack_60)
    ;
    *(long *)(lVar4 + 0x28) = *(long *)(lVar4 + 0x28) + 0x28;
  }
  else {
    std::
    vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
    ::__push_back_slow_path<vendor::oculus::hardware::telemetry::V1_0::Item>
              ((vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
                *)(lVar4 + 0x20),(Item *)ahStack_70);
  }
  vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value(aVStack_60);
  android::hardware::hidl_string::~hidl_string(ahStack_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f038  TelemetryEventRecord  size=12

void TelemetryEventRecord(undefined8 param_1,undefined8 param_2)

{
  TelemetryEventRecordWithCallback(param_1,param_2,0,0);
  return;
}


// ==== 0010f044  TelemetryEventRecordWithCallback  size=460

undefined4
TelemetryEventRecordWithCallback(TelemetryHandler *param_1,long *param_2,long param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  hidl_string *phVar4;
  return_status arStack_a0 [40];
  hidl_string ahStack_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_2 == (long *)0x0) {
    __android_log_assert("event == nullptr","telemetry","Invalid event");
  }
  if (param_1 == (TelemetryHandler *)0x0) {
    __android_log_assert("handler == nullptr","telemetry","Invalid telemetry handler");
  }
  phVar4 = (hidl_string *)*param_2;
  android::hardware::hidl_string::hidl_string(ahStack_78,phVar4);
  local_68 = 0;
  uStack_60 = 0x100000000;
  android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::operator=
            ((hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *)&local_68,
             (hidl_vec *)(phVar4 + 0x10));
  android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::operator=
            ((hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *)&local_68,
             (vector *)(*param_2 + 0x20));
  TelemetryHandler::tryConnect(param_1);
  std::mutex::lock();
  plVar2 = *(long **)param_1;
  if (plVar2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  std::mutex::unlock();
  if (plVar2 == (long *)0x0) {
    __android_log_print(6,"telemetry","Invalid telemetry handle");
  }
  else {
    (**(code **)(*plVar2 + 0x68))(arStack_a0,plVar2,ahStack_78);
    android::hardware::details::return_status::~return_status(arStack_a0);
    if ((param_3 == 0) && (param_4 == 0)) {
      uVar3 = 1;
      goto LAB_0010f170;
    }
    __android_log_print(4,"telemetry","%s: Use of callbacks are deprecated",
                        "TelemetryEventRecordWithCallback");
  }
  uVar3 = 0;
LAB_0010f170:
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::~hidl_vec
            ((hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *)&local_68);
  android::hardware::hidl_string::~hidl_string(ahStack_78);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f210  operator=  size=160

/* android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::TEMPNAMEPLACEHOLDERVALUE(std::vector<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item> > const&) */

hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> * __thiscall
android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::operator=
          (hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *this,vector *param_1)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>)0x0) &&
     (lVar2 = *(long *)this, lVar2 != 0)) {
    lVar1 = *(long *)(lVar2 + -8);
    if (lVar1 != 0) {
      lVar1 = lVar1 * 0x28;
      do {
        vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value
                  ((Value *)(lVar2 + lVar1 + -0x18));
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + lVar1 + -0x28));
        lVar1 = lVar1 + -0x28;
      } while (lVar1 != 0);
    }
    operator_delete__((long *)(lVar2 + -8));
  }
  copyFrom<android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>>
            (this,(hidl_vec *)param_1,
             (*(long *)(param_1 + 8) - *(long *)param_1 >> 3) * -0x3333333333333333);
  return this;
}


// ==== 0010f2b0  tryConnect  size=324

/* TelemetryHandler::tryConnect() */

void __thiscall TelemetryHandler::tryConnect(TelemetryHandler *this)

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
  std::mutex::lock();
  if (*(long *)this == 0) {
    uStack_78 = 0;
    local_70 = (void *)0x0;
    local_80 = (long *)0x746c75616665640e;
    vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry::getService
              ((string *)&local_80,false);
    if (((ulong)local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    plVar2 = local_68;
    if (local_68 != (long *)0x0) {
      local_80 = *(long **)(this + 0x30);
      if (local_80 != (long *)0x0) {
        android::RefBase::incStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
      }
      (**(code **)(*plVar2 + 0x30))(arStack_60,plVar2,&local_80,0x7a69);
      android::hardware::details::return_status::~return_status(arStack_60);
      if (local_80 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
      }
      android::sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry>::operator=
                ((sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry> *)this,
                 (sp *)&local_68);
      if (local_68 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
      }
    }
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f3f4  onServiceDied  size=208

/* TelemetryHandler::onServiceDied() */

void __thiscall TelemetryHandler::onServiceDied(TelemetryHandler *this)

{
  long lVar1;
  long *plVar2;
  long *local_68;
  return_status arStack_60 [40];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  plVar2 = *(long **)this;
  if (plVar2 != (long *)0x0) {
    local_68 = *(long **)(this + 0x30);
    if (local_68 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
    }
    (**(code **)(*plVar2 + 0x50))(arStack_60,plVar2,&local_68);
    android::hardware::details::return_status::~return_status(arStack_60);
    if (local_68 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
    }
    android::sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry>::operator=
              ((sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry> *)this,
               (IDeviceTelemetry *)0x0);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f4c4  operator=  size=116

/* android::sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry>::TEMPNAMEPLACEHOLDERVALUE(vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry*)
    */

sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry> * __thiscall
android::sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry>::operator=
          (sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry> *this,
          IDeviceTelemetry *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (IDeviceTelemetry *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(IDeviceTelemetry **)this = param_1;
  return this;
}


// ==== 0010f538  ~__base  size=4

/* std::__function::__base<void ()>::~__base() */

void __thiscall std::__function::__base<void()>::~__base(__base<void()> *this)

{
  return;
}


// ==== 0010f53c  ~__func  size=4

/* std::__function::__func<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*>,
   std::allocator<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*> >, void
   ()>::~__func() */

void __thiscall
std::__function::
__func<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>,std::allocator<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>>,void()>
::~__func(__func<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>,std::allocator<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>>,void()>
          *this)

{
  (*(code *)PTR_operator_delete_0011a5e0)();
  return;
}


// ==== 0010f540  __clone  size=68

/* std::__function::__func<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*>,
   std::allocator<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*> >, void
   ()>::__clone() const */

void __thiscall
std::__function::
__func<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>,std::allocator<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>>,void()>
::__clone(__func<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>,std::allocator<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>>,void()>
          *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)operator_new(0x20);
  *plVar1 = (long)(PTR_vtable_0011a540 + 0x10);
  lVar3 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x18);
  plVar1[2] = *(long *)(this + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 0010f584  __clone  size=36

/* std::__function::__func<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*>,
   std::allocator<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*> >, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>,std::allocator<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>>,void()>
::__clone(__func<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>,std::allocator<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>>,void()>
          *this,__base *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined **)param_1 = PTR_vtable_0011a540 + 0x10;
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0010f5a8  destroy  size=4

/* std::__function::__func<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*>,
   std::allocator<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*> >, void
   ()>::destroy() */

void std::__function::
     __func<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>,std::allocator<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>>,void()>
     ::destroy(void)

{
  return;
}


// ==== 0010f5ac  destroy_deallocate  size=4

/* std::__function::__func<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*>,
   std::allocator<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*> >, void
   ()>::destroy_deallocate() */

void __thiscall
std::__function::
__func<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>,std::allocator<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>>,void()>
::destroy_deallocate
          (__func<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>,std::allocator<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>>,void()>
           *this)

{
  (*(code *)PTR_operator_delete_0011a5e0)();
  return;
}


// ==== 0010f5b0  operator()  size=28

/* std::__function::__func<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*>,
   std::allocator<std::__bind<void (TelemetryHandler::*)(), TelemetryHandler*> >, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>,std::allocator<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>>,void()>
::operator()(__func<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>,std::allocator<std::__bind<void(TelemetryHandler::*)(),TelemetryHandler*>>,void()>
             *this)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(this + 8);
  if ((*(ulong *)(this + 0x10) & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(this + 0x18) + ((long)*(ulong *)(this + 0x10) >> 1)));
  }
                    /* WARNING: Could not recover jumptable at 0x0010f5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 0010f5cc  ~hidl_death_recipient  size=4

/* virtual thunk to android::hardware::hidl_death_recipient::~hidl_death_recipient() */

void __thiscall
android::hardware::hidl_death_recipient::~hidl_death_recipient(hidl_death_recipient *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10f5d0);
  (*pcVar1)();
}


// ==== 0010f5d0  serviceDied  size=36

/* DeathHandler::serviceDied(unsigned long, android::wp<android::hidl::base::V1_0::IBase> const&) */

void DeathHandler::serviceDied(ulong param_1,wp *param_2)

{
  if (*(long **)(param_1 + 0x30) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010f5ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x30) + 0x30))();
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_function_call();
}


// ==== 0010f5f4  ~DeathHandler  size=44

/* DeathHandler::~DeathHandler() */

void __thiscall DeathHandler::~DeathHandler(DeathHandler *this)

{
  ~DeathHandler(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x40));
  return;
}


// ==== 0010f620  ~DeathHandler  size=52

/* DeathHandler::~DeathHandler() */

void __thiscall DeathHandler::~DeathHandler(DeathHandler *this)

{
  ~DeathHandler(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x40));
  operator_delete(this);
  return;
}


// ==== 0010f654  ~DeathHandler  size=56

/* virtual thunk to DeathHandler::~DeathHandler() */

void __thiscall DeathHandler::~DeathHandler(DeathHandler *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~DeathHandler(this + lVar1);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x40));
  return;
}


// ==== 0010f68c  ~DeathHandler  size=16

/* virtual thunk to DeathHandler::~DeathHandler() */

void __thiscall DeathHandler::~DeathHandler(DeathHandler *this)

{
  ~DeathHandler(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0010f69c  __value_func  size=104

/* std::__function::__value_func<void ()>::__value_func(std::__function::__value_func<void ()>
   const&) */

void __thiscall
std::__function::__value_func<void()>::__value_func
          (__value_func<void()> *this,__value_func *param_1)

{
  undefined8 uVar1;
  __value_func *p_Var2;
  
  p_Var2 = *(__value_func **)(param_1 + 0x20);
  if (p_Var2 == (__value_func *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == p_Var2) {
      *(__value_func<void()> **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x0010f700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
      return;
    }
    uVar1 = (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 0010f704  __throw_bad_function_call  size=12

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010f710  ~DeathHandler  size=72

/* DeathHandler::~DeathHandler() */

void __thiscall DeathHandler::~DeathHandler(DeathHandler *this)

{
  DeathHandler *pDVar1;
  long *in_x1;
  long lVar2;
  
  lVar2 = *in_x1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = in_x1[3];
  pDVar1 = *(DeathHandler **)(this + 0x30);
  if (this + 0x10 == pDVar1) {
                    /* WARNING: Could not recover jumptable at 0x0010f750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)pDVar1 + 0x20))();
    return;
  }
  if (pDVar1 != (DeathHandler *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010f744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)pDVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 0010f758  operator=  size=148

/* android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>
   const&) */

hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> * __thiscall
android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::operator=
          (hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *this,hidl_vec *param_1)

{
  long lVar1;
  long lVar2;
  
  if (this != (hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *)param_1) {
    if ((this[0xc] != (hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>)0x0) &&
       (lVar2 = *(long *)this, lVar2 != 0)) {
      lVar1 = *(long *)(lVar2 + -8);
      if (lVar1 != 0) {
        lVar1 = lVar1 * 0x28;
        do {
          vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value
                    ((Value *)(lVar2 + lVar1 + -0x18));
          android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + lVar1 + -0x28));
          lVar1 = lVar1 + -0x28;
        } while (lVar1 != 0);
      }
      operator_delete__((long *)(lVar2 + -8));
    }
    copyFrom<android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>>
              (this,param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 0010f7ec  copyFrom<android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>>  size=316

/* void 
   android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::copyFrom<android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>
   >(android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> const&, unsigned
   long) */

void __thiscall
android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::
copyFrom<android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>>
          (hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *this,hidl_vec *param_1,
          ulong param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  ulong *puVar3;
  long lVar4;
  long lVar5;
  hidl_string *this_00;
  long lVar6;
  hidl_string *phVar7;
  long lVar8;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_2;
    uVar1 = param_2 * 0x28 + 8;
    if (SUB168(auVar2 * ZEXT816(0x28),8) != 0 || 0xfffffffffffffff7 < param_2 * 0x28) {
      uVar1 = 0xffffffffffffffff;
    }
    puVar3 = (ulong *)operator_new__(uVar1);
    this_00 = (hidl_string *)(puVar3 + 1);
    *puVar3 = param_2;
    if (param_2 == 0) {
      *(hidl_string **)this = this_00;
    }
    else {
      phVar7 = this_00;
      do {
        *(undefined8 *)(phVar7 + 0x20) = 0;
        *(undefined8 *)(phVar7 + 8) = 0;
        *(undefined8 *)phVar7 = 0;
        *(undefined8 *)(phVar7 + 0x18) = 0;
        *(undefined8 *)(phVar7 + 0x10) = 0;
        android::hardware::hidl_string::hidl_string(phVar7);
        vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value((Value *)(phVar7 + 0x10));
        phVar7 = phVar7 + 0x28;
      } while (phVar7 != this_00 + param_2 * 0x28);
      *(hidl_string **)this = this_00;
      if (param_2 != 0) {
        phVar7 = *(hidl_string **)param_1;
        android::hardware::hidl_string::operator=(this_00,phVar7);
        vendor::oculus::hardware::telemetry::V1_0::Item::Value::operator=
                  ((Value *)(puVar3 + 3),(Value *)(phVar7 + 0x10));
        lVar6 = param_2 - 1;
        if (lVar6 != 0) {
          lVar8 = 0x28;
          do {
            lVar4 = *(long *)this;
            lVar5 = *(long *)param_1;
            android::hardware::hidl_string::operator=
                      ((hidl_string *)(lVar4 + lVar8),(hidl_string *)(lVar5 + lVar8));
            vendor::oculus::hardware::telemetry::V1_0::Item::Value::operator=
                      ((Value *)((hidl_string *)(lVar4 + lVar8) + 0x10),
                       (Value *)((hidl_string *)(lVar5 + lVar8) + 0x10));
            lVar6 = lVar6 + -1;
            lVar8 = lVar8 + 0x28;
          } while (lVar6 != 0);
        }
      }
    }
  }
  return;
}


// ==== 0010f928  operator=  size=116

/* android::sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry>::TEMPNAMEPLACEHOLDERVALUE(android::sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry>
   const&) */

sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry> * __thiscall
android::sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry>::operator=
          (sp<vendor::oculus::hardware::telemetry::V1_0::IDeviceTelemetry> *this,sp *param_1)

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


// ==== 0010f99c  ~hidl_vec  size=120

/* android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::~hidl_vec
          (hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>)0x0) &&
     (lVar2 = *(long *)this, lVar2 != 0)) {
    lVar1 = *(long *)(lVar2 + -8);
    if (lVar1 != 0) {
      lVar1 = lVar1 * 0x28;
      do {
        vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value
                  ((Value *)(lVar2 + lVar1 + -0x18));
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + lVar1 + -0x28));
        lVar1 = lVar1 + -0x28;
      } while (lVar1 != 0);
    }
    operator_delete__((long *)(lVar2 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 0010fa14  ~__shared_ptr_emplace  size=72

/* std::__shared_ptr_emplace<HidlEventHelper, std::allocator<HidlEventHelper>
   >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<HidlEventHelper,std::allocator<HidlEventHelper>>::~__shared_ptr_emplace
          (__shared_ptr_emplace<HidlEventHelper,std::allocator<HidlEventHelper>> *this)

{
  *(undefined **)this = PTR_vtable_0011a550 + 0x10;
  __vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
  ::~__vector_base((__vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
                    *)(this + 0x38));
  android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::~hidl_vec
            ((hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *)(this + 0x28));
  android::hardware::hidl_string::~hidl_string((hidl_string *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 0010fa5c  ~__shared_ptr_emplace  size=80

/* std::__shared_ptr_emplace<HidlEventHelper, std::allocator<HidlEventHelper>
   >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<HidlEventHelper,std::allocator<HidlEventHelper>>::~__shared_ptr_emplace
          (__shared_ptr_emplace<HidlEventHelper,std::allocator<HidlEventHelper>> *this)

{
  *(undefined **)this = PTR_vtable_0011a550 + 0x10;
  __vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
  ::~__vector_base((__vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
                    *)(this + 0x38));
  android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::~hidl_vec
            ((hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *)(this + 0x28));
  android::hardware::hidl_string::~hidl_string((hidl_string *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0010faac  __on_zero_shared  size=52

/* std::__shared_ptr_emplace<HidlEventHelper, std::allocator<HidlEventHelper> >::__on_zero_shared()
    */

void __thiscall
std::__shared_ptr_emplace<HidlEventHelper,std::allocator<HidlEventHelper>>::__on_zero_shared
          (__shared_ptr_emplace<HidlEventHelper,std::allocator<HidlEventHelper>> *this)

{
  __vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
  ::~__vector_base((__vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
                    *)(this + 0x38));
  android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::~hidl_vec
            ((hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *)(this + 0x28));
  android::hardware::hidl_string::~hidl_string((hidl_string *)(this + 0x18));
  return;
}


// ==== 0010fae0  __on_zero_shared_weak  size=4

/* std::__shared_ptr_emplace<HidlEventHelper, std::allocator<HidlEventHelper>
   >::__on_zero_shared_weak() */

void __thiscall
std::__shared_ptr_emplace<HidlEventHelper,std::allocator<HidlEventHelper>>::__on_zero_shared_weak
          (__shared_ptr_emplace<HidlEventHelper,std::allocator<HidlEventHelper>> *this)

{
  (*(code *)PTR_operator_delete_0011a5e0)();
  return;
}


// ==== 0010fae4  HidlEventHelper  size=64

/* HidlEventHelper::HidlEventHelper(char const*) */

void __thiscall HidlEventHelper::HidlEventHelper(HidlEventHelper *this,char *param_1)

{
  android::hardware::hidl_string::hidl_string((hidl_string *)this);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0x1c] = (HidlEventHelper)0x1;
  *(undefined8 *)(this + 0x20) = 0;
  android::hardware::hidl_string::operator=((hidl_string *)this,param_1);
  return;
}


// ==== 0010fb24  ~__vector_base  size=56

/* std::__vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item> >::~__vector_base() */

void __thiscall
std::
__vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
::~__vector_base(__vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
                 *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0010fb5c  clear  size=84

/* std::__vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item> >::clear() */

void __thiscall
std::
__vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
::clear(__vector_base<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
        *this)

{
  hidl_string *phVar1;
  Value *this_00;
  hidl_string *this_01;
  
  phVar1 = *(hidl_string **)this;
  this_01 = *(hidl_string **)(this + 8);
  while (this_01 != phVar1) {
    this_00 = (Value *)(this_01 + -0x18);
    this_01 = this_01 + -0x28;
    vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value(this_00);
    android::hardware::hidl_string::~hidl_string(this_01);
  }
  *(hidl_string **)(this + 8) = phVar1;
  return;
}


// ==== 0010fbb0  __compressed_pair<std::allocator<HidlEventHelper>&,HidlEventHelper&>  size=72

/* std::__compressed_pair<std::allocator<HidlEventHelper>,
   HidlEventHelper>::__compressed_pair<std::allocator<HidlEventHelper>&,
   HidlEventHelper&>(std::piecewise_construct_t, std::tuple<std::allocator<HidlEventHelper>&>,
   std::tuple<HidlEventHelper&>) */

void __thiscall
std::__compressed_pair<std::allocator<HidlEventHelper>,HidlEventHelper>::
__compressed_pair<std::allocator<HidlEventHelper>&,HidlEventHelper&>
          (__compressed_pair<std::allocator<HidlEventHelper>,HidlEventHelper> *this,
          undefined8 param_2,undefined8 param_3,hidl_string *param_4)

{
  android::hardware::hidl_string::hidl_string((hidl_string *)this,param_4);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0x100000000;
  android::hardware::hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item>::operator=
            ((hidl_vec<vendor::oculus::hardware::telemetry::V1_0::Item> *)(this + 0x10),
             (hidl_vec *)(param_4 + 0x10));
  vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
  ::vector((vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
            *)(this + 0x20),(vector *)(param_4 + 0x20));
  return;
}


// ==== 0010fbf8  vector  size=112

/* std::vector<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>
   >::vector(std::vector<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item> > const&) */

void __thiscall
std::
vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
::vector(vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
         *this,vector *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) != *(long *)param_1) {
    __vallocate((ulong)this);
    __construct_at_end<vendor::oculus::hardware::telemetry::V1_0::Item*>
              ((Item *)this,*(Item **)param_1,*(ulong *)(param_1 + 8));
    return;
  }
  return;
}


// ==== 0010fc68  __vallocate  size=80

/* std::vector<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item> >::__vallocate(unsigned long) */

void std::
     vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
     ::__vallocate(ulong param_1)

{
  void *pvVar1;
  long lVar2;
  ulong in_x1;
  hidl_string *in_x2;
  hidl_string *phVar3;
  hidl_string *this;
  undefined1 auVar4 [16];
  
  if (in_x1 < 0x666666666666667) {
    pvVar1 = operator_new(in_x1 * 0x28);
    *(void **)param_1 = pvVar1;
    *(void **)(param_1 + 8) = pvVar1;
    *(void **)(param_1 + 0x10) = (void *)((long)pvVar1 + in_x1 * 0x28);
    return;
  }
  auVar4 = std::__vector_base_common<true>::__throw_length_error();
  phVar3 = auVar4._8_8_;
  lVar2 = auVar4._0_8_;
  if (phVar3 != in_x2) {
    this = *(hidl_string **)(lVar2 + 8);
    do {
      android::hardware::hidl_string::hidl_string(this,phVar3);
      vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value
                ((Value *)(this + 0x10),(Value *)(phVar3 + 0x10));
      phVar3 = phVar3 + 0x28;
      this = (hidl_string *)(*(long *)(lVar2 + 8) + 0x28);
      *(hidl_string **)(lVar2 + 8) = this;
    } while (phVar3 != in_x2);
  }
  return;
}


// ==== 0010fcb8  __construct_at_end<vendor::oculus::hardware::telemetry::V1_0::Item*>  size=104

/* std::enable_if<__is_forward_iterator<vendor::oculus::hardware::telemetry::V1_0::Item*>::value,
   void>::type std::vector<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>
   >::__construct_at_end<vendor::oculus::hardware::telemetry::V1_0::Item*>(vendor::oculus::hardware::telemetry::V1_0::Item*,
   vendor::oculus::hardware::telemetry::V1_0::Item*, unsigned long) */

void std::
     vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
     ::__construct_at_end<vendor::oculus::hardware::telemetry::V1_0::Item*>
               (Item *param_1,Item *param_2,ulong param_3)

{
  hidl_string *this;
  
  if (param_2 != (Item *)param_3) {
    this = *(hidl_string **)(param_1 + 8);
    do {
      android::hardware::hidl_string::hidl_string(this,(hidl_string *)param_2);
      vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value
                ((Value *)(this + 0x10),(Value *)((hidl_string *)param_2 + 0x10));
      param_2 = (Item *)((hidl_string *)param_2 + 0x28);
      this = (hidl_string *)(*(long *)(param_1 + 8) + 0x28);
      *(hidl_string **)(param_1 + 8) = this;
    } while (param_2 != (Item *)param_3);
  }
  return;
}


// ==== 0010fd20  ~FastWriter  size=64

/* Json::FastWriter::~FastWriter() */

void __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined **)this = PTR_vtable_0011a560 + 0x10;
  if (((byte)this[8] & 1) != 0) {
    operator_delete(*(void **)(this + 0x18));
  }
  Writer::~Writer((Writer *)this);
  return;
}


// ==== 0010fd60  setKey<char_const*>  size=120

/* void EventCookie<HidlEventHelper>::setKey<char const*>(std::string const&, char const* const&) */

void __thiscall
EventCookie<HidlEventHelper>::setKey<char_const*>
          (EventCookie<HidlEventHelper> *this,string *param_1,char **param_2)

{
  long lVar1;
  Value *pVVar2;
  Value aVStack_60 [40];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Json::Value::Value(aVStack_60,*param_2);
  pVVar2 = (Value *)Json::Value::operator[]((Value *)(this + 0x10),param_1);
  Json::Value::operator=(pVVar2,aVStack_60);
  Json::Value::~Value(aVStack_60);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fdd8  __push_back_slow_path<vendor::oculus::hardware::telemetry::V1_0::Item>  size=256

/* void std::vector<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>
   >::__push_back_slow_path<vendor::oculus::hardware::telemetry::V1_0::Item>(vendor::oculus::hardware::telemetry::V1_0::Item&&)
    */

void __thiscall
std::
vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
::__push_back_slow_path<vendor::oculus::hardware::telemetry::V1_0::Item>
          (vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
           *this,Item *param_1)

{
  ulong uVar1;
  long lVar2;
  hidl_string *phVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  __split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>
  a_Stack_60 [16];
  hidl_string *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x3333333333333333;
  uVar1 = uVar4 + 1;
  if (uVar1 < 0x666666666666667) {
    lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar6 = 0x666666666666666;
    if (((ulong)(lVar7 * -0x3333333333333333) < 0x333333333333333) &&
       (uVar5 = lVar7 * -0x6666666666666666, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    __split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>
    ::__split_buffer(a_Stack_60,uVar6,uVar4,(allocator *)(this + 0x10));
    phVar3 = local_50;
    android::hardware::hidl_string::hidl_string(local_50,(hidl_string *)param_1);
    vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value
              ((Value *)(phVar3 + 0x10),(Value *)(param_1 + 0x10));
    local_50 = local_50 + 0x28;
    __swap_out_circular_buffer(this,(__split_buffer *)a_Stack_60);
    __split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>
    ::~__split_buffer(a_Stack_60);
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


// ==== 0010fed8  __split_buffer  size=116

/* std::__split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>::__split_buffer(unsigned long,
   unsigned long, std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&) */

void __thiscall
std::
__split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>
::__split_buffer(__split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>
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


// ==== 0010ff4c  __swap_out_circular_buffer  size=100

/* std::vector<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>
   >::__swap_out_circular_buffer(std::__split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>&) */

void __thiscall
std::
vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
::__swap_out_circular_buffer
          (vector<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>
           *this,__split_buffer *param_1)

{
  undefined8 uVar1;
  
  allocator_traits<std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>::
  __construct_backward<vendor::oculus::hardware::telemetry::V1_0::Item*>
            ((allocator *)(this + 0x10),*(Item **)this,*(Item **)(this + 8),(Item **)(param_1 + 8));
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


// ==== 0010ffb0  ~__split_buffer  size=56

/* std::__split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>
::~__split_buffer(__split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>
                  *this)

{
  __destruct_at_end(this,*(Item **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0010ffe8  __construct_backward<vendor::oculus::hardware::telemetry::V1_0::Item*>  size=116

/* void std::allocator_traits<std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>
   >::__construct_backward<vendor::oculus::hardware::telemetry::V1_0::Item*>(std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&,
   vendor::oculus::hardware::telemetry::V1_0::Item*,
   vendor::oculus::hardware::telemetry::V1_0::Item*,
   vendor::oculus::hardware::telemetry::V1_0::Item*&) */

void std::allocator_traits<std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>>::
     __construct_backward<vendor::oculus::hardware::telemetry::V1_0::Item*>
               (allocator *param_1,Item *param_2,Item *param_3,Item **param_4)

{
  hidl_string *phVar1;
  Item *pIVar2;
  
  if (param_3 != param_2) {
    pIVar2 = *param_4;
    do {
      phVar1 = (hidl_string *)(param_3 + -0x28);
      android::hardware::hidl_string::hidl_string((hidl_string *)(pIVar2 + -0x28),phVar1);
      vendor::oculus::hardware::telemetry::V1_0::Item::Value::Value
                ((Value *)(pIVar2 + -0x18),(Value *)(param_3 + -0x18));
      pIVar2 = *param_4 + -0x28;
      *param_4 = pIVar2;
      param_3 = (Item *)phVar1;
    } while (param_2 != (Item *)phVar1);
  }
  return;
}


// ==== 0011005c  __destruct_at_end  size=88

/* std::__split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,
   std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>::__destruct_at_end(vendor::oculus::hardware::telemetry::V1_0::Item*)
    */

void __thiscall
std::
__split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>
::__destruct_at_end(__split_buffer<vendor::oculus::hardware::telemetry::V1_0::Item,std::allocator<vendor::oculus::hardware::telemetry::V1_0::Item>&>
                    *this,Item *param_1)

{
  Item *pIVar1;
  
  pIVar1 = *(Item **)(this + 0x10);
  while (pIVar1 != param_1) {
    *(hidl_string **)(this + 0x10) = (hidl_string *)(pIVar1 + -0x28);
    vendor::oculus::hardware::telemetry::V1_0::Item::Value::~Value((Value *)(pIVar1 + -0x18));
    android::hardware::hidl_string::~hidl_string((hidl_string *)(pIVar1 + -0x28));
    pIVar1 = *(Item **)(this + 0x10);
  }
  return;
}


// ==== 001100b4  setKey<double>  size=120

/* void EventCookie<HidlEventHelper>::setKey<double>(std::string const&, double const&) */

void __thiscall
EventCookie<HidlEventHelper>::setKey<double>
          (EventCookie<HidlEventHelper> *this,string *param_1,double *param_2)

{
  long lVar1;
  Value *pVVar2;
  Value aVStack_60 [40];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Json::Value::Value(aVStack_60,*param_2);
  pVVar2 = (Value *)Json::Value::operator[]((Value *)(this + 0x10),param_1);
  Json::Value::operator=(pVVar2,aVStack_60);
  Json::Value::~Value(aVStack_60);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011012c  setKey<float>  size=124

/* void EventCookie<HidlEventHelper>::setKey<float>(std::string const&, float const&) */

void __thiscall
EventCookie<HidlEventHelper>::setKey<float>
          (EventCookie<HidlEventHelper> *this,string *param_1,float *param_2)

{
  long lVar1;
  Value *pVVar2;
  Value aVStack_60 [40];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Json::Value::Value(aVStack_60,(double)*param_2);
  pVVar2 = (Value *)Json::Value::operator[]((Value *)(this + 0x10),param_1);
  Json::Value::operator=(pVVar2,aVStack_60);
  Json::Value::~Value(aVStack_60);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001101a8  setKey<int>  size=120

/* void EventCookie<HidlEventHelper>::setKey<int>(std::string const&, int const&) */

void __thiscall
EventCookie<HidlEventHelper>::setKey<int>
          (EventCookie<HidlEventHelper> *this,string *param_1,int *param_2)

{
  long lVar1;
  Value *pVVar2;
  Value aVStack_60 [40];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Json::Value::Value(aVStack_60,*param_2);
  pVVar2 = (Value *)Json::Value::operator[]((Value *)(this + 0x10),param_1);
  Json::Value::operator=(pVVar2,aVStack_60);
  Json::Value::~Value(aVStack_60);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110220  setKey<bool>  size=120

/* void EventCookie<HidlEventHelper>::setKey<bool>(std::string const&, bool const&) */

void __thiscall
EventCookie<HidlEventHelper>::setKey<bool>
          (EventCookie<HidlEventHelper> *this,string *param_1,bool *param_2)

{
  long lVar1;
  Value *pVVar2;
  Value aVStack_60 [40];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Json::Value::Value(aVStack_60,*param_2);
  pVVar2 = (Value *)Json::Value::operator[]((Value *)(this + 0x10),param_1);
  Json::Value::operator=(pVVar2,aVStack_60);
  Json::Value::~Value(aVStack_60);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110298  setKey<int>  size=244

/* std::string EventCookie<HidlEventHelper>::setKey<int>(std::string const&, unsigned long, int
   const*) */

void __thiscall
EventCookie<HidlEventHelper>::setKey<int>
          (EventCookie<HidlEventHelper> *this,string *param_1,ulong param_2,int *param_3)

{
  long lVar1;
  Value *pVVar2;
  Value aVStack_c0 [40];
  Value aVStack_98 [40];
  Value aVStack_70 [40];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  Json::Value::Value(aVStack_98,0);
  if (param_2 != 0) {
    do {
      Json::Value::Value(aVStack_70,*param_3);
      Json::Value::append(aVStack_98,aVStack_70);
      Json::Value::~Value(aVStack_70);
      param_2 = param_2 - 1;
      param_3 = param_3 + 1;
    } while (param_2 != 0);
  }
  Json::Value::Value(aVStack_c0,aVStack_98);
  pVVar2 = (Value *)Json::Value::operator[]((Value *)(this + 0x10),param_1);
  Json::Value::operator=(pVVar2,aVStack_c0);
  Json::Value::~Value(aVStack_c0);
  Json::FastWriter::FastWriter((FastWriter *)aVStack_70);
  Json::FastWriter::omitEndingLineFeed((FastWriter *)aVStack_70);
  Json::FastWriter::write(aVStack_70);
  Json::FastWriter::~FastWriter((FastWriter *)aVStack_70);
  Json::Value::~Value(aVStack_98);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011038c  setKey<float>  size=248

/* std::string EventCookie<HidlEventHelper>::setKey<float>(std::string const&, unsigned long, float
   const*) */

void __thiscall
EventCookie<HidlEventHelper>::setKey<float>
          (EventCookie<HidlEventHelper> *this,string *param_1,ulong param_2,float *param_3)

{
  long lVar1;
  Value *pVVar2;
  Value aVStack_c0 [40];
  Value aVStack_98 [40];
  Value aVStack_70 [40];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  Json::Value::Value(aVStack_98,0);
  if (param_2 != 0) {
    do {
      Json::Value::Value(aVStack_70,(double)*param_3);
      Json::Value::append(aVStack_98,aVStack_70);
      Json::Value::~Value(aVStack_70);
      param_2 = param_2 - 1;
      param_3 = param_3 + 1;
    } while (param_2 != 0);
  }
  Json::Value::Value(aVStack_c0,aVStack_98);
  pVVar2 = (Value *)Json::Value::operator[]((Value *)(this + 0x10),param_1);
  Json::Value::operator=(pVVar2,aVStack_c0);
  Json::Value::~Value(aVStack_c0);
  Json::FastWriter::FastWriter((FastWriter *)aVStack_70);
  Json::FastWriter::omitEndingLineFeed((FastWriter *)aVStack_70);
  Json::FastWriter::write(aVStack_70);
  Json::FastWriter::~FastWriter((FastWriter *)aVStack_70);
  Json::Value::~Value(aVStack_98);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110484  ValueIteratorBase  size=16

/* Json::ValueIteratorBase::ValueIteratorBase() */

void __thiscall Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIteratorBase)0x1;
  return;
}


// ==== 00110494  ValueIteratorBase  size=16

/* Json::ValueIteratorBase::ValueIteratorBase(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall
Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this,__map_iterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = (ValueIteratorBase)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 001104a4  deref  size=12

/* Json::ValueIteratorBase::deref() const */

long __thiscall Json::ValueIteratorBase::deref(ValueIteratorBase *this)

{
  return *(long *)this + 0x30;
}


// ==== 001104b0  increment  size=4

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


// ==== 001104b4  decrement  size=56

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


// ==== 001104ec  computeDistance  size=136

/* Json::ValueIteratorBase::computeDistance(Json::ValueIteratorBase const&) const */

int __thiscall
Json::ValueIteratorBase::computeDistance(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  if ((this[8] == (ValueIteratorBase)0x0) || (param_1[8] == (ValueIteratorBase)0x0)) {
    if (*(long **)param_1 != *(long **)this) {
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
      } while (*(long **)param_1 != plVar4);
      return iVar1;
    }
  }
  return 0;
}


// ==== 00110574  isEqual  size=44

/* Json::ValueIteratorBase::isEqual(Json::ValueIteratorBase const&) const */

bool __thiscall Json::ValueIteratorBase::isEqual(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  if (this[8] != (ValueIteratorBase)0x0) {
    return param_1[8] != (ValueIteratorBase)0x0;
  }
  return *(long *)this == *(long *)param_1;
}


// ==== 001105a0  copy  size=20

/* Json::ValueIteratorBase::copy(Json::ValueIteratorBase const&) */

void __thiscall Json::ValueIteratorBase::copy(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = param_1[8];
  return;
}


// ==== 001105b4  key  size=196

/* Json::ValueIteratorBase::key() const */

void Json::ValueIteratorBase::key(void)

{
  long lVar1;
  long *in_x0;
  ushort uVar2;
  Value *in_x8;
  char *local_48;
  uint local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Json::Value::CZString::CZString((CZString *)&local_48,(CZString *)(*in_x0 + 0x20));
  if (local_48 == (char *)0x0) {
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x20) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    *(ulong *)in_x8 = (ulong)local_40;
    uVar2 = *(ushort *)(in_x8 + 8) & 0xfe00 | 2;
  }
  else {
    if (local_40 != 0) {
      Json::Value::Value(in_x8,local_48);
      if (local_40 == 1) {
        free(local_48);
      }
      goto LAB_00110650;
    }
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x20) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    *(char **)in_x8 = local_48;
    uVar2 = *(ushort *)(in_x8 + 8) & 0xfe00 | 4;
  }
  *(ushort *)(in_x8 + 8) = uVar2;
LAB_00110650:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110678  c_str  size=8

/* Json::Value::CZString::c_str() const */

undefined8 __thiscall Json::Value::CZString::c_str(CZString *this)

{
  return *(undefined8 *)this;
}


// ==== 00110680  isStaticString  size=16

/* Json::Value::CZString::isStaticString() const */

bool __thiscall Json::Value::CZString::isStaticString(CZString *this)

{
  return *(int *)(this + 8) == 0;
}


// ==== 00110690  index  size=8

/* Json::Value::CZString::index() const */

undefined4 __thiscall Json::Value::CZString::index(CZString *this)

{
  return *(undefined4 *)(this + 8);
}


// ==== 00110698  index  size=112

/* Json::ValueIteratorBase::index() const */

void __thiscall Json::ValueIteratorBase::index(ValueIteratorBase *this)

{
  long lVar1;
  void *local_38;
  int local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  Json::Value::CZString::CZString((CZString *)&local_38,(CZString *)(*(long *)this + 0x20));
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


// ==== 00110708  memberName  size=28

/* Json::ValueIteratorBase::memberName() const */

undefined * __thiscall Json::ValueIteratorBase::memberName(ValueIteratorBase *this)

{
  undefined *puVar1;
  
  puVar1 = &DAT_00109fef;
  if (*(undefined **)(*(long *)this + 0x20) != (undefined *)0x0) {
    puVar1 = *(undefined **)(*(long *)this + 0x20);
  }
  return puVar1;
}


// ==== 00110724  ValueConstIterator  size=16

/* Json::ValueConstIterator::ValueConstIterator() */

void __thiscall Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueConstIterator)0x1;
  return;
}


// ==== 00110734  ValueConstIterator  size=16

/* Json::ValueConstIterator::ValueConstIterator(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall
Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this,__map_iterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = (ValueConstIterator)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 00110744  operator=  size=20

/* Json::ValueConstIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIteratorBase const&) */

void __thiscall
Json::ValueConstIterator::operator=(ValueConstIterator *this,ValueIteratorBase *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = *(ValueConstIterator *)(param_1 + 8);
  return;
}


// ==== 00110758  ValueIterator  size=16

/* Json::ValueIterator::ValueIterator() */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIterator)0x1;
  return;
}


// ==== 00110768  ValueIterator  size=16

/* Json::ValueIterator::ValueIterator(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,__map_iterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = (ValueIterator)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 00110778  ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueConstIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,ValueConstIterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = *(ValueIterator *)(param_1 + 8);
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 0011078c  ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,ValueIterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = param_1[8];
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 001107a0  operator=  size=20

/* Json::ValueIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::operator=(ValueIterator *this,ValueIterator *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = param_1[8];
  return;
}


// ==== 001107b4  CommentInfo  size=8

/* Json::Value::CommentInfo::CommentInfo() */

void __thiscall Json::Value::CommentInfo::CommentInfo(CommentInfo *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 001107bc  ~CommentInfo  size=16

/* Json::Value::CommentInfo::~CommentInfo() */

void __thiscall Json::Value::CommentInfo::~CommentInfo(CommentInfo *this)

{
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 001107cc  setComment  size=212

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
    uRam00000000000002cb._0_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x31];
    uRam00000000000002cb._1_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x32];
    uRam00000000000002cb._2_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x33];
    uRam00000000000002cb._3_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x34];
    uRam00000000000002cb._4_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x35];
    uRam00000000000002cb._5_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x36];
    uRam00000000000002cb._6_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x37];
    uRam00000000000002cb._7_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x38];
    DAT_000002ca = s_in_Json__Value__setComment____Co_00109d1a[0x30];
    cRam00000000000002c2 = s_in_Json__Value__setComment____Co_00109d1a[0x28];
    DAT_000002c3 = s_in_Json__Value__setComment____Co_00109d1a[0x29];
    DAT_000002c3_1._0_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x2a];
    DAT_000002c3_1._1_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x2b];
    DAT_000002c6 = s_in_Json__Value__setComment____Co_00109d1a[0x2c];
    DAT_000002c7 = s_in_Json__Value__setComment____Co_00109d1a[0x2d];
    DAT_000002c3_1._4_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x2e];
    DAT_000002c3_1._5_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x2f];
    DAT_000002ba = s_in_Json__Value__setComment____Co_00109d1a[0x20];
    DAT_000002ba_1._0_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x21];
    DAT_000002ba_1._1_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x22];
    DAT_000002ba_1._2_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x23];
    DAT_000002ba_1._3_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x24];
    DAT_000002ba_1._4_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x25];
    DAT_000002ba_1._5_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x26];
    DAT_000002ba_1._6_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x27];
    uRam00000000000002b2._0_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x18];
    uRam00000000000002b2._1_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x19];
    uRam00000000000002b2._2_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x1a];
    uRam00000000000002b2._3_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x1b];
    uRam00000000000002b2._4_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x1c];
    uRam00000000000002b2._5_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x1d];
    DAT_000002b8 = s_in_Json__Value__setComment____Co_00109d1a[0x1e];
    DAT_000002b9 = s_in_Json__Value__setComment____Co_00109d1a[0x1f];
    DAT_000002aa = s_in_Json__Value__setComment____Co_00109d1a[0x10];
    DAT_000002aa_1._0_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x11];
    DAT_000002aa_1._1_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x12];
    DAT_000002aa_1._2_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x13];
    DAT_000002aa_1._3_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x14];
    DAT_000002aa_1._4_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x15];
    DAT_000002aa_1._5_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x16];
    DAT_000002aa_1._6_1_ = s_in_Json__Value__setComment____Co_00109d1a[0x17];
    uRam00000000000002a2._0_1_ = s_in_Json__Value__setComment____Co_00109d1a[8];
    DAT_000002a3 = s_in_Json__Value__setComment____Co_00109d1a[9];
    DAT_000002a4 = s_in_Json__Value__setComment____Co_00109d1a[10];
    DAT_000002a5 = s_in_Json__Value__setComment____Co_00109d1a[0xb];
    DAT_000002a6 = s_in_Json__Value__setComment____Co_00109d1a[0xc];
    DAT_000002a7 = s_in_Json__Value__setComment____Co_00109d1a[0xd];
    DAT_000002a8 = s_in_Json__Value__setComment____Co_00109d1a[0xe];
    DAT_000002a9 = s_in_Json__Value__setComment____Co_00109d1a[0xf];
    DAT_0000029a = s_in_Json__Value__setComment____Co_00109d1a[0];
    DAT_0000029a_1._0_1_ = s_in_Json__Value__setComment____Co_00109d1a[1];
    DAT_0000029a_1._1_1_ = s_in_Json__Value__setComment____Co_00109d1a[2];
    DAT_0000029a_1._2_1_ = s_in_Json__Value__setComment____Co_00109d1a[3];
    DAT_0000029a_1._3_1_ = s_in_Json__Value__setComment____Co_00109d1a[4];
    DAT_0000029a_1._4_1_ = s_in_Json__Value__setComment____Co_00109d1a[5];
    DAT_0000029a_1._5_1_ = s_in_Json__Value__setComment____Co_00109d1a[6];
    DAT_0000029a_1._6_1_ = s_in_Json__Value__setComment____Co_00109d1a[7];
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


// ==== 001108a0  CZString  size=12

/* Json::Value::CZString::CZString(unsigned int) */

void __thiscall Json::Value::CZString::CZString(CZString *this,uint param_1)

{
  *(undefined8 *)this = 0;
  *(uint *)(this + 8) = param_1;
  return;
}


// ==== 001108ac  CZString  size=152

/* Json::Value::CZString::CZString(char const*, Json::Value::CZString::DuplicationPolicy) */

void __thiscall Json::Value::CZString::CZString(CZString *this,char *param_1,int param_3)

{
  uint uVar1;
  size_t sVar2;
  char *__dest;
  
  __dest = param_1;
  if (param_3 == 1) {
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
  *(int *)(this + 8) = param_3;
  return;
}


// ==== 00110944  CZString  size=180

/* Json::Value::CZString::CZString(Json::Value::CZString const&) */

void __thiscall Json::Value::CZString::CZString(CZString *this,CZString *param_1)

{
  uint uVar1;
  size_t sVar2;
  char *__dest;
  char *__s;
  
  __s = *(char **)param_1;
  __dest = __s;
  if ((*(int *)(param_1 + 8) != 0) && (__s != (char *)0x0)) {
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
  uVar1 = *(uint *)(param_1 + 8);
  if (*(long *)param_1 != 0) {
    uVar1 = (uint)(uVar1 != 0);
  }
  *(uint *)(this + 8) = uVar1;
  return;
}


// ==== 001109f8  ~CZString  size=32

/* Json::Value::CZString::~CZString() */

void __thiscall Json::Value::CZString::~CZString(CZString *this)

{
  if ((*(void **)this != (void *)0x0) && (*(int *)(this + 8) == 1)) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 00110a18  swap  size=36

/* Json::Value::CZString::swap(Json::Value::CZString&) */

void __thiscall Json::Value::CZString::swap(CZString *this,CZString *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 00110a3c  operator=  size=36

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString) */

void __thiscall Json::Value::CZString::operator=(CZString *this,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *param_2;
  *param_2 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


// ==== 00110a60  operator<  size=60

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

uint __thiscall Json::Value::CZString::operator<(CZString *this,CZString *param_1)

{
  uint uVar1;
  
  if (*(char **)this == (char *)0x0) {
    uVar1 = (uint)(*(uint *)(this + 8) < *(uint *)(param_1 + 8));
  }
  else {
    uVar1 = strcmp(*(char **)this,*(char **)param_1);
    uVar1 = uVar1 >> 0x1f;
  }
  return uVar1;
}


// ==== 00110a9c  operator==  size=60

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

bool __thiscall Json::Value::CZString::operator==(CZString *this,CZString *param_1)

{
  bool bVar1;
  int iVar2;
  
  if (*(char **)this == (char *)0x0) {
    bVar1 = *(int *)(this + 8) == *(int *)(param_1 + 8);
  }
  else {
    iVar2 = strcmp(*(char **)this,*(char **)param_1);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ==== 00110ad8  Value  size=132

/* Json::Value::Value(Json::ValueType) */

void __thiscall Json::Value::Value(Value *this,undefined4 param_2)

{
  undefined8 *puVar1;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | (ushort)param_2 & 0xff;
  *(undefined8 *)(this + 0x10) = 0;
  switch(param_2) {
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


// ==== 00110b5c  initBasic  size=40

/* Json::Value::initBasic(Json::ValueType, bool) */

void __thiscall Json::Value::initBasic(Value *this,ushort param_2,ushort param_3)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = param_2 & 0xff | (param_3 & 1) << 8 | *(ushort *)(this + 8) & 0xfe00;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 00110b84  Value  size=36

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


// ==== 00110ba8  Value  size=36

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


// ==== 00110bcc  Value  size=32

/* Json::Value::Value(long long) */

void __thiscall Json::Value::Value(Value *this,longlong param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(longlong *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 1;
  return;
}


// ==== 00110bec  Value  size=32

/* Json::Value::Value(unsigned long long) */

void __thiscall Json::Value::Value(Value *this,ulonglong param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ulonglong *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 2;
  return;
}


// ==== 00110c0c  Value  size=32

/* Json::Value::Value(double) */

void __thiscall Json::Value::Value(Value *this,double param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(double *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 3;
  return;
}


// ==== 00110c2c  Value  size=152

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


// ==== 00110cc4  Value  size=164

/* Json::Value::Value(char const*, char const*) */

void __thiscall Json::Value::Value(Value *this,char *param_1,char *param_2)

{
  uint uVar1;
  void *__dest;
  size_t sVar2;
  
  *(undefined8 *)(this + 0x20) = 0;
  uVar1 = (int)param_2 - (int)param_1;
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


// ==== 00110d68  Value  size=184

/* Json::Value::Value(std::string const&) */

void __thiscall Json::Value::Value(Value *this,string *param_1)

{
  uint uVar1;
  void *__dest;
  string *__s;
  size_t sVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 0x104;
  uVar1 = *(uint *)(param_1 + 8);
  __s = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __s = param_1 + 1;
    uVar1 = (uint)((byte)*param_1 >> 1);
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


// ==== 00110e20  Value  size=36

/* Json::Value::Value(Json::StaticString const&) */

void __thiscall Json::Value::Value(Value *this,StaticString *param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 4;
  *(undefined8 *)this = *(undefined8 *)param_1;
  return;
}


// ==== 00110e44  Value  size=40

/* Json::Value::Value(bool) */

void __thiscall Json::Value::Value(Value *this,bool param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 5;
  *this = (Value)param_1;
  return;
}


// ==== 00110e6c  Value  size=372

/* Json::Value::Value(Json::Value const&) */

void __thiscall Json::Value::Value(Value *this,Value *param_1)

{
  Value VVar1;
  uint uVar2;
  map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *pmVar3;
  size_t sVar4;
  void *__dest;
  undefined8 *puVar5;
  ushort uVar6;
  char *__s;
  long lVar7;
  
  VVar1 = param_1[8];
  *(undefined8 *)(this + 0x10) = 0;
  uVar6 = *(ushort *)(this + 8) & 0xfe00 | (ushort)(byte)VVar1;
  *(ushort *)(this + 8) = uVar6;
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  if ((byte)VVar1 < 8) {
    uVar2 = 1 << (ulong)((byte)VVar1 & 0x1f);
    if ((uVar2 & 0x2f) == 0) {
      if ((uVar2 & 0xc0) == 0) {
        __s = *(char **)param_1;
        if (__s == (char *)0x0) {
          *(undefined8 *)this = 0;
        }
        else {
          sVar4 = strlen(__s);
          uVar2 = (uint)sVar4;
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
          uVar6 = *(ushort *)(this + 8) | 0x100;
        }
        *(ushort *)(this + 8) = uVar6;
      }
      else {
        pmVar3 = (map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  *)operator_new(0x18);
        puVar5 = *(undefined8 **)param_1;
        *(undefined8 *)(pmVar3 + 8) = 0;
        *(undefined8 *)(pmVar3 + 0x10) = 0;
        *(map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          **)pmVar3 = pmVar3 + 8;
        std::
        map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
        ::
        insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
                  (pmVar3,*puVar5,puVar5 + 1);
        *(map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          **)this = pmVar3;
      }
    }
    else {
      *(undefined8 *)this = *(undefined8 *)param_1;
    }
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    puVar5 = (undefined8 *)operator_new__(0x20);
    lVar7 = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *puVar5 = 3;
    puVar5[1] = 0;
    *(undefined8 **)(this + 0x10) = puVar5 + 1;
    do {
      if (*(char **)(*(long *)(param_1 + 0x10) + lVar7) != (char *)0x0) {
        CommentInfo::setComment
                  ((CommentInfo *)(*(long *)(this + 0x10) + lVar7),
                   *(char **)(*(long *)(param_1 + 0x10) + lVar7));
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != 0x18);
  }
  return;
}


// ==== 00110fe0  ~Value  size=156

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
      ::destroy(this_00,*(__tree_node **)(this_00 + 8));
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


// ==== 0011107c  operator=  size=36

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value) */

Value * __thiscall Json::Value::operator=(Value *this,Value *param_2)

{
  swap(this,param_2);
  return this;
}


// ==== 001110a0  swap  size=112

/* Json::Value::swap(Json::Value&) */

void __thiscall Json::Value::swap(Value *this,Value *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined2 *)(this + 8);
  this[8] = param_1[8];
  param_1[8] = SUB21(uVar1,0);
  uVar3 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = uVar3;
  uVar2 = *(ushort *)(this + 8);
  *(ushort *)(this + 8) = *(ushort *)(param_1 + 8) & 0x100 | uVar2 & 0xfeff;
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xfeff | uVar2 & 0x100;
  uVar3 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  return;
}


// ==== 00111110  type  size=8

/* Json::Value::type() const */

Value __thiscall Json::Value::type(Value *this)

{
  return this[8];
}


// ==== 00111118  compare  size=64

/* Json::Value::compare(Json::Value const&) const */

uint __thiscall Json::Value::compare(Value *this,Value *param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = operator<(this,param_1);
  if ((uVar2 & 1) == 0) {
    uVar1 = operator<(param_1,this);
    uVar1 = uVar1 & 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ==== 00111158  operator<  size=320

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<(Value *this,Value *param_1)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  char *__s2;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *__s1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = (uint)(byte)this[8] - (uint)(byte)param_1[8];
  if (uVar3 != 0) {
LAB_00111184:
    uVar3 = uVar3 >> 0x1f;
    goto LAB_00111188;
  }
  switch((uint)(byte)this[8]) {
  case 1:
    uVar3 = (uint)(*(long *)this < *(long *)param_1);
    break;
  case 2:
    bVar2 = *(ulong *)param_1 <= *(ulong *)this;
    goto LAB_00111238;
  case 3:
    uVar3 = (uint)(*(double *)this < *(double *)param_1);
    break;
  case 4:
    __s1 = *(char **)this;
    __s2 = *(char **)param_1;
    if (__s1 == (char *)0x0) {
      uVar3 = (uint)(__s2 != (char *)0x0);
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return uVar3;
      }
      goto LAB_00111294;
    }
    uVar3 = 0;
    if ((__s1 != (char *)0x0) && (__s2 != (char *)0x0)) {
      uVar3 = strcmp(__s1,__s2);
      uVar3 = uVar3 >> 0x1f;
    }
    break;
  case 5:
    bVar2 = (byte)*param_1 <= (byte)*this;
LAB_00111238:
    uVar3 = (uint)!bVar2;
    break;
  case 6:
  case 7:
    puVar5 = *(undefined8 **)this;
    puVar4 = *(undefined8 **)param_1;
    uVar3 = *(int *)(puVar5 + 2) - *(int *)(puVar4 + 2);
    if (uVar3 != 0) goto LAB_00111184;
    bVar2 = std::
            __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
                      (*puVar5,puVar5 + 1,*puVar4,puVar4 + 1,auStack_30);
    uVar3 = (uint)bVar2;
    break;
  default:
    uVar3 = 0;
  }
LAB_00111188:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3;
  }
LAB_00111294:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00111298  operator>  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

void __thiscall Json::Value::operator>(Value *this,Value *param_1)

{
  operator<(param_1,this);
  return;
}


// ==== 001112a8  operator<=  size=40

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator<(param_1,this);
  return ~uVar1 & 1;
}


// ==== 001112d0  operator>=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator>=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator<(this,param_1);
  return ~uVar1 & 1;
}


// ==== 001112ec  operator==  size=472

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

bool __thiscall Json::Value::operator==(Value *this,Value *param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  char *__s2;
  long *plVar4;
  char *__s1;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  
  if (((*(ushort *)(this + 8) ^ *(ushort *)(param_1 + 8)) & 0xff) != 0) {
switchD_00111350_caseD_0:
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
    goto LAB_001114bc;
  case 5:
    bVar1 = *this == *param_1;
    break;
  case 6:
  case 7:
    puVar8 = *(undefined8 **)this;
    if (puVar8[2] != (*(undefined8 **)param_1)[2]) {
      return false;
    }
    if ((long *)*puVar8 != puVar8 + 1) {
      plVar4 = (long *)*puVar8;
      plVar9 = (long *)**(undefined8 **)param_1;
      while( true ) {
        if ((char *)plVar4[4] == (char *)0x0) {
          if ((int)plVar4[5] != (int)plVar9[5]) {
            return false;
          }
        }
        else {
          iVar2 = strcmp((char *)plVar4[4],(char *)plVar9[4]);
          if (iVar2 != 0) {
            return false;
          }
        }
        uVar3 = operator==((Value *)(plVar4 + 6),(Value *)(plVar9 + 6));
        if ((uVar3 & 1) == 0) break;
        plVar6 = (long *)plVar4[1];
        if ((long *)plVar4[1] == (long *)0x0) {
          plVar6 = plVar4 + 2;
          plVar5 = (long *)*plVar6;
          if ((long *)*plVar5 != plVar4) {
            do {
              lVar7 = *plVar6;
              plVar6 = (long *)(lVar7 + 0x10);
              plVar5 = (long *)*plVar6;
            } while (*plVar5 != lVar7);
          }
        }
        else {
          do {
            plVar5 = plVar6;
            plVar6 = (long *)*plVar5;
          } while ((long *)*plVar5 != (long *)0x0);
        }
        plVar4 = (long *)plVar9[1];
        if ((long *)plVar9[1] == (long *)0x0) {
          plVar4 = plVar9 + 2;
          plVar6 = (long *)*plVar4;
          if ((long *)*plVar6 != plVar9) {
            do {
              lVar7 = *plVar4;
              plVar4 = (long *)(lVar7 + 0x10);
              plVar6 = (long *)*plVar4;
            } while (*plVar6 != lVar7);
          }
        }
        else {
          do {
            plVar6 = plVar4;
            plVar4 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
        }
        plVar4 = plVar5;
        plVar9 = plVar6;
        if (plVar5 == puVar8 + 1) {
          return true;
        }
      }
      return false;
    }
LAB_001114bc:
    bVar1 = true;
    break;
  default:
    goto switchD_00111350_caseD_0;
  }
  return bVar1;
}


// ==== 001114c4  operator!=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator!=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator==(this,param_1);
  return ~uVar1 & 1;
}


// ==== 001114e0  asCString  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asCString() const */

undefined8 __thiscall Json::Value::asCString(Value *this)

{
  if (this[8] == (Value)0x4) {
    return *(undefined8 *)this;
  }
  uRam00000000000002c2 = s_in_Json__Value__asCString____req_00109a91._40_8_;
  _DAT_000002ba = s_in_Json__Value__asCString____req_00109a91._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__asCString____req_00109a91._24_8_;
  _DAT_000002aa = s_in_Json__Value__asCString____req_00109a91._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__asCString____req_00109a91._8_8_;
  _DAT_0000029a = s_in_Json__Value__asCString____req_00109a91._0_8_;
  _DAT_000002ca = 0x65;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 0011153c  asString  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asString() const */

void Json::Value::asString(void)

{
  double *in_x0;
  ulonglong in_x1;
  char *pcVar1;
  string *in_x8;
  
  switch(*(char *)(in_x0 + 1)) {
  case '\0':
    pcVar1 = "";
    break;
  case '\x01':
    valueToString((Json *)*in_x0,in_x1);
    return;
  case '\x02':
    valueToString((Json *)*in_x0,in_x1);
    return;
  case '\x03':
    valueToString(*in_x0);
    return;
  case '\x04':
    pcVar1 = "";
    if ((char *)*in_x0 != (char *)0x0) {
      pcVar1 = (char *)*in_x0;
    }
    break;
  case '\x05':
    pcVar1 = "false";
    if (*(char *)in_x0 != '\0') {
      pcVar1 = "true";
    }
    break;
  default:
    uRam00000000000002b2 = s_Type_is_not_convertible_to_strin_00109d58._24_8_;
    _DAT_000002aa = s_Type_is_not_convertible_to_strin_00109d58._16_8_;
    uRam00000000000002a2 = s_Type_is_not_convertible_to_strin_00109d58._8_8_;
    _DAT_0000029a = s_Type_is_not_convertible_to_strin_00109d58._0_8_;
    _DAT_000002ba = 0x67;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  std::string::string<decltype(nullptr)>(in_x8,pcVar1);
  return;
}


// ==== 00111608  string<decltype(nullptr)>  size=152

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::string::string<decltype(nullptr)>(char const*) */

void * __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t __n;
  void *pvVar1;
  Value *this_00;
  undefined8 *puVar2;
  string *__dest;
  ulong uVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (__n < 0xfffffffffffffff0) {
    if (__n < 0x17) {
      __dest = this + 1;
      *this = SUB41((int)__n << 1,0);
      if (__n == 0) {
        pvVar1 = (void *)0x0;
        goto LAB_00111684;
      }
    }
    else {
      uVar3 = __n + 0x10 & 0xfffffffffffffff0;
      __dest = (string *)operator_new(uVar3);
      *(size_t *)(this + 8) = __n;
      *(string **)(this + 0x10) = __dest;
      *(ulong *)this = uVar3 | 1;
    }
    pvVar1 = memcpy(__dest,param_1,__n);
LAB_00111684:
    __dest[__n] = (string)0x0;
    return pvVar1;
  }
  this_00 = (Value *)std::__basic_string_common<true>::__throw_length_error();
  pvVar1 = (void *)0x0;
  switch(this_00[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    uVar3 = Json::Value::isInt(this_00);
    if ((uVar3 & 1) == 0) {
      uVar5 = CONCAT44(s_LargestInt_out_of_Int_range_001099fc._16_4_,
                       s_LargestInt_out_of_Int_range_001099fc._12_4_);
      uRam00000000000002a2 =
           CONCAT44(s_LargestInt_out_of_Int_range_001099fc._12_4_,
                    s_LargestInt_out_of_Int_range_001099fc._8_4_);
      puVar2 = (undefined8 *)&DAT_000002a6;
      uVar6 = s_LargestInt_out_of_Int_range_001099fc._20_8_;
      _DAT_0000029a = s_LargestInt_out_of_Int_range_001099fc._0_8_;
LAB_001117b4:
      puVar2[1] = uVar6;
      *puVar2 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_00111734;
  case (Value)0x2:
    uVar3 = Json::Value::isInt(this_00);
    if ((uVar3 & 1) == 0) {
      uVar5 = CONCAT53(s_LargestUInt_out_of_Int_range_00109ff9._16_5_,
                       s_LargestUInt_out_of_Int_range_00109ff9._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestUInt_out_of_Int_range_00109ff9._13_3_,
                    s_LargestUInt_out_of_Int_range_00109ff9._8_5_);
      puVar2 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestUInt_out_of_Int_range_00109ff9._21_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int_range_00109ff9._0_8_;
      goto LAB_001117b4;
    }
LAB_00111734:
    pvVar1 = (void *)(ulong)*(uint *)this_00;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this_00;
    if ((DAT_0010a0f0 < dVar4) || (dVar4 < -2147483648.0)) {
      DAT_000002aa = s_double_out_of_Int_range_00109efa[0x10];
      DAT_000002aa_1._0_1_ = s_double_out_of_Int_range_00109efa[0x11];
      DAT_000002aa_1._1_1_ = s_double_out_of_Int_range_00109efa[0x12];
      DAT_000002aa_1._2_1_ = s_double_out_of_Int_range_00109efa[0x13];
      DAT_000002aa_1._3_1_ = s_double_out_of_Int_range_00109efa[0x14];
      DAT_000002aa_1._4_1_ = s_double_out_of_Int_range_00109efa[0x15];
      DAT_000002aa_1._5_1_ = s_double_out_of_Int_range_00109efa[0x16];
      DAT_000002aa_1._6_1_ = s_double_out_of_Int_range_00109efa[0x17];
      uRam00000000000002a2._0_1_ = s_double_out_of_Int_range_00109efa[8];
      DAT_000002a3 = s_double_out_of_Int_range_00109efa[9];
      DAT_000002a4 = s_double_out_of_Int_range_00109efa[10];
      DAT_000002a5 = s_double_out_of_Int_range_00109efa[0xb];
      DAT_000002a6 = s_double_out_of_Int_range_00109efa[0xc];
      DAT_000002a7 = s_double_out_of_Int_range_00109efa[0xd];
      DAT_000002a8 = s_double_out_of_Int_range_00109efa[0xe];
      DAT_000002a9 = s_double_out_of_Int_range_00109efa[0xf];
      DAT_0000029a = s_double_out_of_Int_range_00109efa[0];
      DAT_0000029a_1._0_1_ = s_double_out_of_Int_range_00109efa[1];
      DAT_0000029a_1._1_1_ = s_double_out_of_Int_range_00109efa[2];
      DAT_0000029a_1._2_1_ = s_double_out_of_Int_range_00109efa[3];
      DAT_0000029a_1._3_1_ = s_double_out_of_Int_range_00109efa[4];
      DAT_0000029a_1._4_1_ = s_double_out_of_Int_range_00109efa[5];
      DAT_0000029a_1._5_1_ = s_double_out_of_Int_range_00109efa[6];
      DAT_0000029a_1._6_1_ = s_double_out_of_Int_range_00109efa[7];
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    pvVar1 = (void *)(ulong)(uint)(int)dVar4;
    break;
  default:
    uRam00000000000002b2._0_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x18];
    uRam00000000000002b2._1_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x19];
    uRam00000000000002b2._2_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x1a];
    uRam00000000000002b2._3_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x1b];
    uRam00000000000002b2._4_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x1c];
    uRam00000000000002b2._5_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x1d];
    DAT_000002b8 = s_Value_is_not_convertible_to_Int__00109d7a[0x1e];
    DAT_000002b9 = s_Value_is_not_convertible_to_Int__00109d7a[0x1f];
    DAT_000002aa = s_Value_is_not_convertible_to_Int__00109d7a[0x10];
    DAT_000002aa_1._0_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x11];
    DAT_000002aa_1._1_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x12];
    DAT_000002aa_1._2_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x13];
    DAT_000002aa_1._3_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x14];
    DAT_000002aa_1._4_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x15];
    DAT_000002aa_1._5_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x16];
    DAT_000002aa_1._6_1_ = s_Value_is_not_convertible_to_Int__00109d7a[0x17];
    uRam00000000000002a2._0_1_ = s_Value_is_not_convertible_to_Int__00109d7a[8];
    DAT_000002a3 = s_Value_is_not_convertible_to_Int__00109d7a[9];
    DAT_000002a4 = s_Value_is_not_convertible_to_Int__00109d7a[10];
    DAT_000002a5 = s_Value_is_not_convertible_to_Int__00109d7a[0xb];
    DAT_000002a6 = s_Value_is_not_convertible_to_Int__00109d7a[0xc];
    DAT_000002a7 = s_Value_is_not_convertible_to_Int__00109d7a[0xd];
    DAT_000002a8 = s_Value_is_not_convertible_to_Int__00109d7a[0xe];
    DAT_000002a9 = s_Value_is_not_convertible_to_Int__00109d7a[0xf];
    DAT_0000029a = s_Value_is_not_convertible_to_Int__00109d7a[0];
    DAT_0000029a_1._0_1_ = s_Value_is_not_convertible_to_Int__00109d7a[1];
    DAT_0000029a_1._1_1_ = s_Value_is_not_convertible_to_Int__00109d7a[2];
    DAT_0000029a_1._2_1_ = s_Value_is_not_convertible_to_Int__00109d7a[3];
    DAT_0000029a_1._3_1_ = s_Value_is_not_convertible_to_Int__00109d7a[4];
    DAT_0000029a_1._4_1_ = s_Value_is_not_convertible_to_Int__00109d7a[5];
    DAT_0000029a_1._5_1_ = s_Value_is_not_convertible_to_Int__00109d7a[6];
    DAT_0000029a_1._6_1_ = s_Value_is_not_convertible_to_Int__00109d7a[7];
    DAT_000002ba = 0;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    pvVar1 = (void *)(ulong)(byte)*this_00;
  }
  return pvVar1;
}


// ==== 001116a0  asInt  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asInt() const */

uint __thiscall Json::Value::asInt(Value *this)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    uVar2 = isInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT44(s_LargestInt_out_of_Int_range_001099fc._16_4_,
                       s_LargestInt_out_of_Int_range_001099fc._12_4_);
      uRam00000000000002a2 =
           CONCAT44(s_LargestInt_out_of_Int_range_001099fc._12_4_,
                    s_LargestInt_out_of_Int_range_001099fc._8_4_);
      puVar3 = (undefined8 *)&DAT_000002a6;
      uVar6 = s_LargestInt_out_of_Int_range_001099fc._20_8_;
      _DAT_0000029a = s_LargestInt_out_of_Int_range_001099fc._0_8_;
LAB_001117b4:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_00111734;
  case (Value)0x2:
    uVar2 = isInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT53(s_LargestUInt_out_of_Int_range_00109ff9._16_5_,
                       s_LargestUInt_out_of_Int_range_00109ff9._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestUInt_out_of_Int_range_00109ff9._13_3_,
                    s_LargestUInt_out_of_Int_range_00109ff9._8_5_);
      puVar3 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestUInt_out_of_Int_range_00109ff9._21_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int_range_00109ff9._0_8_;
      goto LAB_001117b4;
    }
LAB_00111734:
    uVar1 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((DAT_0010a0f0 < dVar4) || (dVar4 < -2147483648.0)) {
      _DAT_000002aa = s_double_out_of_Int_range_00109efa._16_8_;
      uRam00000000000002a2 = s_double_out_of_Int_range_00109efa._8_8_;
      _DAT_0000029a = s_double_out_of_Int_range_00109efa._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    uVar1 = (uint)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_Int__00109d7a._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int__00109d7a._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int__00109d7a._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int__00109d7a._0_8_;
    DAT_000002ba = 0;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (uint)(byte)*this;
  }
  return uVar1;
}


// ==== 001117c8  isInt  size=144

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
    if ((-2147483648.0 <= dVar3) && (dVar3 <= DAT_0010a0f0)) {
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


// ==== 00111858  asUInt  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asUInt() const */

uint __thiscall Json::Value::asUInt(Value *this)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    uVar2 = isUInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT53(s_LargestInt_out_of_UInt_range_00109bcc._16_5_,
                       s_LargestInt_out_of_UInt_range_00109bcc._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestInt_out_of_UInt_range_00109bcc._13_3_,
                    s_LargestInt_out_of_UInt_range_00109bcc._8_5_);
      puVar3 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestInt_out_of_UInt_range_00109bcc._21_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt_range_00109bcc._0_8_;
LAB_00111958:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_001118e4;
  case (Value)0x2:
    uVar2 = isUInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT62(s_LargestUInt_out_of_UInt_range_00109b05._16_6_,
                       s_LargestUInt_out_of_UInt_range_00109b05._14_2_);
      uRam00000000000002a2 =
           CONCAT26(s_LargestUInt_out_of_UInt_range_00109b05._14_2_,
                    s_LargestUInt_out_of_UInt_range_00109b05._8_6_);
      puVar3 = (undefined8 *)&DAT_000002a8;
      uVar6 = s_LargestUInt_out_of_UInt_range_00109b05._22_8_;
      _DAT_0000029a = s_LargestUInt_out_of_UInt_range_00109b05._0_8_;
      goto LAB_00111958;
    }
LAB_001118e4:
    uVar1 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((DAT_0010a0e0 < dVar4) || (dVar4 < 0.0)) {
      uVar5 = CONCAT17(s_double_out_of_UInt_range_00109c14[0x10],
                       s_double_out_of_UInt_range_00109c14._9_7_);
      uRam00000000000002a2 =
           CONCAT71(s_double_out_of_UInt_range_00109c14._9_7_,s_double_out_of_UInt_range_00109c14[8]
                   );
      puVar3 = (undefined8 *)&DAT_000002a3;
      uVar6 = s_double_out_of_UInt_range_00109c14._17_8_;
      _DAT_0000029a = s_double_out_of_UInt_range_00109c14._0_8_;
      goto LAB_00111958;
    }
    uVar1 = (uint)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_00109a18._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_00109a18._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_00109a18._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_00109a18._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (uint)(byte)*this;
  }
  return uVar1;
}


// ==== 0011196c  isUInt  size=120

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
    if ((0.0 <= dVar3) && (dVar3 <= DAT_0010a0e0)) {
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


// ==== 001119e4  asInt64  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asInt64() const */

ulong __thiscall Json::Value::asInt64(Value *this)

{
  ulong uVar1;
  undefined8 *puVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x2:
    uVar1 = isInt64(this);
    if ((uVar1 & 1) == 0) {
      uVar4 = CONCAT71(s_LargestUInt_out_of_Int64_range_00109ba4._16_7_,
                       s_LargestUInt_out_of_Int64_range_00109ba4[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestUInt_out_of_Int64_range_00109ba4[0xf],
                    s_LargestUInt_out_of_Int64_range_00109ba4._8_7_);
      puVar2 = (undefined8 *)&DAT_000002a9;
      uVar5 = s_LargestUInt_out_of_Int64_range_00109ba4._23_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int64_range_00109ba4._0_8_;
LAB_00111acc:
      puVar2[1] = uVar5;
      *puVar2 = uVar4;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
  case (Value)0x1:
    uVar1 = *(ulong *)this;
    break;
  case (Value)0x3:
    dVar3 = *(double *)this;
    if ((9.223372036854776e+18 < dVar3) || (dVar3 < -9.223372036854776e+18)) {
      uVar4 = CONCAT26(s_double_out_of_Int64_range_00109a3a._16_2_,
                       s_double_out_of_Int64_range_00109a3a._10_6_);
      uRam00000000000002a2 =
           CONCAT62(s_double_out_of_Int64_range_00109a3a._10_6_,
                    s_double_out_of_Int64_range_00109a3a._8_2_);
      puVar2 = (undefined8 *)&DAT_000002a4;
      uVar5 = s_double_out_of_Int64_range_00109a3a._18_8_;
      _DAT_0000029a = s_double_out_of_Int64_range_00109a3a._0_8_;
      goto LAB_00111acc;
    }
    uVar1 = (ulong)dVar3;
    break;
  default:
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_Int6_00109f31._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int6_00109f31._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int6_00109f31._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int6_00109f31._0_8_;
    _DAT_000002b9 = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (ulong)(byte)*this;
  }
  return uVar1;
}


// ==== 00111ae0  isInt64  size=140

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


// ==== 00111b6c  asUInt64  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asUInt64() const */

ulong __thiscall Json::Value::asUInt64(Value *this)

{
  ulong uVar1;
  undefined8 *puVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    uVar1 = isUInt64(this);
    if ((uVar1 & 1) == 0) {
      uVar4 = CONCAT71(s_LargestInt_out_of_UInt64_range_00109fb2._16_7_,
                       s_LargestInt_out_of_UInt64_range_00109fb2[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestInt_out_of_UInt64_range_00109fb2[0xf],
                    s_LargestInt_out_of_UInt64_range_00109fb2._8_7_);
      puVar2 = (undefined8 *)&DAT_000002a9;
      uVar5 = s_LargestInt_out_of_UInt64_range_00109fb2._23_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt64_range_00109fb2._0_8_;
LAB_00111c4c:
      puVar2[1] = uVar5;
      *puVar2 = uVar4;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
  case (Value)0x2:
    uVar1 = *(ulong *)this;
    break;
  case (Value)0x3:
    dVar3 = *(double *)this;
    if ((1.8446744073709552e+19 < dVar3) || (dVar3 < 0.0)) {
      uVar4 = CONCAT35(s_double_out_of_UInt64_range_00109fd1._16_3_,
                       s_double_out_of_UInt64_range_00109fd1._11_5_);
      uRam00000000000002a2 =
           CONCAT53(s_double_out_of_UInt64_range_00109fd1._11_5_,
                    s_double_out_of_UInt64_range_00109fd1._8_3_);
      puVar2 = (undefined8 *)&DAT_000002a5;
      uVar5 = s_double_out_of_UInt64_range_00109fd1._19_8_;
      _DAT_0000029a = s_double_out_of_UInt64_range_00109fd1._0_8_;
      goto LAB_00111c4c;
    }
    uVar1 = (ulong)dVar3;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_00109a54._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_00109a54._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_00109a54._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_00109a54._0_8_;
    _DAT_000002ba = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (ulong)(byte)*this;
  }
  return uVar1;
}


// ==== 00111c60  isUInt64  size=132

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


// ==== 00111ce4  asLargestInt  size=4

/* Json::Value::asLargestInt() const */

void Json::Value::asLargestInt(void)

{
  (*(code *)PTR_asInt64_0011a8a8)();
  return;
}


// ==== 00111ce8  asLargestUInt  size=4

/* Json::Value::asLargestUInt() const */

void Json::Value::asLargestUInt(void)

{
  (*(code *)PTR_asUInt64_0011a8b0)();
  return;
}


// ==== 00111cec  asDouble  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asDouble() const */

undefined1  [16] __thiscall Json::Value::asDouble(Value *this)

{
  double dVar1;
  undefined1 auVar2 [16];
  
  dVar1 = 0.0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    dVar1 = (double)*(long *)this;
    break;
  case (Value)0x2:
    dVar1 = (double)NEON_ucvtf(*(undefined8 *)this);
    break;
  case (Value)0x3:
    dVar1 = *(double *)this;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_doub_00109ade._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_doub_00109ade._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_doub_00109ade._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_doub_00109ade._0_8_;
    _DAT_000002ba = 0x2e656c;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    dVar1 = 0.0;
    if (*this != (Value)0x0) {
      dVar1 = 1.0;
    }
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dVar1;
  return auVar2;
}


// ==== 00111d8c  asFloat  size=164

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
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_floa_00109be9._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_floa_00109be9._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_floa_00109be9._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_floa_00109be9._0_8_;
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


// ==== 00111e30  asBool  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asBool() const */

bool __thiscall Json::Value::asBool(Value *this)

{
  bool bVar1;
  
  bVar1 = false;
  switch(this[8]) {
  case (Value)0x0:
    goto switchD_00111e60_caseD_0;
  case (Value)0x1:
  case (Value)0x2:
    bVar1 = *(long *)this == 0;
    break;
  case (Value)0x3:
    bVar1 = *(double *)this == 0.0;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_bool_00109f90._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_bool_00109f90._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_bool_00109f90._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_bool_00109f90._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    bVar1 = *this == (Value)0x0;
  }
  bVar1 = !bVar1;
switchD_00111e60_caseD_0:
  return bVar1;
}


// ==== 00111ec0  isConvertibleTo  size=632

/* Json::Value::isConvertibleTo(Json::ValueType) const */

uint __thiscall Json::Value::isConvertibleTo(Value *this,undefined4 param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  Value VVar5;
  uint uVar6;
  double dVar7;
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  switch(param_2) {
  case 0:
    uVar4 = isNumeric(this);
    if (((uVar4 & 1) != 0) && (dVar7 = (double)asDouble(this), dVar7 == 0.0)) break;
    if (this[8] == (Value)0x4) {
      asString();
      uVar4 = (ulong)(local_50[0] >> 1);
      if ((local_50[0] & 1) != 0) {
        uVar4 = local_48;
      }
      if (uVar4 != 0) {
        bVar2 = true;
        goto LAB_001120e8;
      }
      iVar3 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x109fef);
      bVar2 = true;
      uVar6 = 1;
      if (iVar3 != 0) goto LAB_001120e8;
LAB_00112120:
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
    else {
      if ((this[8] == (Value)0x5) && (*this == (Value)0x0)) break;
      bVar2 = false;
LAB_001120e8:
      VVar5 = this[8];
      if (((VVar5 == (Value)0x7) || (VVar5 == (Value)0x6)) && (*(long *)(*(long *)this + 0x10) == 0)
         ) {
        uVar6 = 1;
      }
      else {
        uVar6 = (uint)(VVar5 == (Value)0x0);
      }
      if (bVar2) goto LAB_00112120;
    }
    goto LAB_0011206c;
  case 1:
    uVar4 = isInt(this);
    if (((uVar4 & 1) == 0) &&
       (((VVar5 = this[8], VVar5 != (Value)0x3 || (DAT_0010a0f0 < *(double *)this)) ||
        (*(double *)this < -2147483648.0)))) {
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return (uint)(VVar5 == (Value)0x5 || VVar5 == (Value)0x0);
      }
      goto LAB_00112134;
    }
    break;
  case 2:
    uVar4 = isUInt(this);
    if (((uVar4 & 1) == 0) &&
       (((VVar5 = this[8], VVar5 != (Value)0x3 || (DAT_0010a0e0 < *(double *)this)) ||
        (*(double *)this < 0.0)))) {
LAB_00111f50:
      bVar2 = VVar5 == (Value)0x5;
      goto LAB_00112024;
    }
    break;
  case 3:
  case 5:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      VVar5 = this[8];
      goto LAB_00111f50;
    }
    break;
  case 4:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      if ((*(ushort *)(this + 8) & 0xff) < 6) {
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return 0x31U >> (ulong)(*(ushort *)(this + 8) & 0x1f) & 1;
        }
        goto LAB_00112134;
      }
      goto switchD_00111f04_default;
    }
    break;
  case 6:
    VVar5 = this[8];
    bVar2 = VVar5 == (Value)0x6;
    goto LAB_00112024;
  case 7:
    VVar5 = this[8];
    bVar2 = VVar5 == (Value)0x7;
LAB_00112024:
    uVar6 = (uint)(byte)(bVar2 | VVar5 == (Value)0x0);
    goto LAB_0011206c;
  default:
switchD_00111f04_default:
    uVar6 = 0;
    goto LAB_0011206c;
  }
  uVar6 = 1;
LAB_0011206c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar6;
  }
LAB_00112134:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112138  isNumeric  size=68

/* Json::Value::isNumeric() const */

undefined8 __thiscall Json::Value::isNumeric(Value *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = isInt64(this);
  if (((uVar1 & 1) == 0) && (uVar1 = isUInt64(this), (uVar1 & 1) == 0)) {
    uVar2 = isDouble(this);
    return uVar2;
  }
  return 1;
}


// ==== 0011217c  size  size=108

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


// ==== 001121e8  empty  size=72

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


// ==== 00112230  isNull  size=16

/* Json::Value::isNull() const */

bool __thiscall Json::Value::isNull(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 00112240  isArray  size=16

/* Json::Value::isArray() const */

bool __thiscall Json::Value::isArray(Value *this)

{
  return this[8] == (Value)0x6;
}


// ==== 00112250  isObject  size=16

/* Json::Value::isObject() const */

bool __thiscall Json::Value::isObject(Value *this)

{
  return this[8] == (Value)0x7;
}


// ==== 00112260  operator!  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE() const */

bool __thiscall Json::Value::operator!(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 00112270  clear  size=144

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
    uRam00000000000002c2 = s_in_Json__Value__clear____require_00109df4._40_8_;
    _DAT_000002ba = s_in_Json__Value__clear____require_00109df4._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__clear____require_00109df4._24_8_;
    _DAT_000002aa = s_in_Json__Value__clear____require_00109df4._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__clear____require_00109df4._8_8_;
    _DAT_0000029a = s_in_Json__Value__clear____require_00109df4._0_8_;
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
    ::destroy(this_00,*(__tree_node **)p_Var2);
    *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      **)this_00 = p_Var2;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined8 *)p_Var2 = 0;
  }
  return;
}


// ==== 00112300  resize  size=340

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
    uRam00000000000002c0 = s_in_Json__Value__resize____requir_00109e71._38_8_;
    _DAT_000002ba = s_in_Json__Value__resize____requir_00109e71._32_6_;
    uRam00000000000002b2 = s_in_Json__Value__resize____requir_00109e71._24_6_;
    _DAT_000002b8 = s_in_Json__Value__resize____requir_00109e71._30_2_;
    _DAT_000002aa = s_in_Json__Value__resize____requir_00109e71._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resize____requir_00109e71._8_8_;
    _DAT_0000029a = s_in_Json__Value__resize____requir_00109e71._0_8_;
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
                   **)this,(CZString *)&local_48);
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


// ==== 00112454  operator[]  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](unsigned int) */

undefined8 * __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  ushort uVar1;
  long lVar2;
  char *__ptr;
  int iVar3;
  long lVar4;
  __tree_end_node *p_Var5;
  undefined8 *puVar6;
  undefined8 local_b8;
  ushort local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  int local_88;
  Value aVStack_80 [40];
  char *local_58;
  uint local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(ushort *)(this + 8);
  if ((uVar1 & 0xff) == 0) {
    local_a8 = 0;
    puVar6 = (undefined8 *)operator_new(0x18);
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = puVar6 + 1;
    local_b8 = *(undefined8 *)this;
    local_b0 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar6;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 6;
    uStack_98 = *(undefined8 *)(this + 0x20);
    local_a0 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_b8);
  }
  else if ((uVar1 & 0xff) != 6) {
    uRam00000000000002ce = s_in_Json__Value__operator___Array_00109b23._52_8_;
    _DAT_000002ca = s_in_Json__Value__operator___Array_00109b23._48_4_;
    uRam00000000000002c2 = s_in_Json__Value__operator___Array_00109b23._40_4_;
    _DAT_000002c6 = s_in_Json__Value__operator___Array_00109b23._44_4_;
    _DAT_000002ba = s_in_Json__Value__operator___Array_00109b23._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__operator___Array_00109b23._24_8_;
    _DAT_000002aa = s_in_Json__Value__operator___Array_00109b23._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__operator___Array_00109b23._8_8_;
    _DAT_0000029a = s_in_Json__Value__operator___Array_00109b23._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  local_58 = (char *)0x0;
  p_Var5 = (__tree_end_node *)
           (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
              **)this + 8);
  local_50 = param_1;
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::__lower_bound<Json::Value::CZString>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,(CZString *)&local_58,*(__tree_node **)p_Var5,p_Var5);
  __ptr = local_58;
  if (*(long *)this + 8 != lVar4) {
    puVar6 = (undefined8 *)(lVar4 + 0x20);
    if ((char *)*puVar6 == (char *)0x0) {
      if (*(uint *)(lVar4 + 0x28) == local_50) goto joined_r0x001125e4;
    }
    else {
      iVar3 = strcmp((char *)*puVar6,local_58);
      if (iVar3 == 0) goto joined_r0x001125e4;
    }
  }
  CZString::CZString((CZString *)&local_90,(CZString *)&local_58);
  Value(aVStack_80,(Value *)&DAT_0010a132);
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::
          __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,lVar4,&local_90,&local_90);
  puVar6 = (undefined8 *)(lVar4 + 0x20);
  ~Value(aVStack_80);
  __ptr = local_58;
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
    __ptr = local_58;
  }
joined_r0x001125e4:
  if ((__ptr != (char *)0x0) && (local_50 == 1)) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar6 + 2;
}


// ==== 0011262c  operator[]  size=72

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](int) */

void __thiscall Json::Value::operator[](Value *this,int param_1)

{
  if (-1 < param_1) {
    operator[](this,param_1);
    return;
  }
  uRam00000000000002d2 = s_in_Json__Value__operator___int_i_0010a016._56_8_;
  _DAT_000002ca = s_in_Json__Value__operator___int_i_0010a016._48_8_;
  uRam00000000000002c2 = s_in_Json__Value__operator___int_i_0010a016._40_8_;
  _DAT_000002ba = s_in_Json__Value__operator___int_i_0010a016._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__operator___int_i_0010a016._24_8_;
  _DAT_000002aa = s_in_Json__Value__operator___int_i_0010a016._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__operator___int_i_0010a016._8_8_;
  _DAT_0000029a = s_in_Json__Value__operator___int_i_0010a016._0_8_;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00112674  operator[]  size=200

/* Json::Value::operator[](unsigned int) const */

undefined * __thiscall Json::Value::operator[](Value *this,uint param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  void *local_48;
  uint local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = &DAT_0010a132;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x6) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](ArrayIndex)const: requires arrayValue",0x41);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_48 = (void *)0x0;
    local_40 = param_1;
    lVar2 = std::
            __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            ::find<Json::Value::CZString>
                      (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         **)this,(CZString *)&local_48);
    if (*(long *)this + 8 != lVar2) {
      puVar3 = (undefined *)(lVar2 + 0x30);
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return puVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011273c  operator[]  size=44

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


// ==== 00112768  operator[]  size=8

/* Json::Value::operator[](char const*) */

void __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  resolveReference(this,param_1,false);
  return;
}


// ==== 00112770  resolveReference  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::resolveReference(char const*, bool) */

undefined8 * __thiscall Json::Value::resolveReference(Value *this,char *param_1,bool param_2)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  __tree_end_node *p_Var5;
  undefined4 uVar6;
  undefined8 *puVar7;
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
    puVar7 = (undefined8 *)operator_new(0x18);
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = puVar7 + 1;
    local_b8 = *(undefined8 *)this;
    local_b0 = uVar1 & 0x1ff;
    *(undefined8 **)this = puVar7;
    *(ushort *)(this + 8) = uVar1 & 0xfe00 | 7;
    uStack_98 = *(undefined8 *)(this + 0x20);
    local_a0 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    ~Value((Value *)&local_b8);
  }
  else if ((uVar1 & 0xff) != 7) {
    uRam00000000000002cb = s_in_Json__Value__resolveReference_00109cb7._49_8_;
    DAT_000002ca = s_in_Json__Value__resolveReference_00109cb7[0x30];
    cRam00000000000002c2 = s_in_Json__Value__resolveReference_00109cb7[0x28];
    _DAT_000002c3 = s_in_Json__Value__resolveReference_00109cb7._41_7_;
    _DAT_000002ba = s_in_Json__Value__resolveReference_00109cb7._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__resolveReference_00109cb7._24_8_;
    _DAT_000002aa = s_in_Json__Value__resolveReference_00109cb7._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resolveReference_00109cb7._8_8_;
    _DAT_0000029a = s_in_Json__Value__resolveReference_00109cb7._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  uVar6 = 0;
  if (!param_2) {
    uVar6 = 2;
  }
  CZString::CZString((CZString *)&local_58,param_1,uVar6);
  p_Var5 = (__tree_end_node *)
           (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
              **)this + 8);
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::__lower_bound<Json::Value::CZString>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,(CZString *)&local_58,*(__tree_node **)p_Var5,p_Var5);
  if (*(long *)this + 8 != lVar4) {
    puVar7 = (undefined8 *)(lVar4 + 0x20);
    if ((char *)*puVar7 == (char *)0x0) {
      if (*(int *)(lVar4 + 0x28) == local_50) goto LAB_00112908;
    }
    else {
      iVar3 = strcmp((char *)*puVar7,local_58);
      if (iVar3 == 0) goto LAB_00112908;
    }
  }
  CZString::CZString((CZString *)&local_90,(CZString *)&local_58);
  Value(aVStack_80,(Value *)&DAT_0010a132);
  lVar4 = std::
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          ::
          __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                    (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       **)this,lVar4,&local_90,&local_90);
  puVar7 = (undefined8 *)(lVar4 + 0x20);
  ~Value(aVStack_80);
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
  }
LAB_00112908:
  if ((local_58 != (char *)0x0) && (local_50 == 1)) {
    free(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar7 + 2;
}


// ==== 00112950  get  size=56

/* Json::Value::get(unsigned int, Json::Value const&) const */

void Json::Value::get(uint param_1,Value *param_2)

{
  Value *pVVar1;
  Value *in_x2;
  Value *in_x8;
  
  pVVar1 = (Value *)operator[]((Value *)(ulong)param_1,(uint)param_2);
  if (pVVar1 != (Value *)&DAT_0010a132) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 00112988  isValidIndex  size=40

/* Json::Value::isValidIndex(unsigned int) const */

bool __thiscall Json::Value::isValidIndex(Value *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = size(this);
  return param_1 < uVar1;
}


// ==== 001129b0  operator[]  size=200

/* Json::Value::operator[](char const*) const */

undefined * __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  char *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = &DAT_0010a132;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x7) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](char const*)const: requires objectValue",0x43
            );
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_40 = 0;
    local_48 = param_1;
    lVar2 = std::
            __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            ::find<Json::Value::CZString>
                      (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         **)this,(CZString *)&local_48);
    if (*(long *)this + 8 != lVar2) {
      puVar3 = (undefined *)(lVar2 + 0x30);
    }
    if ((local_48 != (char *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return puVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112a78  operator[]  size=24

/* Json::Value::operator[](std::string const&) */

void __thiscall Json::Value::operator[](Value *this,string *param_1)

{
  string *psVar1;
  
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  resolveReference(this,(char *)psVar1,false);
  return;
}


// ==== 00112a90  operator[]  size=20

/* Json::Value::operator[](std::string const&) const */

void __thiscall Json::Value::operator[](Value *this,string *param_1)

{
  string *psVar1;
  
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  operator[](this,(char *)psVar1);
  return;
}


// ==== 00112aa4  operator[]  size=12

/* Json::Value::operator[](Json::StaticString const&) */

void __thiscall Json::Value::operator[](Value *this,StaticString *param_1)

{
  resolveReference(this,*(char **)param_1,true);
  return;
}


// ==== 00112ab0  append  size=160

/* Json::Value::append(Json::Value const&) */

undefined8 * __thiscall Json::Value::append(Value *this,Value *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_48;
  ushort local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  
  Value((Value *)&local_48,param_1);
  uVar4 = size(this);
  puVar5 = (undefined8 *)operator[](this,uVar4);
  uVar1 = *(ushort *)(puVar5 + 1);
  uVar6 = *puVar5;
  *puVar5 = local_48;
  uVar2 = local_40 & 0x100;
  uVar3 = local_40 & 0xff;
  local_40 = local_40 & 0xfe00 | uVar1 & 0xff | uVar1 & 0x100;
  *(ushort *)(puVar5 + 1) = uVar1 & 0xfe00 | uVar3 | uVar2;
  uVar8 = puVar5[4];
  uVar7 = puVar5[3];
  puVar5[4] = uStack_28;
  puVar5[3] = local_30;
  local_48 = uVar6;
  local_30 = uVar7;
  uStack_28 = uVar8;
  ~Value((Value *)&local_48);
  return puVar5;
}


// ==== 00112b50  get  size=56

/* Json::Value::get(char const*, Json::Value const&) const */

void Json::Value::get(char *param_1,Value *param_2)

{
  Value *pVVar1;
  Value *in_x2;
  Value *in_x8;
  
  pVVar1 = (Value *)operator[]((Value *)param_1,(char *)param_2);
  if (pVVar1 != (Value *)&DAT_0010a132) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 00112b88  get  size=72

/* Json::Value::get(std::string const&, Json::Value const&) const */

void Json::Value::get(string *param_1,Value *param_2)

{
  Value *in_x2;
  Value *in_x8;
  Value *pVVar1;
  
  pVVar1 = *(Value **)(param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    pVVar1 = param_2 + 1;
  }
  pVVar1 = (Value *)operator[]((Value *)param_1,(char *)pVVar1);
  if (pVVar1 != (Value *)&DAT_0010a132) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 00112bd0  removeMember  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::removeMember(char const*) */

void Json::Value::removeMember(char *param_1)

{
  long lVar1;
  long lVar2;
  void *in_x1;
  Value *in_x8;
  Value aVStack_70 [40];
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1[8] == '\0') {
    Value(in_x8,(Value *)&DAT_0010a132);
  }
  else {
    if (param_1[8] != '\a') {
      _DAT_000002ca = s_in_Json__Value__removeMember____r_00109c4e._48_5_;
      uRam00000000000002c2 = s_in_Json__Value__removeMember____r_00109c4e._40_5_;
      _DAT_000002c7 = s_in_Json__Value__removeMember____r_00109c4e._45_3_;
      _DAT_000002ba = s_in_Json__Value__removeMember____r_00109c4e._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__removeMember____r_00109c4e._24_8_;
      _DAT_000002aa = s_in_Json__Value__removeMember____r_00109c4e._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__removeMember____r_00109c4e._8_8_;
      _DAT_0000029a = s_in_Json__Value__removeMember____r_00109c4e._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_40 = 0;
    local_48 = in_x1;
    lVar2 = std::
            __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            ::find<Json::Value::CZString>
                      (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         **)param_1,(CZString *)&local_48);
    if (*(long *)param_1 + 8 == lVar2) {
      Value(in_x8,(Value *)&DAT_0010a132);
    }
    else {
      Value(aVStack_70,(Value *)(lVar2 + 0x30));
      std::
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::erase(*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                **)param_1,lVar2);
      Value(in_x8,aVStack_70);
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


// ==== 00112d00  removeMember  size=20

/* Json::Value::removeMember(std::string const&) */

void Json::Value::removeMember(string *param_1)

{
  removeMember((char *)param_1);
  return;
}


// ==== 00112d14  isMember  size=36

/* Json::Value::isMember(char const*) const */

bool __thiscall Json::Value::isMember(Value *this,char *param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)operator[](this,param_1);
  return puVar1 != &DAT_0010a132;
}


// ==== 00112d38  isMember  size=52

/* Json::Value::isMember(std::string const&) const */

bool __thiscall Json::Value::isMember(Value *this,string *param_1)

{
  undefined *puVar1;
  string *psVar2;
  
  psVar2 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar2 = param_1 + 1;
  }
  puVar1 = (undefined *)operator[](this,(char *)psVar2);
  return puVar1 != &DAT_0010a132;
}


// ==== 00112d6c  getMemberNames  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::getMemberNames() const */

void Json::Value::getMemberNames(void)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  bool bVar4;
  long *in_x0;
  undefined8 *in_x8;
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
  if ((char)in_x0[1] == '\0') {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
    if ((char)in_x0[1] != '\a') {
      uRam00000000000002ce = s_in_Json__Value__getMemberNames___00109f54._52_8_;
      _DAT_000002ca = s_in_Json__Value__getMemberNames___00109f54._48_4_;
      uRam00000000000002c2 = s_in_Json__Value__getMemberNames___00109f54._40_4_;
      _DAT_000002c6 = s_in_Json__Value__getMemberNames___00109f54._44_4_;
      _DAT_000002ba = s_in_Json__Value__getMemberNames___00109f54._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__getMemberNames___00109f54._24_8_;
      _DAT_000002aa = s_in_Json__Value__getMemberNames___00109f54._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__getMemberNames___00109f54._8_8_;
      _DAT_0000029a = s_in_Json__Value__getMemberNames___00109f54._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    puStack_48 = (ulong *)0x0;
    local_40 = (ulong *)0x0;
    local_50 = 0;
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)&local_50,
               *(ulong *)(*in_x0 + 0x10));
    puVar7 = (undefined8 *)*in_x0;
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
                  ((vector<std::string,std::allocator<std::string>> *)&local_50,(string *)&local_68)
        ;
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
    in_x8[1] = puVar3;
    *in_x8 = uVar2;
    in_x8[2] = local_40;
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


// ==== 00112f08  reserve  size=244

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
               (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555,
               (allocator *)(this + 0x10));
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


// ==== 00112ffc  isBool  size=16

/* Json::Value::isBool() const */

bool __thiscall Json::Value::isBool(Value *this)

{
  return this[8] == (Value)0x5;
}


// ==== 0011300c  isIntegral  size=56

/* Json::Value::isIntegral() const */

undefined8 __thiscall Json::Value::isIntegral(Value *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = isInt64(this);
  if ((uVar1 & 1) != 0) {
    return 1;
  }
  uVar2 = isUInt64(this);
  return uVar2;
}


// ==== 00113044  isDouble  size=68

/* Json::Value::isDouble() const */

undefined8 __thiscall Json::Value::isDouble(Value *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((this[8] != (Value)0x3) && (uVar1 = isInt64(this), (uVar1 & 1) == 0)) {
    uVar2 = isUInt64(this);
    return uVar2;
  }
  return 1;
}


// ==== 00113088  isString  size=16

/* Json::Value::isString() const */

bool __thiscall Json::Value::isString(Value *this)

{
  return this[8] == (Value)0x4;
}


// ==== 00113098  setComment  size=88

/* Json::Value::setComment(char const*, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,char *param_1,uint param_3)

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
  CommentInfo::setComment((CommentInfo *)(puVar1 + param_3),param_1);
  return;
}


// ==== 001130f0  setComment  size=20

/* Json::Value::setComment(std::string const&, Json::CommentPlacement) */

void Json::Value::setComment(Value *param_1,byte *param_2)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  setComment(param_1,pbVar1);
  return;
}


// ==== 00113104  hasComment  size=32

/* Json::Value::hasComment(Json::CommentPlacement) const */

bool __thiscall Json::Value::hasComment(Value *this,uint param_2)

{
  if (*(long *)(this + 0x10) != 0) {
    return *(long *)(*(long *)(this + 0x10) + (ulong)param_2 * 8) != 0;
  }
  return false;
}


// ==== 00113124  getComment  size=36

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


// ==== 00113148  setOffsetStart  size=8

/* Json::Value::setOffsetStart(unsigned long) */

void __thiscall Json::Value::setOffsetStart(Value *this,ulong param_1)

{
  *(ulong *)(this + 0x18) = param_1;
  return;
}


// ==== 00113150  setOffsetLimit  size=8

/* Json::Value::setOffsetLimit(unsigned long) */

void __thiscall Json::Value::setOffsetLimit(Value *this,ulong param_1)

{
  *(ulong *)(this + 0x20) = param_1;
  return;
}


// ==== 00113158  getOffsetStart  size=8

/* Json::Value::getOffsetStart() const */

undefined8 __thiscall Json::Value::getOffsetStart(Value *this)

{
  return *(undefined8 *)(this + 0x18);
}


// ==== 00113160  getOffsetLimit  size=8

/* Json::Value::getOffsetLimit() const */

undefined8 __thiscall Json::Value::getOffsetLimit(Value *this)

{
  return *(undefined8 *)(this + 0x20);
}


// ==== 00113168  toStyledString  size=112

/* Json::Value::toStyledString() const */

void Json::Value::toStyledString(void)

{
  long lVar1;
  StyledWriter aSStack_98 [96];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  StyledWriter::StyledWriter(aSStack_98);
  StyledWriter::write((Value *)aSStack_98);
  StyledWriter::~StyledWriter(aSStack_98);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001131d8  ~StyledWriter  size=24

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  __CortexA53843419_13004(this[0x38]);
  return;
}


// ==== 001131f0  FUN_001131f0  size=64

void FUN_001131f0(ulong param_1,Writer *param_2)

{
  long in_x9;
  
  *(long *)param_2 = in_x9 + 0x10;
  if ((param_1 & 1) != 0) {
    operator_delete(*(void **)(param_2 + 0x48));
  }
  if (((byte)param_2[0x20] & 1) != 0) {
    operator_delete(*(void **)(param_2 + 0x30));
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)(param_2 + 8));
  Json::Writer::~Writer(param_2);
  return;
}


// ==== 00113230  begin  size=48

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


// ==== 00113260  end  size=48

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


// ==== 00113290  begin  size=56

/* Json::Value::begin() */

void Json::Value::begin(void)

{
  long *in_x0;
  undefined8 *in_x8;
  undefined1 uVar1;
  
  if (((*(ushort *)(in_x0 + 1) & 0xfe) == 6) && ((undefined8 *)*in_x0 != (undefined8 *)0x0)) {
    uVar1 = 0;
    *in_x8 = *(undefined8 *)*in_x0;
  }
  else {
    uVar1 = 1;
    *in_x8 = 0;
  }
  *(undefined1 *)(in_x8 + 1) = uVar1;
  return;
}


// ==== 001132c8  end  size=56

/* Json::Value::end() */

void Json::Value::end(void)

{
  long *in_x0;
  long *in_x8;
  undefined1 uVar1;
  
  if (((*(ushort *)(in_x0 + 1) & 0xfe) == 6) && (*in_x0 != 0)) {
    uVar1 = 0;
    *in_x8 = *in_x0 + 8;
  }
  else {
    uVar1 = 1;
    *in_x8 = 0;
  }
  *(undefined1 *)(in_x8 + 1) = uVar1;
  return;
}


// ==== 00113300  PathArgument  size=12

/* Json::PathArgument::PathArgument() */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 0011330c  PathArgument  size=20

/* Json::PathArgument::PathArgument(unsigned int) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,uint param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(uint *)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x1c) = 1;
  return;
}


// ==== 00113320  PathArgument  size=44

/* Json::PathArgument::PathArgument(char const*) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,char *param_1)

{
  std::string::string<decltype(nullptr)>((string *)this,param_1);
  *(undefined8 *)(this + 0x18) = DAT_0010a0e8;
  return;
}


// ==== 0011334c  PathArgument  size=60

/* Json::PathArgument::PathArgument(std::string const&) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,string *param_1)

{
  string *psVar1;
  
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  std::string::string<decltype(nullptr)>((string *)this,(char *)psVar1);
  *(undefined8 *)(this + 0x18) = DAT_0010a0e8;
  return;
}


// ==== 00113388  Path  size=376

/* Json::Path::Path(std::string const&, Json::PathArgument const&, Json::PathArgument const&,
   Json::PathArgument const&, Json::PathArgument const&, Json::PathArgument const&) */

void __thiscall
Json::Path::Path(Path *this,string *param_1,PathArgument *param_2,PathArgument *param_3,
                PathArgument *param_4,PathArgument *param_5,PathArgument *param_6)

{
  long lVar1;
  PathArgument *local_78;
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
  makePath(this,param_1,(vector *)&local_70);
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


// ==== 00113500  makePath  size=824

/* Json::Path::makePath(std::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&) */

void __thiscall Json::Path::makePath(Path *this,string *param_1,vector *param_2)

{
  string *psVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  string *psVar5;
  string sVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  string *psVar10;
  int iVar11;
  string *psVar12;
  ulong uVar13;
  string *psVar14;
  ulong uVar15;
  undefined8 local_b8;
  ulong local_b0;
  ulong local_a8;
  string *local_a0;
  ulong local_98;
  ulong uStack_90;
  void *local_88;
  undefined8 local_80;
  long local_78;
  
  uVar8 = DAT_0010a0e8;
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  uVar2 = *(ulong *)(param_1 + 8);
  psVar5 = *(string **)(param_1 + 0x10);
  local_b8 = *(undefined8 *)param_2;
  if (((byte)*param_1 & 1) == 0) {
    psVar5 = param_1 + 1;
    uVar2 = (ulong)((byte)*param_1 >> 1);
  }
  if (uVar2 != 0) {
    psVar1 = psVar5 + uVar2;
    psVar14 = psVar5;
    do {
      sVar6 = *psVar14;
      if (sVar6 == (string)0x25) {
        addPathInArg(this,0x25,param_2,&local_b8,2);
LAB_001135dc:
        psVar12 = psVar14 + 1;
      }
      else {
        if (sVar6 == (string)0x2e) goto LAB_001135dc;
        if (sVar6 == (string)0x5b) {
          psVar12 = psVar14 + 1;
          sVar6 = *psVar12;
          if ((byte)sVar6 == 0x25) {
            addPathInArg(this,0x5b,param_2,&local_b8,1);
          }
          else {
            if (psVar12 == psVar1) {
              iVar11 = 0;
              psVar12 = psVar1;
            }
            else if ((byte)sVar6 - 0x30 < 10) {
              iVar11 = 0;
              psVar14 = psVar14 + 2;
              do {
                psVar10 = psVar14;
                iVar11 = iVar11 * 10 + (uint)(byte)sVar6 + -0x30;
                psVar12 = psVar1;
                if (psVar1 == psVar10) break;
                sVar6 = *psVar10;
                psVar14 = psVar10 + 1;
                psVar12 = psVar10;
              } while ((byte)sVar6 - 0x30 < 10);
            }
            else {
              iVar11 = 0;
            }
            uStack_90 = 0;
            local_88 = (void *)0x0;
            local_98 = 0;
            local_80 = CONCAT44(1,iVar11);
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
                         (PathArgument *)&local_98);
              if ((local_98 & 1) != 0) {
                operator_delete(local_88);
              }
            }
          }
          if (psVar12 != psVar1) {
            psVar12 = psVar12 + 1;
          }
        }
        else {
          psVar12 = psVar1;
          if (psVar14 != psVar1) {
            lVar9 = __strchr_chk(&DAT_00109c9f,sVar6,3);
            for (psVar10 = psVar14;
                (psVar12 = psVar10, lVar9 == 0 &&
                (psVar12 = psVar1, psVar5 + (uVar2 - 1) != psVar10)); psVar10 = psVar10 + 1) {
              lVar9 = __strchr_chk(&DAT_00109c9f,psVar10[1],3);
            }
          }
          uVar15 = (long)psVar12 - (long)psVar14;
          local_a8 = 0;
          local_a0 = (string *)0x0;
          local_b0 = 0;
          if (0xffffffffffffffef < uVar15) {
            std::__basic_string_common<true>::__throw_length_error();
            goto LAB_00113834;
          }
          if (uVar15 < 0x17) {
            local_b0 = (ulong)(byte)((int)uVar15 << 1);
            psVar10 = (string *)((ulong)&local_b0 | 1);
            uVar15 = 0;
          }
          else {
            uVar13 = uVar15 + 0x10 & 0xfffffffffffffff0;
            psVar10 = (string *)operator_new(uVar13);
            local_b0 = uVar13 | 1;
            local_a0 = psVar10;
            local_a8 = uVar15;
            uVar15 = local_b0;
          }
          for (; psVar14 != psVar12; psVar14 = psVar14 + 1) {
            *psVar10 = *psVar14;
            psVar10 = psVar10 + 1;
          }
          *psVar10 = (string)0x0;
          psVar14 = (string *)((ulong)&local_b0 | 1);
          if ((uVar15 & 1) != 0) {
            psVar14 = local_a0;
          }
          std::string::string<decltype(nullptr)>((string *)&local_98,(char *)psVar14);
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
                       (PathArgument *)&local_98);
            if ((local_98 & 1) != 0) {
              operator_delete(local_88);
            }
          }
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
        }
      }
      psVar14 = psVar12;
    } while (psVar12 != psVar1);
  }
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
LAB_00113834:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113838  addPathInArg  size=136

/* Json::Path::addPathInArg(std::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&, std::__wrap_iter<Json::PathArgument const*
   const*>&, Json::PathArgument::Kind) */

void __thiscall
Json::Path::addPathInArg(Path *this,undefined8 param_2_00,long param_2,long *param_3,int param_5)

{
  string *this_00;
  string *psVar1;
  
  if (((undefined8 *)*param_3 != *(undefined8 **)(param_2 + 8)) &&
     (psVar1 = *(string **)*param_3, *(int *)(psVar1 + 0x1c) == param_5)) {
    this_00 = *(string **)(this + 8);
    if (this_00 == *(string **)(this + 0x10)) {
      std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
      __push_back_slow_path<Json::PathArgument_const&>
                ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                 (PathArgument *)psVar1);
      return;
    }
    std::string::string(this_00,psVar1);
    *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(psVar1 + 0x18);
    *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
  }
  return;
}


// ==== 001138c0  invalidPath  size=4

/* Json::Path::invalidPath(std::string const&, int) */

void Json::Path::invalidPath(string *param_1,int param_2)

{
  return;
}


// ==== 001138c4  resolve  size=112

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
        param_1 = (Value *)Json::Value::operator[](param_1,(char *)pbVar1);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Json::Value::operator[](param_1,*(uint *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 00113934  resolve  size=240

/* Json::Path::resolve(Json::Value const&, Json::Value const&) const */

void Json::Path::resolve(Value *param_1,Value *param_2)

{
  uint uVar1;
  uint uVar2;
  Value *this;
  Value *in_x2;
  Value *in_x8;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)param_1;
  this = param_2;
  if (pbVar4 != *(byte **)(param_1 + 8)) {
    do {
      param_2 = in_x2;
      if (*(int *)(pbVar4 + 0x1c) == 2) {
        if (this[8] != (Value)0x7) break;
        pbVar3 = *(byte **)(pbVar4 + 0x10);
        if ((*pbVar4 & 1) == 0) {
          pbVar3 = pbVar4 + 1;
        }
        this = (Value *)Json::Value::operator[](this,(char *)pbVar3);
        if (this == (Value *)&DAT_0010a132) break;
      }
      else if (*(int *)(pbVar4 + 0x1c) == 1) {
        if (this[8] != (Value)0x6) break;
        uVar1 = *(uint *)(pbVar4 + 0x18);
        uVar2 = Json::Value::size(this);
        if (uVar2 <= uVar1) break;
        this = (Value *)Json::Value::operator[](this,uVar1);
      }
      param_2 = this;
      pbVar4 = pbVar4 + 0x20;
      this = param_2;
    } while (pbVar4 != *(byte **)(param_1 + 8));
  }
  Json::Value::Value(in_x8,param_2);
  return;
}


// ==== 00113a24  make  size=116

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
        param_1 = (Value *)Json::Value::resolveReference(param_1,(char *)pbVar1,false);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Json::Value::operator[](param_1,*(uint *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 00113a98  destroy  size=76

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::destroy(std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::destroy(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          *this,__tree_node *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (__tree_node *)0x0) {
    destroy(this,*(__tree_node **)param_1);
    uVar1 = destroy(this,*(__tree_node **)(param_1 + 8));
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
    ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(uVar1,this + 8,param_1 + 0x20);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00113ae4  __destroy<std::pair<Json::Value::CZString_const,Json::Value>>  size=68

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


// ==== 00113b28  ~__vector_base  size=56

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


// ==== 00113b60  clear  size=84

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


// ==== 00113bb4  operator++  size=60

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


// ==== 00113bf0  insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=160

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
           *this,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_2 != param_3) {
    do {
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::
      __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                  *)this,this + 8,param_2 + 4,param_2 + 4);
      plVar1 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar1 = param_2 + 2;
        plVar2 = (long *)*plVar1;
        if ((long *)*plVar2 != param_2) {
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
      param_2 = plVar2;
    } while (plVar2 != param_3);
  }
  return;
}


// ==== 00113c90  __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>  size=192

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00113cc8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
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

__tree_node_base * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::
__emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,undefined8 param_2,undefined8 param_3,CZString *param_4)

{
  long lVar1;
  __tree_node_base **pp_Var2;
  __tree_node_base *p_Var3;
  undefined1 auStack_70 [8];
  __tree_end_node *local_68;
  __tree_node_base *local_60;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Stack_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pp_Var2 = __find_equal<Json::Value::CZString>(this,param_2,&local_68,auStack_70,param_3);
  p_Var3 = *pp_Var2;
  if (p_Var3 == (__tree_node_base *)0x0) {
    p_Var3 = (__tree_node_base *)operator_new(0x58);
    local_60 = p_Var3;
    p_Stack_58 = this + 8;
    Json::Value::CZString::CZString((CZString *)(p_Var3 + 0x20),param_4);
    Json::Value::Value((Value *)(p_Var3 + 0x30),(Value *)(param_4 + 0x10));
    p_Var3 = local_60;
    local_50 = 1;
    __insert_node_at(this,local_68,pp_Var2,local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return p_Var3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113d50  __find_equal<Json::Value::CZString>  size=496

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__find_equal<Json::Value::CZString>(std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>, std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::__tree_node_base<void*>*&,
   Json::Value::CZString const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__find_equal<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *param_2,__tree_end_node **param_3,__tree_node_base **param_4,CZString *param_5)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  bool bVar2;
  int iVar3;
  __tree_node_base **pp_Var4;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var5;
  long lVar6;
  char *__s1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var7;
  char *__s2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var8;
  
  if (this + 8 == param_2) {
LAB_00113de4:
    p_Var8 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               **)param_2;
    p_Var5 = param_2;
    if (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          **)this != param_2) {
      p_Var1 = p_Var8;
      p_Var7 = param_2;
      if (p_Var8 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     *)0x0) {
        do {
          p_Var5 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)(p_Var7 + 0x10);
          bVar2 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    **)p_Var5 == p_Var7;
          p_Var7 = p_Var5;
        } while (bVar2);
      }
      else {
        do {
          p_Var5 = p_Var1;
          p_Var1 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)(p_Var5 + 8);
        } while (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)(p_Var5 + 8) !=
                 (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                  *)0x0);
      }
      if (*(char **)(p_Var5 + 0x20) == (char *)0x0) {
        if (*(uint *)(param_5 + 8) <= *(uint *)(p_Var5 + 0x28)) goto LAB_00113efc;
      }
      else {
        iVar3 = strcmp(*(char **)(p_Var5 + 0x20),*(char **)param_5);
        if (-1 < iVar3) goto LAB_00113efc;
      }
    }
    if (p_Var8 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *)0x0) {
      *param_3 = (__tree_end_node *)param_2;
    }
    else {
      *param_3 = (__tree_end_node *)p_Var5;
      param_2 = p_Var5 + 8;
    }
  }
  else {
    __s1 = *(char **)param_5;
    if (__s1 == (char *)0x0) {
      if (*(uint *)(param_5 + 8) < *(uint *)(param_2 + 0x28)) goto LAB_00113de4;
      __s2 = *(char **)(param_2 + 0x20);
      if (__s2 == (char *)0x0) goto LAB_00113e74;
LAB_00113da8:
      iVar3 = strcmp(__s2,__s1);
      if (-1 < iVar3) {
LAB_00113e84:
        *param_3 = (__tree_end_node *)param_2;
        *param_4 = (__tree_node_base *)param_2;
        return param_4;
      }
    }
    else {
      __s2 = *(char **)(param_2 + 0x20);
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 < 0) goto LAB_00113de4;
      if (__s2 != (char *)0x0) goto LAB_00113da8;
LAB_00113e74:
      if (*(uint *)(param_5 + 8) <= *(uint *)(param_2 + 0x28)) goto LAB_00113e84;
    }
    p_Var5 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               **)(param_2 + 8);
    if (p_Var5 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *)0x0) {
      p_Var5 = param_2 + 0x10;
      p_Var8 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            **)p_Var8 != param_2) {
        do {
          lVar6 = *(long *)p_Var5;
          p_Var5 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    *)(lVar6 + 0x10);
          p_Var8 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)p_Var5;
        } while (*(long *)p_Var8 != lVar6);
      }
    }
    else {
      do {
        p_Var8 = p_Var5;
        p_Var5 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)p_Var8;
      } while (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 **)p_Var8 !=
               (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                *)0x0);
    }
    if (p_Var8 != this + 8) {
      if (__s1 == (char *)0x0) {
        if (*(uint *)(p_Var8 + 0x28) <= *(uint *)(param_5 + 8)) goto LAB_00113efc;
      }
      else {
        iVar3 = strcmp(__s1,*(char **)(p_Var8 + 0x20));
        if (-1 < iVar3) {
LAB_00113efc:
          pp_Var4 = __find_equal<Json::Value::CZString>(this,param_3,param_5);
          return pp_Var4;
        }
      }
    }
    if (*(long *)(param_2 + 8) == 0) {
      *param_3 = (__tree_end_node *)param_2;
      param_2 = param_2 + 8;
    }
    else {
      *param_3 = (__tree_end_node *)p_Var8;
      param_2 = p_Var8;
    }
  }
  return (__tree_node_base **)param_2;
}


// ==== 00113f40  __insert_node_at  size=84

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


// ==== 00113f94  __find_equal<Json::Value::CZString>  size=224

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__find_equal<Json::Value::CZString>(std::__tree_end_node<std::__tree_node_base<void*>*>*&,
   Json::Value::CZString const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__find_equal<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree_end_node **param_1,CZString *param_2)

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
    *param_1 = (__tree_end_node *)p_Var2;
  }
  else {
    __s1 = *(char **)param_2;
    p_Var2 = this + 8;
    if (__s1 == (char *)0x0) goto LAB_00113ff4;
LAB_00113fc8:
    __s2 = *(char **)(p_Var3 + 0x20);
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 < 0) goto LAB_00114004;
    if (__s2 == (char *)0x0) goto LAB_0011401c;
    while (iVar1 = strcmp(__s2,__s1), p_Var4 = p_Var3, iVar1 < 0) {
      while( true ) {
        p_Var2 = p_Var4 + 8;
        p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)p_Var2;
        if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       *)0x0) goto LAB_00114044;
        while( true ) {
          if (__s1 != (char *)0x0) goto LAB_00113fc8;
LAB_00113ff4:
          if (*(uint *)(p_Var3 + 0x28) <= *(uint *)(param_2 + 8)) break;
LAB_00114004:
          p_Var2 = p_Var3;
          p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)p_Var2;
          if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         *)0x0) {
            *param_1 = (__tree_end_node *)p_Var2;
            return (__tree_node_base **)p_Var2;
          }
        }
        __s2 = *(char **)(p_Var3 + 0x20);
        if (__s2 != (char *)0x0) break;
LAB_0011401c:
        p_Var4 = p_Var3;
        if (*(uint *)(param_2 + 8) <= *(uint *)(p_Var3 + 0x28)) goto LAB_00114044;
      }
    }
LAB_00114044:
    *param_1 = (__tree_end_node *)p_Var4;
  }
  return (__tree_node_base **)p_Var2;
}


// ==== 00114074  __tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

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
LAB_00114204:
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
      goto LAB_00114204;
    }
    _Var1 = (__tree_node_base)(p_Var2 == param_1);
    p_Var3[0x18] = (__tree_node_base)0x1;
    p_Var2[0x18] = _Var1;
    *p_Var6 = (__tree_node_base)0x1;
    param_2 = p_Var2;
  } while( true );
}


// ==== 0011420c  __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=476

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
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

bool std::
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
        return true;
      }
      pcVar7 = (char *)param_1[4];
      plVar3 = param_3 + 4;
      if (pcVar7 == (char *)0x0) {
        if (*(uint *)(param_1 + 5) < *(uint *)(param_3 + 5)) {
          return true;
        }
        __s2 = (char *)*plVar3;
        if (__s2 != (char *)0x0) goto LAB_00114268;
LAB_00114294:
        if (*(uint *)(param_1 + 5) <= *(uint *)(param_3 + 5)) {
LAB_001142a4:
          uVar2 = Json::Value::operator<((Value *)(param_1 + 6),(Value *)(param_3 + 6));
          if ((uVar2 & 1) != 0) {
            return true;
          }
          __s2 = (char *)*plVar3;
          if (__s2 != (char *)0x0) goto LAB_001142bc;
        }
        if (*(uint *)(param_3 + 5) < *(uint *)(param_1 + 5)) {
          return false;
        }
        pcVar7 = (char *)param_1[4];
        __s2 = (char *)0x0;
        if (pcVar7 != (char *)0x0) goto LAB_001142d4;
LAB_00114304:
        if (*(uint *)(param_3 + 5) <= *(uint *)(param_1 + 5)) goto LAB_00114314;
      }
      else {
        __s2 = (char *)*plVar3;
        iVar1 = strcmp(pcVar7,__s2);
        if (iVar1 < 0) {
          return true;
        }
        if (__s2 == (char *)0x0) goto LAB_00114294;
LAB_00114268:
        iVar1 = strcmp(__s2,pcVar7);
        if (-1 < iVar1) goto LAB_001142a4;
LAB_001142bc:
        pcVar7 = (char *)param_1[4];
        iVar1 = strcmp(__s2,pcVar7);
        if (iVar1 < 0) {
          return false;
        }
        if (pcVar7 == (char *)0x0) goto LAB_00114304;
LAB_001142d4:
        iVar1 = strcmp(pcVar7,__s2);
        if (-1 < iVar1) {
LAB_00114314:
          uVar2 = Json::Value::operator<((Value *)(param_3 + 6),(Value *)(param_1 + 6));
          if ((uVar2 & 1) != 0) {
            return false;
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
  return false;
}


// ==== 001143e8  __erase_unique<Json::Value::CZString>  size=68

/* unsigned long std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__erase_unique<Json::Value::CZString>(Json::Value::CZString const&) */

ulong __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__erase_unique<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,CZString *param_1)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  
  p_Var1 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)find<Json::Value::CZString>(this,param_1);
  if (this + 8 != p_Var1) {
    erase(this,p_Var1);
  }
  return (ulong)(this + 8 != p_Var1);
}


// ==== 0011442c  find<Json::Value::CZString>  size=112

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::find<Json::Value::CZString>(Json::Value::CZString const&) */

__tree_end_node * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::find<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,CZString *param_1)

{
  int iVar1;
  __tree_end_node *p_Var2;
  __tree_end_node *p_Var3;
  
  p_Var3 = (__tree_end_node *)(this + 8);
  p_Var2 = (__tree_end_node *)
           __lower_bound<Json::Value::CZString>(this,param_1,*(__tree_node **)p_Var3,p_Var3);
  if (p_Var3 != p_Var2) {
    if (*(char **)param_1 == (char *)0x0) {
      if (*(uint *)(p_Var2 + 0x28) <= *(uint *)(param_1 + 8)) {
        return p_Var2;
      }
    }
    else {
      iVar1 = strcmp(*(char **)param_1,*(char **)(p_Var2 + 0x20));
      if (-1 < iVar1) {
        return p_Var2;
      }
    }
  }
  return p_Var3;
}


// ==== 0011449c  erase  size=72

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::erase(std::__tree_const_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>) */

undefined8 __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::erase(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
        *this,__tree_node *param_2)

{
  undefined8 uVar1;
  
  uVar1 = __remove_node_pointer(this,param_2);
  allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
  ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(uVar1,this + 8,param_2 + 0x20);
  operator_delete(param_2);
  return uVar1;
}


// ==== 001144e4  __lower_bound<Json::Value::CZString>  size=116

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__lower_bound<Json::Value::CZString>(Json::Value::CZString const&,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   std::__tree_end_node<std::__tree_node_base<void*>*>*) */

__tree_node * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__lower_bound<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,CZString *param_1,__tree_node *param_2,__tree_end_node *param_3)

{
  long lVar1;
  uint uVar2;
  
  if (param_2 != (__tree_node *)0x0) {
    do {
      if (*(char **)(param_2 + 0x20) == (char *)0x0) {
        uVar2 = (uint)(*(uint *)(param_2 + 0x28) < *(uint *)(param_1 + 8));
      }
      else {
        uVar2 = strcmp(*(char **)(param_2 + 0x20),*(char **)param_1);
        uVar2 = uVar2 >> 0x1f;
      }
      lVar1 = 8;
      if (uVar2 == 0) {
        lVar1 = 0;
        param_3 = (__tree_end_node *)param_2;
      }
      param_2 = *(__tree_node **)(param_2 + lVar1);
    } while (param_2 != (__tree_node *)0x0);
  }
  return (__tree_node *)param_3;
}


// ==== 00114558  __remove_node_pointer  size=132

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


// ==== 001145dc  __tree_remove<std::__tree_node_base<void*>*>  size=948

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
LAB_001145fc:
    p_Var5 = *(__tree_node_base **)(p_Var6 + 8);
    if (p_Var5 != (__tree_node_base *)0x0) goto LAB_00114610;
    bVar2 = false;
  }
  else {
    p_Var4 = *(__tree_node_base **)(param_2 + 8);
    if (*(__tree_node_base **)(param_2 + 8) != (__tree_node_base *)0x0) {
      do {
        p_Var6 = p_Var4;
        p_Var4 = *(__tree_node_base **)p_Var6;
      } while (*(__tree_node_base **)p_Var6 != (__tree_node_base *)0x0);
      goto LAB_001145fc;
    }
LAB_00114610:
    bVar2 = true;
    *(undefined8 *)(p_Var5 + 0x10) = *(undefined8 *)(p_Var6 + 0x10);
  }
  puVar3 = *(undefined8 **)(p_Var6 + 0x10);
  if ((__tree_node_base *)*puVar3 == p_Var6) {
    *puVar3 = p_Var5;
    if (p_Var6 == param_1) {
      p_Var4 = (__tree_node_base *)0x0;
      param_1 = p_Var5;
      goto LAB_00114650;
    }
    puVar3 = (undefined8 *)(*(long *)(p_Var6 + 0x10) + 8);
  }
  else {
    puVar3[1] = p_Var5;
    puVar3 = *(undefined8 **)(p_Var6 + 0x10);
  }
  p_Var4 = (__tree_node_base *)*puVar3;
LAB_00114650:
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
          if (lVar10 != 0) goto LAB_0011482c;
LAB_00114834:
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
LAB_00114934:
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
LAB_00114988:
          plVar9[2] = (long)plVar7;
          return;
        }
        lVar10 = *(long *)(p_Var4 + 8);
        if ((lVar10 != 0) && (*(char *)(lVar10 + 0x18) == '\0')) {
LAB_0011482c:
          if (*(char *)(lVar10 + 0x18) != '\0') goto LAB_00114834;
          goto LAB_00114934;
        }
        p_Var8 = *(__tree_node_base **)(p_Var4 + 0x10);
        p_Var4[0x18] = (__tree_node_base)0x0;
        p_Var5 = p_Var6;
        if (p_Var8 == p_Var6) goto LAB_00114818;
LAB_001147e8:
        p_Var5 = p_Var8;
        if (p_Var8[0x18] == (__tree_node_base)0x0) goto LAB_00114818;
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
          if (p_Var8 != p_Var6) goto LAB_001147e8;
LAB_00114818:
          p_Var5[0x18] = (__tree_node_base)0x1;
          return;
        }
        if (lVar11 != 0) {
          if (*(char *)(lVar11 + 0x18) == '\0') goto LAB_001148d8;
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
LAB_001148d8:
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
      goto LAB_00114988;
    }
    p_Var5[0x18] = (__tree_node_base)0x1;
  }
  return;
}


// ==== 00114990  __split_buffer  size=116

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__split_buffer(unsigned long,
   unsigned long, std::allocator<std::string >&) */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this,ulong param_1,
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


// ==== 00114a04  ~__split_buffer  size=56

/* std::__split_buffer<std::string, std::allocator<std::string >&>::~__split_buffer() */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
          (__split_buffer<std::string,std::allocator<std::string>&> *this)

{
  __destruct_at_end(this,*(string **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00114a3c  __destruct_at_end  size=84

/* std::__split_buffer<std::string, std::allocator<std::string >&>::__destruct_at_end(std::string*)
    */

void __thiscall
std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end
          (__split_buffer<std::string,std::allocator<std::string>&> *this,string *param_1)

{
  string *psVar1;
  string *psVar2;
  
  psVar2 = *(string **)(this + 0x10);
  while (psVar1 = psVar2, psVar1 != param_1) {
    *(string **)(this + 0x10) = psVar1 + -0x18;
    psVar2 = psVar1 + -0x18;
    if (((byte)psVar1[-0x18] & 1) != 0) {
      operator_delete(*(void **)(psVar1 + -8));
      psVar2 = *(string **)(this + 0x10);
    }
  }
  return;
}


// ==== 00114a90  __push_back_slow_path<std::string>  size=352

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   >(std::string&&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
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
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = uVar4 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar6 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,uVar4,
               (allocator *)(this + 0x10));
    uVar9 = *(undefined8 *)(param_1 + 8);
    uVar8 = *(undefined8 *)param_1;
    local_50[2] = *(undefined8 *)(param_1 + 0x10);
    local_50[1] = uVar9;
    *local_50 = uVar8;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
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


// ==== 00114bf0  __push_back_slow_path<Json::PathArgument_const*>  size=284

/* void std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::__push_back_slow_path<Json::PathArgument const*>(Json::PathArgument const*&&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
__push_back_slow_path<Json::PathArgument_const*>
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
          PathArgument **param_1)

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
    goto LAB_00114d08;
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
      goto LAB_00114c74;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x1fffffffffffffff;
LAB_00114c74:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 3);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00114d08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114d0c  __swap_out_circular_buffer  size=120

/* std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::__swap_out_circular_buffer(std::__split_buffer<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*>&>&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
__swap_out_circular_buffer
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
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


// ==== 00114d84  __push_back_slow_path<Json::PathArgument>  size=276

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__push_back_slow_path<Json::PathArgument>(Json::PathArgument&&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
__push_back_slow_path<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,PathArgument *param_1
          )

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
    goto LAB_00114e94;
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
      goto LAB_00114e08;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x7ffffffffffffff;
LAB_00114e08:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 5);
  }
  puStack_68 = (undefined8 *)((long)local_70 + lVar4 * 0x20);
  local_58 = (void *)((long)local_70 + uVar5 * 0x20);
  uVar7 = *(undefined8 *)(param_1 + 8);
  uVar6 = *(undefined8 *)param_1;
  local_60 = puStack_68 + 4;
  puStack_68[2] = *(undefined8 *)(param_1 + 0x10);
  puStack_68[1] = uVar7;
  *puStack_68 = uVar6;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = 0;
  puStack_68[3] = *(undefined8 *)(param_1 + 0x18);
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  __split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
            ((__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00114e94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114e98  __swap_out_circular_buffer  size=136

/* std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__swap_out_circular_buffer(std::__split_buffer<Json::PathArgument,
   std::allocator<Json::PathArgument>&>&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::__swap_out_circular_buffer
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,
          __split_buffer *param_1)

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
    lVar4 = *(long *)(param_1 + 8);
  }
  else {
    lVar4 = *(long *)(param_1 + 8);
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
      lVar4 = *(long *)(param_1 + 8) + -0x20;
      *(long *)(param_1 + 8) = lVar4;
    } while (lVar2 != lVar5);
    lVar2 = *(long *)this;
  }
  *(long *)this = lVar4;
  *(long *)(param_1 + 8) = lVar2;
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00114f20  ~__split_buffer  size=56

/* std::__split_buffer<Json::PathArgument, std::allocator<Json::PathArgument>&>::~__split_buffer()
    */

void __thiscall
std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
          (__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *this)

{
  __destruct_at_end(this,*(PathArgument **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00114f58  __destruct_at_end  size=84

/* std::__split_buffer<Json::PathArgument,
   std::allocator<Json::PathArgument>&>::__destruct_at_end(Json::PathArgument*) */

void __thiscall
std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::__destruct_at_end
          (__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *this,
          PathArgument *param_1)

{
  PathArgument *pPVar1;
  PathArgument *pPVar2;
  
  pPVar2 = *(PathArgument **)(this + 0x10);
  while (pPVar1 = pPVar2, pPVar1 != param_1) {
    *(PathArgument **)(this + 0x10) = pPVar1 + -0x20;
    pPVar2 = pPVar1 + -0x20;
    if (((byte)pPVar1[-0x20] & 1) != 0) {
      operator_delete(*(void **)(pPVar1 + -0x10));
      pPVar2 = *(PathArgument **)(this + 0x10);
    }
  }
  return;
}


// ==== 00114fac  __push_back_slow_path<Json::PathArgument_const&>  size=264

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__push_back_slow_path<Json::PathArgument const&>(Json::PathArgument const&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
__push_back_slow_path<Json::PathArgument_const&>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,PathArgument *param_1
          )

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
    goto LAB_001150b0;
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
      goto LAB_00115030;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x7ffffffffffffff;
LAB_00115030:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 5);
  }
  this_00 = (string *)((long)local_70 + lVar4 * 0x20);
  local_58 = (void *)((long)local_70 + uVar5 * 0x20);
  psStack_68 = this_00;
  std::string::string(this_00,(string *)param_1);
  local_60 = this_00 + 0x20;
  *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  __split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
            ((__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_001150b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001150b4  valueToString  size=160

/* Json::valueToString(long long) */

void __thiscall Json::valueToString(Json *this,longlong param_1)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  string *in_x8;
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
  std::string::string<decltype(nullptr)>(in_x8,(char *)pbVar4);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00115154  valueToString  size=132

/* Json::valueToString(unsigned long long) */

void __thiscall Json::valueToString(Json *this,ulonglong param_1)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  string *in_x8;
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
  std::string::string<decltype(nullptr)>(in_x8,(char *)pbVar3);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001151d8  valueToString  size=8

/* Json::valueToString(int) */

void __thiscall Json::valueToString(Json *this,int param_1)

{
  valueToString((Json *)(long)(int)this,(ulong)(uint)param_1);
  return;
}


// ==== 001151e0  valueToString  size=136

/* Json::valueToString(unsigned int) */

void __thiscall Json::valueToString(Json *this,uint param_1)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  string *in_x8;
  ulong uVar4;
  byte local_2d [5];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pbVar3 = local_2d + 1;
  local_2d[1] = 0;
  uVar4 = (ulong)this & 0xffffffff;
  do {
    pbVar3 = pbVar3 + -1;
    *pbVar3 = (char)uVar4 + (char)(uVar4 / 10) * -10 | 0x30;
    bVar1 = 9 < uVar4;
    uVar4 = uVar4 / 10;
  } while (bVar1);
  std::string::string<decltype(nullptr)>(in_x8,(char *)pbVar3);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115268  valueToString  size=232

/* Json::valueToString(double) */

void Json::valueToString(double param_1)

{
  long lVar1;
  int iVar2;
  ulong in_x1;
  char *in_x2;
  char *pcVar3;
  string *in_x8;
  long lVar4;
  char local_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ABS(param_1) == INFINITY) || (NAN(ABS(param_1)))) {
    if (NAN(param_1)) {
      pcVar3 = "null";
    }
    else if (0.0 <= param_1) {
      pcVar3 = "1e+9999";
    }
    else {
      pcVar3 = "-1e+9999";
    }
    iVar2 = snprintf(local_48,in_x1,in_x2,pcVar3);
  }
  else {
    iVar2 = snprintf(local_48,in_x1,in_x2,"%.16g");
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
  std::string::string<decltype(nullptr)>(in_x8,local_48);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00115350  snprintf  size=152

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

{
  long lVar1;
  int iVar2;
  char *in_x3;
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
  iVar2 = vsnprintf(param_1,0x20,in_x3,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 001153e8  valueToString  size=32

/* Json::valueToString(bool) */

void __thiscall Json::valueToString(Json *this,bool param_1)

{
  char *pcVar1;
  string *in_x8;
  
  pcVar1 = "true";
  if (((ulong)this & 1) == 0) {
    pcVar1 = "false";
  }
  std::string::string<decltype(nullptr)>(in_x8,pcVar1);
  return;
}


// ==== 00115408  valueToQuotedString  size=1060

/* Json::valueToQuotedString(char const*) */

void __thiscall Json::valueToQuotedString(Json *this,char *param_1)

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
  string *in_x8;
  Json *pJVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_1b0 [16];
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
          *(undefined8 *)(in_x8 + 0x10) = puVar8[2];
          *(undefined8 *)(in_x8 + 8) = uVar12;
          *(undefined8 *)in_x8 = uVar11;
          puVar8[1] = 0;
          puVar8[2] = 0;
          *puVar8 = 0;
          if (((ulong)local_180 & 1) != 0) {
            operator_delete(local_170);
          }
          if ((local_198 & 1) != 0) {
            operator_delete(local_188);
          }
          goto LAB_00115778;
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
    puVar1 = PTR_vtable_0011a570 + 0x10;
    do {
      uVar9 = (uint)(byte)*this;
      switch(*this) {
      case (Json)0x0:
        goto switchD_00115528_caseD_0;
      case (Json)0x1:
      case (Json)0x2:
      case (Json)0x3:
      case (Json)0x4:
      case (Json)0x5:
      case (Json)0x6:
      case (Json)0x7:
      case (Json)0xb:
        goto switchD_00115528_caseD_1;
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
        goto switchD_00115528_caseD_1;
      }
      std::string::append((char *)&local_198);
LAB_0011572c:
      this = this + 1;
    } while( true );
  }
  std::string::string<decltype(nullptr)>(in_x8,"");
LAB_00115778:
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
switchD_00115528_caseD_1:
  if (uVar9 - 1 < 0x1f) {
    local_180 = PTR_construction_vtable_0011a580 + 0x18;
    local_110[0] = PTR_construction_vtable_0011a580 + 0x40;
    std::ios_base::init((ios *)local_110);
    local_80 = 0xffffffff;
    local_88 = 0;
    puVar2 = PTR_vtable_0011a588 + 0x18;
    puVar3 = PTR_vtable_0011a588 + 0x40;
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
                        ((ostream *)&local_180,"\\u",2);
    *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) =
         *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) & 0xffffffb5 | 8;
    *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) =
         *(uint *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 8) | 0x4000;
    *(undefined4 *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 0x90) = 0x30;
    *(undefined8 *)(this_00 + *(long *)(*(long *)this_00 + -0x18) + 0x18) = 4;
    std::ostream::operator<<(this_00,(uint)(byte)*this);
    std::stringbuf::str();
    pvVar4 = (void *)((ulong)local_1b0 | 1);
    if ((local_1b0[0] & 1) != 0) {
      pvVar4 = local_1a0;
    }
    std::string::append((char *)&local_198,(ulong)pvVar4);
    if ((local_1b0[0] & 1) != 0) {
      operator_delete(local_1a0);
    }
    puStack_178 = PTR_vtable_0011a570 + 0x10;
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
  goto LAB_0011572c;
switchD_00115528_caseD_0:
  std::string::append((char *)&local_198);
  *(undefined8 *)(in_x8 + 8) = uStack_190;
  *(ulong *)in_x8 = local_198;
  *(void **)(in_x8 + 0x10) = local_188;
  goto LAB_00115778;
}


// ==== 0011582c  ~ostringstream  size=132

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_0011a588 + 0x40;
  puVar2 = PTR_vtable_0011a570 + 0x10;
  *(undefined **)this = PTR_vtable_0011a588 + 0x18;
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


// ==== 001158b0  ~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(Writer *this)

{
  return;
}


// ==== 001158b4  ~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(Writer *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1158b8);
  (*pcVar1)();
}


// ==== 001158b8  FastWriter  size=28

/* Json::FastWriter::FastWriter() */

void __thiscall Json::FastWriter::FastWriter(FastWriter *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_0011a560;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1f) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ==== 001158d4  enableYAMLCompatibility  size=12

/* Json::FastWriter::enableYAMLCompatibility() */

void __thiscall Json::FastWriter::enableYAMLCompatibility(FastWriter *this)

{
  this[0x20] = (FastWriter)0x1;
  return;
}


// ==== 001158e0  dropNullPlaceholders  size=12

/* Json::FastWriter::dropNullPlaceholders() */

void __thiscall Json::FastWriter::dropNullPlaceholders(FastWriter *this)

{
  this[0x21] = (FastWriter)0x1;
  return;
}


// ==== 001158ec  omitEndingLineFeed  size=12

/* Json::FastWriter::omitEndingLineFeed() */

void __thiscall Json::FastWriter::omitEndingLineFeed(FastWriter *this)

{
  this[0x22] = (FastWriter)0x1;
  return;
}


// ==== 001158f8  write  size=108

/* Json::FastWriter::write(Json::Value const&) */

void Json::FastWriter::write(Value *param_1)

{
  string *psVar1;
  Value *in_x1;
  string *in_x8;
  
  psVar1 = (string *)(param_1 + 8);
  std::string::assign((char *)psVar1);
  writeValue((FastWriter *)param_1,in_x1);
  if (param_1[0x22] == (Value)0x0) {
    std::string::append((char *)psVar1);
  }
  std::string::string(in_x8,psVar1);
  return;
}


// ==== 00115964  writeValue  size=828

/* Json::FastWriter::writeValue(Json::Value const&) */

void __thiscall Json::FastWriter::writeValue(FastWriter *this,Value *param_1)

{
  bool bVar1;
  FastWriter *pFVar2;
  long lVar3;
  void *pvVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  Json *this_00;
  Value *pVVar8;
  ulong uVar9;
  byte *pbVar10;
  char *extraout_x1;
  char *pcVar11;
  char *extraout_x1_00;
  char *extraout_x1_01;
  string *psVar12;
  string *psVar13;
  int iVar14;
  double dVar15;
  undefined1 auVar16 [16];
  string local_90 [16];
  void *local_80;
  __vector_base<std::string,std::allocator<std::string>> local_78;
  undefined7 uStack_77;
  string *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar6 = Json::Value::type(param_1);
  switch(uVar6) {
  case 0:
    if (this[0x21] == (FastWriter)0x0) {
      std::string::append((char *)(this + 8));
    }
    goto switchD_001159bc_default;
  case 1:
    auVar16 = Json::Value::asLargestInt();
    valueToString(auVar16._0_8_,auVar16._8_8_);
    break;
  case 2:
    uVar9 = Json::Value::asLargestUInt();
    pbVar10 = local_60;
    local_60[0] = 0;
    do {
      pbVar10 = pbVar10 + -1;
      *pbVar10 = (char)uVar9 + (char)(uVar9 / 10) * -10 | 0x30;
      bVar1 = 9 < uVar9;
      uVar9 = uVar9 / 10;
    } while (bVar1);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar10);
    pvVar4 = (void *)((ulong)local_90 | 1);
    if (((byte)local_90[0] & 1) != 0) {
      pvVar4 = local_80;
    }
    std::string::append((char *)(this + 8),(ulong)pvVar4);
    if (((byte)local_90[0] & 1) == 0) goto switchD_001159bc_default;
    goto LAB_00115c00;
  case 3:
    dVar15 = (double)Json::Value::asDouble(param_1);
    valueToString(dVar15);
    break;
  case 4:
    auVar16 = Json::Value::asCString(param_1);
    valueToQuotedString(auVar16._0_8_,auVar16._8_8_);
    break;
  case 5:
    uVar9 = Json::Value::asBool(param_1);
    pcVar11 = "true";
    if ((uVar9 & 1) == 0) {
      pcVar11 = "false";
    }
    std::string::string<decltype(nullptr)>((string *)&local_78,pcVar11);
    break;
  case 6:
    cVar5 = (char)this + '\b';
    std::string::push_back(cVar5);
    iVar7 = Json::Value::size(param_1);
    if (0 < iVar7) {
      iVar14 = 0;
      do {
        if (iVar14 != 0) {
          std::string::push_back(cVar5);
        }
        pVVar8 = (Value *)Json::Value::operator[](param_1,iVar14);
        writeValue(this,pVVar8);
        iVar14 = iVar14 + 1;
      } while (iVar7 != iVar14);
    }
    std::string::push_back(cVar5);
    goto switchD_001159bc_default;
  case 7:
    Json::Value::getMemberNames();
    pFVar2 = this + 8;
    cVar5 = (char)pFVar2;
    std::string::push_back(cVar5);
    psVar12 = (string *)CONCAT71(uStack_77,local_78);
    if (psVar12 != local_70) {
      pcVar11 = extraout_x1;
      psVar13 = psVar12;
      while( true ) {
        if (psVar13 != psVar12) {
          std::string::push_back(cVar5);
          pcVar11 = extraout_x1_00;
        }
        if (((byte)*psVar13 & 1) == 0) {
          this_00 = (Json *)(psVar13 + 1);
        }
        else {
          this_00 = *(Json **)(psVar13 + 0x10);
        }
        valueToQuotedString(this_00,pcVar11);
        pvVar4 = (void *)((ulong)local_90 | 1);
        if (((byte)local_90[0] & 1) != 0) {
          pvVar4 = local_80;
        }
        std::string::append((char *)pFVar2,(ulong)pvVar4);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::string::append((char *)pFVar2);
        pVVar8 = (Value *)Json::Value::operator[](param_1,psVar13);
        writeValue(this,pVVar8);
        psVar13 = psVar13 + 0x18;
        if (psVar13 == local_70) break;
        psVar12 = (string *)CONCAT71(uStack_77,local_78);
        pcVar11 = extraout_x1_01;
      }
    }
    std::string::push_back(cVar5);
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base(&local_78);
  default:
    goto switchD_001159bc_default;
  }
  pvVar4 = (void *)((ulong)&local_78 | 1);
  if (((byte)local_78 & 1) != 0) {
    pvVar4 = local_68;
  }
  std::string::append((char *)(this + 8),(ulong)pvVar4);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_00115c00:
    operator_delete(local_80);
  }
switchD_001159bc_default:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00115ca0  StyledWriter  size=60

/* Json::StyledWriter::StyledWriter() */

void __thiscall Json::StyledWriter::StyledWriter(StyledWriter *this)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  uVar2 = DAT_0010a0f8;
  puVar1 = PTR_vtable_0011a568 + 0x10;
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


// ==== 00115cdc  write  size=152

/* Json::StyledWriter::write(Json::Value const&) */

void Json::StyledWriter::write(Value *param_1)

{
  string *psVar1;
  Value *in_x1;
  string *in_x8;
  
  psVar1 = (string *)(param_1 + 0x20);
  std::string::assign((char *)psVar1);
  param_1[0x58] = (Value)0x0;
  std::string::assign((char *)(param_1 + 0x38));
  writeCommentBeforeValue((StyledWriter *)param_1,in_x1);
  writeValue((StyledWriter *)param_1,in_x1);
  writeCommentAfterValueOnSameLine((StyledWriter *)param_1,in_x1);
  std::string::append((char *)psVar1);
  std::string::string(in_x8,psVar1);
  return;
}


// ==== 00115d74  writeCommentBeforeValue  size=332

/* Json::StyledWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeCommentBeforeValue(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  long lVar2;
  char *pcVar3;
  bool bVar4;
  ulong uVar5;
  string *extraout_x1;
  char *pcVar6;
  StyledWriter local_78 [16];
  void *local_68;
  byte local_60 [8];
  ulong local_58;
  char *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = Json::Value::hasComment(param_1,0);
  if ((uVar5 & 1) != 0) {
    pSVar1 = this + 0x20;
    std::string::append((char *)pSVar1);
    writeIndent(this);
    Json::Value::getComment(local_78,param_1,0);
    normalizeEOL(local_78,extraout_x1);
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    bVar4 = (local_60[0] & 1) != 0;
    uVar5 = (ulong)(local_60[0] >> 1);
    if (bVar4) {
      uVar5 = local_58;
    }
    if (uVar5 != 0) {
      pcVar6 = (char *)((ulong)local_60 | 1);
      if (bVar4) {
        pcVar6 = local_50;
      }
      do {
        std::string::push_back((char)pSVar1);
        if ((*pcVar6 == '\n') && (pcVar6[1] == '/')) {
          writeIndent(this);
        }
        pcVar6 = pcVar6 + 1;
        uVar5 = (ulong)(local_60[0] >> 1);
        pcVar3 = (char *)((ulong)local_60 | 1);
        if ((local_60[0] & 1) != 0) {
          uVar5 = local_58;
          pcVar3 = local_50;
        }
      } while (pcVar6 != pcVar3 + uVar5);
    }
    std::string::append((char *)pSVar1);
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115ec0  writeValue  size=748

/* Json::StyledWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeValue(StyledWriter *this,Value *param_1)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  Value *pVVar4;
  Json *this_00;
  ulong uVar5;
  byte *pbVar6;
  char *extraout_x1;
  char *pcVar7;
  string *psVar8;
  double dVar9;
  undefined1 auVar10 [16];
  string local_90 [16];
  void *local_80;
  string local_78;
  undefined7 uStack_77;
  string *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar3 = Json::Value::type(param_1);
  switch(uVar3) {
  case 0:
    pcVar7 = "null";
    goto LAB_001160dc;
  case 1:
    auVar10 = Json::Value::asLargestInt();
    valueToString(auVar10._0_8_,auVar10._8_8_);
    break;
  case 2:
    uVar5 = Json::Value::asLargestUInt();
    pbVar6 = local_60;
    local_60[0] = 0;
    do {
      pbVar6 = pbVar6 + -1;
      *pbVar6 = (char)uVar5 + (char)(uVar5 / 10) * -10 | 0x30;
      bVar1 = 9 < uVar5;
      uVar5 = uVar5 / 10;
    } while (bVar1);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar6);
    pushValue(this,local_90);
    if (((byte)local_90[0] & 1) == 0) goto switchD_00115f18_default;
    goto LAB_001160fc;
  case 3:
    dVar9 = (double)Json::Value::asDouble(param_1);
    valueToString(dVar9);
    break;
  case 4:
    auVar10 = Json::Value::asCString(param_1);
    valueToQuotedString(auVar10._0_8_,auVar10._8_8_);
    break;
  case 5:
    uVar5 = Json::Value::asBool(param_1);
    pcVar7 = "true";
    if ((uVar5 & 1) == 0) {
      pcVar7 = "false";
    }
LAB_001160dc:
    std::string::string<decltype(nullptr)>(&local_78,pcVar7);
    break;
  case 6:
    writeArrayValue(this,param_1);
    goto switchD_00115f18_default;
  case 7:
    Json::Value::getMemberNames();
    if ((string *)CONCAT71(uStack_77,local_78) == local_70) {
      std::string::string<decltype(nullptr)>(local_90,"{}");
      pushValue(this,local_90);
    }
    else {
      std::string::string<decltype(nullptr)>(local_90,"{");
      writeWithIndent(this,local_90);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      indent(this);
      psVar8 = (string *)CONCAT71(uStack_77,local_78);
      while( true ) {
        pVVar4 = (Value *)Json::Value::operator[](param_1,psVar8);
        writeCommentBeforeValue(this,pVVar4);
        if (((byte)*psVar8 & 1) == 0) {
          this_00 = (Json *)(psVar8 + 1);
        }
        else {
          this_00 = *(Json **)(psVar8 + 0x10);
        }
        valueToQuotedString(this_00,extraout_x1);
        writeWithIndent(this,local_90);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::string::append((char *)(this + 0x20));
        writeValue(this,pVVar4);
        psVar8 = psVar8 + 0x18;
        if (psVar8 == local_70) break;
        std::string::push_back((char)(this + 0x20));
        writeCommentAfterValueOnSameLine(this,pVVar4);
      }
      writeCommentAfterValueOnSameLine(this,pVVar4);
      unindent(this);
      std::string::string<decltype(nullptr)>(local_90,"}");
      writeWithIndent(this,local_90);
    }
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_78);
  default:
    goto switchD_00115f18_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_001160fc:
    operator_delete(local_80);
  }
switchD_00115f18_default:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001161ac  writeCommentAfterValueOnSameLine  size=412

/* Json::StyledWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeCommentAfterValueOnSameLine(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  ulong *puVar5;
  string *extraout_x1;
  string *extraout_x1_00;
  StyledWriter local_80 [16];
  void *local_70;
  StyledWriter local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = Json::Value::hasComment(param_1,1);
  if ((uVar4 & 1) != 0) {
    Json::Value::getComment(local_80,param_1,1);
    normalizeEOL(local_80,extraout_x1);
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
  uVar4 = Json::Value::hasComment(param_1,2);
  if ((uVar4 & 1) != 0) {
    pSVar1 = this + 0x20;
    std::string::append((char *)pSVar1);
    Json::Value::getComment(local_68,param_1,2);
    normalizeEOL(local_68,extraout_x1_00);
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


// ==== 00116348  pushValue  size=116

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


// ==== 001163bc  writeArrayValue  size=552

/* Json::StyledWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeArrayValue(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  Value *pVVar9;
  long lVar10;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar7 = Json::Value::size(param_1);
  if (uVar7 == 0) {
    std::string::string<decltype(nullptr)>(local_80,"[]");
    pushValue(this,local_80);
  }
  else {
    uVar8 = isMultineArray(this,param_1);
    if ((uVar8 & 1) == 0) {
      pSVar1 = this + 0x20;
      std::string::append((char *)pSVar1);
      lVar10 = 0;
      do {
        if (lVar10 != 0) {
          std::string::append((char *)pSVar1);
        }
        pbVar2 = (byte *)(*(long *)(this + 8) + lVar10);
        pbVar5 = *(byte **)(pbVar2 + 0x10);
        if ((*pbVar2 & 1) == 0) {
          pbVar5 = pbVar2 + 1;
        }
        std::string::append((char *)pSVar1,(ulong)pbVar5);
        lVar10 = lVar10 + 0x18;
      } while ((ulong)uVar7 * 0x18 - lVar10 != 0);
      std::string::append((char *)pSVar1);
      goto LAB_001165b0;
    }
    std::string::string<decltype(nullptr)>(local_80,"[");
    writeWithIndent(this,local_80);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    indent(this);
    lVar3 = *(long *)(this + 8);
    lVar4 = *(long *)(this + 0x10);
    lVar10 = 0;
    uVar8 = 0;
    while( true ) {
      pVVar9 = (Value *)Json::Value::operator[](param_1,(uint)uVar8);
      writeCommentBeforeValue(this,pVVar9);
      if (lVar3 == lVar4) {
        writeIndent(this);
        writeValue(this,pVVar9);
      }
      else {
        writeWithIndent(this,(string *)(*(long *)(this + 8) + lVar10));
      }
      if (uVar7 - 1 == uVar8) break;
      std::string::push_back((char)this + ' ');
      writeCommentAfterValueOnSameLine(this,pVVar9);
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + 0x18;
    }
    writeCommentAfterValueOnSameLine(this,pVVar9);
    unindent(this);
    std::string::string<decltype(nullptr)>(local_80,"]");
    writeWithIndent(this,local_80);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
LAB_001165b0:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001165e4  writeWithIndent  size=64

/* Json::StyledWriter::writeWithIndent(std::string const&) */

void __thiscall Json::StyledWriter::writeWithIndent(StyledWriter *this,string *param_1)

{
  string *psVar1;
  
  writeIndent(this);
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  std::string::append((char *)(this + 0x20),(ulong)psVar1);
  return;
}


// ==== 00116624  indent  size=248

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
    std::__basic_string_common<true>::__throw_length_error();
    goto LAB_00116718;
  }
  if (uVar1 < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = (ulong)(byte)(uVar1 << 1);
    if (uVar1 != 0) goto LAB_001166a4;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
LAB_001166a4:
    memset(pvVar3,0x20,__n);
  }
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
LAB_00116718:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011671c  unindent  size=40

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


// ==== 00116744  isMultineArray  size=348

/* Json::StyledWriter::isMultineArray(Json::Value const&) */

bool __thiscall Json::StyledWriter::isMultineArray(StyledWriter *this,Value *param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  Value *pVVar5;
  ulong uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  
  uVar3 = Json::Value::size(param_1);
  iVar9 = *(int *)(this + 0x50);
  bVar2 = iVar9 <= (int)(uVar3 * 3);
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 8));
  if ((0 < (int)uVar3) && ((int)(uVar3 * 3) < iVar9)) {
    iVar9 = 0;
    do {
      pVVar5 = (Value *)Json::Value::operator[](param_1,iVar9);
      if (bVar2) {
        return true;
      }
      uVar6 = Json::Value::isArray(pVVar5);
      if (((uVar6 & 1) == 0) && (uVar6 = Json::Value::isObject(pVVar5), (uVar6 & 1) == 0)) {
        bVar2 = false;
      }
      else {
        iVar4 = Json::Value::size(pVVar5);
        bVar2 = iVar4 != 0;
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
      uVar6 = 0;
      do {
        pVVar5 = (Value *)Json::Value::operator[](param_1,(int)uVar6);
        writeValue(this,pVVar5);
        bVar1 = *(byte *)(*(long *)(this + 8) + lVar10);
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
        }
        else {
          uVar7 = (uint)*(undefined8 *)(*(long *)(this + 8) + lVar10 + 8);
        }
        uVar6 = uVar6 + 1;
        iVar9 = iVar9 + uVar7;
        lVar10 = lVar10 + 0x18;
      } while (uVar3 != uVar6);
    }
    this[0x58] = (StyledWriter)0x0;
    bVar8 = *(int *)(this + 0x50) <= iVar9;
  }
  return bVar8;
}


// ==== 001168a0  writeIndent  size=152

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
    if ((byte)SVar1 >> 1 == 0) goto LAB_00116908;
  }
  else if (*(long *)(this + 0x28) == 0) goto LAB_00116908;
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
LAB_00116908:
  pSVar3 = this + 0x39;
  if (((byte)this[0x38] & 1) != 0) {
    pSVar3 = *(StyledWriter **)(this + 0x48);
  }
  std::string::append((char *)pSVar4,(ulong)pSVar3);
  return;
}


// ==== 00116938  normalizeEOL  size=168

/* Json::StyledWriter::normalizeEOL(std::string const&) */

void __thiscall Json::StyledWriter::normalizeEOL(StyledWriter *this,string *param_1)

{
  ulong uVar1;
  StyledWriter *pSVar2;
  undefined8 *in_x8;
  StyledWriter *pSVar3;
  StyledWriter *pSVar4;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  std::string::reserve((ulong)in_x8);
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
      std::string::push_back((char)in_x8);
      pSVar3 = pSVar4;
    } while (pSVar4 != pSVar2 + uVar1);
  }
  return;
}


// ==== 001169e0  hasCommentForValue  size=84

/* Json::StyledWriter::hasCommentForValue(Json::Value const&) */

undefined8 __thiscall Json::StyledWriter::hasCommentForValue(StyledWriter *this,Value *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = Json::Value::hasComment(param_1,0);
  if (((uVar1 & 1) == 0) && (uVar1 = Json::Value::hasComment(param_1,1), (uVar1 & 1) == 0)) {
    uVar2 = Json::Value::hasComment(param_1,2);
    return uVar2;
  }
  return 1;
}


// ==== 00116a34  StyledStreamWriter  size=64

/* Json::StyledStreamWriter::StyledStreamWriter(std::string) */

void __thiscall
Json::StyledStreamWriter::StyledStreamWriter(StyledStreamWriter *this,string *param_2)

{
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0x38) = 0x4a;
  std::string::string((string *)(this + 0x40),param_2);
  this[0x58] = (StyledStreamWriter)0x0;
  return;
}


// ==== 00116a74  write  size=116

/* Json::StyledStreamWriter::write(std::ostream&, Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::write(StyledStreamWriter *this,ostream *param_1,Value *param_2)

{
  *(ostream **)(this + 0x18) = param_1;
  this[0x58] = (StyledStreamWriter)0x0;
  std::string::assign((char *)(this + 0x20));
  writeCommentBeforeValue(this,param_2);
  writeValue(this,param_2);
  writeCommentAfterValueOnSameLine(this,param_2);
  std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// ==== 00116ae8  writeCommentBeforeValue  size=220

/* Json::StyledStreamWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentBeforeValue(StyledStreamWriter *this,Value *param_1)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  string *extraout_x1;
  ostream *poVar4;
  StyledStreamWriter local_68 [16];
  void *local_58;
  byte local_50 [8];
  ulong local_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = Json::Value::hasComment(param_1,0);
  if ((uVar3 & 1) != 0) {
    poVar4 = *(ostream **)(this + 0x18);
    Json::Value::getComment(local_68,param_1,0);
    normalizeEOL(local_68,extraout_x1);
    uVar3 = (ulong)(local_50[0] >> 1);
    pcVar2 = (char *)((ulong)local_50 | 1);
    if ((local_50[0] & 1) != 0) {
      uVar3 = local_48;
      pcVar2 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar4,pcVar2,uVar3);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00116bc4  writeValue  size=788

/* Json::StyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeValue(StyledStreamWriter *this,Value *param_1)

{
  bool bVar1;
  long lVar2;
  StyledStreamWriter *pSVar3;
  undefined4 uVar4;
  Value *pVVar5;
  Json *this_00;
  ulong uVar6;
  byte *pbVar7;
  char *extraout_x1;
  char *pcVar8;
  string *psVar9;
  double dVar10;
  undefined1 auVar11 [16];
  string local_90 [16];
  void *local_80;
  string local_78;
  undefined7 uStack_77;
  string *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar4 = Json::Value::type(param_1);
  switch(uVar4) {
  case 0:
    pcVar8 = "null";
    goto LAB_00116e08;
  case 1:
    auVar11 = Json::Value::asLargestInt();
    valueToString(auVar11._0_8_,auVar11._8_8_);
    break;
  case 2:
    uVar6 = Json::Value::asLargestUInt();
    pbVar7 = local_60;
    local_60[0] = 0;
    do {
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (char)uVar6 + (char)(uVar6 / 10) * -10 | 0x30;
      bVar1 = 9 < uVar6;
      uVar6 = uVar6 / 10;
    } while (bVar1);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar7);
    pushValue(this,local_90);
    if (((byte)local_90[0] & 1) == 0) goto switchD_00116c1c_default;
    goto LAB_00116e28;
  case 3:
    dVar10 = (double)Json::Value::asDouble(param_1);
    valueToString(dVar10);
    break;
  case 4:
    auVar11 = Json::Value::asCString(param_1);
    valueToQuotedString(auVar11._0_8_,auVar11._8_8_);
    break;
  case 5:
    uVar6 = Json::Value::asBool(param_1);
    pcVar8 = "true";
    if ((uVar6 & 1) == 0) {
      pcVar8 = "false";
    }
LAB_00116e08:
    std::string::string<decltype(nullptr)>(&local_78,pcVar8);
    break;
  case 6:
    writeArrayValue(this,param_1);
    goto switchD_00116c1c_default;
  case 7:
    Json::Value::getMemberNames();
    if ((string *)CONCAT71(uStack_77,local_78) == local_70) {
      std::string::string<decltype(nullptr)>(local_90,"{}");
      pushValue(this,local_90);
    }
    else {
      std::string::string<decltype(nullptr)>(local_90,"{");
      writeWithIndent(this,local_90);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      pSVar3 = this + 0x41;
      if (((byte)this[0x40] & 1) != 0) {
        pSVar3 = *(StyledStreamWriter **)(this + 0x50);
      }
      std::string::append((char *)(this + 0x20),(ulong)pSVar3);
      psVar9 = (string *)CONCAT71(uStack_77,local_78);
      while( true ) {
        pVVar5 = (Value *)Json::Value::operator[](param_1,psVar9);
        writeCommentBeforeValue(this,pVVar5);
        if (((byte)*psVar9 & 1) == 0) {
          this_00 = (Json *)(psVar9 + 1);
        }
        else {
          this_00 = *(Json **)(psVar9 + 0x10);
        }
        valueToQuotedString(this_00,extraout_x1);
        writeWithIndent(this,local_90);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18)," : ",3);
        writeValue(this,pVVar5);
        psVar9 = psVar9 + 0x18;
        if (psVar9 == local_70) break;
        std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),",",1)
        ;
        writeCommentAfterValueOnSameLine(this,pVVar5);
      }
      writeCommentAfterValueOnSameLine(this,pVVar5);
      unindent(this);
      std::string::string<decltype(nullptr)>(local_90,"}");
      writeWithIndent(this,local_90);
    }
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_78);
  default:
    goto switchD_00116c1c_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_00116e28:
    operator_delete(local_80);
  }
switchD_00116c1c_default:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116ed8  writeCommentAfterValueOnSameLine  size=420

/* Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(StyledStreamWriter *this,Value *param_1)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  ulong *puVar4;
  string *extraout_x1;
  string *extraout_x1_00;
  ostream *poVar5;
  StyledStreamWriter local_80 [16];
  void *local_70;
  StyledStreamWriter local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = Json::Value::hasComment(param_1,1);
  if ((uVar3 & 1) != 0) {
    poVar5 = *(ostream **)(this + 0x18);
    Json::Value::getComment(local_80,param_1,1);
    normalizeEOL(local_80,extraout_x1);
    puVar4 = (ulong *)std::string::insert((ulong)local_68,(char *)0x0);
    uStack_48 = puVar4[1];
    local_50 = *puVar4;
    local_40 = (char *)puVar4[2];
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    uVar3 = local_50 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar3 = uStack_48;
      pcVar2 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar2,uVar3);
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
  uVar3 = Json::Value::hasComment(param_1,2);
  if ((uVar3 & 1) != 0) {
    std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
    poVar5 = *(ostream **)(this + 0x18);
    Json::Value::getComment(local_68,param_1,2);
    normalizeEOL(local_68,extraout_x1_00);
    uVar3 = local_50 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar3 = uStack_48;
      pcVar2 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar2,uVar3);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011707c  pushValue  size=116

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
              (*(ostream **)(this + 0x18),(char *)psVar2,uVar1);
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


// ==== 001170f0  writeArrayValue  size=596

/* Json::StyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeArrayValue(StyledStreamWriter *this,Value *param_1)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  StyledStreamWriter *pSVar6;
  uint uVar7;
  ulong uVar8;
  Value *pVVar9;
  long lVar10;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = Json::Value::size(param_1);
  if (uVar7 == 0) {
    std::string::string<decltype(nullptr)>(local_80,"[]");
    pushValue(this,local_80);
  }
  else {
    uVar8 = isMultineArray(this,param_1);
    if ((uVar8 & 1) == 0) {
      std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"[ ",2);
      lVar10 = 0;
      do {
        if (lVar10 != 0) {
          std::__put_character_sequence<char,std::char_traits<char>>
                    (*(ostream **)(this + 0x18),", ",2);
        }
        pbVar1 = (byte *)(*(long *)this + lVar10);
        uVar8 = *(ulong *)(pbVar1 + 8);
        pbVar4 = *(byte **)(pbVar1 + 0x10);
        if ((*pbVar1 & 1) == 0) {
          pbVar4 = pbVar1 + 1;
          uVar8 = (ulong)(*pbVar1 >> 1);
        }
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18),(char *)pbVar4,uVar8);
        lVar10 = lVar10 + 0x18;
      } while ((ulong)uVar7 * 0x18 - lVar10 != 0);
      std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18)," ]",2);
      goto LAB_00117310;
    }
    std::string::string<decltype(nullptr)>(local_80,"[");
    writeWithIndent(this,local_80);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    pSVar6 = this + 0x41;
    if (((byte)this[0x40] & 1) != 0) {
      pSVar6 = *(StyledStreamWriter **)(this + 0x50);
    }
    std::string::append((char *)(this + 0x20),(ulong)pSVar6);
    lVar2 = *(long *)this;
    lVar3 = *(long *)(this + 8);
    lVar10 = 0;
    uVar8 = 0;
    while( true ) {
      pVVar9 = (Value *)Json::Value::operator[](param_1,(uint)uVar8);
      writeCommentBeforeValue(this,pVVar9);
      if (lVar2 == lVar3) {
        writeIndent(this);
        writeValue(this,pVVar9);
      }
      else {
        writeWithIndent(this,(string *)(*(long *)this + lVar10));
      }
      if (uVar7 - 1 == uVar8) break;
      std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),",",1);
      writeCommentAfterValueOnSameLine(this,pVVar9);
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + 0x18;
    }
    writeCommentAfterValueOnSameLine(this,pVVar9);
    unindent(this);
    std::string::string<decltype(nullptr)>(local_80,"]");
    writeWithIndent(this,local_80);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
LAB_00117310:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117344  writeWithIndent  size=64

/* Json::StyledStreamWriter::writeWithIndent(std::string const&) */

void __thiscall Json::StyledStreamWriter::writeWithIndent(StyledStreamWriter *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  bool bVar3;
  
  writeIndent(this);
  psVar2 = *(string **)(param_1 + 0x10);
  bVar3 = ((byte)*param_1 & 1) == 0;
  if (bVar3) {
    psVar2 = param_1 + 1;
  }
  uVar1 = (ulong)((byte)*param_1 >> 1);
  if (!bVar3) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  std::__put_character_sequence<char,std::char_traits<char>>
            (*(ostream **)(this + 0x18),(char *)psVar2,uVar1);
  return;
}


// ==== 00117384  indent  size=40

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


// ==== 001173ac  unindent  size=56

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


// ==== 001173e4  isMultineArray  size=336

/* Json::StyledStreamWriter::isMultineArray(Json::Value const&) */

bool __thiscall Json::StyledStreamWriter::isMultineArray(StyledStreamWriter *this,Value *param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  Value *pVVar5;
  ulong uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  
  uVar3 = Json::Value::size(param_1);
  iVar9 = *(int *)(this + 0x38);
  bVar2 = iVar9 <= (int)(uVar3 * 3);
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)this);
  if ((0 < (int)uVar3) && ((int)(uVar3 * 3) < iVar9)) {
    iVar9 = 0;
    do {
      pVVar5 = (Value *)Json::Value::operator[](param_1,iVar9);
      if (bVar2) {
        return true;
      }
      uVar6 = Json::Value::isArray(pVVar5);
      if (((uVar6 & 1) == 0) && (uVar6 = Json::Value::isObject(pVVar5), (uVar6 & 1) == 0)) {
        bVar2 = false;
      }
      else {
        iVar4 = Json::Value::size(pVVar5);
        bVar2 = iVar4 != 0;
      }
      iVar9 = iVar9 + 1;
    } while ((iVar9 < (int)uVar3) && (!bVar2));
  }
  bVar8 = true;
  if (!bVar2) {
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)this,(long)(int)uVar3);
    iVar9 = uVar3 * 2 + 2;
    this[0x58] = (StyledStreamWriter)0x1;
    if (0 < (int)uVar3) {
      lVar10 = 0;
      uVar6 = 0;
      do {
        pVVar5 = (Value *)Json::Value::operator[](param_1,(int)uVar6);
        writeValue(this,pVVar5);
        bVar1 = *(byte *)(*(long *)this + lVar10);
        if ((bVar1 & 1) == 0) {
          uVar7 = (uint)(bVar1 >> 1);
        }
        else {
          uVar7 = (uint)*(undefined8 *)(*(long *)this + lVar10 + 8);
        }
        uVar6 = uVar6 + 1;
        iVar9 = iVar9 + uVar7;
        lVar10 = lVar10 + 0x18;
      } while (uVar3 != uVar6);
    }
    this[0x58] = (StyledStreamWriter)0x0;
    bVar8 = *(int *)(this + 0x38) <= iVar9;
  }
  return bVar8;
}


// ==== 00117534  writeIndent  size=124

/* Json::StyledStreamWriter::writeIndent() */

void __thiscall Json::StyledStreamWriter::writeIndent(StyledStreamWriter *this)

{
  ulong uVar1;
  long lVar2;
  StyledStreamWriter *pSVar3;
  ostream *poVar4;
  char local_2c [4];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_2c[0] = '\n';
  poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                     (*(ostream **)(this + 0x18),local_2c,1);
  uVar1 = (ulong)((byte)this[0x20] >> 1);
  pSVar3 = this + 0x21;
  if (((byte)this[0x20] & 1) != 0) {
    uVar1 = *(ulong *)(this + 0x28);
    pSVar3 = *(StyledStreamWriter **)(this + 0x30);
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar4,(char *)pSVar3,uVar1);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001175b0  normalizeEOL  size=168

/* Json::StyledStreamWriter::normalizeEOL(std::string const&) */

void __thiscall Json::StyledStreamWriter::normalizeEOL(StyledStreamWriter *this,string *param_1)

{
  ulong uVar1;
  StyledStreamWriter *pSVar2;
  undefined8 *in_x8;
  StyledStreamWriter *pSVar3;
  StyledStreamWriter *pSVar4;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  std::string::reserve((ulong)in_x8);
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
      std::string::push_back((char)in_x8);
      pSVar3 = pSVar4;
    } while (pSVar4 != pSVar2 + uVar1);
  }
  return;
}


// ==== 00117658  hasCommentForValue  size=84

/* Json::StyledStreamWriter::hasCommentForValue(Json::Value const&) */

undefined8 __thiscall
Json::StyledStreamWriter::hasCommentForValue(StyledStreamWriter *this,Value *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = Json::Value::hasComment(param_1,0);
  if (((uVar1 & 1) == 0) && (uVar1 = Json::Value::hasComment(param_1,1), (uVar1 & 1) == 0)) {
    uVar2 = Json::Value::hasComment(param_1,2);
    return uVar2;
  }
  return 1;
}


// ==== 001176ac  operator<<  size=184

/* Json::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, Json::Value const&) */

ostream * Json::operator<<(ostream *param_1,Value *param_2)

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
  StyledStreamWriter::write((StyledStreamWriter *)&local_a0,param_1,param_2);
  StyledStreamWriter::~StyledStreamWriter((StyledStreamWriter *)&local_a0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117764  ~StyledStreamWriter  size=64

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


// ==== 001177a4  ~FastWriter  size=64

/* Json::FastWriter::~FastWriter() */

void __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined **)this = PTR_vtable_0011a560 + 0x10;
  if (((byte)this[8] & 1) != 0) {
    operator_delete(*(void **)(this + 0x18));
  }
  operator_delete(this);
  return;
}


// ==== 001177e4  ~StyledWriter  size=36

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  ~StyledWriter(this);
  operator_delete(this);
  return;
}


// ==== 00117808  ~ostringstream  size=140

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0011a588 + 0x40;
  puVar2 = PTR_vtable_0011a570 + 0x10;
  *(undefined **)this_00 = PTR_vtable_0011a588 + 0x18;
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


// ==== 00117894  ~ostringstream  size=140

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_0011a588 + 0x40;
  puVar2 = PTR_vtable_0011a570 + 0x10;
  *(undefined **)this = PTR_vtable_0011a588 + 0x18;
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


// ==== 00117920  ~ostringstream  size=148

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_0011a588 + 0x40;
  puVar2 = PTR_vtable_0011a570 + 0x10;
  *(undefined **)this_00 = PTR_vtable_0011a588 + 0x18;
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


// ==== 001179b4  ~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0011a570 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 001179f4  ~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0011a570 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 00117a3c  seekoff  size=244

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
      if (param_3 != 0) goto LAB_00117aa0;
LAB_00117a8c:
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
      if (param_3 == 0) goto LAB_00117a8c;
LAB_00117aa0:
      lVar8 = lVar7;
      if (param_3 != 2) {
        if (param_3 != 1) goto LAB_00117afc;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_00117b00;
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
      goto LAB_00117b00;
    }
  }
LAB_00117afc:
  uVar3 = 0xffffffffffffffff;
LAB_00117b00:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 00117b30  seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00117b40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_3,0);
  return;
}


// ==== 00117b44  underflow  size=80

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


// ==== 00117b94  pbackfail  size=112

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


// ==== 00117c04  overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x00117d80. Too many branches */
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


// ==== 00117d84  __put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 00117eb4  __pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_0011800c;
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
      if (uVar3 != __n) goto LAB_00118008;
    }
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar4 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar4 == param_4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_0011800c;
    }
  }
LAB_00118008:
  param_1 = (long *)0x0;
LAB_0011800c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118044  str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(void)

{
  string *psVar1;
  long lVar2;
  long in_x0;
  long *plVar3;
  ulong *in_x8;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  string *psStack_a0;
  string *psStack_98;
  string *psStack_90;
  long lStack_88;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined1 *puStack_60;
  
  if ((*(uint *)(in_x0 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(in_x0 + 0x60) >> 3 & 1) == 0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      in_x8[2] = 0;
      return;
    }
    puVar9 = *(undefined1 **)(in_x0 + 0x10);
    puVar10 = *(undefined1 **)(in_x0 + 0x20);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar11 = (long)puVar10 - (long)puVar9;
    if (0xffffffffffffffef < uVar11) {
LAB_00118174:
      auVar14 = std::__basic_string_common<true>::__throw_length_error();
      plVar3 = auVar14._0_8_;
      pcStack_68 = vector<std::string,std::allocator<std::string>>::
                   __push_back_slow_path<std::string_const&>;
      lVar2 = tpidr_el0;
      lStack_78 = *(long *)(lVar2 + 0x28);
      uVar8 = (plVar3[1] - *plVar3 >> 3) * -0x5555555555555555;
      uVar11 = uVar8 + 1;
      puStack_60 = puVar9;
      if (uVar11 < 0xaaaaaaaaaaaaaab) {
        lVar6 = plVar3[2] - *plVar3 >> 3;
        uVar5 = 0xaaaaaaaaaaaaaaa;
        if (((ulong)(lVar6 * -0x5555555555555555) < 0x555555555555555) &&
           (uVar4 = lVar6 * 0x5555555555555556, uVar5 = uVar11, uVar11 <= uVar4)) {
          uVar5 = uVar4;
        }
        puStack_70 = &stack0xffffffffffffffc0;
        __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
                  ((__split_buffer<std::string,std::allocator<std::string>&> *)&psStack_a0,uVar5,
                   uVar8,(allocator *)(plVar3 + 2));
        std::string::string(psStack_90,auVar14._8_8_);
        psVar1 = psStack_90 + 0x18;
        psStack_a0 = (string *)*plVar3;
        psStack_90 = (string *)plVar3[1];
        if (psStack_90 != psStack_a0) {
          do {
            uVar13 = *(undefined8 *)(psStack_90 + -0x10);
            uVar12 = *(undefined8 *)(psStack_90 + -0x18);
            *(undefined8 *)(psStack_98 + -8) = *(undefined8 *)(psStack_90 + -8);
            *(undefined8 *)(psStack_98 + -0x10) = uVar13;
            *(undefined8 *)(psStack_98 + -0x18) = uVar12;
            *(undefined8 *)(psStack_90 + -0x10) = 0;
            *(undefined8 *)(psStack_90 + -8) = 0;
            *(undefined8 *)(psStack_90 + -0x18) = 0;
            psStack_90 = psStack_90 + -0x18;
            psStack_98 = psStack_98 + -0x18;
          } while (psStack_a0 != psStack_90);
          psStack_a0 = (string *)*plVar3;
          psStack_90 = (string *)plVar3[1];
        }
        *plVar3 = (long)psStack_98;
        plVar3[1] = (long)psVar1;
        lVar6 = plVar3[2];
        plVar3[2] = lStack_88;
        psStack_98 = psStack_a0;
        lStack_88 = lVar6;
        __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
                  ((__split_buffer<std::string,std::allocator<std::string>&> *)&psStack_a0);
        if (*(long *)(lVar2 + 0x28) == lStack_78) {
          return;
        }
      }
      else {
        puStack_70 = &stack0xffffffffffffffc0;
        std::__vector_base_common<true>::__throw_length_error();
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (uVar11 < 0x17) {
      puVar7 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar11 << 1);
    }
    else {
      uVar8 = uVar11 + 0x10 & 0xfffffffffffffff0;
      puVar7 = (undefined1 *)operator_new(uVar8);
      in_x8[1] = uVar11;
      in_x8[2] = (ulong)puVar7;
      *in_x8 = uVar8 | 1;
    }
    for (; puVar9 != puVar10; puVar9 = puVar9 + 1) {
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
    }
  }
  else {
    puVar10 = *(undefined1 **)(in_x0 + 0x30);
    puVar9 = *(undefined1 **)(in_x0 + 0x58);
    if (*(undefined1 **)(in_x0 + 0x58) < puVar10) {
      *(undefined1 **)(in_x0 + 0x58) = puVar10;
      puVar9 = puVar10;
    }
    puVar10 = *(undefined1 **)(in_x0 + 0x28);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar11 = (long)puVar9 - (long)puVar10;
    if (0xffffffffffffffef < uVar11) goto LAB_00118174;
    if (uVar11 < 0x17) {
      puVar7 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar11 << 1);
    }
    else {
      uVar8 = uVar11 + 0x10 & 0xfffffffffffffff0;
      puVar7 = (undefined1 *)operator_new(uVar8);
      in_x8[1] = uVar11;
      in_x8[2] = (ulong)puVar7;
      *in_x8 = uVar8 | 1;
    }
    for (; puVar10 != puVar9; puVar10 = puVar10 + 1) {
      *puVar7 = *puVar10;
      puVar7 = puVar7 + 1;
    }
  }
  *puVar7 = 0;
  return;
}


// ==== 0011817c  __push_back_slow_path<std::string_const&>  size=336

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   const&>(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  ulong uVar1;
  string *psVar2;
  long lVar3;
  ulong uVar4;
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
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = uVar4 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar6 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    __split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,uVar4,
               (allocator *)(this + 0x10));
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


// ==== 001182cc  __CortexA53843419_13004  size=8

void __CortexA53843419_13004(void)

{
  FUN_001131f0();
  return;
}


// ==== 001182e0  FUN_001182e0  size=20

void FUN_001182e0(void)

{
  (*(code *)PTR_0011a5a8)();
  return;
}

