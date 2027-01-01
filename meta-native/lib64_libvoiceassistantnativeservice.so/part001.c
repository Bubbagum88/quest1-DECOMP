// lib64_libvoiceassistantnativeservice.so decompiled by Ghidra; functions in address order

// ==== 00111fad  FUN_00111fad  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00111fad(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 001186cc  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00130660);
  return;
}


// ==== 001186d8  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 001186e0  OVR::OS::Mic::AAudioDataReader::AAudioDataReader  size=96

/* OVR::OS::Mic::AAudioDataReader::AAudioDataReader(std::chrono::duration<long long, std::ratio<1l,
   1000000000l> >) */

void __thiscall
OVR::OS::Mic::AAudioDataReader::AAudioDataReader
          (AAudioDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00132860;
  *(undefined8 *)(this + 0x50) = param_1;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0xbc) = 1;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined **)this = puVar1 + 0x10;
  this[0xb8] = (AAudioDataReader)0x0;
  __android_log_print(3,(byte *)"AAudioDataReader","AAudioDataReader::init",param_3,param_4,param_5,
                      param_6,param_7);
  return;
}


// ==== 00118740  OVR::OS::Mic::AAudioDataReader::~AAudioDataReader  size=100

/* OVR::OS::Mic::AAudioDataReader::~AAudioDataReader() */

void __thiscall
OVR::OS::Mic::AAudioDataReader::~AAudioDataReader
          (AAudioDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  *(undefined **)this = PTR_vtable_00132860 + 0x10;
  __android_log_print(3,(byte *)"AAudioDataReader","AAudioDataReader::deinit",param_3,param_4,
                      param_5,param_6,param_7);
  std::mutex::~mutex((mutex *)(this + 0x90));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x60));
  std::thread::~thread((thread *)(this + 0x58));
  std::unique_ptr<pcm,std::function<void(pcm*)>>::~unique_ptr
            ((unique_ptr<pcm,std::function<void(pcm*)>> *)(this + 0x10));
  return;
}


// ==== 001187a4  std::unique_ptr<pcm,std::function<void(pcm*)>>::~unique_ptr  size=88

/* std::unique_ptr<pcm, std::function<void (pcm*)> >::~unique_ptr() */

void __thiscall
std::unique_ptr<pcm,std::function<void(pcm*)>>::~unique_ptr
          (unique_ptr<pcm,std::function<void(pcm*)>> *this)

{
  unique_ptr<pcm,std::function<void(pcm*)>> *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  reset(this,0);
  puVar1 = *(unique_ptr<pcm,std::function<void(pcm*)>> **)(this + 0x30);
  if (this + 0x10 == puVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)puVar1 + 0x20);
  }
  else {
    if (puVar1 == (unique_ptr<pcm,std::function<void(pcm*)>> *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)puVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x001187ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 001187fc  OVR::OS::Mic::AAudioDataReader::~AAudioDataReader  size=36

/* OVR::OS::Mic::AAudioDataReader::~AAudioDataReader() */

void __thiscall
OVR::OS::Mic::AAudioDataReader::~AAudioDataReader
          (AAudioDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ~AAudioDataReader(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  operator_delete(this);
  return;
}


// ==== 00118820  OVR::OS::Mic::AAudioDataReader::startCapturing  size=784

/* OVR::OS::Mic::AAudioDataReader::startCapturing() */

undefined4 __thiscall
OVR::OS::Mic::AAudioDataReader::startCapturing
          (AAudioDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  unique_ptr<pcm,std::function<void(pcm*)>> *this_00;
  long lVar1;
  undefined **ppuVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  char *pcVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined **local_110;
  undefined8 local_108;
  undefined **local_100 [4];
  undefined ***local_e0;
  undefined **local_d0 [2];
  undefined8 auStack_c0 [2];
  undefined ***local_b0;
  undefined8 *local_a0;
  undefined8 local_90 [2];
  undefined8 auStack_80 [4];
  undefined8 *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __android_log_print(3,(byte *)"AAudioDataReader","AAudioDataReader::startCapturing",param_3,
                      param_4,param_5,param_6,param_7);
  uVar3 = AAudio_createStreamBuilder(&local_108);
  if (uVar3 != 0) {
    android::IPCThreadState::self();
    uVar4 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar5 = android::IPCThreadState::getCallingUid();
    __android_log_print(6,(byte *)"AAudioDataReader",
                        "AAudioDataReader::startCapturing - Unable to create audio stream builder: %d\n pid=%d, uid=%d\n"
                        ,(ulong)uVar3,uVar4 & 0xffffffff,uVar5 & 0xffffffff,param_6,param_7);
    uVar9 = 0xffffffff;
    goto LAB_00118b00;
  }
  local_d0[0] = &PTR__SettingsObserverCallback_001306c0;
  local_60 = auStack_80;
  local_90[0] = local_108;
  local_b0 = local_d0;
  std::__function::
  __func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0>,void(AAudioStreamBuilderStruct*)>
  ::__clone(local_d0,local_60);
  if (local_d0 == local_b0) {
    pcVar8 = (code *)(*local_b0)[4];
LAB_00118904:
    (*pcVar8)();
  }
  else if (local_b0 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_b0)[5];
    goto LAB_00118904;
  }
  AAudioStreamBuilder_setDirection(local_90[0],1);
  AAudioStreamBuilder_setSharingMode(local_90[0],1);
  AAudioStreamBuilder_setSampleRate(local_90[0],16000);
  AAudioStreamBuilder_setChannelCount(local_90[0],1);
  AAudioStreamBuilder_setFormat(local_90[0],1);
  AAudioStreamBuilder_setBufferCapacityInFrames(local_90[0],0x140);
  AAudioStreamBuilder_setPerformanceMode(local_90[0],10);
  AAudioStreamBuilder_setInputPreset(local_90[0],6);
  AAudioStreamBuilder_setFramesPerDataCallback(local_90[0],0x140);
  AAudioStreamBuilder_setErrorCallback(local_90[0],PTR_errorCallback__00132868,this);
  uVar3 = AAudioStreamBuilder_openStream(local_90[0],&local_110);
  if (uVar3 == 0) {
    local_100[0] = &PTR__SettingsObserverCallback_00130708;
    local_d0[0] = local_110;
    local_e0 = local_100;
    local_a0 = auStack_c0;
    std::__function::
    __func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1>,void(AAudioStreamStruct*)>
    ::__clone(local_100,auStack_c0);
    ppuVar2 = local_d0[0];
    this_00 = (unique_ptr<pcm,std::function<void(pcm*)>> *)(this + 0x10);
    local_d0[0] = (undefined **)0x0;
    std::unique_ptr<pcm,std::function<void(pcm*)>>::reset(this_00,ppuVar2);
    std::__function::__value_func<void(pcm*)>::operator=
              ((__value_func<void(pcm*)> *)(this + 0x20),(long)auStack_c0);
    std::unique_ptr<pcm,std::function<void(pcm*)>>::~unique_ptr
              ((unique_ptr<pcm,std::function<void(pcm*)>> *)local_d0);
    if (local_100 == local_e0) {
      pcVar8 = (code *)(*local_e0)[4];
LAB_00118a5c:
      (*pcVar8)();
    }
    else if (local_e0 != (undefined ***)0x0) {
      pcVar8 = (code *)(*local_e0)[5];
      goto LAB_00118a5c;
    }
    uVar4 = AAudioStream_getBufferCapacityInFrames(*(undefined8 *)this_00);
    uVar4 = uVar4 & 0xffffffff;
    uVar5 = AAudioStream_getBufferSizeInFrames(*(undefined8 *)this_00);
    uVar5 = uVar5 & 0xffffffff;
    pcVar6 = 
    "AAudioDataReader::startCapturing - Created audio stream with %d frames buffer capacity, %d frames buffer size. Target: %d."
    ;
    uVar7 = 0x140;
    __android_log_print(3,(byte *)"AAudioDataReader",
                        "AAudioDataReader::startCapturing - Created audio stream with %d frames buffer capacity, %d frames buffer size. Target: %d."
                        ,uVar4,uVar5,0x140,param_6,param_7);
    uVar3 = AAudioStream_requestStart(*(undefined8 *)this_00);
    if (uVar3 == 0) {
      stopRetry_(this,extraout_x1,pcVar6,uVar4,uVar5,uVar7,param_6,param_7);
      uVar9 = 0;
    }
    else {
      android::IPCThreadState::self();
      uVar4 = android::IPCThreadState::getCallingPid();
      android::IPCThreadState::self();
      uVar5 = android::IPCThreadState::getCallingUid();
      __android_log_print(6,(byte *)"AAudioDataReader",
                          "AAudioDataReader::startCapturing - Failed to start audio stream: %d\n pid=%d, uid=%d\n"
                          ,(ulong)uVar3,uVar4 & 0xffffffff,uVar5 & 0xffffffff,param_6,param_7);
      uVar9 = 0xfffffffd;
    }
  }
  else {
    android::IPCThreadState::self();
    uVar4 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar5 = android::IPCThreadState::getCallingUid();
    __android_log_print(6,(byte *)"AAudioDataReader",
                        "AAudioDataReader::startCapturing - Unable to open audio stream: %d\n pid=%d, uid=%d\n"
                        ,(ulong)uVar3,uVar4 & 0xffffffff,uVar5 & 0xffffffff,param_6,param_7);
    uVar9 = 0xfffffffe;
  }
  std::unique_ptr<pcm,std::function<void(pcm*)>>::~unique_ptr
            ((unique_ptr<pcm,std::function<void(pcm*)>> *)local_90);
LAB_00118b00:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118b30  OVR::OS::Mic::AAudioDataReader::errorCallback_  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::Mic::AAudioDataReader::errorCallback_(AAudioStreamStruct*, void*, int) */

void OVR::OS::Mic::AAudioDataReader::errorCallback_
               (undefined8 param_1,long param_2,uint param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  __thread_struct *this;
  undefined8 *__arg;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  thread atStack_40 [8];
  long local_38;
  
  lVar7 = tpidr_el0;
  local_38 = *(long *)(lVar7 + 0x28);
  __android_log_print(5,(byte *)"AAudioDataReader","AAudioDataReader::errorCallback_ - Oops: %d",
                      (ulong)param_3,param_5,param_6,param_7,param_8);
  if (param_2 == 0) {
    android::IPCThreadState::self();
    uVar5 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar6 = android::IPCThreadState::getCallingUid();
    __android_log_print(6,(byte *)"AAudioDataReader",
                        "AAudioDataReader::errorCallback_ - Error: Cannot properly handle AAudio error, user data is null.\n pid=%d, uid=%d\n"
                        ,uVar5 & 0xffffffff,uVar6 & 0xffffffff,param_6,param_7,param_8);
  }
  else {
    this = (__thread_struct *)operator_new(8);
    std::__thread_struct::__thread_struct(this);
    __arg = (undefined8 *)operator_new(0x28);
    uVar3 = _UNK_00111008;
    uVar2 = _DAT_00111000;
    *__arg = this;
    __arg[3] = param_2;
    *(uint *)(__arg + 4) = param_3;
    __arg[2] = uVar3;
    __arg[1] = uVar2;
    iVar4 = pthread_create((pthread_t *)atStack_40,(pthread_attr_t *)0x0,
                           (__start_routine *)
                           PTR___thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::Mic::AAudioDataReader::*)(int),OVR::OS::Mic::AAudioDataReader*,int>>_00132870
                           ,__arg);
    if (iVar4 != 0) {
      lVar7 = std::__throw_system_error(iVar4,"thread constructor failed");
      __android_log_print(3,(byte *)"AAudioDataReader","AAudioDataReader::stopRetry_",__arg,param_5,
                          param_6,param_7,param_8);
      pbVar1 = (byte *)(lVar7 + 0xb8);
      if ((*pbVar1 & 1) == 0) {
        return;
      }
      std::mutex::lock();
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      std::condition_variable::notify_all();
      std::mutex::unlock();
      return;
    }
    std::thread::detach();
    std::thread::~thread(atStack_40);
  }
  if (*(long *)(lVar7 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118c40  OVR::OS::Mic::AAudioDataReader::stopRetry_  size=116

/* OVR::OS::Mic::AAudioDataReader::stopRetry_() */

void __thiscall
OVR::OS::Mic::AAudioDataReader::stopRetry_
          (AAudioDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  __android_log_print(3,(byte *)"AAudioDataReader","AAudioDataReader::stopRetry_",param_3,param_4,
                      param_5,param_6,param_7);
  if (((byte)this[0xb8] & 1) == 0) {
    return;
  }
  std::mutex::lock();
  *(undefined4 *)(this + 0xb8) = 0;
  std::condition_variable::notify_all();
  std::mutex::unlock();
  return;
}


// ==== 00118cb4  OVR::OS::Mic::AAudioDataReader::stopCapturing  size=92

/* OVR::OS::Mic::AAudioDataReader::stopCapturing() */

void __thiscall
OVR::OS::Mic::AAudioDataReader::stopCapturing
          (AAudioDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 extraout_x1;
  char *pcVar1;
  
  pcVar1 = "AAudioDataReader::stopCapturing";
  __android_log_print(3,(byte *)"AAudioDataReader","AAudioDataReader::stopCapturing",param_3,param_4
                      ,param_5,param_6,param_7);
  stopRetry_(this,extraout_x1,pcVar1,param_3,param_4,param_5,param_6,param_7);
  __android_log_print(3,(byte *)"AAudioDataReader","AAudioDataReader::releaseResouces_",param_3,
                      param_4,param_5,param_6,param_7);
  std::unique_ptr<pcm,std::function<void(pcm*)>>::reset
            ((unique_ptr<pcm,std::function<void(pcm*)>> *)(this + 0x10),0);
  return;
}


// ==== 00118d10  OVR::OS::Mic::AAudioDataReader::releaseResouces_  size=60

/* OVR::OS::Mic::AAudioDataReader::releaseResouces_() */

void __thiscall
OVR::OS::Mic::AAudioDataReader::releaseResouces_
          (AAudioDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  __android_log_print(3,(byte *)"AAudioDataReader","AAudioDataReader::releaseResouces_",param_3,
                      param_4,param_5,param_6,param_7);
  std::unique_ptr<pcm,std::function<void(pcm*)>>::reset
            ((unique_ptr<pcm,std::function<void(pcm*)>> *)(this + 0x10),0);
  return;
}


// ==== 00118d4c  OVR::OS::Mic::AAudioDataReader::restartCapturing_  size=112

/* OVR::OS::Mic::AAudioDataReader::restartCapturing_() */

bool __thiscall
OVR::OS::Mic::AAudioDataReader::restartCapturing_
          (AAudioDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  
  __android_log_print(3,(byte *)"AAudioDataReader","AAudioDataReader::restartCapturing",param_3,
                      param_4,param_5,param_6,param_7);
  __android_log_print(3,(byte *)"AAudioDataReader","AAudioDataReader::releaseResouces_",param_3,
                      param_4,param_5,param_6,param_7);
  std::unique_ptr<pcm,std::function<void(pcm*)>>::reset
            ((unique_ptr<pcm,std::function<void(pcm*)>> *)(this + 0x10),0);
  iVar1 = (**(code **)(*(long *)this + 0x10))(this);
  return iVar1 == 0;
}


// ==== 00118dbc  OVR::OS::Mic::AAudioDataReader::readData  size=96

/* OVR::OS::Mic::AAudioDataReader::readData(void*, unsigned int) */

int __thiscall
OVR::OS::Mic::AAudioDataReader::readData
          (AAudioDataReader *this,undefined8 param_1,ulong param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = param_2 >> 1 & 0x7fffffff;
  uVar1 = AAudioStream_read(*(undefined8 *)(this + 0x10),param_1,uVar3,*(undefined8 *)(this + 0x50))
  ;
  if ((int)uVar1 < 0) {
    __android_log_print(5,(byte *)"AAudioDataReader",
                        "AAudioDataReader::readData - Failed to read requested number (%d) of audio frames, retcode=%d."
                        ,uVar3,(ulong)uVar1,param_5,param_6,param_7);
    iVar2 = 0;
  }
  else {
    iVar2 = uVar1 << 1;
  }
  return iVar2;
}


// ==== 00118e1c  OVR::OS::Mic::AAudioDataReader::processZeroCheck  size=8

/* OVR::OS::Mic::AAudioDataReader::processZeroCheck(short) */

undefined8 OVR::OS::Mic::AAudioDataReader::processZeroCheck(void)

{
  return 0;
}


// ==== 00118e24  OVR::OS::Mic::AAudioDataReader::errorHandler  size=408

/* OVR::OS::Mic::AAudioDataReader::errorHandler(int) */

void __thiscall
OVR::OS::Mic::AAudioDataReader::errorHandler
          (AAudioDataReader *this,uint param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  __thread_struct *this_00;
  undefined8 *__arg;
  AAudioDataReader *local_58;
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((byte)this[0xb8] & 1) != 0) {
LAB_00118f80:
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  std::mutex::lock();
  *(undefined4 *)(this + 0xb8) = 1;
  std::mutex::unlock();
  __android_log_print(3,(byte *)"AAudioDataReader",
                      "AAudioDataReader::errorHandler - Start: error=%d.",(ulong)param_1,param_4,
                      param_5,param_6,param_7);
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  __arg = (undefined8 *)operator_new(0x28);
  *__arg = this_00;
  puVar2 = PTR_startRetry__00132878;
  __arg[3] = this;
  *(uint *)(__arg + 4) = param_1;
  __arg[2] = 0;
  __arg[1] = puVar2;
  iVar3 = pthread_create((pthread_t *)&local_58,(pthread_attr_t *)0x0,
                         (__start_routine *)
                         PTR___thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::Mic::AAudioDataReader::*)(int),OVR::OS::Mic::AAudioDataReader*,int>>_00132870
                         ,__arg);
  if (iVar3 == 0) {
    if (*(long *)(this + 0x58) == 0) {
      *(AAudioDataReader **)(this + 0x58) = local_58;
      local_58 = (AAudioDataReader *)0x0;
      std::thread::~thread((thread *)&local_58);
      local_50 = '\x01';
      local_58 = this + 0x90;
      std::mutex::lock();
      if (((byte)this[0xb8] & 1) != 0) {
        do {
          std::condition_variable::wait((unique_lock *)(this + 0x60));
        } while (((byte)this[0xb8] & 1) != 0);
      }
      if (*(long *)(this + 0x58) != 0) {
        std::thread::join();
      }
      __android_log_print(3,(byte *)"AAudioDataReader",
                          "AAudioDataReader::errorHandler - Finish: error=%d.",(ulong)param_1,
                          param_4,param_5,param_6,param_7);
      if (local_50 != '\0') {
        std::mutex::unlock();
      }
      goto LAB_00118f80;
    }
  }
  else {
    std::__throw_system_error(iVar3,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00118fbc  OVR::OS::Mic::AAudioDataReader::startRetry_  size=252

/* OVR::OS::Mic::AAudioDataReader::startRetry_(int) */

void __thiscall
OVR::OS::Mic::AAudioDataReader::startRetry_
          (AAudioDataReader *this,uint param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  AAudioDataReader AVar1;
  long lVar2;
  bool bVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar7 = (ulong)param_1;
  pcVar5 = "AAudioDataReader::startRetry_ - error=%d. Restart capturing..";
  uVar6 = uVar7;
  __android_log_print(5,(byte *)"AAudioDataReader",
                      "AAudioDataReader::startRetry_ - error=%d. Restart capturing..",uVar7,param_4,
                      param_5,param_6,param_7);
  std::chrono::system_clock::now();
  AVar1 = this[0xb8];
  uVar4 = extraout_x1;
  while (((byte)AVar1 & 1) != 0) {
    bVar3 = restartCapturing_(this,uVar4,pcVar5,uVar6,param_4,param_5,param_6,param_7);
    uVar4 = extraout_x1_00;
    if ((!bVar3) && (0 < *(int *)(this + 0xbc))) {
      local_50 = (long)*(int *)(this + 0xbc) * 1000000000;
      std::this_thread::sleep_for((duration *)&local_50);
      uVar4 = extraout_x1_01;
    }
    AVar1 = this[0xb8];
  }
  std::chrono::system_clock::now();
  __android_log_print(5,(byte *)"AAudioDataReader",
                      "AAudioDataReader::startRetry_ - error=%d. Restart capturing finished in %f sec (delay %d sec).."
                      ,uVar7,(ulong)*(uint *)(this + 0xbc),param_5,param_6,param_7);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001190b8  OVR::OS::Mic::AAudioDataReader::_testSupport_callErrorCallback__  size=4

/* OVR::OS::Mic::AAudioDataReader::_testSupport_callErrorCallback__(void*, int) */

void __thiscall OVR::OS::Mic::AAudioDataReader::_testSupport_callErrorCallback__(void)

{
  (*(code *)PTR_errorCallback__00132b60)();
  return;
}


// ==== 001190bc  std::unique_ptr<pcm,std::function<void(pcm*)>>::reset  size=108

/* std::unique_ptr<pcm, std::function<void (pcm*)> >::reset(pcm*) */

void __thiscall
std::unique_ptr<pcm,std::function<void(pcm*)>>::reset
          (unique_ptr<pcm,std::function<void(pcm*)>> *this,undefined8 param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)this;
  *(undefined8 *)this = param_1;
  if (lVar3 != 0) {
    plVar2 = *(long **)(this + 0x30);
    local_30 = lVar3;
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    (**(code **)(*plVar2 + 0x30))(plVar2,&local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119128  std::__throw_bad_cast  size=12

/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00119134  OSSDK::Settings::v2::SettingsObserverCallback::~SettingsObserverCallback  size=4

/* OSSDK::Settings::v2::SettingsObserverCallback::~SettingsObserverCallback() */

void __thiscall OSSDK::Settings::v2::SettingsObserverCallback::~SettingsObserverCallback(void)

{
  return;
}


// ==== 00119138  OVR::OS::AssistantWakeWordSettingCallbackListener::~AssistantWakeWordSettingCallbackListener  size=4

/* OVR::OS::AssistantWakeWordSettingCallbackListener::~AssistantWakeWordSettingCallbackListener() */

void __thiscall
OVR::OS::AssistantWakeWordSettingCallbackListener::~AssistantWakeWordSettingCallbackListener
          (AssistantWakeWordSettingCallbackListener *this)

{
  (*(code *)PTR_operator_delete_00132a40)();
  return;
}


// ==== 0011913c  std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0>,void(AAudioStreamBuilderStruct*)>::__clone  size=36

/* std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0,
   std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0>, void
   (AAudioStreamBuilderStruct*)>::__clone() const */

void std::__function::
     __func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0>,void(AAudioStreamBuilderStruct*)>
     ::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__SettingsObserverCallback_001306c0;
  return;
}


// ==== 00119160  std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0>,void(AAudioStreamBuilderStruct*)>::__clone  size=16

/* std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0,
   std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0>, void
   (AAudioStreamBuilderStruct*)>::__clone(std::__function::__base<void
   (AAudioStreamBuilderStruct*)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0>,void(AAudioStreamBuilderStruct*)>
::__clone(undefined8 param_1_00,undefined8 *param_2)

{
  *param_2 = &PTR__SettingsObserverCallback_001306c0;
  return;
}


// ==== 00119170  std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0>,void(AAudioStreamBuilderStruct*)>::operator()  size=56

/* std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0,
   std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0>, void
   (AAudioStreamBuilderStruct*)>::TEMPNAMEPLACEHOLDERVALUE(AAudioStreamBuilderStruct*&&) */

void __thiscall
std::__function::
__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_0>,void(AAudioStreamBuilderStruct*)>
::operator()(undefined8 param_1_00,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  __android_log_print(3,(byte *)"AAudioDataReader",
                      "AAudioDataReader deinit AAudioStreamBuilder_delete",param_4,param_5,param_6,
                      param_7,param_8);
  AAudioStreamBuilder_delete(uVar1);
  return;
}


// ==== 001191a8  std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1>,void(AAudioStreamStruct*)>::__clone  size=36

/* std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1,
   std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1>, void
   (AAudioStreamStruct*)>::__clone() const */

void std::__function::
     __func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1>,void(AAudioStreamStruct*)>
     ::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__SettingsObserverCallback_00130708;
  return;
}


// ==== 001191cc  std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1>,void(AAudioStreamStruct*)>::__clone  size=16

/* std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1,
   std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1>, void
   (AAudioStreamStruct*)>::__clone(std::__function::__base<void (AAudioStreamStruct*)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1>,void(AAudioStreamStruct*)>
::__clone(undefined8 param_1_00,undefined8 *param_2)

{
  *param_2 = &PTR__SettingsObserverCallback_00130708;
  return;
}


// ==== 001191dc  std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1>,void(AAudioStreamStruct*)>::operator()  size=56

/* std::__function::__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1,
   std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1>, void
   (AAudioStreamStruct*)>::TEMPNAMEPLACEHOLDERVALUE(AAudioStreamStruct*&&) */

void __thiscall
std::__function::
__func<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::AAudioDataReader::startCapturing()::$_1>,void(AAudioStreamStruct*)>
::operator()(undefined8 param_1_00,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  __android_log_print(3,(byte *)"AAudioDataReader","AAudioDataReader deinit AAudioStream_close",
                      param_4,param_5,param_6,param_7,param_8);
  AAudioStream_close(uVar1);
  return;
}


// ==== 00119214  std::__function::__value_func<void(pcm*)>::operator=  size=140

/* std::__function::__value_func<void
   (pcm*)>::TEMPNAMEPLACEHOLDERVALUE(std::__function::__value_func<void (pcm*)>&&) */

__value_func<void(pcm*)> * __thiscall
std::__function::__value_func<void(pcm*)>::operator=(__value_func<void(pcm*)> *this,long param_1)

{
  __value_func<void(pcm*)> *p_Var1;
  code *pcVar2;
  long lVar3;
  
  p_Var1 = *(__value_func<void(pcm*)> **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if (this == p_Var1) {
    pcVar2 = *(code **)(*(long *)p_Var1 + 0x20);
  }
  else {
    if (p_Var1 == (__value_func<void(pcm*)> *)0x0) goto LAB_00119254;
    pcVar2 = *(code **)(*(long *)p_Var1 + 0x28);
  }
  (*pcVar2)();
LAB_00119254:
  lVar3 = *(long *)(param_1 + 0x20);
  if (lVar3 == 0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else if (param_1 == lVar3) {
    *(__value_func<void(pcm*)> **)(this + 0x20) = this;
    (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
  }
  else {
    *(long *)(this + 0x20) = lVar3;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return this;
}


// ==== 001192a0  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::Mic::AAudioDataReader::*)(int),OVR::OS::Mic::AAudioDataReader*,int>>  size=104

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, void (OVR::OS::Mic::AAudioDataReader::*)(int),
   OVR::OS::Mic::AAudioDataReader*, int> >(void*) */

undefined8
std::
__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::Mic::AAudioDataReader::*)(int),OVR::OS::Mic::AAudioDataReader*,int>>
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

{
  long *plVar1;
  pthread_key_t *ppVar2;
  void *__pointer;
  code *pcVar3;
  
  ppVar2 = (pthread_key_t *)std::__thread_local_data();
  __pointer = *(void **)param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar2,__pointer);
  pcVar3 = *(code **)(param_1 + 8);
  plVar1 = (long *)(*(long *)(param_1 + 0x18) + ((long)*(ulong *)(param_1 + 0x10) >> 1));
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    pcVar3 = *(code **)(pcVar3 + *plVar1);
  }
  (*pcVar3)(plVar1,*(undefined4 *)(param_1 + 0x20));
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(param_1,0);
  operator_delete(param_1);
  return 0;
}


// ==== 00119308  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset  size=60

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


// ==== 00119344  OVR::OS::WakeWord::AnalyticsEventReporter::AnalyticsEventReporter  size=24

/* OVR::OS::WakeWord::AnalyticsEventReporter::AnalyticsEventReporter(std::shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>)
    */

void __thiscall
OVR::OS::WakeWord::AnalyticsEventReporter::AnalyticsEventReporter
          (AnalyticsEventReporter *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  *(undefined8 *)(this + 8) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0011935c  OVR::OS::WakeWord::AnalyticsEventReporter::report  size=144

/* OVR::OS::WakeWord::AnalyticsEventReporter::report(std::unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,
   std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent> > const&) */

void __thiscall
OVR::OS::WakeWord::AnalyticsEventReporter::report
          (AnalyticsEventReporter *this,long *param_1,undefined8 param_2,byte *param_3,ulong param_4
          ,long param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  char *pcVar2;
  
  if (*param_1 == 0) {
    pcVar2 = "Nothing to report: Nearmiss event is not provided";
    iVar1 = 4;
  }
  else {
    if (*(long *)this != 0) {
      reportNearMissEvent(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      if (*(char *)(*param_1 + 0x60) != '\0') {
        reportWakewordInteractions(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        return;
      }
      return;
    }
    pcVar2 = "TelemetryHandler is null";
    iVar1 = 6;
  }
  __android_log_print(iVar1,(byte *)"AnalyticsEventReporter",pcVar2,param_3,param_4,param_5,param_6,
                      param_7);
  return;
}


// ==== 001193ec  OVR::OS::WakeWord::AnalyticsEventReporter::reportNearMissEvent  size=724

/* OVR::OS::WakeWord::AnalyticsEventReporter::reportNearMissEvent(std::unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,
   std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent> > const&) */

void __thiscall
OVR::OS::WakeWord::AnalyticsEventReporter::reportNearMissEvent
          (AnalyticsEventReporter *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  byte *pbVar11;
  string local_70 [8];
  long local_68;
  byte *local_60;
  long *local_58;
  long *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  lVar9 = (**(code **)(**(long **)this + 0x18))(*(long **)this,"oculus_wakeword_nearmiss");
  OSSDK::Utils::asSharedPtr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>((long *)&local_58,lVar9);
  lVar9 = *param_1;
  if (lVar9 == 0) {
    __android_log_print(6,(byte *)"AnalyticsEventReporter",
                        "Failed to create nearmiss telemetry event",param_3,param_4,param_5,param_6,
                        param_7);
  }
  else {
    lVar6 = *(long *)(lVar9 + 0x90) / 1000;
    pcVar2 = "near miss";
    if (*(char *)(lVar9 + 0x60) != '\0') {
      pcVar2 = "detection";
    }
    if ((*(byte *)(lVar9 + 0x18) & 1) == 0) {
      lVar10 = lVar9 + 0x19;
    }
    else {
      lVar10 = *(long *)(lVar9 + 0x28);
    }
    if ((*(byte *)(lVar9 + 0x30) & 1) == 0) {
      lVar9 = lVar9 + 0x31;
    }
    else {
      lVar9 = *(long *)(lVar9 + 0x40);
    }
    __android_log_print(4,(byte *)"AnalyticsEventReporter",
                        "WakeWord %s telemetry report. Wakeword: %s; locale: %s; confidence: %f; detection threshold: %f; nearmiss threshold: %f; timestamp: %lld"
                        ,pcVar2,lVar10,lVar9,lVar6,param_7);
    std::string::string(local_70,(string *)(*param_1 + 0x18));
    if (((byte)local_70[0] & 1) == 0) {
      pbVar11 = (byte *)((ulong)local_70 | 1) + ((byte)local_70[0] >> 1);
      pbVar7 = (byte *)((ulong)local_70 | 1);
    }
    else {
      pbVar11 = local_60 + local_68;
      pbVar7 = local_60;
    }
    for (; pbVar7 != pbVar11; pbVar7 = pbVar7 + 1) {
      iVar8 = tolower((uint)*pbVar7);
      *pbVar7 = (byte)iVar8;
    }
    (**(code **)(*local_58 + 0x28))(*(undefined8 *)(*param_1 + 0x58),local_58,"confidence");
    pbVar11 = (byte *)((ulong)local_70 | 1);
    if (((byte)local_70[0] & 1) != 0) {
      pbVar11 = local_60;
    }
    (**(code **)(*local_58 + 0x20))(local_58,"keyword",pbVar11);
    (**(code **)(*local_58 + 0x38))(local_58,"handled",*(undefined1 *)(*param_1 + 0x60));
    lVar9 = *param_1;
    if ((*(byte *)(lVar9 + 0x30) & 1) == 0) {
      lVar9 = lVar9 + 0x31;
    }
    else {
      lVar9 = *(long *)(lVar9 + 0x40);
    }
    (**(code **)(*local_58 + 0x20))(local_58,"locale",lVar9);
    (**(code **)(*local_58 + 0x28))(*(undefined8 *)(*param_1 + 0x48),local_58,"detection_threshold")
    ;
    (**(code **)(*local_58 + 0x28))(*(undefined8 *)(*param_1 + 0x50),local_58,"nearmiss_threshold");
    (**(code **)(*local_58 + 0x40))(local_58,"wakeword_time_ms",lVar6);
    (**(code **)(**(long **)this + 0x48))(*(long **)this,local_58,0);
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (local_50 != (long *)0x0) {
    plVar1 = local_50 + 1;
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
      (**(code **)(*local_50 + 0x10))(local_50);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001196c0  OVR::OS::WakeWord::AnalyticsEventReporter::reportWakewordInteractions  size=576

/* OVR::OS::WakeWord::AnalyticsEventReporter::reportWakewordInteractions(std::unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,
   std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent> > const&) */

void __thiscall
OVR::OS::WakeWord::AnalyticsEventReporter::reportWakewordInteractions
          (AnalyticsEventReporter *this,long *param_1,undefined8 param_2,byte *param_3,ulong param_4
          ,long param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  long *plVar8;
  long *plVar9;
  long *local_78;
  long *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar6 = *param_1;
  plVar9 = *(long **)(lVar6 + 0x78);
  while (plVar9 != (long *)(lVar6 + 0x80)) {
    lVar5 = (**(code **)(**(long **)this + 0x18))(*(long **)this,"oculus_wakeword_interactions");
    OSSDK::Utils::asSharedPtr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>((long *)&local_78,lVar5)
    ;
    pbVar7 = (byte *)*param_1;
    if (pbVar7 == (byte *)0x0) {
      __android_log_print(6,(byte *)"AnalyticsEventReporter",
                          "Failed to create nearmiss telemetry event",param_3,param_4,param_5,
                          param_6,param_7);
      bVar4 = true;
    }
    else {
      param_5 = plVar9[5] / 1000;
      if ((*pbVar7 & 1) == 0) {
        pbVar7 = pbVar7 + 1;
      }
      else {
        pbVar7 = *(byte **)(pbVar7 + 0x10);
      }
      (**(code **)(*local_78 + 0x20))(local_78,"interaction_id",pbVar7);
      (**(code **)(*local_78 + 0x38))(local_78,"event_type",(int)plVar9[4]);
      (**(code **)(*local_78 + 0x40))(local_78,"ww_event_timestamp",param_5);
      (**(code **)(**(long **)this + 0x48))(*(long **)this,local_78,0);
      pbVar7 = (byte *)*param_1;
      if ((*pbVar7 & 1) == 0) {
        param_3 = pbVar7 + 1;
      }
      else {
        param_3 = *(byte **)(pbVar7 + 0x10);
      }
      param_4 = (ulong)*(uint *)(plVar9 + 4);
      __android_log_print(3,(byte *)"AnalyticsEventReporter",
                          "WakeWord interaction. interaction id: %s; type: %d; timestamp: %lld",
                          param_3,param_4,param_5,param_6,param_7);
      bVar4 = false;
    }
    if (local_70 != (long *)0x0) {
      plVar8 = local_70 + 1;
      do {
        lVar5 = *plVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar2) {
          *plVar8 = lVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (lVar5 == 0) {
        (**(code **)(*local_70 + 0x10))(local_70);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (bVar4) break;
    plVar8 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar8 = plVar9 + 2;
      bVar4 = *(long **)*plVar8 != plVar9;
      plVar9 = (long *)*plVar8;
      if (bVar4) {
        do {
          lVar5 = *plVar8;
          plVar8 = (long *)(lVar5 + 0x10);
          plVar9 = (long *)*plVar8;
        } while (*plVar9 != lVar5);
      }
    }
    else {
      do {
        plVar9 = plVar8;
        plVar8 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00119900  OSSDK::Utils::asSharedPtr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>  size=112

/* std::shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>
   OSSDK::Utils::asSharedPtr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)
    */

void OSSDK::Utils::asSharedPtr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>
               (long *param_1_00,long param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long local_38;
  code *pcStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 == 0) {
    local_38 = 0;
    pcStack_30 = (code *)0x0;
  }
  else {
    pcStack_30 = internal::
                 PtrFactory<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent,OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,7l>
                 ::destroy;
    local_38 = param_2;
  }
  Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>::
  toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>(param_1_00,&local_38);
  pcVar3 = pcStack_30;
  lVar2 = local_38;
  local_38 = 0;
  pcStack_30 = (code *)0x0;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(lVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119970  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>::toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>  size=116

/* std::shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>
   OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>::toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>()
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>::
     toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>(long *param_1,long *param_2)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  
  lVar3 = *param_2;
  pcVar4 = (code *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  if (pcVar4 == (code *)0x0 && lVar3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = lVar3;
    plVar5 = (long *)operator_new(0x28);
    pcVar2 = toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>()::
             {lambda(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)#1}::ITelemetryEvent__;
    if (pcVar4 != (code *)0x0) {
      pcVar2 = pcVar4;
    }
    puVar1 = PTR_vtable_00132880 + 0x10;
    plVar5[2] = 0;
    plVar5[3] = lVar3;
    *plVar5 = (long)puVar1;
    plVar5[1] = 0;
    plVar5[4] = (long)pcVar2;
    param_1[1] = (long)plVar5;
  }
  return;
}


// ==== 001199e4  OSSDK::internal::PtrFactory<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent,OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,7l>::destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent,
   OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,
   7l>::destroy(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*) */

void OSSDK::internal::
     PtrFactory<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent,OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,7l>
     ::destroy(undefined8 param_1)

{
  MethodCacheBase<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,void(long,void*)>
  ::init((MethodCacheBase<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,void(long,void*)>
          *)&__bss_start);
                    /* WARNING: Could not recover jumptable at 0x00119a18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__bss_start)(7,param_1);
  return;
}


// ==== 00119a1c  OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,void(long,void*)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,
   void (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,void(long,void*)>
::init(MethodCacheBase<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,void(long,void*)>
       *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,void(long,void*)>
  *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = this;
  if (*(ulong *)(this + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__call_once((ulong *)(this + 8),&local_38,
                     std::
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119a8c  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
               (undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00134af8 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00134af8,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00134b00;
  dlerror();
  uVar2 = dlsym(uVar2,"destroyTelemetryEvent");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119b38  std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>>  size=224

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>
   >(void*) */

void std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
               (void)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pcVar2 = (code *)dlsym(0,"android_get_exported_namespace");
  if ((pcVar2 == (code *)0x0) || (lVar3 = (*pcVar2)("default"), lVar3 == 0)) {
    if (DAT_00134b00 != 0) goto LAB_00119bf4;
  }
  else {
    local_58 = 0x200;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    local_30 = lVar3;
    DAT_00134b00 = android_dlopen_ext("libossdk.oculus.so",1,&local_58);
    if (DAT_00134b00 != 0) goto LAB_00119bf4;
    DAT_00134b00 = 0;
  }
  DAT_00134b00 = dlopen("libossdk.oculus.so",1);
  if (DAT_00134b00 == 0) {
    __android_log_print(6,(byte *)"OsSdkLoader","libossdk not found",in_x3,in_x4,in_x5,in_x6,in_x7);
  }
LAB_00119bf4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119c18  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>::toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>()::{lambda(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)#1}::ITelemetryEvent*)  size=4

/* OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>::toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>()::{lambda(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)#1}::__invoke(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>::
     toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>()::
     {lambda(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*)#1}::ITelemetryEvent__(void)

{
  return;
}


// ==== 00119c1c  std::__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*,void(*)(OSSDK::Settings::v3::ISettingsManager*),std::allocator<OSSDK::Settings::v3::ISettingsManager>>::~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*, void
   (*)(OSSDK::Settings::v3::ISettingsManager*),
   std::allocator<OSSDK::Settings::v3::ISettingsManager> >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*,void(*)(OSSDK::Settings::v3::ISettingsManager*),std::allocator<OSSDK::Settings::v3::ISettingsManager>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*,void(*)(OSSDK::Settings::v3::ISettingsManager*),std::allocator<OSSDK::Settings::v3::ISettingsManager>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00119c40  std::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>>::__on_zero_shared  size=12

/* std::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*, void
   (*)(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*),
   std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>>
::__on_zero_shared(__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>>
                   *this)

{
                    /* WARNING: Could not recover jumptable at 0x00119c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x20))(*(undefined8 *)(this + 0x18));
  return;
}


// ==== 00119c4c  std::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*, void
   (*)(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*),
   std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryEvent*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryEvent>>
           *this)

{
  (*(code *)PTR_operator_delete_00132a40)();
  return;
}


// ==== 00119c50  facebook::assistant::AssistantActivityManager::getService  size=316

/* facebook::assistant::AssistantActivityManager::getService() */

void facebook::assistant::AssistantActivityManager::getService
               (long *param_1,sp<android::IBinder> *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  String16 aSStack_50 [8];
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long **)param_2 == (long *)0x0) {
LAB_00119cc4:
    android::defaultServiceManager();
    plVar3 = local_48;
    android::String16::String16(aSStack_50,"activity");
    (**(code **)(*plVar3 + 0x28))(&local_40,plVar3,aSStack_50);
    android::sp<android::IBinder>::operator=(param_2,&local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    android::String16::~String16(aSStack_50);
    if (local_48 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
    }
    plVar3 = *(long **)param_2;
    *param_1 = (long)plVar3;
    if (plVar3 == (long *)0x0) goto LAB_00119d64;
  }
  else {
    uVar2 = (**(code **)(**(long **)param_2 + 0x10))();
    if ((uVar2 & 1) == 0) {
      __android_log_print(5,(byte *)"AssistantActivityManager",
                          "ActivityManager reference expired: refresh",param_5,param_6,param_7,
                          param_8,param_9);
      android::sp<android::IBinder>::operator=(param_2,(long *)0x0);
    }
    plVar3 = *(long **)param_2;
    if (plVar3 == (long *)0x0) goto LAB_00119cc4;
    *param_1 = (long)plVar3;
  }
  android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
LAB_00119d64:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119d8c  android::sp<android::IBinder>::operator=  size=116

/* android::sp<android::IBinder>::TEMPNAMEPLACEHOLDERVALUE(android::IBinder*) */

sp<android::IBinder> * __thiscall
android::sp<android::IBinder>::operator=(sp<android::IBinder> *this,long *param_1)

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


// ==== 00119e00  android::sp<android::IBinder>::operator=  size=100

/* android::sp<android::IBinder>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::IBinder>&&) */

sp<android::IBinder> * __thiscall
android::sp<android::IBinder>::operator=(sp<android::IBinder> *this,undefined8 *param_1)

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


// ==== 00119e64  facebook::assistant::AssistantActivityManager::schedule  size=568

/* facebook::assistant::AssistantActivityManager::schedule(std::string const&,
   std::vector<std::string, std::allocator<std::string > > const&) */

void __thiscall
facebook::assistant::AssistantActivityManager::schedule
          (AssistantActivityManager *this,byte *param_1,long *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  byte *pbVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  byte *pbVar5;
  ulong uVar6;
  long lVar7;
  sp *psVar8;
  sp *psVar9;
  byte *pbVar10;
  long *local_98;
  long *local_90;
  undefined *local_88 [5];
  long *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  getService((long *)&local_60,(sp<android::IBinder> *)this,param_1,param_2,param_3,param_4,param_5,
             param_6,param_7);
  if (local_60 == (long *)0x0) {
    pbVar10 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar10 = param_1 + 1;
    }
    __android_log_print(6,(byte *)"AssistantActivityManager",
                        "Activity [%s] ignored: ActivityManager is unavailable",pbVar10,param_4,
                        param_5,param_6,param_7);
  }
  else {
    android::VectorImpl::VectorImpl((VectorImpl *)local_88,8,0);
    puVar3 = PTR_vtable_00132888;
    local_88[0] = PTR_vtable_00132888 + 0x10;
    uVar6 = *(ulong *)(param_1 + 8);
    pbVar10 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar10 = param_1 + 1;
      uVar6 = (ulong)(*param_1 >> 1);
    }
    android::String16::String16((String16 *)&local_90,(char *)pbVar10,uVar6);
    android::VectorImpl::add(local_88);
    android::String16::~String16((String16 *)&local_90);
    pbVar1 = (byte *)param_2[1];
    for (pbVar10 = (byte *)*param_2; pbVar10 != pbVar1; pbVar10 = pbVar10 + 0x18) {
      if ((*pbVar10 & 1) == 0) {
        pbVar5 = pbVar10 + 1;
        uVar6 = (ulong)(*pbVar10 >> 1);
      }
      else {
        uVar6 = *(ulong *)(pbVar10 + 8);
        pbVar5 = *(byte **)(pbVar10 + 0x10);
      }
      android::String16::String16((String16 *)&local_90,(char *)pbVar5,uVar6);
      android::VectorImpl::add(local_88);
      android::String16::~String16((String16 *)&local_90);
    }
    psVar8 = (sp *)&local_90;
    psVar9 = (sp *)&local_98;
    local_98 = (long *)0x0;
    local_90 = (long *)0x0;
    uVar4 = android::IBinder::shellCommand((sp *)this,0,1,2,(Vector *)local_88,psVar8,psVar9);
    pbVar10 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      pbVar10 = *(byte **)(param_1 + 0x10);
    }
    lVar7 = (param_2[1] - *param_2 >> 3) * -0x5555555555555555;
    if (uVar4 == 0) {
      __android_log_print(3,(byte *)"AssistantActivityManager",
                          "Activity [%s] with %zu args scheduled OK",pbVar10,lVar7,psVar8,psVar9,
                          param_7);
    }
    else {
      __android_log_print(6,(byte *)"AssistantActivityManager",
                          "Activity [%s] with %zu args failed to schedule: error %d",pbVar10,lVar7,
                          (ulong)uVar4,psVar9,param_7);
    }
    if (local_98 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_98 + *(long *)(*local_98 + -0x18)));
    }
    if (local_90 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
    }
    local_88[0] = puVar3 + 0x10;
    android::VectorImpl::finish_vector();
    android::VectorImpl::~VectorImpl((VectorImpl *)local_88);
  }
  if (local_60 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011a09c  android::Vector<android::String16>::~Vector  size=52

/* android::Vector<android::String16>::~Vector() */

void __thiscall android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined **)this = PTR_vtable_00132888 + 0x10;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return;
}


// ==== 0011a0d0  android::Vector<android::String16>::~Vector  size=60

/* android::Vector<android::String16>::~Vector() */

void __thiscall android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined **)this = PTR_vtable_00132888 + 0x10;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  operator_delete(this);
  return;
}


// ==== 0011a10c  android::Vector<android::String16>::do_construct  size=56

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


// ==== 0011a144  android::Vector<android::String16>::do_destroy  size=56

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


// ==== 0011a17c  android::Vector<android::String16>::do_copy  size=76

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


// ==== 0011a1c8  android::Vector<android::String16>::do_splat  size=72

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


// ==== 0011a210  android::Vector<android::String16>::do_move_forward  size=36

/* android::Vector<android::String16>::do_move_forward(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_move_forward
          (undefined8 param_1_00,void *param_2,void *param_3,long param_4)

{
  memmove(param_2,param_3,param_4 << 3);
  return;
}


// ==== 0011a234  android::Vector<android::String16>::do_move_backward  size=36

/* android::Vector<android::String16>::do_move_backward(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_move_backward
          (undefined8 param_1_00,void *param_2,void *param_3,long param_4)

{
  memmove(param_2,param_3,param_4 << 3);
  return;
}


// ==== 0011a258  OVR::OS::WakeWord::AssistantEventBroadcaster::report  size=732

/* OVR::OS::WakeWord::AssistantEventBroadcaster::report(std::unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,
   std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent> > const&) */

void __thiscall
OVR::OS::WakeWord::AssistantEventBroadcaster::report
          (AssistantEventBroadcaster *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  string *this_00;
  long lVar1;
  string *psVar2;
  undefined8 uVar3;
  byte *pbVar4;
  AssistantActivityManager *this_01;
  long lVar5;
  string *local_208;
  string *local_200;
  string *psStack_1f8;
  string local_1f0 [16];
  void *local_1e0;
  String8 aSStack_1d8 [24];
  string asStack_1c0 [24];
  string asStack_1a8 [24];
  string asStack_190 [24];
  string asStack_178 [24];
  string asStack_160 [24];
  string asStack_148 [24];
  string asStack_130 [24];
  string asStack_118 [48];
  string asStack_e8 [24];
  string asStack_d0 [48];
  string asStack_a0 [24];
  string asStack_88 [24];
  string local_70 [24];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pbVar4 = (byte *)*param_1;
  if (pbVar4 == (byte *)0x0) {
    __android_log_print(5,(byte *)"AssistantEventBroadcaster",
                        "Nothing to report: Event is not provided",param_3,param_4,param_5,param_6,
                        param_7);
  }
  else if (pbVar4[0x60] != 0) {
    if ((*pbVar4 & 1) == 0) {
      pbVar4 = pbVar4 + 1;
    }
    else {
      pbVar4 = *(byte **)(pbVar4 + 0x10);
    }
    __android_log_print(3,(byte *)"AssistantEventBroadcaster","WAKE WORD DETECTED: %s",pbVar4,
                        param_4,param_5,param_6,param_7);
    __android_log_print(3,(byte *)"AssistantEventBroadcaster","beginSampleIDX: %lld",
                        *(undefined8 *)(*param_1 + 0x68),param_4,param_5,param_6,param_7);
    uVar3 = *(undefined8 *)(*param_1 + 0x70);
    __android_log_print(3,(byte *)"AssistantEventBroadcaster","endSampleIdx: %lld",uVar3,param_4,
                        param_5,param_6,param_7);
    __android_log_print(3,(byte *)"AssistantEventBroadcaster","Detection confidence: %f",uVar3,
                        param_4,param_5,param_6,param_7);
    android::String8::String8(aSStack_1d8,"assistantStreamPackageName=voiceassistantserver");
    android::AudioSystem::setParameters(aSStack_1d8);
    android::String8::~String8(aSStack_1d8);
    this_01 = *(AssistantActivityManager **)this;
    std::string::string<decltype(nullptr)>(local_1f0,"broadcast");
    std::string::string<decltype(nullptr)>((string *)aSStack_1d8,"-a");
    std::string::string<decltype(nullptr)>(asStack_1c0,"com.oculus.assistant.ACTIVATE_ASSISTANT");
    std::string::string<decltype(nullptr)>(asStack_1a8,"-n");
    std::string::string<decltype(nullptr)>
              (asStack_190,"com.oculus.assistant/.service.AssistantBroadcastReceiver");
    std::string::string<decltype(nullptr)>(asStack_178,"--es");
    std::string::string<decltype(nullptr)>(asStack_160,"source");
    std::string::string<decltype(nullptr)>(asStack_148,"hfb_wakeword");
    std::string::string<decltype(nullptr)>(asStack_130,"--el");
    std::string::string<decltype(nullptr)>(asStack_118,"beginIdx");
    std::to_string(*(longlong *)(*param_1 + 0x68));
    std::string::string<decltype(nullptr)>(asStack_e8,"--el");
    std::string::string<decltype(nullptr)>(asStack_d0,"endIdx");
    std::to_string(*(longlong *)(*param_1 + 0x70));
    std::string::string<decltype(nullptr)>(asStack_a0,"--es");
    std::string::string<decltype(nullptr)>(asStack_88,"interactionId");
    std::string::string(local_70,(string *)*param_1);
    psVar2 = (string *)operator_new(0x180);
    lVar5 = 0;
    psStack_1f8 = psVar2 + 0x180;
    local_208 = psVar2;
    local_200 = psVar2;
    do {
      this_00 = psVar2 + lVar5;
      std::string::string(this_00,(string *)(aSStack_1d8 + lVar5));
      lVar5 = lVar5 + 0x18;
      local_200 = this_00 + 0x18;
    } while (lVar5 != 0x180);
    facebook::assistant::AssistantActivityManager::schedule
              (this_01,(byte *)local_1f0,(long *)&local_208,uVar3,param_4,param_5,param_6,param_7);
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_208);
    lVar5 = 0x180;
    do {
      if (((byte)local_1f0[lVar5] & 1) != 0) {
        operator_delete(*(void **)(aSStack_1d8 + lVar5 + -8));
      }
      lVar5 = lVar5 + -0x18;
    } while (lVar5 != 0);
    if (((byte)local_1f0[0] & 1) != 0) {
      operator_delete(local_1e0);
    }
    WakeWordDetectionEvent::addInteractionTimestamp((WakeWordDetectionEvent *)*param_1,6);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a534  std::string::string<decltype(nullptr)>  size=152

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
    if (__n == 0) goto LAB_0011a5b0;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_0011a5b0:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 0011a5cc  OVR::OS::WakeWord::WakeWordDetectionEvent::addInteractionTimestamp  size=132

/* OVR::OS::WakeWord::WakeWordDetectionEvent::addInteractionTimestamp(OVR::OS::WakeWord::OculusWakeWordEventTypes)
    */

void __thiscall
OVR::OS::WakeWord::WakeWordDetectionEvent::addInteractionTimestamp
          (WakeWordDetectionEvent *this,int param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  int local_4c [3];
  int *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = std::chrono::system_clock::now();
  local_40 = local_4c;
  local_4c[0] = param_1;
  auVar3 = std::
           __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
           ::
           __emplace_unique_key_args<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::piecewise_construct_t_const&,std::tuple<OVR::OS::WakeWord::OculusWakeWordEventTypes_const&>,std::tuple<>>
                     ((__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                       *)(this + 0x78),local_4c,&DAT_0011312f,&local_40);
  *(undefined8 *)(auVar3._0_8_ + 0x28) = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar3._0_8_,auVar3._8_8_);
}


// ==== 0011a650  std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>::__emplace_unique_key_args<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::piecewise_construct_t_const&,std::tuple<OVR::OS::WakeWord::OculusWakeWordEventTypes_const&>,std::tuple<>>  size=208

/* std::pair<std::__tree_iterator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >,
   std::__tree_node<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >, void*>*, long>, bool>
   std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >,
   std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >, std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>, true>,
   std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > > >
   >::__emplace_unique_key_args<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::piecewise_construct_t const&, std::tuple<OVR::OS::WakeWord::OculusWakeWordEventTypes
   const&>, std::tuple<> >(OVR::OS::WakeWord::OculusWakeWordEventTypes const&,
   std::piecewise_construct_t const&, std::tuple<OVR::OS::WakeWord::OculusWakeWordEventTypes
   const&>&&, std::tuple<>&&) */

undefined1  [16]
std::
__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
::
__emplace_unique_key_args<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::piecewise_construct_t_const&,std::tuple<OVR::OS::WakeWord::OculusWakeWordEventTypes_const&>,std::tuple<>>
          (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
           *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var3;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var4;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  p_Var4 = param_1 + 8;
  p_Var5 = p_Var4;
  if (*(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
        **)p_Var4 !=
      (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
       *)0x0) {
    p_Var3 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
               **)p_Var4;
    p_Var5 = param_1 + 8;
    do {
      while (p_Var4 = p_Var3, *param_2 < *(int *)(p_Var4 + 0x20)) {
        p_Var3 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                   **)p_Var4;
        p_Var5 = p_Var4;
        if (*(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
              **)p_Var4 ==
            (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
             *)0x0) goto LAB_0011a6c4;
      }
      if (*param_2 <= *(int *)(p_Var4 + 0x20)) break;
      p_Var5 = p_Var4 + 8;
      p_Var3 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                 **)p_Var5;
    } while (*(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
               **)p_Var5 !=
             (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
              *)0x0);
  }
LAB_0011a6c4:
  plVar6 = *(long **)p_Var5;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x30);
    uVar2 = *(undefined4 *)*param_4;
    plVar6[5] = 0;
    *(undefined4 *)(plVar6 + 4) = uVar2;
    __insert_node_at(param_1,(long)p_Var4,(undefined8 *)p_Var5,plVar6);
  }
  auVar7[8] = bVar1;
  auVar7._0_8_ = plVar6;
  auVar7._9_7_ = 0;
  return auVar7;
}


// ==== 0011a720  std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >,
   std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >, std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>, true>,
   std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
::__insert_node_at(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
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


// ==== 0011a774  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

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
LAB_0011a904:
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
      goto LAB_0011a904;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 0011a90c  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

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


// ==== 0011a944  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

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


// ==== 0011a998  OVR::OS::Mic::AudioFileDataReader::startCapturing  size=40

/* OVR::OS::Mic::AudioFileDataReader::startCapturing() */

undefined8 __thiscall OVR::OS::Mic::AudioFileDataReader::startCapturing(AudioFileDataReader *this)

{
  undefined8 uVar1;
  
  uVar1 = std::chrono::system_clock::now();
  *(undefined8 *)(this + 0x28) = uVar1;
  return 0;
}


// ==== 0011a9c0  OVR::OS::Mic::AudioFileDataReader::stopCapturing  size=4

/* OVR::OS::Mic::AudioFileDataReader::stopCapturing() */

void OVR::OS::Mic::AudioFileDataReader::stopCapturing(void)

{
  return;
}


// ==== 0011a9c4  OVR::OS::Mic::AudioFileDataReader::processZeroCheck  size=8

/* OVR::OS::Mic::AudioFileDataReader::processZeroCheck(short) */

undefined8 OVR::OS::Mic::AudioFileDataReader::processZeroCheck(void)

{
  return 0;
}


// ==== 0011a9cc  OVR::OS::Mic::AudioFileDataReader::getLastReadDelay  size=8

/* OVR::OS::Mic::AudioFileDataReader::getLastReadDelay() */

undefined8 __thiscall OVR::OS::Mic::AudioFileDataReader::getLastReadDelay(AudioFileDataReader *this)

{
  return *(undefined8 *)(this + 0x30);
}


// ==== 0011a9d4  OVR::OS::Mic::AudioFileDataReader::readData  size=328

/* OVR::OS::Mic::AudioFileDataReader::readData(void*, unsigned int) */

uint __thiscall
OVR::OS::Mic::AudioFileDataReader::readData(AudioFileDataReader *this,void *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar1 = *(long *)(this + 8);
  if (lVar1 == *(long *)(this + 0x10)) {
    uVar5 = 0;
  }
  else {
    uVar5 = ((int)*(long *)(this + 0x10) - (int)lVar1) - *(uint *)(this + 0x20);
    if (param_2 <= uVar5) {
      uVar5 = param_2;
    }
    memcpy(param_1,(void *)(lVar1 + (ulong)*(uint *)(this + 0x20)),(long)(int)uVar5);
    iVar2 = *(int *)(this + 0x20);
    *(uint *)(this + 0x20) = uVar5 + iVar2;
    if ((ulong)(*(long *)(this + 0x10) - *(long *)(this + 8)) <= (ulong)(uVar5 + iVar2)) {
      *(long *)(this + 0x10) = *(long *)(this + 8);
    }
    lVar4 = std::chrono::system_clock::now();
    lVar1 = *(long *)(this + 0x28) + (ulong)(((param_2 * 1000) / 4000) * 1000);
    lVar4 = lVar1 - lVar4;
    *(long *)(this + 0x28) = lVar1;
    lVar1 = lVar4 / 1000;
    if (lVar4 < 1000) {
      lVar1 = 0;
    }
    *(long *)(this + 0x30) = lVar1;
    if ((999 < lVar4) && (this[0x24] != (AudioFileDataReader)0x0)) {
      local_40 = lVar1 * 1000000;
      if (0x8637bd05af6 < lVar1) {
        local_40 = 0x7fffffffffffffff;
      }
      std::this_thread::sleep_for((duration *)&local_40);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ab1c  OVR::OS::Mic::AudioFileDataReader::loadAudioFile  size=944

/* OVR::OS::Mic::AudioFileDataReader::loadAudioFile(char const*) */

undefined4 __thiscall
OVR::OS::Mic::AudioFileDataReader::loadAudioFile
          (AudioFileDataReader *this,char *param_1,undefined8 param_2,ulong param_3,ulong param_4,
          ulong param_5,ulong param_6,undefined8 param_7)

{
  undefined *puVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  undefined4 uVar10;
  vector<char,std::allocator<char>> *this_00;
  int local_1e8;
  uint local_1e4;
  undefined1 auStack_1e0 [2];
  ushort local_1de;
  uint local_1dc;
  ushort local_1d2;
  int local_1d0 [2];
  int local_1c8;
  undefined *local_1c0;
  undefined8 uStack_1b8;
  undefined *local_1b0;
  filebuf afStack_1a8 [120];
  FILE *local_130;
  undefined4 local_110;
  undefined *local_100 [17];
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  puVar4 = PTR_vtable_00132890;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_1c0 = PTR_construction_vtable_00132898 + 0x18;
  puVar1 = PTR_vtable_00132890 + 0x40;
  local_100[0] = PTR_construction_vtable_00132898 + 0x40;
  uStack_1b8 = 0;
  local_1b0 = puVar1;
  std::ios_base::init((ios *)local_100);
  local_1c0 = puVar4 + 0x18;
  local_100[0] = puVar4 + 0x68;
  local_70 = 0xffffffff;
  local_78 = 0;
  local_1b0 = puVar1;
  std::filebuf::filebuf(afStack_1a8);
  if ((local_130 == (FILE *)0x0) && (local_130 = fopen(param_1,"rb"), local_130 != (FILE *)0x0)) {
    local_110 = 0xc;
LAB_0011ac1c:
    plVar5 = (long *)std::istream::read((char *)&local_1c0,(long)local_1d0);
    if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) == 0) {
      if ((local_1d0[0] != 0x46464952) || (local_1c8 != 0x45564157)) {
        pcVar8 = "\'%s\' is not a riff/wave file";
        goto LAB_0011acdc;
      }
      plVar5 = (long *)std::istream::read((char *)&local_1c0,(long)&local_1e8);
      bVar2 = *(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20);
      while ((bVar2 & 5) == 0) {
        if (local_1e8 == 0x20746d66) {
          plVar5 = (long *)std::istream::read((char *)&local_1c0,(long)auStack_1e0);
          if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
            pcVar8 = "Unable to chunk format";
            goto LAB_0011ac58;
          }
          if (0x10 < local_1e4) {
            uVar6 = (ulong)local_1e4 - 0x10;
            goto LAB_0011adc0;
          }
        }
        else {
          if (local_1e8 == 0x61746164) {
            param_3 = (ulong)local_1de;
            param_4 = (ulong)local_1dc;
            param_5 = (ulong)local_1d2;
            param_6 = (ulong)local_1e4;
            __android_log_print(3,(byte *)"AudioFileDataReader",
                                "The file has %d channels, sample rate = %d, bits per sample = %d, size = %d"
                                ,param_3,param_4,param_5,param_6,param_7);
            this_00 = (vector<char,std::allocator<char>> *)(this + 8);
            lVar7 = *(long *)this_00;
            uVar6 = (ulong)local_1e4;
            uVar9 = *(long *)(this + 0x10) - lVar7;
            if (uVar9 < uVar6) {
              std::vector<char,std::allocator<char>>::__append(this_00,uVar6 - uVar9);
              lVar7 = *(long *)this_00;
            }
            else if (uVar6 < uVar9) {
              *(ulong *)(this + 0x10) = lVar7 + uVar6;
            }
            plVar5 = (long *)std::istream::read((char *)&local_1c0,lVar7);
            if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) == 0) {
              *(undefined4 *)(this + 0x20) = 0;
              uVar10 = 1;
              goto LAB_0011acec;
            }
            if (*(long *)(this + 0x10) != *(long *)(this + 8)) {
              *(long *)(this + 0x10) = *(long *)(this + 8);
            }
            pcVar8 = "Unable to read audio data";
            goto LAB_0011ac58;
          }
          uVar6 = (ulong)local_1e4;
LAB_0011adc0:
          std::istream::seekg(&local_1c0,uVar6,1);
        }
        plVar5 = (long *)std::istream::read((char *)&local_1c0,(long)&local_1e8);
        bVar2 = *(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20);
      }
      pcVar8 = "Unable to chunk header";
    }
    else {
      pcVar8 = "Unable to read wave header";
    }
LAB_0011ac58:
    __android_log_print(6,(byte *)"AudioFileDataReader",pcVar8,param_3,param_4,param_5,param_6,
                        param_7);
  }
  else {
    std::ios_base::clear((int)&local_1c0 + (int)*(undefined8 *)(local_1c0 + -0x18));
    if (local_130 != (FILE *)0x0) goto LAB_0011ac1c;
    pcVar8 = "Unable to open file \'%s";
LAB_0011acdc:
    __android_log_print(6,(byte *)"AudioFileDataReader",pcVar8,param_1,param_4,param_5,param_6,
                        param_7);
  }
  uVar10 = 0;
LAB_0011acec:
  local_1c0 = puVar4 + 0x18;
  local_100[0] = puVar4 + 0x68;
  local_1b0 = puVar4 + 0x40;
  std::filebuf::~filebuf(afStack_1a8);
  std::iostream::~iostream((iostream *)&local_1c0);
  std::ios::~ios((ios *)local_100);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011aecc  std::fstream::~fstream  size=96

/* std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00132890 + 0x68;
  puVar2 = PTR_vtable_00132890 + 0x40;
  *(undefined **)this = PTR_vtable_00132890 + 0x18;
  *(undefined **)(this + 0xc0) = puVar1;
  *(undefined **)(this + 0x10) = puVar2;
  filebuf::~filebuf((filebuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0xc0));
  return;
}


// ==== 0011af2c  OVR::OS::Mic::AudioFileDataReader::~AudioFileDataReader  size=40

/* OVR::OS::Mic::AudioFileDataReader::~AudioFileDataReader() */

void __thiscall OVR::OS::Mic::AudioFileDataReader::~AudioFileDataReader(AudioFileDataReader *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 8);
  *(undefined **)this = PTR_vtable_001328a8 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011af54  OVR::OS::Mic::AudioFileDataReader::~AudioFileDataReader  size=64

/* OVR::OS::Mic::AudioFileDataReader::~AudioFileDataReader() */

void __thiscall OVR::OS::Mic::AudioFileDataReader::~AudioFileDataReader(AudioFileDataReader *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 8);
  *(undefined **)this = PTR_vtable_001328a8 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  operator_delete(this);
  return;
}


// ==== 0011af94  std::fstream::~fstream  size=92

/* non-virtual thunk to std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00132890 + 0x68;
  puVar2 = PTR_vtable_00132890 + 0x40;
  *(undefined **)(this + -0x10) = PTR_vtable_00132890 + 0x18;
  *(undefined **)(this + 0xb0) = puVar1;
  *(undefined **)this = puVar2;
  filebuf::~filebuf((filebuf *)(this + 8));
  std::iostream::~iostream((iostream *)(this + -0x10));
  std::ios::~ios((ios *)(this + 0xb0));
  return;
}


// ==== 0011aff0  std::fstream::~fstream  size=104

/* virtual thunk to std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_00132890 + 0x68;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar2 = PTR_vtable_00132890 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00132890 + 0x18;
  *(undefined **)(this_00 + 0xc0) = puVar1;
  *(undefined **)(this_00 + 0x10) = puVar2;
  filebuf::~filebuf((filebuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xc0));
  return;
}


// ==== 0011b058  std::fstream::~fstream  size=104

/* std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00132890 + 0x68;
  puVar2 = PTR_vtable_00132890 + 0x40;
  *(undefined **)this = PTR_vtable_00132890 + 0x18;
  *(undefined **)(this + 0xc0) = puVar1;
  *(undefined **)(this + 0x10) = puVar2;
  filebuf::~filebuf((filebuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0xc0));
  operator_delete(this);
  return;
}


// ==== 0011b0c0  std::fstream::~fstream  size=100

/* non-virtual thunk to std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_00132890 + 0x68;
  puVar2 = PTR_vtable_00132890 + 0x40;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_00132890 + 0x18;
  *(undefined **)(this + 0xb0) = puVar1;
  *(undefined **)this = puVar2;
  filebuf::~filebuf((filebuf *)(this + 8));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this + 0xb0));
  operator_delete(this_00);
  return;
}


// ==== 0011b124  std::fstream::~fstream  size=112

/* virtual thunk to std::fstream::~fstream() */

void __thiscall std::fstream::~fstream(fstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_00132890 + 0x68;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar2 = PTR_vtable_00132890 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00132890 + 0x18;
  *(undefined **)(this_00 + 0xc0) = puVar1;
  *(undefined **)(this_00 + 0x10) = puVar2;
  filebuf::~filebuf((filebuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xc0));
  operator_delete(this_00);
  return;
}


// ==== 0011b194  std::filebuf::~filebuf  size=92

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  *(undefined **)this = PTR_vtable_001328b0 + 0x10;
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


// ==== 0011b1f0  std::filebuf::close  size=120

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


// ==== 0011b268  std::filebuf::~filebuf  size=36

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  ~filebuf(this);
  operator_delete(this);
  return;
}


// ==== 0011b28c  std::filebuf::imbue  size=240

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


// ==== 0011b37c  std::filebuf::setbuf  size=248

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
      goto LAB_0011b40c;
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
LAB_0011b40c:
  this[0xa1] = (filebuf)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  return this;
}


// ==== 0011b474  std::filebuf::seekoff  size=192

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
      if ((iVar2 != 0) || (2 < param_3)) goto LAB_0011b508;
      _Var3 = iVar1 * param_2;
      if (iVar1 < 1) {
        _Var3 = 0;
      }
      iVar1 = fseeko((FILE *)param_1[0xf],_Var3,param_3);
      if (iVar1 == 0) {
        _Var3 = ftello((FILE *)param_1[0xf]);
        lVar4 = param_1[0x11];
        goto LAB_0011b508;
      }
    }
    lVar4 = 0;
  }
  _Var3 = -1;
LAB_0011b508:
  auVar5._8_8_ = _Var3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}


// ==== 0011b534  std::filebuf::seekpos  size=112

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


// ==== 0011b5a4  std::filebuf::sync  size=496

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
        if (iVar3 != 0) goto LAB_0011b734;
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
        if (iVar3 == -1) goto LAB_0011b760;
      }
      do {
        iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x28))
                          (*(long **)(this + 0x80),this + 0x88,*(long *)(this + 0x40),
                           *(long *)(this + 0x40) + *(long *)(this + 0x60),&local_50);
        __n = local_50 - (long)*(void **)(this + 0x40);
        sVar4 = fwrite(*(void **)(this + 0x40),1,__n,*(FILE **)(this + 0x78));
        if (sVar4 != __n) goto LAB_0011b734;
      } while (iVar3 == 1);
      if ((iVar3 == 2) || (iVar3 = fflush(*(FILE **)(this + 0x78)), iVar3 != 0)) {
LAB_0011b734:
        uVar5 = 0xffffffff;
        goto LAB_0011b760;
      }
    }
  }
  uVar5 = 0;
LAB_0011b760:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 0011b794  std::filebuf::underflow  size=632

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
    goto LAB_0011b9d4;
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
    if (pbVar8 != (byte *)0x0) goto LAB_0011b830;
LAB_0011b840:
    pbVar8 = (byte *)((ulong)local_4c | 1);
    *(undefined1 **)(this + 0x10) = local_4c;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (bVar2) goto LAB_0011b834;
LAB_0011b854:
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
    if (pbVar8 == (byte *)0x0) goto LAB_0011b840;
LAB_0011b830:
    if (!bVar2) goto LAB_0011b854;
LAB_0011b834:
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
          if (local_58 == pbVar8) goto LAB_0011b9fc;
        }
LAB_0011b9b4:
        *(byte **)(this + 0x18) = pbVar8;
        *(byte **)(this + 0x20) = local_58;
        goto LAB_0011b9b8;
      }
    }
    else {
      sVar4 = fread((void *)(*(long *)(this + 0x10) + __n),1,
                    (*(long *)(this + 0x20) - *(long *)(this + 0x10)) - __n,*(FILE **)(this + 0x78))
      ;
      if (sVar4 != 0) {
        pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
        local_58 = pbVar8 + sVar4;
        goto LAB_0011b9b4;
      }
    }
LAB_0011b9fc:
    uVar6 = 0xffffffff;
  }
  else {
LAB_0011b9b8:
    uVar6 = (ulong)*pbVar8;
  }
  if (*(undefined1 **)(this + 0x10) == local_4c) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
LAB_0011b9d4:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0011ba0c  std::filebuf::pbackfail  size=96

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


// ==== 0011ba6c  std::filebuf::overflow  size=476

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
LAB_0011bb18:
      iVar4 = 0;
      if (param_1 != -1) {
        iVar4 = param_1;
      }
      goto LAB_0011bbfc;
    }
    if (this[0xa2] == (filebuf)0x0) {
      local_68 = *(long *)(this + 0x40);
      plVar6 = *(long **)(this + 0x80);
      if (plVar6 == (long *)0x0) {
LAB_0011bc44:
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
            goto LAB_0011bb00;
          }
          if ((1 < uVar3) ||
             (sVar5 = local_68 - (long)*(void **)(this + 0x40),
             sVar7 = fwrite(*(void **)(this + 0x40),1,sVar5,*(FILE **)(this + 0x78)), sVar7 != sVar5
             )) break;
          if (uVar3 != 1) goto LAB_0011bb10;
          plVar6 = *(long **)(this + 0x80);
          *(void **)(this + 0x28) = local_70;
          *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x30);
          if (plVar6 == (long *)0x0) goto LAB_0011bc44;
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
LAB_0011bb00:
      sVar5 = fwrite(__ptr,1,sVar7,__s);
      if (sVar5 == sVar7) {
LAB_0011bb10:
        *(void **)(this + 0x28) = pvVar9;
        *(void **)(this + 0x30) = pvVar9;
        *(undefined8 *)(this + 0x38) = uVar1;
        goto LAB_0011bb18;
      }
    }
  }
  iVar4 = -1;
LAB_0011bbfc:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 0011bc48  std::filebuf::__write_mode  size=104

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


// ==== 0011bcb0  std::filebuf::filebuf  size=256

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
  puVar1 = PTR_vtable_001328b0 + 0x10;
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


// ==== 0011bdb0  std::vector<char,std::allocator<char>>::__append  size=300

/* std::vector<char, std::allocator<char> >::__append(unsigned long) */

void __thiscall
std::vector<char,std::allocator<char>>::__append
          (vector<char,std::allocator<char>> *this,ulong param_1)

{
  void *__src;
  long lVar1;
  undefined8 *puVar2;
  void *__dest;
  undefined8 *puVar3;
  size_t __n;
  undefined1 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  void *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  long local_58;
  vector<char,std::allocator<char>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar4 = *(undefined1 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar4)) {
    do {
      *puVar4 = 0;
      param_1 = param_1 - 1;
      puVar4 = (undefined1 *)(*(long *)(this + 8) + 1);
      *(undefined1 **)(this + 8) = puVar4;
    } while (param_1 != 0);
    goto LAB_0011bea8;
  }
  pvStack_50 = this + 0x10;
  lVar8 = (long)puVar4 - *(long *)this;
  uVar7 = lVar8 + param_1;
  if ((long)uVar7 < 0) {
    auVar9 = std::__vector_base_common<true>::__throw_length_error();
    puVar3 = auVar9._8_8_;
    puVar2 = auVar9._0_8_;
    __src = (void *)*puVar2;
    __n = puVar2[1] - (long)__src;
    __dest = (void *)(puVar3[1] - __n);
    puVar3[1] = __dest;
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
      __dest = (void *)puVar3[1];
    }
    uVar5 = *puVar2;
    *puVar2 = __dest;
    puVar3[1] = uVar5;
    uVar5 = puVar2[1];
    puVar2[1] = puVar3[2];
    puVar3[2] = uVar5;
    uVar5 = puVar2[2];
    puVar2[2] = puVar3[3];
    puVar3[3] = uVar5;
    *puVar3 = puVar3[1];
    return;
  }
  uVar6 = *(long *)(this + 0x10) - *(long *)this;
  if (uVar6 < 0x3fffffffffffffff) {
    uVar6 = uVar6 * 2;
    if (uVar7 <= uVar6) {
      uVar7 = uVar6;
    }
    if (uVar7 != 0) goto LAB_0011be50;
    local_70 = (void *)0x0;
  }
  else {
    uVar7 = 0x7fffffffffffffff;
LAB_0011be50:
    local_58 = 0;
    local_70 = operator_new(uVar7);
  }
  local_68 = (undefined1 *)((long)local_70 + lVar8);
  local_58 = (long)local_70 + uVar7;
  local_60 = local_68;
  do {
    *local_60 = 0;
    param_1 = param_1 - 1;
    local_60 = local_60 + 1;
  } while (param_1 != 0);
  __swap_out_circular_buffer(this,&local_70);
  if (local_60 != local_68) {
    local_60 = local_68;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
LAB_0011bea8:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011bedc  std::vector<char,std::allocator<char>>::__swap_out_circular_buffer  size=120

/* std::vector<char, std::allocator<char> >::__swap_out_circular_buffer(std::__split_buffer<char,
   std::allocator<char>&>&) */

void __thiscall
std::vector<char,std::allocator<char>>::__swap_out_circular_buffer
          (vector<char,std::allocator<char>> *this,undefined8 *param_1)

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


// ==== 0011bf54  OVR::OS::OperationStats::log  size=100

/* OVR::OS::OperationStats::log() */

void __thiscall OVR::OS::OperationStats::log(OperationStats *this)

{
  ulong uVar1;
  OperationStats *pOVar2;
  ulong uVar3;
  
  uVar3 = *(ulong *)(this + 0x38);
  if (uVar3 != 0) {
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = *(ulong *)(this + 0x30) / uVar3;
    }
    *(ulong *)(this + 0x28) = uVar1;
  }
  if (((byte)*this & 1) == 0) {
    pOVar2 = this + 1;
  }
  else {
    pOVar2 = *(OperationStats **)(this + 0x10);
  }
  __android_log_print(4,(byte *)"OperationStats",
                      "%s stats iterations: %lu; total: %lld; min: %lld; max: %lld; ave: %lld",
                      pOVar2,uVar3,*(undefined8 *)(this + 0x30),*(undefined8 *)(this + 0x18),
                      *(undefined8 *)(this + 0x20));
  return;
}


// ==== 0011bfb8  OVR::OS::Mic::TinyAlsaDataReader::TinyAlsaDataReader  size=92

/* OVR::OS::Mic::TinyAlsaDataReader::TinyAlsaDataReader() */

void __thiscall
OVR::OS::Mic::TinyAlsaDataReader::TinyAlsaDataReader
          (TinyAlsaDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  byte bVar2;
  
  puVar1 = PTR_vtable_001328c0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 0x80) = 0;
  bVar2 = OVR::OS::deviceIsHollywood();
  this[0x90] = (TinyAlsaDataReader)(bVar2 & 1);
  __android_log_print(3,(byte *)"TinyAlsaDataReader","TinyAlsaDataReader::init",param_3,param_4,
                      param_5,param_6,param_7);
  return;
}


// ==== 0011c014  OVR::OS::Mic::TinyAlsaDataReader::~TinyAlsaDataReader  size=84

/* OVR::OS::Mic::TinyAlsaDataReader::~TinyAlsaDataReader() */

void __thiscall
OVR::OS::Mic::TinyAlsaDataReader::~TinyAlsaDataReader
          (TinyAlsaDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  *(undefined **)this = PTR_vtable_001328c0 + 0x10;
  __android_log_print(3,(byte *)"TinyAlsaDataReader","TinyAlsaDataReader::deinit",param_3,param_4,
                      param_5,param_6,param_7);
  std::unique_ptr<pcm,std::function<void(pcm*)>>::~unique_ptr
            ((unique_ptr<pcm,std::function<void(pcm*)>> *)(this + 0x50));
  std::unique_ptr<pcm,std::function<void(pcm*)>>::~unique_ptr
            ((unique_ptr<pcm,std::function<void(pcm*)>> *)(this + 0x10));
  return;
}


// ==== 0011c068  OVR::OS::Mic::TinyAlsaDataReader::~TinyAlsaDataReader  size=36

/* OVR::OS::Mic::TinyAlsaDataReader::~TinyAlsaDataReader() */

void __thiscall
OVR::OS::Mic::TinyAlsaDataReader::~TinyAlsaDataReader
          (TinyAlsaDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ~TinyAlsaDataReader(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  operator_delete(this);
  return;
}


// ==== 0011c08c  OVR::OS::Mic::TinyAlsaDataReader::startCapturing  size=600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::Mic::TinyAlsaDataReader::startCapturing() */

void __thiscall
OVR::OS::Mic::TinyAlsaDataReader::startCapturing
          (TinyAlsaDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 extraout_x1;
  char *pcVar8;
  code *pcVar9;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined **local_c0 [4];
  undefined ***local_a0;
  long local_90 [2];
  undefined8 auStack_80 [4];
  undefined8 *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pcVar8 = "TinyAlsaDataReader::startCapturing, releasing old resources before that..";
  __android_log_print(3,(byte *)"TinyAlsaDataReader",
                      "TinyAlsaDataReader::startCapturing, releasing old resources before that..",
                      param_3,param_4,param_5,param_6,param_7);
  releaseResources_(this,extraout_x1,pcVar8,param_3,param_4,param_5,param_6,param_7);
  local_90[0] = audio_route_init(0,"/vendor/etc/mixer_paths_sound_trigger.xml");
  local_c0[0] = &PTR__SettingsObserverCallback_00130ab8;
  local_a0 = local_c0;
  local_60 = auStack_80;
  std::__function::
  __func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0>,void(audio_route*)>
  ::__clone(local_c0,auStack_80);
  lVar7 = local_90[0];
  local_90[0] = 0;
  std::unique_ptr<pcm,std::function<void(pcm*)>>::reset
            ((unique_ptr<pcm,std::function<void(pcm*)>> *)(this + 0x10),lVar7);
  std::__function::__value_func<void(pcm*)>::operator=
            ((__value_func<void(pcm*)> *)(this + 0x20),(long)auStack_80);
  std::unique_ptr<pcm,std::function<void(pcm*)>>::~unique_ptr
            ((unique_ptr<pcm,std::function<void(pcm*)>> *)local_90);
  if (local_c0 == local_a0) {
    pcVar9 = (code *)(*local_a0)[4];
LAB_0011c160:
    (*pcVar9)();
  }
  else if (local_a0 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_a0)[5];
    goto LAB_0011c160;
  }
  uVar4 = audio_route_apply_and_update_path
                    (*(undefined8 *)(this + 0x10),"software-sound-trigger-hal");
  if ((int)uVar4 != 0) {
    android::IPCThreadState::self();
    uVar5 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar6 = android::IPCThreadState::getCallingUid();
    __android_log_print(6,(byte *)"TinyAlsaDataReader",
                        "TinyAlsaDataReader::startCapturing - Failed to apply sound trigger audio route\n pid=%d, uid=%d\n"
                        ,uVar5 & 0xffffffff,uVar6 & 0xffffffff,param_5,param_6,param_7);
    uVar4 = 0xfffffffe;
    goto LAB_0011c2b8;
  }
  local_d8 = 0;
  uStack_d0 = 0;
  local_e0 = 0;
  uStack_e8 = _UNK_00110fe8;
  local_f0 = _DAT_00110fe0;
  lVar7 = pcm_open(uVar4,1,0x10000000,&local_f0);
  if (lVar7 != 0) {
    local_c0[0] = &PTR__SettingsObserverCallback_00130b00;
    local_a0 = local_c0;
    local_90[0] = lVar7;
    local_60 = auStack_80;
    std::__function::
    __func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1>,void(pcm*)>
    ::__clone(local_c0,auStack_80);
    lVar2 = local_90[0];
    local_90[0] = 0;
    std::unique_ptr<pcm,std::function<void(pcm*)>>::reset
              ((unique_ptr<pcm,std::function<void(pcm*)>> *)(this + 0x50),lVar2);
    std::__function::__value_func<void(pcm*)>::operator=
              ((__value_func<void(pcm*)> *)(this + 0x60),(long)auStack_80);
    std::unique_ptr<pcm,std::function<void(pcm*)>>::~unique_ptr
              ((unique_ptr<pcm,std::function<void(pcm*)>> *)local_90);
    if (local_c0 == local_a0) {
      pcVar9 = (code *)(*local_a0)[4];
LAB_0011c258:
      (*pcVar9)();
    }
    else if (local_a0 != (undefined ***)0x0) {
      pcVar9 = (code *)(*local_a0)[5];
      goto LAB_0011c258;
    }
    iVar3 = pcm_is_ready(lVar7);
    if (iVar3 != 0) {
      uVar4 = 0;
      goto LAB_0011c2b8;
    }
  }
  uVar4 = pcm_get_error(lVar7);
  android::IPCThreadState::self();
  uVar5 = android::IPCThreadState::getCallingPid();
  android::IPCThreadState::self();
  uVar6 = android::IPCThreadState::getCallingUid();
  __android_log_print(6,(byte *)"TinyAlsaDataReader",
                      "TinyAlsaDataReader::startCapturing - Unable to open PCM device: %s\n pid=%d, uid=%d\n"
                      ,uVar4,uVar5 & 0xffffffff,uVar6 & 0xffffffff,param_6,param_7);
  uVar4 = 0xfffffffd;
LAB_0011c2b8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0011c2e4  OVR::OS::Mic::TinyAlsaDataReader::releaseResources_  size=72

/* OVR::OS::Mic::TinyAlsaDataReader::releaseResources_() */

void __thiscall
OVR::OS::Mic::TinyAlsaDataReader::releaseResources_
          (TinyAlsaDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  __android_log_print(3,(byte *)"TinyAlsaDataReader","TinyAlsaDataReader::releaseResources",param_3,
                      param_4,param_5,param_6,param_7);
  std::unique_ptr<pcm,std::function<void(pcm*)>>::reset
            ((unique_ptr<pcm,std::function<void(pcm*)>> *)(this + 0x10),0);
  std::unique_ptr<pcm,std::function<void(pcm*)>>::reset
            ((unique_ptr<pcm,std::function<void(pcm*)>> *)(this + 0x50),0);
  return;
}


// ==== 0011c32c  OVR::OS::Mic::TinyAlsaDataReader::stopCapturing  size=56

/* OVR::OS::Mic::TinyAlsaDataReader::stopCapturing() */

void __thiscall
OVR::OS::Mic::TinyAlsaDataReader::stopCapturing
          (TinyAlsaDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 extraout_x1;
  char *pcVar1;
  
  pcVar1 = "TinyAlsaDataReader::stopCapturing";
  __android_log_print(3,(byte *)"TinyAlsaDataReader","TinyAlsaDataReader::stopCapturing",param_3,
                      param_4,param_5,param_6,param_7);
  releaseResources_(this,extraout_x1,pcVar1,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 0011c364  OVR::OS::Mic::TinyAlsaDataReader::restartCapturing_  size=92

/* OVR::OS::Mic::TinyAlsaDataReader::restartCapturing_() */

bool __thiscall
OVR::OS::Mic::TinyAlsaDataReader::restartCapturing_
          (TinyAlsaDataReader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  
  __android_log_print(3,(byte *)"TinyAlsaDataReader","TinyAlsaDataReader::restartCapturing",param_3,
                      param_4,param_5,param_6,param_7);
  (**(code **)(*(long *)this + 0x18))(this);
  iVar1 = (**(code **)(*(long *)this + 0x10))(this);
  return iVar1 == 0;
}


// ==== 0011c3c0  OVR::OS::Mic::TinyAlsaDataReader::readData  size=44

/* OVR::OS::Mic::TinyAlsaDataReader::readData(void*, unsigned int) */

undefined4 __thiscall
OVR::OS::Mic::TinyAlsaDataReader::readData
          (TinyAlsaDataReader *this,undefined8 param_2_00,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = pcm_read(*(undefined8 *)(this + 0x50));
  if (iVar1 != 0) {
    param_2 = 0;
  }
  return param_2;
}


// ==== 0011c3ec  OVR::OS::Mic::TinyAlsaDataReader::processZeroCheck  size=140

/* OVR::OS::Mic::TinyAlsaDataReader::processZeroCheck(short) */

undefined8 __thiscall
OVR::OS::Mic::TinyAlsaDataReader::processZeroCheck
          (TinyAlsaDataReader *this,short param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  
  if ((param_1 == 0) && (this[0x90] != (TinyAlsaDataReader)0x0)) {
    __android_log_print(5,(byte *)"TinyAlsaDataReader",
                        "TinyAlsaDataReader::processZeroCheck - microphone silenced.",param_3,
                        param_4,param_5,param_6,param_7);
    __android_log_print(3,(byte *)"TinyAlsaDataReader","TinyAlsaDataReader::restartCapturing",
                        param_3,param_4,param_5,param_6,param_7);
    (**(code **)(*(long *)this + 0x18))(this);
    iVar1 = (**(code **)(*(long *)this + 0x10))(this);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}


// ==== 0011c478  std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0>,void(audio_route*)>::__clone  size=36

/* std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0,
   std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0>, void
   (audio_route*)>::__clone() const */

void std::__function::
     __func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0>,void(audio_route*)>
     ::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__SettingsObserverCallback_00130ab8;
  return;
}


// ==== 0011c49c  std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0>,void(audio_route*)>::__clone  size=16

/* std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0,
   std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0>, void
   (audio_route*)>::__clone(std::__function::__base<void (audio_route*)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0>,void(audio_route*)>
::__clone(undefined8 param_1_00,undefined8 *param_2)

{
  *param_2 = &PTR__SettingsObserverCallback_00130ab8;
  return;
}


// ==== 0011c4ac  std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0>,void(audio_route*)>::operator()  size=80

/* std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0,
   std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0>, void
   (audio_route*)>::TEMPNAMEPLACEHOLDERVALUE(audio_route*&&) */

void __thiscall
std::__function::
__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_0>,void(audio_route*)>
::operator()(undefined8 param_1_00,long *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  
  lVar1 = *param_2;
  __android_log_print(3,(byte *)"TinyAlsaDataReader",
                      "TinyAlsaDataReader deinit audio_route_reset/free",param_4,param_5,param_6,
                      param_7,param_8);
  if (lVar1 != 0) {
    audio_route_reset(lVar1);
    audio_route_free(lVar1);
    return;
  }
  return;
}


// ==== 0011c4fc  std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1>,void(pcm*)>::__clone  size=36

/* std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1,
   std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1>, void (pcm*)>::__clone()
   const */

void std::__function::
     __func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1>,void(pcm*)>
     ::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__SettingsObserverCallback_00130b00;
  return;
}


// ==== 0011c520  std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1>,void(pcm*)>::__clone  size=16

/* std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1,
   std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1>, void
   (pcm*)>::__clone(std::__function::__base<void (pcm*)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1>,void(pcm*)>
::__clone(undefined8 param_1_00,undefined8 *param_2)

{
  *param_2 = &PTR__SettingsObserverCallback_00130b00;
  return;
}


// ==== 0011c530  std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1>,void(pcm*)>::operator()  size=72

/* std::__function::__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1,
   std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1>, void
   (pcm*)>::TEMPNAMEPLACEHOLDERVALUE(pcm*&&) */

void __thiscall
std::__function::
__func<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1,std::allocator<OVR::OS::Mic::TinyAlsaDataReader::startCapturing()::$_1>,void(pcm*)>
::operator()(undefined8 param_1_00,long *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  
  lVar1 = *param_2;
  __android_log_print(3,(byte *)"TinyAlsaDataReader","TinyAlsaDataReader deinit pcm_close",param_4,
                      param_5,param_6,param_7,param_8);
  if (lVar1 != 0) {
    pcm_close(lVar1);
    return;
  }
  return;
}


// ==== 0011c578  OVR::OS::genUuid  size=112

/* OVR::OS::genUuid() */

void __thiscall OVR::OS::genUuid(string *param_1)

{
  long lVar1;
  char local_60 [40];
  undefined1 auStack_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uuid_generate(auStack_38);
  local_60[0x20] = '\0';
  local_60[0x21] = '\0';
  local_60[0x22] = '\0';
  local_60[0x23] = '\0';
  local_60[0x24] = '\0';
  local_60[8] = '\0';
  local_60[9] = '\0';
  local_60[10] = '\0';
  local_60[0xb] = '\0';
  local_60[0xc] = '\0';
  local_60[0xd] = '\0';
  local_60[0xe] = '\0';
  local_60[0xf] = '\0';
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[0x18] = '\0';
  local_60[0x19] = '\0';
  local_60[0x1a] = '\0';
  local_60[0x1b] = '\0';
  local_60[0x1c] = '\0';
  local_60[0x1d] = '\0';
  local_60[0x1e] = '\0';
  local_60[0x1f] = '\0';
  local_60[0x10] = '\0';
  local_60[0x11] = '\0';
  local_60[0x12] = '\0';
  local_60[0x13] = '\0';
  local_60[0x14] = '\0';
  local_60[0x15] = '\0';
  local_60[0x16] = '\0';
  local_60[0x17] = '\0';
  uuid_unparse(auStack_38,local_60);
  std::string::string<decltype(nullptr)>(param_1,local_60);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c5e8  OVR::OS::VoiceAssistantNativeService::VoiceAssistantNativeService  size=1160

/* OVR::OS::VoiceAssistantNativeService::VoiceAssistantNativeService() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::VoiceAssistantNativeService
          (VoiceAssistantNativeService *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  VoiceAssistantNativeService *pVVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined *puVar6;
  ulong uVar7;
  code *pcVar8;
  uint uVar9;
  long *plVar10;
  void *pvVar11;
  long lVar12;
  long *plVar13;
  long local_70;
  long *local_68;
  ulong local_60;
  code *pcStack_58;
  void *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  oculus::internal::IVoiceAssistantService::IVoiceAssistantService
            ((IVoiceAssistantService *)this,param_1 + 3);
  android::BBinder::BBinder((BBinder *)(this + 8));
  lVar12 = param_1[2];
  *(long *)this = lVar12;
  *(long *)(this + *(long *)(lVar12 + -0x18)) = param_1[0xb];
  *(long *)(this + 8) = param_1[0xc];
  lVar12 = param_1[1];
  *(long *)this = lVar12;
  *(long *)(this + *(long *)(lVar12 + -0x18)) = param_1[0xd];
  *(long *)(this + 8) = param_1[0xe];
  lVar12 = *param_1;
  *(long *)this = lVar12;
  *(long *)(this + *(long *)(lVar12 + -0x18)) = param_1[0xf];
  lVar12 = param_1[0x10];
  *(undefined2 *)(this + 0x33) = 1;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2f) = 0;
  *(long *)(this + 8) = lVar12;
  memset(this + 0x38,0,0x14108);
  std::string::string<decltype(nullptr)>((string *)&local_60,"pcm_read");
  OperationStats::OperationStats((OperationStats *)(this + 0x14140),(string *)&local_60);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  std::string::string<decltype(nullptr)>((string *)&local_60,"kwsEngine_process");
  OperationStats::OperationStats((OperationStats *)(this + 0x14190),(string *)&local_60);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  std::string::string<decltype(nullptr)>((string *)&local_60,"ww_detection_callback");
  OperationStats::OperationStats((OperationStats *)(this + 0x141e0),(string *)&local_60);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  pVVar1 = this + 0x140c8;
  std::string::string<decltype(nullptr)>((string *)&local_60,"nearmiss_callback");
  OperationStats::OperationStats((OperationStats *)(this + 0x14230),(string *)&local_60);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::CircularSerialMemoryQueue
            ((CircularSerialMemoryQueue<unsigned_char> *)(this + 0x14280),0x500);
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer","VoiceAssistantNativeServer started",
                      param_3,param_4,param_5,param_6,param_7);
  OSSDK::internal::
  Factory<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler,OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,7l>
  ::create((long *)&local_60);
  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::
  toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>(&local_70,(long *)&local_60);
  pcVar8 = pcStack_58;
  uVar7 = local_60;
  local_60 = 0;
  pcStack_58 = (code *)0x0;
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(uVar7);
  }
  plVar10 = local_68;
  lVar12 = local_70;
  local_70 = 0;
  local_68 = (long *)0x0;
  plVar13 = *(long **)(this + 0x14128);
  *(long *)(this + 0x14120) = lVar12;
  *(long **)(this + 0x14128) = plVar10;
  if (plVar13 != (long *)0x0) {
    plVar10 = plVar13 + 1;
    do {
      lVar12 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_68 != (long *)0x0) {
    plVar10 = local_68 + 1;
    do {
      lVar12 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*local_68 + 0x10))(local_68);
      std::__shared_weak_count::__release_weak();
    }
  }
  plVar10 = (long *)operator_new(0x20);
  plVar10[1] = 0;
  plVar10[2] = 0;
  puVar6 = PTR_vtable_001328c8;
  plVar10[3] = 0;
  *plVar10 = (long)(puVar6 + 0x10);
  plVar13 = *(long **)(this + 0x14138);
  *(long **)(this + 0x14130) = plVar10 + 3;
  *(long **)(this + 0x14138) = plVar10;
  if (plVar13 != (long *)0x0) {
    plVar10 = plVar13 + 1;
    do {
      lVar12 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      std::__shared_weak_count::__release_weak();
    }
  }
  plVar10 = (long *)operator_new(0x10);
  *plVar10 = (long)(PTR_vtable_001328d0 + 0x10);
  plVar10[1] = (long)this;
  pvVar11 = *(void **)(this + 0x140d8);
  *(long **)(this + 0x140d8) = plVar10;
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  OSSDK::internal::
  Factory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
  ::create((long *)&local_60);
  OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::toShared<OSSDK::Settings::v3::ISettingsManager>
            (&local_70,(long *)&local_60);
  pcVar8 = pcStack_58;
  uVar7 = local_60;
  local_60 = 0;
  pcStack_58 = (code *)0x0;
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(uVar7);
  }
  plVar10 = local_68;
  lVar12 = local_70;
  local_70 = 0;
  local_68 = (long *)0x0;
  plVar13 = *(long **)(this + 0x140d0);
  *(long *)pVVar1 = lVar12;
  *(long **)(this + 0x140d0) = plVar10;
  if (plVar13 != (long *)0x0) {
    plVar10 = plVar13 + 1;
    do {
      lVar12 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_68 != (long *)0x0) {
    plVar10 = local_68 + 1;
    do {
      lVar12 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*local_68 + 0x10))(local_68);
      std::__shared_weak_count::__release_weak();
    }
  }
  (**(code **)(**(long **)pVVar1 + 0x70))
            (*(long **)pVVar1,"mic_muted",*(undefined8 *)(this + 0x140d8));
  (**(code **)(**(long **)pVVar1 + 0x70))
            (*(long **)pVVar1,"desk_mode",*(undefined8 *)(this + 0x140d8));
  uVar9 = (**(code **)(**(long **)pVVar1 + 8))(*(long **)pVVar1,"mic_muted",0);
  *(uint *)(this + 0x33) = uVar9 & 1;
  uVar9 = (**(code **)(**(long **)pVVar1 + 8))(*(long **)pVVar1,"desk_mode",0);
  *(uint *)(this + 0x34) = uVar9 & 1;
  pcVar2 = "false";
  if (((byte)this[0x34] & 1) != 0) {
    pcVar2 = "true";
  }
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer::start() desk_mode: %s",pcVar2,param_4,param_5,
                      param_6,param_7);
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ca70  OVR::OS::OperationStats::OperationStats  size=64

/* OVR::OS::OperationStats::OperationStats(std::string const&) */

void __thiscall OVR::OS::OperationStats::OperationStats(OperationStats *this,string *param_1)

{
  undefined8 uVar1;
  
  std::string::string((string *)this,param_1);
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  uVar1 = std::chrono::system_clock::now();
  *(undefined8 *)(this + 0x40) = uVar1;
  uVar1 = std::chrono::system_clock::now();
  *(undefined8 *)(this + 0x48) = uVar1;
  return;
}


// ==== 0011cab0  std::shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::~shared_ptr  size=88

/* std::shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::~shared_ptr() */

void __thiscall
std::shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::~shared_ptr
          (shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler> *this)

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


// ==== 0011cb08  std::shared_ptr<facebook::assistant::AssistantActivityManager>::~shared_ptr  size=88

/* std::shared_ptr<facebook::assistant::AssistantActivityManager>::~shared_ptr() */

void __thiscall
std::shared_ptr<facebook::assistant::AssistantActivityManager>::~shared_ptr
          (shared_ptr<facebook::assistant::AssistantActivityManager> *this)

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


// ==== 0011cb60  std::shared_ptr<OSSDK::Settings::v3::ISettingsManager>::~shared_ptr  size=88

/* std::shared_ptr<OSSDK::Settings::v3::ISettingsManager>::~shared_ptr() */

void __thiscall
std::shared_ptr<OSSDK::Settings::v3::ISettingsManager>::~shared_ptr
          (shared_ptr<OSSDK::Settings::v3::ISettingsManager> *this)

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


// ==== 0011cbb8  OVR::OS::VoiceAssistantNativeService::VoiceAssistantNativeService  size=1140

/* OVR::OS::VoiceAssistantNativeService::VoiceAssistantNativeService() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::VoiceAssistantNativeService
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  VoiceAssistantNativeService *pVVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined *puVar6;
  ulong uVar7;
  code *pcVar8;
  uint uVar9;
  long *plVar10;
  void *pvVar11;
  long lVar12;
  long *plVar13;
  long local_70;
  long *local_68;
  ulong local_60;
  code *pcStack_58;
  void *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x14298));
  oculus::internal::IVoiceAssistantService::IVoiceAssistantService
            ((IVoiceAssistantService *)this,(long *)(PTR_VTT_001328d8 + 0x18));
  android::BBinder::BBinder((BBinder *)(this + 8));
  puVar6 = PTR_vtable_001328e0;
  *(undefined **)(this + 0x14298) = PTR_vtable_001328e0 + 0x178;
  *(undefined2 *)(this + 0x33) = 1;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2f) = 0;
  *(undefined **)(this + 8) = puVar6 + 0xb8;
  *(undefined **)this = puVar6 + 0x18;
  memset(this + 0x38,0,0x14108);
  std::string::string<decltype(nullptr)>((string *)&local_60,"pcm_read");
  OperationStats::OperationStats((OperationStats *)(this + 0x14140),(string *)&local_60);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  std::string::string<decltype(nullptr)>((string *)&local_60,"kwsEngine_process");
  OperationStats::OperationStats((OperationStats *)(this + 0x14190),(string *)&local_60);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  std::string::string<decltype(nullptr)>((string *)&local_60,"ww_detection_callback");
  OperationStats::OperationStats((OperationStats *)(this + 0x141e0),(string *)&local_60);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  pVVar1 = this + 0x140c8;
  std::string::string<decltype(nullptr)>((string *)&local_60,"nearmiss_callback");
  OperationStats::OperationStats((OperationStats *)(this + 0x14230),(string *)&local_60);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::CircularSerialMemoryQueue
            ((CircularSerialMemoryQueue<unsigned_char> *)(this + 0x14280),0x500);
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer","VoiceAssistantNativeServer started",
                      param_3,param_4,param_5,param_6,param_7);
  OSSDK::internal::
  Factory<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler,OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,7l>
  ::create((long *)&local_60);
  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::
  toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>(&local_70,(long *)&local_60);
  pcVar8 = pcStack_58;
  uVar7 = local_60;
  local_60 = 0;
  pcStack_58 = (code *)0x0;
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(uVar7);
  }
  plVar10 = local_68;
  lVar12 = local_70;
  local_70 = 0;
  local_68 = (long *)0x0;
  plVar13 = *(long **)(this + 0x14128);
  *(long *)(this + 0x14120) = lVar12;
  *(long **)(this + 0x14128) = plVar10;
  if (plVar13 != (long *)0x0) {
    plVar10 = plVar13 + 1;
    do {
      lVar12 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_68 != (long *)0x0) {
    plVar10 = local_68 + 1;
    do {
      lVar12 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*local_68 + 0x10))(local_68);
      std::__shared_weak_count::__release_weak();
    }
  }
  plVar10 = (long *)operator_new(0x20);
  plVar10[1] = 0;
  plVar10[2] = 0;
  puVar6 = PTR_vtable_001328c8;
  plVar10[3] = 0;
  *plVar10 = (long)(puVar6 + 0x10);
  plVar13 = *(long **)(this + 0x14138);
  *(long **)(this + 0x14130) = plVar10 + 3;
  *(long **)(this + 0x14138) = plVar10;
  if (plVar13 != (long *)0x0) {
    plVar10 = plVar13 + 1;
    do {
      lVar12 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      std::__shared_weak_count::__release_weak();
    }
  }
  plVar10 = (long *)operator_new(0x10);
  *plVar10 = (long)(PTR_vtable_001328d0 + 0x10);
  plVar10[1] = (long)this;
  pvVar11 = *(void **)(this + 0x140d8);
  *(long **)(this + 0x140d8) = plVar10;
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  OSSDK::internal::
  Factory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
  ::create((long *)&local_60);
  OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::toShared<OSSDK::Settings::v3::ISettingsManager>
            (&local_70,(long *)&local_60);
  pcVar8 = pcStack_58;
  uVar7 = local_60;
  local_60 = 0;
  pcStack_58 = (code *)0x0;
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(uVar7);
  }
  plVar10 = local_68;
  lVar12 = local_70;
  local_70 = 0;
  local_68 = (long *)0x0;
  plVar13 = *(long **)(this + 0x140d0);
  *(long *)pVVar1 = lVar12;
  *(long **)(this + 0x140d0) = plVar10;
  if (plVar13 != (long *)0x0) {
    plVar10 = plVar13 + 1;
    do {
      lVar12 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_68 != (long *)0x0) {
    plVar10 = local_68 + 1;
    do {
      lVar12 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*local_68 + 0x10))(local_68);
      std::__shared_weak_count::__release_weak();
    }
  }
  (**(code **)(**(long **)pVVar1 + 0x70))
            (*(long **)pVVar1,"mic_muted",*(undefined8 *)(this + 0x140d8));
  (**(code **)(**(long **)pVVar1 + 0x70))
            (*(long **)pVVar1,"desk_mode",*(undefined8 *)(this + 0x140d8));
  uVar9 = (**(code **)(**(long **)pVVar1 + 8))(*(long **)pVVar1,"mic_muted",0);
  *(uint *)(this + 0x33) = uVar9 & 1;
  uVar9 = (**(code **)(**(long **)pVVar1 + 8))(*(long **)pVVar1,"desk_mode",0);
  *(uint *)(this + 0x34) = uVar9 & 1;
  pcVar2 = "false";
  if (((byte)this[0x34] & 1) != 0) {
    pcVar2 = "true";
  }
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer::start() desk_mode: %s",pcVar2,param_4,param_5,
                      param_6,param_7);
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d02c  OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService  size=604

/* OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService
          (VoiceAssistantNativeService *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  shared_ptr<OSSDK::Settings::v3::ISettingsManager> *this_00;
  long lVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  long lVar5;
  String8 aSStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar5 = *param_1;
  *(long *)this = lVar5;
  *(long *)(this + *(long *)(lVar5 + -0x18)) = param_1[0xf];
  this_00 = (shared_ptr<OSSDK::Settings::v3::ISettingsManager> *)(this + 0x140c8);
  *(long *)(this + 8) = param_1[0x10];
  (**(code **)(**(long **)this_00 + 0x78))
            (*(long **)this_00,"assistant_wakeword_enabled",*(undefined8 *)(this + 0x140d8));
  (**(code **)(**(long **)this_00 + 0x78))
            (*(long **)this_00,"mic_muted",*(undefined8 *)(this + 0x140d8));
  uVar4 = *(undefined8 *)(this + 0x140d8);
  (**(code **)(**(long **)this_00 + 0x78))(*(long **)this_00,"desk_mode");
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x32) = 0;
  *(undefined4 *)(this + 0x31) = 0;
  *(undefined4 *)(this + 0x33) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  stopAudioCapture(this,extraout_x1,uVar4,param_3,param_4,param_5,param_6,param_7);
  android::String8::~String8(aSStack_60);
  pvVar2 = *(void **)(this + 0x14288);
  *(undefined8 *)(this + 0x14288) = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  if (((byte)this[0x14230] & 1) != 0) {
    operator_delete(*(void **)(this + 0x14240));
  }
  if (((byte)this[0x141e0] & 1) != 0) {
    operator_delete(*(void **)(this + 0x141f0));
  }
  if (((byte)this[0x14190] & 1) != 0) {
    operator_delete(*(void **)(this + 0x141a0));
  }
  if (((byte)this[0x14140] & 1) != 0) {
    operator_delete(*(void **)(this + 0x14150));
  }
  std::shared_ptr<facebook::assistant::AssistantActivityManager>::~shared_ptr
            ((shared_ptr<facebook::assistant::AssistantActivityManager> *)(this + 0x14130));
  std::shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::~shared_ptr
            ((shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler> *)(this + 0x14120));
  std::shared_ptr<OVR::OS::WakeWord::WakeWordDetectionEventHandler>::~shared_ptr
            ((shared_ptr<OVR::OS::WakeWord::WakeWordDetectionEventHandler> *)(this + 0x14110));
  plVar3 = *(long **)(this + 0x14108);
  *(undefined8 *)(this + 0x14108) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  std::mutex::~mutex((mutex *)(this + 0x140e0));
  pvVar2 = *(void **)(this + 0x140d8);
  *(undefined8 *)(this + 0x140d8) = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  std::shared_ptr<OSSDK::Settings::v3::ISettingsManager>::~shared_ptr(this_00);
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x14098));
  std::mutex::~mutex((mutex *)(this + 0x14070));
  std::shared_ptr<WakeWord::KWSEngineInfo>::~shared_ptr
            ((shared_ptr<WakeWord::KWSEngineInfo> *)(this + 0x50));
  std::shared_ptr<facebook::langtech::kws::KWSEngineBase>::~shared_ptr
            ((shared_ptr<facebook::langtech::kws::KWSEngineBase> *)(this + 0x40));
  std::thread::~thread((thread *)(this + 0x38));
  plVar3 = *(long **)(this + 0x28);
  *(undefined8 *)(this + 0x28) = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::IVoiceAssistantService::~IVoiceAssistantService((IVoiceAssistantService *)this);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d288  OVR::OS::VoiceAssistantNativeService::stopAudioCapture  size=344

/* OVR::OS::VoiceAssistantNativeService::stopAudioCapture() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::stopAudioCapture
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  long *plVar1;
  VoiceAssistantNativeService *pVVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  long lVar6;
  
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer::stopAudioCapture",param_3,param_4,param_5,param_6
                      ,param_7);
  std::mutex::lock();
  *(undefined4 *)(this + 0x32) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  pVVar2 = this + 0x14108;
  if (*(long *)(this + 0x38) != 0) {
    std::thread::join();
  }
  if (*(long **)pVVar2 != (long *)0x0) {
    (**(code **)(**(long **)pVVar2 + 0x18))();
    plVar5 = *(long **)pVVar2;
    *(undefined8 *)pVVar2 = 0;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
  }
  std::mutex::lock();
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  std::mutex::unlock();
  plVar5 = *(long **)(this + 0x48);
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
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
  plVar5 = *(long **)(this + 0x14118);
  *(undefined8 *)(this + 0x14110) = 0;
  *(undefined8 *)(this + 0x14118) = 0;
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
  android::binder::Status::ok();
  std::mutex::unlock();
  return;
}


// ==== 0011d3e0  std::shared_ptr<OVR::OS::WakeWord::WakeWordDetectionEventHandler>::~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::WakeWord::WakeWordDetectionEventHandler>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::WakeWord::WakeWordDetectionEventHandler>::~shared_ptr
          (shared_ptr<OVR::OS::WakeWord::WakeWordDetectionEventHandler> *this)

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


// ==== 0011d438  std::shared_ptr<WakeWord::KWSEngineInfo>::~shared_ptr  size=88

/* std::shared_ptr<WakeWord::KWSEngineInfo>::~shared_ptr() */

void __thiscall
std::shared_ptr<WakeWord::KWSEngineInfo>::~shared_ptr(shared_ptr<WakeWord::KWSEngineInfo> *this)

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


// ==== 0011d490  std::shared_ptr<facebook::langtech::kws::KWSEngineBase>::~shared_ptr  size=88

/* std::shared_ptr<facebook::langtech::kws::KWSEngineBase>::~shared_ptr() */

void __thiscall
std::shared_ptr<facebook::langtech::kws::KWSEngineBase>::~shared_ptr
          (shared_ptr<facebook::langtech::kws::KWSEngineBase> *this)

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


// ==== 0011d4e8  OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService  size=52

/* OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  ~VoiceAssistantNativeService
            (this,(long *)PTR_VTT_001328d8,param_2,param_3,param_4,param_5,param_6,param_7);
  android::RefBase::~RefBase((RefBase *)(this + 0x14298));
  return;
}


// ==== 0011d51c  OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService  size=56

/* non-virtual thunk to OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  ~VoiceAssistantNativeService
            (this + -8,(long *)PTR_VTT_001328d8,param_2,param_3,param_4,param_5,param_6,param_7);
  android::RefBase::~RefBase((RefBase *)(this + 0x14290));
  return;
}


// ==== 0011d554  OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService  size=64

/* virtual thunk to OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~VoiceAssistantNativeService
            (this + lVar1,(long *)PTR_VTT_001328d8,param_2,param_3,param_4,param_5,param_6,param_7);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x14298));
  return;
}


// ==== 0011d594  OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService  size=60

/* OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  ~VoiceAssistantNativeService
            (this,(long *)PTR_VTT_001328d8,param_2,param_3,param_4,param_5,param_6,param_7);
  android::RefBase::~RefBase((RefBase *)(this + 0x14298));
  operator_delete(this);
  return;
}


// ==== 0011d5d0  OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService  size=8

/* non-virtual thunk to OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  ~VoiceAssistantNativeService(this + -8,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 0011d5d8  OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService  size=16

/* virtual thunk to OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::~VoiceAssistantNativeService
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  ~VoiceAssistantNativeService
            (this + *(long *)(*(long *)this + -0x18),param_1,param_2,param_3,param_4,param_5,param_6
             ,param_7);
  return;
}


// ==== 0011d5e8  OVR::OS::VoiceAssistantNativeService::registerWakeWordDetectedEventListener  size=132

/* OVR::OS::VoiceAssistantNativeService::registerWakeWordDetectedEventListener(std::shared_ptr<OVR::OS::WakeWord::WakeWordDetectionEventHandler>)
    */

void __thiscall
OVR::OS::VoiceAssistantNativeService::registerWakeWordDetectedEventListener
          (VoiceAssistantNativeService *this,undefined8 *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  
  uVar2 = *param_1;
  lVar5 = param_1[1];
  if (lVar5 != 0) {
    plVar6 = (long *)(lVar5 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar4) {
        *plVar6 = *plVar6 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  plVar6 = *(long **)(this + 0x14118);
  *(undefined8 *)(this + 0x14110) = uVar2;
  *(long *)(this + 0x14118) = lVar5;
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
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
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 0011d66c  OVR::OS::VoiceAssistantNativeService::setAudioSource  size=8

/* OVR::OS::VoiceAssistantNativeService::setAudioSource(OVR::OS::AudioDataSource) */

void __thiscall
OVR::OS::VoiceAssistantNativeService::setAudioSource
          (VoiceAssistantNativeService *this,undefined4 param_1)

{
  *(undefined4 *)(this + 0x20) = param_1;
  return;
}


// ==== 0011d674  OVR::OS::VoiceAssistantNativeService::capturingThreadFunc  size=840

/* OVR::OS::VoiceAssistantNativeService::capturingThreadFunc() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::capturingThreadFunc
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  VoiceAssistantNativeService *pVVar1;
  CircularSerialMemoryQueue<unsigned_char> *this_00;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long local_310;
  VoiceAssistantNativeService *local_308;
  VoiceAssistantNativeService *local_300;
  long local_2f8;
  ushort local_2f0 [320];
  long local_70;
  
  local_310 = tpidr_el0;
  local_70 = *(long *)(local_310 + 0x28);
  pVVar1 = this + 0x14108;
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer::capturingThreadFunc() start",param_3,param_4,
                      param_5,param_6,param_7);
  *(undefined8 *)(this + 0x14178) = 0;
  *(undefined8 *)(this + 0x14170) = 0;
  *(undefined8 *)(this + 0x14168) = 0;
  *(undefined8 *)(this + 0x14160) = 0;
  *(undefined8 *)(this + 0x14158) = 0;
  *(undefined8 *)(this + 0x141b0) = 0;
  *(undefined8 *)(this + 0x141a8) = 0;
  *(undefined8 *)(this + 0x141c0) = 0;
  *(undefined8 *)(this + 0x141b8) = 0;
  *(undefined8 *)(this + 0x141c8) = 0;
  local_300 = this + 0x14190;
  if (((byte)this[0x30] & 1) != 0) {
    local_308 = this + 0x60;
    this_00 = (CircularSerialMemoryQueue<unsigned_char> *)(this + 0x14280);
    do {
      uVar6 = std::chrono::system_clock::now();
      *(undefined8 *)(this + 0x14180) = uVar6;
      uVar5 = (**(code **)(**(long **)pVVar1 + 0x20))(*(long **)pVVar1,local_2f0,0x280);
      if (uVar5 < 2) {
        __android_log_print(5,(byte *)"VoiceAssistantNativeServer",
                            "VoiceAssistantNativeServer Mic data read failed",param_3,param_4,
                            param_5,param_6,param_7);
      }
      else {
        lVar7 = std::chrono::system_clock::now();
        *(long *)(this + 0x14188) = lVar7;
        local_2f8 = (lVar7 - *(long *)(this + 0x14180)) * 1000;
        OperationStats::add((OperationStats *)(this + 0x14140),&local_2f8);
        uVar6 = std::chrono::system_clock::now();
        *(undefined8 *)(this + 0x141d0) = uVar6;
        if ((uVar5 == 0x280) &&
           (sVar3 = Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::unreadBytes(this_00),
           sVar3 == 0)) {
LAB_0011d810:
          CircularQueue<OVR::OS::DataChunk_t,128ul>::enqueue
                    ((CircularQueue<OVR::OS::DataChunk_t,128ul> *)local_308,local_2f0);
        }
        else {
          Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::push_back
                    (this_00,(long)local_2f0,(ushort)uVar5);
          uVar4 = Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::unreadBytes(this_00);
          if (0x27f < uVar4) {
            Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::pop_front
                      (this_00,(long)local_2f0,0x280);
            goto LAB_0011d810;
          }
        }
        if (((byte)this[0x32] & 1) != 0) {
          uVar2 = uVar5;
          if ((int)uVar5 < 0) {
            uVar2 = uVar5 + 1;
          }
          lVar7 = (long)&local_310 - ((ulong)(uint)((int)uVar2 >> 1) * 2 + 0xf & 0x3fffffff0);
          if ((int)uVar5 < 1) {
            iVar10 = 0;
          }
          else {
            lVar9 = 0;
            iVar10 = 0;
            do {
              uVar4 = *(ushort *)((long)local_2f0 + lVar9);
              *(ushort *)(lVar7 + lVar9) = uVar4;
              lVar9 = lVar9 + 2;
              iVar10 = (uint)uVar4 + iVar10;
            } while (lVar9 < (int)uVar5);
          }
          uVar8 = (**(code **)(**(long **)(this + 0x40) + 0x10))
                            (*(long **)(this + 0x40),lVar7,(long)((int)uVar2 >> 1));
          if ((uVar8 & 1) == 0) {
            __android_log_print(5,(byte *)"VoiceAssistantNativeServer",
                                "VoiceAssistantNativeServer kwsEngine->process failed",param_3,
                                param_4,param_5,param_6,param_7);
          }
          lVar7 = std::chrono::system_clock::now();
          *(long *)(this + 0x141d8) = lVar7;
          local_2f8 = (lVar7 - *(long *)(this + 0x141d0)) * 1000;
          OperationStats::add((OperationStats *)local_300,&local_2f8);
          uVar8 = (**(code **)(**(long **)pVVar1 + 0x28))(*(long **)pVVar1,iVar10);
          if (((uVar8 & 1) != 0) && (*(long *)(this + 0x40) != 0)) {
            __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                                "VoiceAssistantNativeServer resetting kwsEngine",param_3,param_4,
                                param_5,param_6,param_7);
            (**(code **)(**(long **)(this + 0x40) + 0x18))();
          }
        }
      }
    } while (((byte)this[0x30] & 1) != 0);
  }
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer::capturingThreadFunc finished",param_3,param_4,
                      param_5,param_6,param_7);
  OperationStats::log((OperationStats *)(this + 0x14140));
  OperationStats::log((OperationStats *)local_300);
  (**(code **)(**(long **)pVVar1 + 0x18))();
  if (*(long *)(local_310 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011d9bc  OVR::OS::CircularQueue<OVR::OS::DataChunk_t,128ul>::enqueue  size=100

/* OVR::OS::CircularQueue<OVR::OS::DataChunk_t, 128ul>::enqueue(OVR::OS::DataChunk_t const&) */

void __thiscall
OVR::OS::CircularQueue<OVR::OS::DataChunk_t,128ul>::enqueue
          (CircularQueue<OVR::OS::DataChunk_t,128ul> *this,void *param_1)

{
  std::mutex::lock();
  memcpy(this + *(long *)(this + 8) * 0x280 + 0x10,param_1,0x280);
  bumpWriteIdx(this);
  std::mutex::unlock();
  return;
}


// ==== 0011da20  OVR::OS::VoiceAssistantNativeService::getMicData  size=320

/* OVR::OS::VoiceAssistantNativeService::getMicData(oculus::internal::MicrophoneData*) */

void __thiscall
OVR::OS::VoiceAssistantNativeService::getMicData
          (VoiceAssistantNativeService *this,MicrophoneData *param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  void *pvVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  void **local_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar4 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_00134b08);
  if ((uVar4 & 1) == 0) {
    android::String8::String8((String8 *)&local_60);
    android::IPCThreadState::self();
    uVar4 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar5 = android::IPCThreadState::getCallingUid();
    android::String8::appendFormat
              ((char *)&local_60,
               "VoiceAssistantNativeServer::getMicData() Permission denial pid=%d, uid=%d\n",
               uVar4 & 0xffffffff,uVar5 & 0xffffffff);
    __android_log_print(6,(byte *)"VoiceAssistantNativeServer","%s",local_60,param_4,param_5,param_6
                        ,param_7);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_60);
    android::String8::~String8((String8 *)&local_60);
  }
  else {
    if (((byte)this[0x30] & 1) != 0) {
      local_68 = &local_60;
      local_58 = (void *)0x0;
      uStack_50 = 0;
      local_60 = (void *)0x0;
      CircularQueue<OVR::OS::DataChunk_t,128ul>::
      dequeueAll<std::back_insert_iterator<std::vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>>>>
                ((CircularQueue<OVR::OS::DataChunk_t,128ul> *)(this + 0x60),&local_68);
      pvVar3 = local_58;
      for (pvVar1 = local_60; pvVar1 != pvVar3; pvVar1 = (void *)((long)pvVar1 + 0x280)) {
        oculus::internal::MicrophoneData::pushData(param_1,pvVar1,0x280);
      }
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        operator_delete(local_60);
      }
    }
    android::binder::Status::ok();
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011db60  OVR::OS::CircularQueue<OVR::OS::DataChunk_t,128ul>::dequeueAll<std::back_insert_iterator<std::vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>>>>  size=396

/* bool OVR::OS::CircularQueue<OVR::OS::DataChunk_t,
   128ul>::dequeueAll<std::back_insert_iterator<std::vector<OVR::OS::DataChunk_t,
   std::allocator<OVR::OS::DataChunk_t> > >
   >(std::back_insert_iterator<std::vector<OVR::OS::DataChunk_t,
   std::allocator<OVR::OS::DataChunk_t> > >&&) */

undefined4 __thiscall
OVR::OS::CircularQueue<OVR::OS::DataChunk_t,128ul>::
dequeueAll<std::back_insert_iterator<std::vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>>>>
          (CircularQueue<OVR::OS::DataChunk_t,128ul> *this,undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  CircularQueue<OVR::OS::DataChunk_t,128ul> *pCVar4;
  vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>> *pvVar5;
  long lVar6;
  
  std::mutex::lock();
  uVar1 = *(ulong *)this;
  uVar2 = *(ulong *)(this + 8);
  if (uVar1 == uVar2) {
    uVar3 = 0;
  }
  else {
    pCVar4 = this + 0x10;
    if (uVar1 < uVar2) {
      pvVar5 = (vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>> *)*param_1;
      pCVar4 = pCVar4 + uVar1 * 0x280;
      lVar6 = uVar1 * -0x280 + uVar2 * 0x280;
      do {
        if (*(void **)(pvVar5 + 8) == *(void **)(pvVar5 + 0x10)) {
          std::vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>>::
          __push_back_slow_path<OVR::OS::DataChunk_t_const&>(pvVar5,pCVar4);
        }
        else {
          memcpy(*(void **)(pvVar5 + 8),pCVar4,0x280);
          *(long *)(pvVar5 + 8) = *(long *)(pvVar5 + 8) + 0x280;
        }
        lVar6 = lVar6 + -0x280;
        pCVar4 = pCVar4 + 0x280;
      } while (lVar6 != 0);
    }
    else {
      pvVar5 = (vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>> *)*param_1;
      if (uVar1 != 0x80) {
        lVar6 = uVar1 * 0x280;
        do {
          if (*(void **)(pvVar5 + 8) == *(void **)(pvVar5 + 0x10)) {
            std::vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>>::
            __push_back_slow_path<OVR::OS::DataChunk_t_const&>(pvVar5,this + lVar6 + 0x10);
          }
          else {
            memcpy(*(void **)(pvVar5 + 8),this + lVar6 + 0x10,0x280);
            *(long *)(pvVar5 + 8) = *(long *)(pvVar5 + 8) + 0x280;
          }
          lVar6 = lVar6 + 0x280;
        } while (lVar6 != 0x14000);
        uVar2 = *(ulong *)(this + 8);
        pvVar5 = (vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>> *)*param_1;
      }
      if (uVar2 != 0) {
        lVar6 = uVar2 * 0x280;
        do {
          if (*(void **)(pvVar5 + 8) == *(void **)(pvVar5 + 0x10)) {
            std::vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>>::
            __push_back_slow_path<OVR::OS::DataChunk_t_const&>(pvVar5,pCVar4);
          }
          else {
            memcpy(*(void **)(pvVar5 + 8),pCVar4,0x280);
            *(long *)(pvVar5 + 8) = *(long *)(pvVar5 + 8) + 0x280;
          }
          lVar6 = lVar6 + -0x280;
          pCVar4 = pCVar4 + 0x280;
        } while (lVar6 != 0);
      }
    }
    *(undefined8 *)this = *(undefined8 *)(this + 8);
    uVar3 = 1;
  }
  std::mutex::unlock();
  return uVar3;
}


// ==== 0011dcec  oculus::internal::MicrophoneData::pushData  size=148

/* oculus::internal::MicrophoneData::pushData(unsigned char*, unsigned long) */

void __thiscall
oculus::internal::MicrophoneData::pushData(MicrophoneData *this,void *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  lVar2 = *(long *)(this + 8);
  lVar3 = *(long *)(this + 0x10);
  uVar4 = lVar3 - lVar2;
  uVar1 = uVar4 + param_2;
  if (uVar4 < uVar1) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::__append
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 8),param_2);
    lVar2 = *(long *)(this + 8);
    lVar3 = *(long *)(this + 0x10);
  }
  else if (uVar1 < uVar4) {
    lVar3 = lVar2 + uVar1;
    *(long *)(this + 0x10) = lVar3;
  }
  if (uVar4 < (ulong)(lVar3 - lVar2)) {
    memcpy((void *)(lVar2 + uVar4),param_1,param_2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_out_of_range();
}


// ==== 0011dd80  OVR::OS::VoiceAssistantNativeService::initialize  size=372

/* OVR::OS::VoiceAssistantNativeService::initialize(bool) */

void __thiscall
OVR::OS::VoiceAssistantNativeService::initialize
          (VoiceAssistantNativeService *this,uint param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  string local_88 [16];
  void *local_78;
  Gatekeeper aGStack_70 [40];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pcVar5 = "true";
  if ((param_1 & 1) == 0) {
    pcVar5 = "false";
  }
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer::initialize() useWakeWord: %s",pcVar5,param_4,
                      param_5,param_6,param_7);
  std::string::string<decltype(nullptr)>(local_88,PTR_EnableAssistantWakeWord_001328e8);
  OVR::OS::Gatekeeper::Gatekeeper(aGStack_70,local_88);
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  plVar2 = *(long **)(this + 0x140c8);
  uVar3 = (**(code **)(*plVar2 + 8))(plVar2,"assistant_wakeword_enabled",0);
  uVar4 = OVR::OS::Gatekeeper::isEnabled();
  if (((uVar3 & 1) == 0) || ((uVar4 & 1) == 0)) {
    __android_log_print(4,(byte *)"VoiceAssistantNativeServer",
                        "VoiceAssistantNativeServer GK or HFB setting not enabled",pcVar5,param_4,
                        param_5,param_6,param_7);
    __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                        "VoiceAssistantNativeServer::disableVoiceAssistantService - Stopping voice service"
                        ,pcVar5,param_4,param_5,param_6,param_7);
    property_set("ovr.assistant.ww_enabled","false");
  }
  else {
    plVar2 = *(long **)(this + 0x140c8);
    (**(code **)(*plVar2 + 0x70))
              (plVar2,"assistant_wakeword_enabled",*(undefined8 *)(this + 0x140d8));
    *(uint *)(this + 0x31) = param_1 & 1;
  }
  android::binder::Status::ok();
  OVR::OS::Gatekeeper::~Gatekeeper(aGStack_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011def4  OVR::OS::VoiceAssistantNativeService::disableVoiceAssistantService  size=56

/* OVR::OS::VoiceAssistantNativeService::disableVoiceAssistantService() */

void OVR::OS::VoiceAssistantNativeService::disableVoiceAssistantService(void)

{
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer::disableVoiceAssistantService - Stopping voice service"
                      ,in_x3,in_x4,in_x5,in_x6,in_x7);
  property_set("ovr.assistant.ww_enabled","false");
  return;
}


// ==== 0011df2c  OVR::OS::VoiceAssistantNativeService::wakeWordEngineNearMissCallback  size=268

/* OVR::OS::VoiceAssistantNativeService::wakeWordEngineNearMissCallback(facebook::langtech::kws::KWSEngineBase*,
   facebook::langtech::kws::KWSResult) */

void OVR::OS::VoiceAssistantNativeService::wakeWordEngineNearMissCallback
               (long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  VoiceAssistantNativeService *this;
  undefined8 uVar2;
  long lVar3;
  char *pcVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == (long *)0x0) {
    pcVar4 = "VoiceAssistantNativeServer kwsEngineBase is null";
  }
  else {
    this = (VoiceAssistantNativeService *)(**(code **)(*param_1 + 0x20))();
    if (this != (VoiceAssistantNativeService *)0x0) {
      uVar2 = std::chrono::system_clock::now();
      *(undefined8 *)(this + 0x14270) = uVar2;
      uStack_68 = param_2[1];
      local_70 = *param_2;
      local_60 = param_2[2];
      processWakeWordDetectionEvent(this,&local_70,0,param_4,param_5,param_6,param_7,param_8);
      lVar3 = std::chrono::system_clock::now();
      *(long *)(this + 0x14278) = lVar3;
      local_50 = (lVar3 - *(long *)(this + 0x14270)) * 1000;
      OperationStats::add((OperationStats *)(this + 0x14230),&local_50);
      OperationStats::log((OperationStats *)(this + 0x14230));
      goto LAB_0011e00c;
    }
    pcVar4 = 
    "VoiceAssistantNativeServer::wakeWordEngineNearMissCallback native service pointer is null";
  }
  __android_log_print(6,(byte *)"VoiceAssistantNativeServer",pcVar4,param_4,param_5,param_6,param_7,
                      param_8);
LAB_0011e00c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e038  OVR::OS::VoiceAssistantNativeService::processWakeWordDetectionEvent  size=604

/* OVR::OS::VoiceAssistantNativeService::processWakeWordDetectionEvent(facebook::langtech::kws::KWSResult,
   bool) */

void __thiscall
OVR::OS::VoiceAssistantNativeService::processWakeWordDetectionEvent
          (VoiceAssistantNativeService *this,undefined8 *param_1,byte param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var4;
  string *psVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  long local_c8;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *local_c0;
  undefined8 *local_b8;
  long local_b0;
  unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
  auStack_a8 [8];
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *local_a0;
  undefined8 *local_98;
  long local_90;
  uint local_88 [2];
  long local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  long local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  std::mutex::lock();
  pcVar6 = "detection";
  if ((param_2 & 1) == 0) {
    pcVar6 = "near miss";
  }
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer Wakeword %s confidence: %f",pcVar6,param_4,param_5
                      ,param_6,param_7);
  if (*(long *)(this + 0x14110) == 0) {
    __android_log_print(6,(byte *)"VoiceAssistantNativeServer",
                        "VoiceAssistantNativeServer Unexpected processWakeWordDetectionEvent state: wakeWordDetectionEventHandler is null"
                        ,pcVar6,param_4,param_5,param_6,param_7);
  }
  else {
    local_70 = *(long *)(this + 0x14188);
    plVar8 = (long *)&UNK_00111030;
    if (19999 < local_70 - *(long *)(this + 0x14180)) {
      plVar8 = &local_c8;
    }
    local_c8 = (local_70 - *(long *)(this + 0x14180)) / 1000;
    lVar7 = *plVar8;
    local_78 = 1;
    if (lVar7 < 0) {
      lVar7 = lVar7 + 1;
    }
    local_80 = local_70 + (lVar7 >> 1) * -1000;
    lVar7 = 0;
    local_88[0] = 0;
    local_98 = (undefined8 *)0x0;
    local_90 = 0;
    local_a0 = (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                *)&local_98;
    do {
      std::
      __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
      ::
      __emplace_hint_unique_key_args<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::pair<OVR::OS::WakeWord::OculusWakeWordEventTypes_const,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>const&>
                ((__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                  *)&local_a0,
                 (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                  *)&local_98,(int *)((long)local_88 + lVar7),(long *)((long)local_88 + lVar7));
      lVar7 = lVar7 + 0x10;
    } while (lVar7 != 0x20);
    plVar8 = *(long **)(this + 0x14110);
    if ((param_2 & 1) == 0) {
      std::string::string<decltype(nullptr)>((string *)local_88,"");
    }
    else {
      genUuid((string *)local_88);
    }
    psVar5 = *(string **)(this + 0x50);
    fVar11 = *(float *)(param_1 + 2);
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar9 = *(undefined8 *)(psVar5 + 0x30);
    uVar10 = *(undefined8 *)(psVar5 + 0x38);
    local_c0 = local_a0;
    local_b8 = local_98;
    local_b0 = local_90;
    p_Var4 = (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
              *)&local_b8;
    if (local_90 != 0) {
      local_98[2] = (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                     *)&local_b8;
      local_98 = (undefined8 *)0x0;
      local_90 = 0;
      p_Var4 = local_c0;
      local_a0 = (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                  *)&local_98;
    }
    local_c0 = p_Var4;
    WakeWord::WakeWordDetectionEvent::create
              ((undefined8 *)auStack_a8,uVar9,uVar10,(double)fVar11,
               (WakeWordDetectionEvent *)local_88,psVar5,psVar5 + 0x18,param_2 & 1,uVar1,uVar2,
               (long *)&local_c0);
    (**(code **)(*plVar8 + 0x10))(plVar8,auStack_a8);
    std::
    unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
    ::reset(auStack_a8,0);
    std::
    __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
    ::destroy((__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
               *)&local_c0,local_b8);
    if ((local_88[0] & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_74,local_78));
    }
    std::
    __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
    ::destroy((__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
               *)&local_a0,local_98);
  }
  std::mutex::unlock();
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011e294  OVR::OS::VoiceAssistantNativeService::setAudioForReplay  size=320

/* OVR::OS::VoiceAssistantNativeService::setAudioForReplay(android::String16 const&) */

void __thiscall
OVR::OS::VoiceAssistantNativeService::setAudioForReplay
          (VoiceAssistantNativeService *this,undefined8 *param_1,undefined8 param_2,ulong param_3,
          ulong param_4,ulong param_5,ulong param_6,undefined8 param_7)

{
  char *pcVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  long *plVar5;
  char *pcVar6;
  char *local_58;
  string local_50 [16];
  char *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (*(long *)(this + 0x28) == 0) {
    plVar5 = (long *)operator_new(0x38);
    puVar3 = PTR_vtable_001328a8;
    plVar5[2] = 0;
    plVar5[3] = 0;
    *(undefined4 *)(plVar5 + 4) = 0;
    plVar5[5] = 0;
    *(undefined1 *)((long)plVar5 + 0x24) = 1;
    *plVar5 = (long)(puVar3 + 0x10);
    plVar5[1] = 0;
    *(long **)(this + 0x28) = plVar5;
  }
  pcVar6 = "VoiceAssistantNativeServer Setting audio for replay";
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer Setting audio for replay",param_3,param_4,param_5,
                      param_6,param_7);
  android::String8::String8((String8 *)&local_58,(wchar16 *)*param_1);
  std::string::string<decltype(nullptr)>(local_50,local_58);
  android::String8::~String8((String8 *)&local_58);
  pcVar1 = (char *)((ulong)local_50 | 1);
  if (((byte)local_50[0] & 1) != 0) {
    pcVar1 = local_40;
  }
  uVar4 = Mic::AudioFileDataReader::loadAudioFile
                    (*(AudioFileDataReader **)(this + 0x28),pcVar1,pcVar6,param_3,param_4,param_5,
                     param_6,param_7);
  if ((uVar4 & 1) == 0) {
    pcVar6 = (char *)((ulong)local_50 | 1);
    if (((byte)local_50[0] & 1) != 0) {
      pcVar6 = local_40;
    }
    __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                        "VoiceAssistantNativeServer Unable to read the audio from: %s",pcVar6,
                        param_4,param_5,param_6,param_7);
    android::binder::Status::fromStatusT(-0x26);
  }
  else {
    *(undefined4 *)(this + 0x20) = 2;
    android::binder::Status::ok();
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e3d4  OVR::OS::VoiceAssistantNativeService::wakeWordEngineCallback  size=276

/* OVR::OS::VoiceAssistantNativeService::wakeWordEngineCallback(facebook::langtech::kws::KWSEngineBase*,
   facebook::langtech::kws::KWSResult) */

void OVR::OS::VoiceAssistantNativeService::wakeWordEngineCallback
               (long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  VoiceAssistantNativeService *this;
  undefined8 uVar2;
  long lVar3;
  char *pcVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == (long *)0x0) {
    pcVar4 = "VoiceAssistantNativeServer kwsEngineBase is null";
  }
  else {
    this = (VoiceAssistantNativeService *)(**(code **)(*param_1 + 0x20))();
    if (this != (VoiceAssistantNativeService *)0x0) {
      uVar2 = std::chrono::system_clock::now();
      *(undefined8 *)(this + 0x14220) = uVar2;
      *(undefined4 *)(this + 0x32) = 0;
      local_60 = param_2[2];
      uStack_68 = param_2[1];
      local_70 = *param_2;
      processWakeWordDetectionEvent(this,&local_70,1,param_4,param_5,param_6,param_7,param_8);
      lVar3 = std::chrono::system_clock::now();
      *(long *)(this + 0x14228) = lVar3;
      local_50 = (lVar3 - *(long *)(this + 0x14220)) * 1000;
      OperationStats::add((OperationStats *)(this + 0x141e0),&local_50);
      OperationStats::log((OperationStats *)(this + 0x141e0));
      goto LAB_0011e4bc;
    }
    pcVar4 = "VoiceAssistantNativeServer::wakeWordEngineCallback native service pointer is null";
  }
  __android_log_print(6,(byte *)"VoiceAssistantNativeServer",pcVar4,param_4,param_5,param_6,param_7,
                      param_8);
LAB_0011e4bc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e4e8  OVR::OS::VoiceAssistantNativeService::resetWakeWordRecognition  size=124

/* OVR::OS::VoiceAssistantNativeService::resetWakeWordRecognition() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::resetWakeWordRecognition
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  if (((*(long *)(this + 0x40) != 0) && (((byte)this[0x31] & 1) != 0)) &&
     (((byte)this[0x32] & 1) == 0)) {
    __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                        "VoiceAssistantNativeServer::resetWakeWordRecognition Reset KWSEngine",
                        param_3,param_4,param_5,param_6,param_7);
    (**(code **)(**(long **)(this + 0x40) + 0x18))();
    *(undefined4 *)(this + 0x32) = 1;
  }
  android::binder::Status::ok();
  return;
}


// ==== 0011e564  OVR::OS::VoiceAssistantNativeService::stopWakeWordRecognition  size=252

/* OVR::OS::VoiceAssistantNativeService::stopWakeWordRecognition() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::stopWakeWordRecognition
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer::stopWakeWordRecognition Stop KWSEngine",param_3,
                      param_4,param_5,param_6,param_7);
  std::mutex::lock();
  *(undefined4 *)(this + 0x32) = 0;
  *(undefined4 *)(this + 0x31) = 0;
  plVar5 = *(long **)(this + 0x48);
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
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
    }
  }
  plVar5 = *(long **)(this + 0x14118);
  *(undefined8 *)(this + 0x14110) = 0;
  *(undefined8 *)(this + 0x14118) = 0;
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
    }
  }
  android::binder::Status::ok();
  std::mutex::unlock();
  return;
}


// ==== 0011e660  OVR::OS::VoiceAssistantNativeService::startAudioCapture  size=1428

/* OVR::OS::VoiceAssistantNativeService::startAudioCapture() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::startAudioCapture
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,ulong param_3,
          ulong param_4,ulong param_5,ulong param_6,undefined8 param_7)

{
  undefined *puVar1;
  VoiceAssistantNativeService *pVVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  TinyAlsaDataReader *this_00;
  ulong uVar8;
  __thread_struct *this_01;
  undefined8 *__arg;
  undefined8 extraout_x1;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long *local_188;
  long *local_180;
  VoiceAssistantNativeService *local_178;
  VoiceAssistantNativeService *pVStack_170;
  long *local_168;
  long *local_160;
  void *local_158;
  long *local_150;
  undefined8 local_148;
  long *local_140;
  undefined8 local_138;
  long *local_130;
  string local_128 [16];
  void *local_118;
  pthread_t local_100 [6];
  String8 aSStack_d0 [12];
  char acStack_c4 [92];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer::startAudioCapture",param_3,param_4,param_5,
                      param_6,param_7);
  std::mutex::lock();
  if (((((byte)this[0x34] & 1) == 0) && (((byte)this[0x33] & 1) != 0)) ||
     (((byte)this[0x30] & 1) != 0)) {
    __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                        "VoiceAssistantNativeServer::startAudioCapture - Not starting because Microphone is muted or already started"
                        ,param_3,param_4,param_5,param_6,param_7);
LAB_0011e7bc:
    android::binder::Status::ok();
  }
  else {
    uVar10 = 0;
    pVVar2 = this + 0x14108;
    iVar6 = property_get("ovr.assistant.mockAudioFilePath",acStack_c4);
    if (iVar6 != 0) {
      android::String16::String16((String16 *)local_100,acStack_c4);
      setAudioForReplay(this,local_100,uVar10,param_3,param_4,param_5,param_6,param_7);
      android::String8::~String8(aSStack_d0);
      android::String16::~String16((String16 *)local_100);
    }
    if (*(int *)(this + 0x20) == 0) {
      pcVar9 = "VoiceAssistantNativeServer Using tinyALSA microphone API";
      __android_log_print(4,(byte *)"VoiceAssistantNativeServer",
                          "VoiceAssistantNativeServer Using tinyALSA microphone API",param_3,param_4
                          ,param_5,param_6,param_7);
      this_00 = (TinyAlsaDataReader *)operator_new(0xa0);
      Mic::TinyAlsaDataReader::TinyAlsaDataReader
                (this_00,extraout_x1,pcVar9,param_3,param_4,param_5,param_6,param_7);
      plVar7 = *(long **)pVVar2;
      *(TinyAlsaDataReader **)pVVar2 = this_00;
joined_r0x0011e7f8:
      if (plVar7 != (long *)0x0) {
        (**(code **)(*plVar7 + 8))();
      }
      iVar6 = (**(code **)(**(long **)pVVar2 + 0x10))();
      if (iVar6 == 0) {
        if (((byte)this[0x31] & 1) != 0) {
          std::string::string<decltype(nullptr)>(local_128,PTR_EnableAssistantWakeWordLess_001328f0)
          ;
          OVR::OS::Gatekeeper::Gatekeeper((Gatekeeper *)local_100,local_128);
          if (((byte)local_128[0] & 1) != 0) {
            operator_delete(local_118);
          }
          std::string::string<decltype(nullptr)>
                    ((string *)&local_168,PTR_EnableAssistgantWakeWordGen2_001328f8);
          OVR::OS::Gatekeeper::Gatekeeper((Gatekeeper *)local_128,(string *)&local_168);
          if (((ulong)local_168 & 1) != 0) {
            operator_delete(local_158);
          }
          uVar8 = OVR::OS::Gatekeeper::isEnabled();
          if ((uVar8 & 1) == 0) {
            uVar8 = OVR::OS::Gatekeeper::isEnabled();
            bVar5 = (uVar8 & 1) == 0;
            pcVar9 = "The new wakeword is enabled!";
            if (bVar5) {
              pcVar9 = "The old wakeword is enabled!";
            }
            iVar6 = 1;
            if (!bVar5) {
              iVar6 = 2;
            }
          }
          else {
            iVar6 = 0;
            pcVar9 = "The experimantal wakeword is enabled!";
          }
          __android_log_print(3,(byte *)"VoiceAssistantNativeServer",pcVar9,param_3,param_4,param_5,
                              param_6,param_7);
          local_138 = *(undefined8 *)(this + 0x14120);
          local_130 = *(long **)(this + 0x14128);
          if (local_130 != (long *)0x0) {
            plVar7 = local_130 + 1;
            do {
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar5) {
                *plVar7 = *plVar7 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
          local_148 = *(undefined8 *)(this + 0x14130);
          local_140 = *(long **)(this + 0x14138);
          if (local_140 != (long *)0x0) {
            plVar7 = local_140 + 1;
            do {
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar5) {
                *plVar7 = *plVar7 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
          WakeWord::WakeWordDetectionEventHandlerImpl::create
                    (&local_168,(WakeWordDetectionEventHandlerImpl *)&local_138,&local_148,pcVar9,
                     param_3,param_4,param_5,param_6,param_7);
          local_188 = local_168;
          if (local_168 == (long *)0x0) {
            local_180 = (long *)0x0;
            local_168 = (long *)0x0;
            registerWakeWordDetectedEventListener(this,&local_188);
          }
          else {
            plVar7 = (long *)operator_new(0x20);
            plVar7[2] = 0;
            puVar1 = PTR_vtable_00132900 + 0x10;
            plVar12 = plVar7 + 1;
            *plVar12 = 0;
            plVar7[3] = (long)local_168;
            *plVar7 = (long)puVar1;
            local_168 = (long *)0x0;
            local_180 = plVar7;
            registerWakeWordDetectedEventListener(this,&local_188);
            do {
              lVar11 = *plVar12;
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
              if (bVar5) {
                *plVar12 = lVar11 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (lVar11 == 0) {
              (**(code **)(*plVar7 + 0x10))(plVar7);
              std::__shared_weak_count::__release_weak();
            }
          }
          plVar7 = local_168;
          local_168 = (long *)0x0;
          if (plVar7 != (long *)0x0) {
            (**(code **)(*plVar7 + 8))();
          }
          if (local_140 != (long *)0x0) {
            plVar7 = local_140 + 1;
            do {
              lVar11 = *plVar7;
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar5) {
                *plVar7 = lVar11 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (lVar11 == 0) {
              (**(code **)(*local_140 + 0x10))(local_140);
              std::__shared_weak_count::__release_weak();
            }
          }
          if (local_130 != (long *)0x0) {
            plVar7 = local_130 + 1;
            do {
              lVar11 = *plVar7;
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar5) {
                *plVar7 = lVar11 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (lVar11 == 0) {
              (**(code **)(*local_130 + 0x10))(local_130);
              std::__shared_weak_count::__release_weak();
            }
          }
          ::WakeWord::getKWSEngineObjectWithInfo
                    ((_func_void_KWSEngineBase_ptr_KWSResult *)PTR_wakeWordEngineCallback_00132908,
                     iVar6,"en_US",0.0,this,
                     (_func_void_KWSEngineBase_ptr_KWSResult *)
                     PTR_wakeWordEngineNearMissCallback_00132910);
          local_178 = this + 0x40;
          pVStack_170 = this + 0x50;
          std::__tuple_leaf<1ul,std::shared_ptr<WakeWord::KWSEngineInfo>&,false>::operator=
                    ((__tuple_leaf<1ul,std::shared_ptr<WakeWord::KWSEngineInfo>&,false> *)&local_178
                     ,&local_168);
          std::__tuple_leaf<1ul,std::shared_ptr<WakeWord::KWSEngineInfo>&,false>::operator=
                    ((__tuple_leaf<1ul,std::shared_ptr<WakeWord::KWSEngineInfo>&,false> *)
                     &pVStack_170,&local_158);
          if (local_150 != (long *)0x0) {
            plVar7 = local_150 + 1;
            do {
              lVar11 = *plVar7;
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar5) {
                *plVar7 = lVar11 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (lVar11 == 0) {
              (**(code **)(*local_150 + 0x10))(local_150);
              std::__shared_weak_count::__release_weak();
            }
          }
          if (local_160 != (long *)0x0) {
            plVar7 = local_160 + 1;
            do {
              lVar11 = *plVar7;
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar7,0x10);
              if (bVar5) {
                *plVar7 = lVar11 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (lVar11 == 0) {
              (**(code **)(*local_160 + 0x10))(local_160);
              std::__shared_weak_count::__release_weak();
            }
          }
          *(undefined4 *)(this + 0x32) = 1;
          OVR::OS::Gatekeeper::~Gatekeeper((Gatekeeper *)local_128);
          OVR::OS::Gatekeeper::~Gatekeeper((Gatekeeper *)local_100);
        }
        *(undefined4 *)(this + 0x30) = 1;
        this_01 = (__thread_struct *)operator_new(8);
        std::__thread_struct::__thread_struct(this_01);
        __arg = (undefined8 *)operator_new(0x20);
        *__arg = this_01;
        puVar1 = PTR_capturingThreadFunc_00132918;
        __arg[3] = this;
        __arg[2] = 0;
        __arg[1] = puVar1;
        iVar6 = pthread_create(local_100,(pthread_attr_t *)0x0,
                               (__start_routine *)
                               PTR___thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::VoiceAssistantNativeService::*)(),OVR::OS::VoiceAssistantNativeService*>>_00132920
                               ,__arg);
        if (iVar6 != 0) {
          std::__throw_system_error(iVar6,"thread constructor failed");
LAB_0011ebf0:
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        if (*(long *)(this + 0x38) != 0) goto LAB_0011ebf0;
        *(pthread_t *)(this + 0x38) = local_100[0];
        local_100[0] = 0;
        std::thread::~thread((thread *)local_100);
        goto LAB_0011e7bc;
      }
      pcVar9 = "Failed to start microphone input capturing";
      iVar6 = -5;
    }
    else {
      if (*(int *)(this + 0x20) == 2) {
        __android_log_print(4,(byte *)"VoiceAssistantNativeServer",
                            "VoiceAssistantNativeServer Using audio file",param_3,param_4,param_5,
                            param_6,param_7);
        lVar11 = *(long *)(this + 0x28);
        *(undefined8 *)(this + 0x28) = 0;
        plVar7 = *(long **)pVVar2;
        *(long *)pVVar2 = lVar11;
        goto joined_r0x0011e7f8;
      }
      pcVar9 = "Not support audio data source";
      iVar6 = -7;
    }
    android::binder::Status::fromExceptionCode(iVar6,pcVar9);
  }
  std::mutex::unlock();
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ebf4  OVR::OS::VoiceAssistantNativeService::handleAssistantWakeWordSettingChanged  size=140

/* OVR::OS::VoiceAssistantNativeService::handleAssistantWakeWordSettingChanged() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::handleAssistantWakeWordSettingChanged
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(**(long **)(this + 0x140c8) + 8))
                    (*(long **)(this + 0x140c8),"assistant_wakeword_enabled",0);
  if ((uVar1 & 1) != 0) {
    return;
  }
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer AssistantWakeWordSetting turned off",param_3,
                      param_4,param_5,param_6,param_7);
  __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                      "VoiceAssistantNativeServer::disableVoiceAssistantService - Stopping voice service"
                      ,param_3,param_4,param_5,param_6,param_7);
  property_set("ovr.assistant.ww_enabled","false");
  return;
}


// ==== 0011ec80  OVR::OS::VoiceAssistantNativeService::handleMicrophoneMuteChanged  size=448

/* OVR::OS::VoiceAssistantNativeService::handleMicrophoneMuteChanged() */

void __thiscall
OVR::OS::VoiceAssistantNativeService::handleMicrophoneMuteChanged
          (VoiceAssistantNativeService *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,ulong param_4,ulong param_5,ulong param_6,undefined8 param_7)

{
  VoiceAssistantNativeService *pVVar1;
  VoiceAssistantNativeService *pVVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar4 = (**(code **)(**(long **)(this + 0x140c8) + 8))(*(long **)(this + 0x140c8),"mic_muted",1);
  uVar5 = (**(code **)(**(long **)(this + 0x140c8) + 8))(*(long **)(this + 0x140c8),"desk_mode",0);
  pVVar1 = this + 0x34;
  if ((((uVar5 ^ (byte)*pVVar1 & 1) & 1) == 0) && (((uVar4 ^ (byte)this[0x33] & 1) & 1) == 0)) {
    __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                        "VoiceAssistantNativeServer::handleMicrophoneMuteChanged - Duplicate Microphone Muted Event!"
                        ,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    pVVar2 = this + 0x33;
    *(uint *)pVVar2 = uVar4 & 1;
    *(uint *)pVVar1 = uVar5 & 1;
    pcVar7 = "false";
    if (((byte)*pVVar1 & 1) != 0) {
      pcVar7 = "true";
    }
    __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                        "VoiceAssistantNativeServer::handleMicrophoneMuteChanged() desk_mode: %s",
                        pcVar7,param_4,param_5,param_6,param_7);
    pcVar7 = "false";
    if (((byte)*pVVar2 & 1) != 0) {
      pcVar7 = "true";
    }
    __android_log_print(3,(byte *)"VoiceAssistantNativeServer",
                        "VoiceAssistantNativeServer::handleMicrophoneMuteChanged() mic_muted: %s",
                        pcVar7,param_4,param_5,param_6,param_7);
    if ((((byte)*pVVar1 & 1) == 0) && (((byte)*pVVar2 & 1) != 0)) {
      pcVar6 = "VoiceAssistantNativeServer::handleMicrophoneMuteChanged - Microphone Muted!";
      __android_log_print(4,(byte *)"VoiceAssistantNativeServer",
                          "VoiceAssistantNativeServer::handleMicrophoneMuteChanged - Microphone Muted!"
                          ,pcVar7,param_4,param_5,param_6,param_7);
      puVar8 = auStack_68;
      stopAudioCapture(this,extraout_x1_00,pcVar6,pcVar7,param_4,param_5,param_6,param_7);
    }
    else {
      pcVar6 = "VoiceAssistantNativeServer::handleMicrophoneMuteChanged - Microphone Unmuted!";
      __android_log_print(4,(byte *)"VoiceAssistantNativeServer",
                          "VoiceAssistantNativeServer::handleMicrophoneMuteChanged - Microphone Unmuted!"
                          ,pcVar7,param_4,param_5,param_6,param_7);
      puVar8 = auStack_78;
      startAudioCapture(this,extraout_x1,pcVar6,(ulong)pcVar7,param_4,param_5,param_6,param_7);
    }
    android::String8::~String8((String8 *)(puVar8 + 8));
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ee40  android::BpInterface<oculus::internal::IVoiceAssistantService>::~BpInterface  size=4

/* virtual thunk to android::BpInterface<oculus::internal::IVoiceAssistantService>::~BpInterface()
    */

void __thiscall android::BpInterface<oculus::internal::IVoiceAssistantService>::~BpInterface(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x11ee44);
  (*pcVar1)();
}


// ==== 0011ee44  android::BnInterface<oculus::internal::IVoiceAssistantService>::onAsBinder  size=8

/* android::BnInterface<oculus::internal::IVoiceAssistantService>::onAsBinder() */

BnInterface<oculus::internal::IVoiceAssistantService> * __thiscall
android::BnInterface<oculus::internal::IVoiceAssistantService>::onAsBinder
          (BnInterface<oculus::internal::IVoiceAssistantService> *this)

{
  return this + 8;
}


// ==== 0011ee4c  android::BnInterface<oculus::internal::IVoiceAssistantService>::getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::IVoiceAssistantService>::getInterfaceDescriptor() const */

void android::BnInterface<oculus::internal::IVoiceAssistantService>::getInterfaceDescriptor(void)

{
  (*(code *)PTR_getInterfaceDescriptor_00132fc0)();
  return;
}


// ==== 0011ee50  android::BnInterface<oculus::internal::IVoiceAssistantService>::queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::IVoiceAssistantService>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::IVoiceAssistantService>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_00132928;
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


// ==== 0011eeec  android::BnInterface<oculus::internal::IVoiceAssistantService>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVoiceAssistantService>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::IVoiceAssistantService>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<oculus::internal::IVoiceAssistantService> *this,
          undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<oculus::internal::IVoiceAssistantService> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00132928;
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


// ==== 0011ef88  android::BnInterface<oculus::internal::IVoiceAssistantService>::getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVoiceAssistantService>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<oculus::internal::IVoiceAssistantService>::getInterfaceDescriptor(void)

{
  oculus::internal::IVoiceAssistantService::getInterfaceDescriptor();
  return;
}


// ==== 0011ef90  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>  size=116

/* std::shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>
   OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>()
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::
     toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>(long *param_1,long *param_2)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  
  lVar3 = *param_2;
  pcVar4 = (code *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  if (pcVar4 == (code *)0x0 && lVar3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = lVar3;
    plVar5 = (long *)operator_new(0x28);
    pcVar2 = toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>()::
             {lambda(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*)#1}::ITelemetryHandler__;
    if (pcVar4 != (code *)0x0) {
      pcVar2 = pcVar4;
    }
    puVar1 = PTR_vtable_00132930 + 0x10;
    plVar5[2] = 0;
    plVar5[3] = lVar3;
    *plVar5 = (long)puVar1;
    plVar5[1] = 0;
    plVar5[4] = (long)pcVar2;
    param_1[1] = (long)plVar5;
  }
  return;
}


// ==== 0011f004  OSSDK::internal::Factory<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler,OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,7l>::create  size=96

/* OSSDK::internal::Factory<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler,
   OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,
   OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName, 7l>::create() */

void __thiscall
OSSDK::internal::
Factory<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler,OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,7l>
::create(long *param_1)

{
  long lVar1;
  
  MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,void*(long)>::
  init((MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,void*(long)>
        *)&DAT_00134b10);
  if (DAT_00134b10 != (code *)0x0) {
    MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,void*(long)>::
    init((MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,void*(long)>
          *)&DAT_00134b10);
    lVar1 = (*DAT_00134b10)(7);
    if (lVar1 != 0) {
      *param_1 = lVar1;
      param_1[1] = (long)PtrFactory<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler,OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,7l>
                         ::destroy;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0011f064  OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,void*(long)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,
   void* (long)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,void*(long)>::init
          (MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,void*(long)>
           *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,void*(long)>
  *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = this;
  if (*(ulong *)(this + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__call_once((ulong *)(this + 8),&local_38,
                     std::
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f0d4  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,void*(long)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,
   void* (long)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
               (undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00134af8 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00134af8,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00134b00;
  dlerror();
  uVar2 = dlsym(uVar2,"createTelemetryHandler");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f180  OSSDK::internal::PtrFactory<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler,OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,7l>::destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler,
   OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,
   7l>::destroy(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*) */

void OSSDK::internal::
     PtrFactory<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler,OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,7l>
     ::destroy(undefined8 param_1)

{
  MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,void(long,void*)>
  ::init((MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,void(long,void*)>
          *)&DAT_00134b20);
                    /* WARNING: Could not recover jumptable at 0x0011f1b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00134b20)(7,param_1);
  return;
}


// ==== 0011f1b8  OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,void(long,void*)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,
   void (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,void(long,void*)>
::init(MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,void(long,void*)>
       *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,void(long,void*)>
  *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = this;
  if (*(ulong *)(this + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__call_once((ulong *)(this + 8),&local_38,
                     std::
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f228  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v7::createTelemetryHandlerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
               (undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00134af8 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00134af8,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00134b00;
  dlerror();
  uVar2 = dlsym(uVar2,"destroyTelemetryHandler");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f2d4  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>()::{lambda(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*)#1}::ITelemetryHandler*)  size=4

/* OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>()::{lambda(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*)#1}::__invoke(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*)
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::
     toShared<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>()::
     {lambda(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*)#1}::ITelemetryHandler__(void)

{
  return;
}


// ==== 0011f2d8  std::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>>::__on_zero_shared  size=12

/* std::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*, void
   (*)(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*),
   std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>>
::__on_zero_shared(__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>>
                   *this)

{
                    /* WARNING: Could not recover jumptable at 0x0011f2e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x20))(*(undefined8 *)(this + 0x18));
  return;
}


// ==== 0011f2e4  std::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*, void
   (*)(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*),
   std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v7::ITelemetryHandler*),std::allocator<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>>
           *this)

{
  (*(code *)PTR_operator_delete_00132a40)();
  return;
}


// ==== 0011f2e8  OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::toShared<OSSDK::Settings::v3::ISettingsManager>  size=116

/* std::shared_ptr<OSSDK::Settings::v3::ISettingsManager>
   OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::toShared<OSSDK::Settings::v3::ISettingsManager>()
    */

void OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::
     toShared<OSSDK::Settings::v3::ISettingsManager>(long *param_1,long *param_2)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  
  lVar3 = *param_2;
  pcVar4 = (code *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  if (pcVar4 == (code *)0x0 && lVar3 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = lVar3;
    plVar5 = (long *)operator_new(0x28);
    pcVar2 = toShared<OSSDK::Settings::v3::ISettingsManager>()::
             {lambda(OSSDK::Settings::v3::ISettingsManager*)#1}::ISettingsManager__;
    if (pcVar4 != (code *)0x0) {
      pcVar2 = pcVar4;
    }
    puVar1 = PTR_vtable_00132938 + 0x10;
    plVar5[2] = 0;
    plVar5[3] = lVar3;
    *plVar5 = (long)puVar1;
    plVar5[1] = 0;
    plVar5[4] = (long)pcVar2;
    param_1[1] = (long)plVar5;
  }
  return;
}


// ==== 0011f35c  OSSDK::internal::Factory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>::create  size=96

/* OSSDK::internal::Factory<OSSDK::Settings::v3::ISettingsManager,
   OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,
   OSSDK::Settings::v3::createSettingsManagerPtr()::__dName, 3l>::create() */

void __thiscall
OSSDK::internal::
Factory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
::create(long *param_1)

{
  long lVar1;
  
  MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>::init
            ((MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>
              *)&DAT_00134b30);
  if (DAT_00134b30 != (code *)0x0) {
    MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>::init
              ((MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>
                *)&DAT_00134b30);
    lVar1 = (*DAT_00134b30)(3);
    if (lVar1 != 0) {
      *param_1 = lVar1;
      param_1[1] = (long)PtrFactory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
                         ::destroy;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0011f3bc  OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName, void*
   (long)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>::init
          (MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>
           *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)> *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = this;
  if (*(ulong *)(this + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__call_once((ulong *)(this + 8),&local_38,
                     std::
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f42c  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,
   void* (long)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
               (undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00134af8 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00134af8,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00134b00;
  dlerror();
  uVar2 = dlsym(uVar2,"createSettingsManager");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f4d8  OSSDK::internal::PtrFactory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>::destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::Settings::v3::ISettingsManager,
   OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,
   3l>::destroy(OSSDK::Settings::v3::ISettingsManager*) */

void OSSDK::internal::
     PtrFactory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
     ::destroy(undefined8 param_1)

{
  MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>::init
            ((MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>
              *)&DAT_00134b40);
                    /* WARNING: Could not recover jumptable at 0x0011f50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00134b40)(3,param_1);
  return;
}


// ==== 0011f510  OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName, void
   (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>::init
          (MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>
           *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>
  *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = this;
  if (*(ulong *)(this + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__call_once((ulong *)(this + 8),&local_38,
                     std::
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f580  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
               (undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00134af8 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00134af8,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00134b00;
  dlerror();
  uVar2 = dlsym(uVar2,"destroySettingsManager");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f62c  OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::toShared<OSSDK::Settings::v3::ISettingsManager>()::{lambda(OSSDK::Settings::v3::ISettingsManager*)#1}::ISettingsManager*)  size=4

/* OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::toShared<OSSDK::Settings::v3::ISettingsManager>()::{lambda(OSSDK::Settings::v3::ISettingsManager*)#1}::__invoke(OSSDK::Settings::v3::ISettingsManager*)
    */

void OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::
     toShared<OSSDK::Settings::v3::ISettingsManager>()::
     {lambda(OSSDK::Settings::v3::ISettingsManager*)#1}::ISettingsManager__(void)

{
  return;
}


// ==== 0011f630  std::__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*,void(*)(OSSDK::Settings::v3::ISettingsManager*),std::allocator<OSSDK::Settings::v3::ISettingsManager>>::__on_zero_shared  size=12

/* std::__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*, void
   (*)(OSSDK::Settings::v3::ISettingsManager*),
   std::allocator<OSSDK::Settings::v3::ISettingsManager> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*,void(*)(OSSDK::Settings::v3::ISettingsManager*),std::allocator<OSSDK::Settings::v3::ISettingsManager>>
::__on_zero_shared(__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*,void(*)(OSSDK::Settings::v3::ISettingsManager*),std::allocator<OSSDK::Settings::v3::ISettingsManager>>
                   *this)

{
                    /* WARNING: Could not recover jumptable at 0x0011f638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x20))(*(undefined8 *)(this + 0x18));
  return;
}


// ==== 0011f63c  std::__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*,void(*)(OSSDK::Settings::v3::ISettingsManager*),std::allocator<OSSDK::Settings::v3::ISettingsManager>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*, void
   (*)(OSSDK::Settings::v3::ISettingsManager*),
   std::allocator<OSSDK::Settings::v3::ISettingsManager> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*,void(*)(OSSDK::Settings::v3::ISettingsManager*),std::allocator<OSSDK::Settings::v3::ISettingsManager>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*,void(*)(OSSDK::Settings::v3::ISettingsManager*),std::allocator<OSSDK::Settings::v3::ISettingsManager>>
           *this)

{
  (*(code *)PTR_operator_delete_00132a40)();
  return;
}


// ==== 0011f640  OVR::OS::OperationStats::add  size=92

/* OVR::OS::OperationStats::add(std::chrono::duration<long long, std::ratio<1l, 1000000000l> >
   const&) */

void __thiscall OVR::OS::OperationStats::add(OperationStats *this,long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (*(long *)(this + 0x38) == 0) {
    lVar1 = *param_1;
    *(long *)(this + 0x20) = lVar1;
    *(long *)(this + 0x28) = lVar1;
    *(long *)(this + 0x18) = lVar1;
  }
  else {
    lVar1 = *(long *)(this + 0x18);
  }
  *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
  *(long *)(this + 0x30) = *(long *)(this + 0x30) + *param_1;
  lVar2 = *param_1;
  if (lVar2 < lVar1) {
    *(long *)(this + 0x18) = lVar2;
    lVar2 = *param_1;
  }
  if (*(long *)(this + 0x20) < lVar2) {
    *(long *)(this + 0x20) = lVar2;
  }
  return;
}


// ==== 0011f69c  std::vector<unsigned_char,std::allocator<unsigned_char>>::__append  size=300

/* std::vector<unsigned char, std::allocator<unsigned char> >::__append(unsigned long) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::__append
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,ulong param_1)

{
  void *__src;
  long lVar1;
  undefined8 *puVar2;
  void *__dest;
  undefined8 *puVar3;
  size_t __n;
  undefined1 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  void *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  long local_58;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar4 = *(undefined1 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar4)) {
    do {
      *puVar4 = 0;
      param_1 = param_1 - 1;
      puVar4 = (undefined1 *)(*(long *)(this + 8) + 1);
      *(undefined1 **)(this + 8) = puVar4;
    } while (param_1 != 0);
    goto LAB_0011f794;
  }
  pvStack_50 = this + 0x10;
  lVar8 = (long)puVar4 - *(long *)this;
  uVar7 = lVar8 + param_1;
  if ((long)uVar7 < 0) {
    auVar9 = std::__vector_base_common<true>::__throw_length_error();
    puVar3 = auVar9._8_8_;
    puVar2 = auVar9._0_8_;
    __src = (void *)*puVar2;
    __n = puVar2[1] - (long)__src;
    __dest = (void *)(puVar3[1] - __n);
    puVar3[1] = __dest;
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
      __dest = (void *)puVar3[1];
    }
    uVar5 = *puVar2;
    *puVar2 = __dest;
    puVar3[1] = uVar5;
    uVar5 = puVar2[1];
    puVar2[1] = puVar3[2];
    puVar3[2] = uVar5;
    uVar5 = puVar2[2];
    puVar2[2] = puVar3[3];
    puVar3[3] = uVar5;
    *puVar3 = puVar3[1];
    return;
  }
  uVar6 = *(long *)(this + 0x10) - *(long *)this;
  if (uVar6 < 0x3fffffffffffffff) {
    uVar6 = uVar6 * 2;
    if (uVar7 <= uVar6) {
      uVar7 = uVar6;
    }
    if (uVar7 != 0) goto LAB_0011f73c;
    local_70 = (void *)0x0;
  }
  else {
    uVar7 = 0x7fffffffffffffff;
LAB_0011f73c:
    local_58 = 0;
    local_70 = operator_new(uVar7);
  }
  local_68 = (undefined1 *)((long)local_70 + lVar8);
  local_58 = (long)local_70 + uVar7;
  local_60 = local_68;
  do {
    *local_60 = 0;
    param_1 = param_1 - 1;
    local_60 = local_60 + 1;
  } while (param_1 != 0);
  __swap_out_circular_buffer(this,&local_70);
  if (local_60 != local_68) {
    local_60 = local_68;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
LAB_0011f794:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011f7c8  std::vector<unsigned_char,std::allocator<unsigned_char>>::__swap_out_circular_buffer  size=120

/* std::vector<unsigned char, std::allocator<unsigned char>
   >::__swap_out_circular_buffer(std::__split_buffer<unsigned char, std::allocator<unsigned
   char>&>&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::__swap_out_circular_buffer
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,undefined8 *param_1)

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


// ==== 0011f840  std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>::destroy  size=64

/* std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >,
   std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >, std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>, true>,
   std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > > >
   >::destroy(std::__tree_node<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
::destroy(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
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


// ==== 0011f880  std::__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>::~__shared_ptr_emplace  size=76

/* std::__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,
   std::allocator<facebook::assistant::AssistantActivityManager> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>
           *this)

{
  long *plVar1;
  
  *(undefined **)this = PTR_vtable_001328c8 + 0x10;
  plVar1 = *(long **)(this + 0x18);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 0011f8cc  std::__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>::~__shared_ptr_emplace  size=84

/* std::__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,
   std::allocator<facebook::assistant::AssistantActivityManager> >::~__shared_ptr_emplace() */

void __thiscall
std::
__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>
           *this)

{
  long *plVar1;
  
  *(undefined **)this = PTR_vtable_001328c8 + 0x10;
  plVar1 = *(long **)(this + 0x18);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0011f920  std::__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>::__on_zero_shared  size=32

/* std::__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,
   std::allocator<facebook::assistant::AssistantActivityManager> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>
::__on_zero_shared(__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>
                   *this)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x18);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 0011f940  std::__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,
   std::allocator<facebook::assistant::AssistantActivityManager> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>
::__on_zero_shared_weak
          (__shared_ptr_emplace<facebook::assistant::AssistantActivityManager,std::allocator<facebook::assistant::AssistantActivityManager>>
           *this)

{
  (*(code *)PTR_operator_delete_00132a40)();
  return;
}


// ==== 0011f944  OVR::OS::AssistantWakeWordSettingCallbackListener::onSettingChange  size=124

/* OVR::OS::AssistantWakeWordSettingCallbackListener::onSettingChange(char const*) */

void __thiscall
OVR::OS::AssistantWakeWordSettingCallbackListener::onSettingChange
          (AssistantWakeWordSettingCallbackListener *this,char *param_1,undefined8 param_2,
          undefined8 param_3,ulong param_4,ulong param_5,ulong param_6,undefined8 param_7)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar2;
  
  iVar1 = strcmp(param_1,"assistant_wakeword_enabled");
  if (iVar1 == 0) {
    VoiceAssistantNativeService::handleAssistantWakeWordSettingChanged
              (*(VoiceAssistantNativeService **)(this + 8),extraout_x1,param_2,param_3,param_4,
               param_5,param_6,param_7);
    return;
  }
  iVar1 = strcmp(param_1,"desk_mode");
  uVar2 = extraout_x1_00;
  if ((iVar1 != 0) && (iVar1 = strcmp(param_1,"mic_muted"), uVar2 = extraout_x1_01, iVar1 != 0)) {
    return;
  }
  VoiceAssistantNativeService::handleMicrophoneMuteChanged
            (*(VoiceAssistantNativeService **)(this + 8),uVar2,param_2,param_3,param_4,param_5,
             param_6,param_7);
  return;
}


// ==== 0011f9c0  OVR::OS::CircularQueue<OVR::OS::DataChunk_t,128ul>::bumpWriteIdx  size=52

/* OVR::OS::CircularQueue<OVR::OS::DataChunk_t, 128ul>::bumpWriteIdx() */

void __thiscall
OVR::OS::CircularQueue<OVR::OS::DataChunk_t,128ul>::bumpWriteIdx
          (CircularQueue<OVR::OS::DataChunk_t,128ul> *this)

{
  undefined8 uVar1;
  ulong uVar2;
  
  uVar1 = *(undefined8 *)(this + 8);
  uVar2 = (ulong)((int)uVar1 + 1) & 0x7f;
  *(ulong *)(this + 8) = uVar2;
  if (uVar2 == *(ulong *)this) {
    *(ulong *)this = (ulong)((int)uVar1 + 2) & 0x7f;
  }
  std::condition_variable::notify_one();
  return;
}


// ==== 0011f9f4  std::vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>>::__push_back_slow_path<OVR::OS::DataChunk_t_const&>  size=296

/* void std::vector<OVR::OS::DataChunk_t, std::allocator<OVR::OS::DataChunk_t>
   >::__push_back_slow_path<OVR::OS::DataChunk_t const&>(OVR::OS::DataChunk_t const&) */

void __thiscall
std::vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>>::
__push_back_slow_path<OVR::OS::DataChunk_t_const&>
          (vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>> *this,void *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  void *local_60;
  long local_58;
  void *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (*(long *)(this + 8) - *(long *)this >> 7) * -0x3333333333333333;
  uVar1 = lVar3 + 1;
  if (uVar1 < 0x66666666666667) {
    lVar6 = *(long *)(this + 0x10) - *(long *)this >> 7;
    uVar5 = 0x66666666666666;
    if (((ulong)(lVar6 * -0x3333333333333333) < 0x33333333333333) &&
       (uVar4 = lVar6 * -0x6666666666666666, uVar5 = uVar1, uVar1 <= uVar4)) {
      uVar5 = uVar4;
    }
    __split_buffer<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>&>::__split_buffer
              ((__split_buffer<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>&> *)
               &local_60,uVar5,lVar3,this + 0x10);
    memcpy(local_50,param_1,0x280);
    local_50 = (void *)((long)local_50 + 0x280);
    __swap_out_circular_buffer(this,&local_60);
    if ((long)local_50 - local_58 != 0) {
      local_50 = (void *)((long)local_50 +
                         ((((long)local_50 - local_58) - 0x280U) / 0x280 ^ 0xffffffffffffffff) *
                         0x280);
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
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


// ==== 0011fb1c  std::__split_buffer<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>&>::__split_buffer  size=116

/* std::__split_buffer<OVR::OS::DataChunk_t,
   std::allocator<OVR::OS::DataChunk_t>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<OVR::OS::DataChunk_t>&) */

void __thiscall
std::__split_buffer<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>&>::__split_buffer
          (__split_buffer<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>&> *this,
          ulong param_1,long param_2,undefined8 param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x66666666666666 < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x280);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x280);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x280);
  return;
}


// ==== 0011fb90  std::vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>>::__swap_out_circular_buffer  size=120

/* std::vector<OVR::OS::DataChunk_t, std::allocator<OVR::OS::DataChunk_t>
   >::__swap_out_circular_buffer(std::__split_buffer<OVR::OS::DataChunk_t,
   std::allocator<OVR::OS::DataChunk_t>&>&) */

void __thiscall
std::vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>>::__swap_out_circular_buffer
          (vector<OVR::OS::DataChunk_t,std::allocator<OVR::OS::DataChunk_t>> *this,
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


// ==== 0011fc08  std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>::__emplace_hint_unique_key_args<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::pair<OVR::OS::WakeWord::OculusWakeWordEventTypes_const,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>const&>  size=160

/* std::__tree_iterator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >,
   std::__tree_node<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >, void*>*, long>
   std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >,
   std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >, std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>, true>,
   std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > > >
   >::__emplace_hint_unique_key_args<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::pair<OVR::OS::WakeWord::OculusWakeWordEventTypes const,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >
   const&>(std::__tree_const_iterator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >,
   std::__tree_node<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >, void*>*, long>, OVR::OS::WakeWord::OculusWakeWordEventTypes
   const&, std::pair<OVR::OS::WakeWord::OculusWakeWordEventTypes const,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > > const&) */

long * __thiscall
std::
__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
::
__emplace_hint_unique_key_args<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::pair<OVR::OS::WakeWord::OculusWakeWordEventTypes_const,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>const&>
          (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
           *this,__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                 *param_1,int *param_2,long *param_3)

{
  long lVar1;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var2;
  long *plVar3;
  long lVar4;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  a_Stack_58 [8];
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  p_Var2 = __find_equal<OVR::OS::WakeWord::OculusWakeWordEventTypes>
                     (this,param_1,&local_50,a_Stack_58,param_2);
  plVar3 = *(long **)p_Var2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x30);
    lVar4 = *param_3;
    plVar3[5] = param_3[1];
    plVar3[4] = lVar4;
    __insert_node_at(this,local_50,(undefined8 *)p_Var2,plVar3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fca8  std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>::__find_equal<OVR::OS::WakeWord::OculusWakeWordEventTypes>  size=296

/* std::__tree_node_base<void*>*&
   std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >,
   std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >, std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>, true>,
   std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > > >
   >::__find_equal<OVR::OS::WakeWord::OculusWakeWordEventTypes>(std::__tree_const_iterator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >,
   std::__tree_node<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >, void*>*, long>,
   std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::__tree_node_base<void*>*&,
   OVR::OS::WakeWord::OculusWakeWordEventTypes const&) */

__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
* __thiscall
std::
__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
::__find_equal<OVR::OS::WakeWord::OculusWakeWordEventTypes>
          (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
           *this,__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                 *param_1,undefined8 *param_2,
          __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
          *param_3,int *param_4)

{
  int iVar1;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var2;
  bool bVar3;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var4;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var5;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var6;
  long lVar7;
  
  if (this + 8 != param_1) {
    iVar1 = *param_4;
    if (*(int *)(param_1 + 0x20) <= iVar1) {
      if (iVar1 <= *(int *)(param_1 + 0x20)) {
        *param_2 = param_1;
        *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
          **)param_3 = param_1;
        return param_3;
      }
      p_Var4 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                 **)(param_1 + 8);
      if (p_Var4 == (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                     *)0x0) {
        p_Var4 = param_1 + 0x10;
        p_Var5 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                   **)p_Var4;
        if (*(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
              **)p_Var5 != param_1) {
          do {
            lVar7 = *(long *)p_Var4;
            p_Var4 = (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                      *)(lVar7 + 0x10);
            p_Var5 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                       **)p_Var4;
          } while (*(long *)p_Var5 != lVar7);
        }
      }
      else {
        do {
          p_Var5 = p_Var4;
          p_Var4 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                     **)p_Var5;
        } while (*(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                   **)p_Var5 !=
                 (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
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
      goto LAB_0011fdb8;
    }
  }
  p_Var5 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
             **)param_1;
  p_Var4 = param_1;
  if (*(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
        **)this != param_1) {
    p_Var6 = param_1;
    p_Var2 = p_Var5;
    if (p_Var5 == (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                   *)0x0) {
      do {
        p_Var4 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                   **)(p_Var6 + 0x10);
        bVar3 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                  **)p_Var4 == p_Var6;
        p_Var6 = p_Var4;
      } while (bVar3);
    }
    else {
      do {
        p_Var4 = p_Var2;
        p_Var2 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                   **)(p_Var4 + 8);
      } while (*(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                 **)(p_Var4 + 8) !=
               (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                *)0x0);
    }
    if (*param_4 <= *(int *)(p_Var4 + 0x20)) {
LAB_0011fdb8:
      p_Var4 = __find_equal<OVR::OS::WakeWord::OculusWakeWordEventTypes>(this,param_2,param_4);
      return p_Var4;
    }
  }
  if (p_Var5 == (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                 *)0x0) {
    *param_2 = param_1;
  }
  else {
    *param_2 = p_Var4;
    param_1 = p_Var4 + 8;
  }
  return param_1;
}


// ==== 0011fdd0  std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>::__find_equal<OVR::OS::WakeWord::OculusWakeWordEventTypes>  size=96

/* std::__tree_node_base<void*>*&
   std::__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >,
   std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > >, std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>, true>,
   std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > > >
   >::__find_equal<OVR::OS::WakeWord::OculusWakeWordEventTypes>(std::__tree_end_node<std::__tree_node_base<void*>*>*&,
   OVR::OS::WakeWord::OculusWakeWordEventTypes const&) */

__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
* __thiscall
std::
__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
::__find_equal<OVR::OS::WakeWord::OculusWakeWordEventTypes>
          (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
           *this,undefined8 *param_1,int *param_2)

{
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var1;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var2;
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  *p_Var3;
  
  p_Var1 = this + 8;
  if (*(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
        **)p_Var1 ==
      (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
       *)0x0) {
    *param_1 = p_Var1;
    return p_Var1;
  }
  p_Var2 = this + 8;
  p_Var1 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
             **)p_Var1;
  do {
    while (p_Var3 = p_Var1, *param_2 < *(int *)(p_Var3 + 0x20)) {
      p_Var2 = p_Var3;
      p_Var1 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                 **)p_Var3;
      if (*(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
            **)p_Var3 ==
          (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
           *)0x0) goto LAB_0011fe28;
    }
    if (*param_2 <= *(int *)(p_Var3 + 0x20)) break;
    p_Var2 = p_Var3 + 8;
    p_Var1 = *(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
               **)p_Var2;
  } while (*(__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
             **)p_Var2 !=
           (__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
            *)0x0);
LAB_0011fe28:
  *param_1 = p_Var3;
  return p_Var2;
}


// ==== 0011fe30  std::unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>::reset  size=112

/* std::unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,
   std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>
   >::reset(OVR::OS::WakeWord::WakeWordDetectionEvent*) */

void __thiscall
std::
unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
::reset(unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
        *this,undefined8 param_1)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)this;
  *(undefined8 *)this = param_1;
  if (pbVar1 != (byte *)0x0) {
    __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
    ::destroy((__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
               *)(pbVar1 + 0x78),*(undefined8 **)(pbVar1 + 0x80));
    if ((pbVar1[0x30] & 1) != 0) {
      operator_delete(*(void **)(pbVar1 + 0x40));
    }
    if ((pbVar1[0x18] & 1) != 0) {
      operator_delete(*(void **)(pbVar1 + 0x28));
    }
    if ((*pbVar1 & 1) != 0) {
      operator_delete(*(void **)(pbVar1 + 0x10));
    }
    operator_delete(pbVar1);
    return;
  }
  return;
}


// ==== 0011fea0  std::__shared_ptr_pointer<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>,std::allocator<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>>::__on_zero_shared  size=24

/* std::__shared_ptr_pointer<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*,
   std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>,
   std::allocator<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>,std::allocator<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>>
::__on_zero_shared(__shared_ptr_pointer<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>,std::allocator<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>>
                   *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0011feb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// ==== 0011feb8  std::__shared_ptr_pointer<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>,std::allocator<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*,
   std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>,
   std::allocator<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl> >::__on_zero_shared_weak()
    */

void __thiscall
std::
__shared_ptr_pointer<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>,std::allocator<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>,std::allocator<OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl>>
           *this)

{
  (*(code *)PTR_operator_delete_00132a40)();
  return;
}


// ==== 0011febc  std::__tuple_leaf<1ul,std::shared_ptr<WakeWord::KWSEngineInfo>&,false>::operator=  size=104

/* std::__tuple_leaf<1ul, std::shared_ptr<WakeWord::KWSEngineInfo>&, false>& std::__tuple_leaf<1ul,
   std::shared_ptr<WakeWord::KWSEngineInfo>&,
   false>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<WakeWord::KWSEngineInfo>&&) */

__tuple_leaf<1ul,std::shared_ptr<WakeWord::KWSEngineInfo>&,false> * __thiscall
std::__tuple_leaf<1ul,std::shared_ptr<WakeWord::KWSEngineInfo>&,false>::operator=
          (__tuple_leaf<1ul,std::shared_ptr<WakeWord::KWSEngineInfo>&,false> *this,
          undefined8 *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  
  puVar6 = *(undefined8 **)this;
  uVar2 = *param_1;
  uVar3 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  plVar8 = (long *)puVar6[1];
  *puVar6 = uVar2;
  puVar6[1] = uVar3;
  if (plVar8 != (long *)0x0) {
    plVar1 = plVar8 + 1;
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
      (**(code **)(*plVar8 + 0x10))(plVar8);
      std::__shared_weak_count::__release_weak();
    }
  }
  return this;
}


// ==== 0011ff24  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::VoiceAssistantNativeService::*)(),OVR::OS::VoiceAssistantNativeService*>>  size=100

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, void (OVR::OS::VoiceAssistantNativeService::*)(),
   OVR::OS::VoiceAssistantNativeService*> >(void*) */

undefined8
std::
__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::VoiceAssistantNativeService::*)(),OVR::OS::VoiceAssistantNativeService*>>
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

{
  pthread_key_t *ppVar1;
  void *__pointer;
  code *pcVar2;
  
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
  __pointer = *(void **)param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  pcVar2 = *(code **)(param_1 + 8);
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    pcVar2 = *(code **)(pcVar2 + *(long *)(*(long *)(param_1 + 0x18) +
                                          ((long)*(ulong *)(param_1 + 0x10) >> 1)));
  }
  (*pcVar2)();
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(param_1,0);
  operator_delete(param_1);
  return 0;
}


// ==== 0011ff88  _GLOBAL__sub_I_VoiceAssistantNativeService.cpp  size=68

void _GLOBAL__sub_I_VoiceAssistantNativeService_cpp(void)

{
  android::String16::String16
            ((String16 *)&DAT_00134b08,"com.oculus.permission.VOICE_ASSISTANT_MIC_DATA");
  __cxa_atexit(PTR__String16_00132940,&DAT_00134b08,&PTR_LOOP_00130660);
  return;
}


// ==== 0011ffcc  OVR::OS::WakeWord::WakeWordDetectionEvent::create  size=304

/* OVR::OS::WakeWord::WakeWordDetectionEvent::create(std::string const&, std::string const&,
   std::string const&, double, double, double, bool, long long, long long,
   std::map<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > >, std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,
   std::allocator<std::pair<OVR::OS::WakeWord::OculusWakeWordEventTypes const,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > > > >) */

void __thiscall
OVR::OS::WakeWord::WakeWordDetectionEvent::create
          (undefined8 *param_1_00,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          WakeWordDetectionEvent *this,string *param_6,string *param_7,byte param_8_00,
          undefined8 param_9_00,undefined8 param_10,long *param_11)

{
  long lVar1;
  WakeWordDetectionEvent *this_00;
  undefined8 **ppuVar2;
  undefined8 local_a8;
  undefined8 **local_a0;
  undefined8 *local_98;
  long lStack_90;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  local_a8 = std::chrono::system_clock::now();
  this_00 = (WakeWordDetectionEvent *)operator_new(0x98);
  ppuVar2 = (undefined8 **)*param_11;
  local_a0 = &local_98;
  local_98 = (undefined8 *)param_11[1];
  lStack_90 = param_11[2];
  if (lStack_90 != 0) {
    local_98[2] = local_a0;
    param_11[1] = 0;
    *param_11 = (long)(param_11 + 1);
    param_11[2] = 0;
    local_a0 = ppuVar2;
  }
  WakeWordDetectionEvent
            (param_2,param_3,param_4,this_00,(string *)this,param_6,param_7,param_8_00 & 1,
             param_9_00,param_10,&local_a0,&local_a8);
  *param_1_00 = this_00;
  std::
  __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
  ::destroy((__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
             *)&local_a0,local_98);
  if (*(long *)(lVar1 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001200fc  OVR::OS::WakeWord::WakeWordDetectionEvent::WakeWordDetectionEvent  size=320

/* OVR::OS::WakeWord::WakeWordDetectionEvent::WakeWordDetectionEvent(std::string const&, std::string
   const&, std::string const&, double, double, double, bool, long long, long long,
   std::map<OVR::OS::WakeWord::OculusWakeWordEventTypes,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > >, std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,
   std::allocator<std::pair<OVR::OS::WakeWord::OculusWakeWordEventTypes const,
   std::chrono::time_point<std::chrono::system_clock, std::chrono::duration<long long,
   std::ratio<1l, 1000000l> > > > > >, std::chrono::time_point<std::chrono::system_clock,
   std::chrono::duration<long long, std::ratio<1l, 1000000l> > > const&) */

void __thiscall
OVR::OS::WakeWord::WakeWordDetectionEvent::WakeWordDetectionEvent
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,WakeWordDetectionEvent *this,
          string *param_5,string *param_6,string *param_7,byte param_8,undefined8 param_9,
          undefined8 param_10,undefined8 *param_11,undefined8 *param_12)

{
  long lVar1;
  WakeWordDetectionEvent *pWVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  int local_8c [3];
  int *local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  std::string::string((string *)this,param_5);
  std::string::string((string *)(this + 0x18),param_6);
  std::string::string((string *)(this + 0x30),param_7);
  *(undefined8 *)(this + 0x48) = param_1;
  *(undefined8 *)(this + 0x50) = param_2;
  *(undefined8 *)(this + 0x58) = param_3;
  this[0x60] = (WakeWordDetectionEvent)(param_8 & 1);
  *(undefined8 *)(this + 0x68) = param_9;
  *(undefined8 *)(this + 0x70) = param_10;
  *(undefined8 *)(this + 0x78) = *param_11;
  lVar3 = param_11[1];
  pWVar2 = this + 0x80;
  *(long *)pWVar2 = lVar3;
  lVar4 = param_11[2];
  *(long *)(this + 0x88) = lVar4;
  if (lVar4 == 0) {
    *(WakeWordDetectionEvent **)(this + 0x78) = pWVar2;
  }
  else {
    *(WakeWordDetectionEvent **)(lVar3 + 0x10) = pWVar2;
    param_11[1] = 0;
    *param_11 = param_11 + 1;
    param_11[2] = 0;
  }
  local_80 = local_8c;
  *(undefined8 *)(this + 0x90) = *param_12;
  local_8c[0] = 2;
  auVar5 = std::
           __tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
           ::
           __emplace_unique_key_args<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::piecewise_construct_t_const&,std::tuple<OVR::OS::WakeWord::OculusWakeWordEventTypes_const&>,std::tuple<>>
                     ((__tree<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::__map_value_compare<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>,std::less<OVR::OS::WakeWord::OculusWakeWordEventTypes>,true>,std::allocator<std::__value_type<OVR::OS::WakeWord::OculusWakeWordEventTypes,std::chrono::time_point<std::chrono::system_clock,std::chrono::duration<long_long,std::ratio<1l,1000000l>>>>>>
                       *)(this + 0x78),local_8c,&DAT_00113188,&local_80);
  *(undefined8 *)(auVar5._0_8_ + 0x28) = *(undefined8 *)(this + 0x90);
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar5._0_8_,auVar5._8_8_);
}


// ==== 0012023c  OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::create  size=288

/* OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::create(std::shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>,
   std::shared_ptr<facebook::assistant::AssistantActivityManager>) */

void __thiscall
OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::create
          (undefined8 *param_1,WakeWordDetectionEventHandlerImpl *this,undefined8 *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  WakeWordDetectionEventHandlerImpl *this_00;
  long lVar4;
  undefined8 local_58;
  undefined8 local_50;
  long *local_48;
  undefined8 local_40;
  long *local_38;
  
  local_58 = 500;
  this_00 = (WakeWordDetectionEventHandlerImpl *)operator_new(0xa0);
  local_40 = *(undefined8 *)this;
  local_38 = *(long **)(this + 8);
  if (local_38 != (long *)0x0) {
    plVar1 = local_38 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  local_50 = *param_3;
  local_48 = (long *)param_3[1];
  if (local_48 != (long *)0x0) {
    plVar1 = local_48 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  WakeWordDetectionEventHandlerImpl
            (this_00,&local_40,&local_50,&local_58,param_6,param_7,param_8,param_9);
  *param_1 = this_00;
  if (local_48 != (long *)0x0) {
    plVar1 = local_48 + 1;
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
      (**(code **)(*local_48 + 0x10))(local_48);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_38 != (long *)0x0) {
    plVar1 = local_38 + 1;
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
      (**(code **)(*local_38 + 0x10))(local_38);
      std::__shared_weak_count::__release_weak();
    }
  }
  return;
}


// ==== 0012035c  OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::WakeWordDetectionEventHandlerImpl  size=464

/* OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::WakeWordDetectionEventHandlerImpl(std::shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>,
   std::shared_ptr<facebook::assistant::AssistantActivityManager>, std::chrono::duration<long long,
   std::ratio<1l, 1000l> > const&) */

void __thiscall
OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::WakeWordDetectionEventHandlerImpl
          (WakeWordDetectionEventHandlerImpl *this,undefined8 *param_1,undefined8 *param_2,
          undefined8 *param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined *puVar6;
  int iVar7;
  __thread_struct *this_00;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  pthread_t local_68;
  undefined8 local_60;
  long *plStack_58;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  *(undefined **)this = PTR_vtable_00132948 + 0x10;
  plStack_58 = (long *)param_1[1];
  local_60 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  puVar8 = param_3;
  AnalyticsEventReporter::AnalyticsEventReporter((AnalyticsEventReporter *)(this + 8),&local_60);
  if (plStack_58 != (long *)0x0) {
    plVar2 = plStack_58 + 1;
    do {
      lVar10 = *plVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar4) {
        *plVar2 = lVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar10 == 0) {
      (**(code **)(*plStack_58 + 0x10))(plStack_58);
      std::__shared_weak_count::__release_weak();
    }
  }
  uVar9 = *param_2;
  plVar2 = (long *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined8 *)(this + 0x18) = uVar9;
  *(long **)(this + 0x20) = plVar2;
  if (plVar2 != (long *)0x0) {
    plVar1 = plVar2 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    do {
      lVar10 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = lVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar10 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      std::__shared_weak_count::__release_weak();
    }
  }
  uVar9 = *param_3;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined8 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 0x84) = 0;
  *(undefined8 *)(this + 0x7c) = 0;
  *(undefined8 *)(this + 0x28) = uVar9;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x8c) = 0;
  __android_log_print(3,(byte *)"WakeWordDetectionEventHandler","ctor",puVar8,param_4,param_5,
                      param_6,param_7);
  *(undefined4 *)(this + 0x38) = 1;
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  puVar8 = (undefined8 *)operator_new(0x20);
  *puVar8 = this_00;
  puVar6 = PTR_threadFunction_00132950;
  puVar8[3] = this;
  puVar8[2] = 0;
  puVar8[1] = puVar6;
  iVar7 = pthread_create(&local_68,(pthread_attr_t *)0x0,
                         (__start_routine *)
                         PTR___thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::*)(),OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*>>_00132958
                         ,puVar8);
  if (iVar7 == 0) {
    if (*(long *)(this + 0x98) == 0) {
      *(pthread_t *)(this + 0x98) = local_68;
      local_68 = 0;
      std::thread::~thread((thread *)&local_68);
      if (*(long *)(lVar5 + 0x28) == local_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    std::__throw_system_error(iVar7,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0012052c  OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::threadFunction  size=760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::threadFunction() */

void __thiscall
OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::threadFunction
          (WakeWordDetectionEventHandlerImpl *this,undefined8 param_1,undefined8 param_2,
          byte *param_3,ulong param_4,long param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  char *pcVar12;
  long lVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  long local_80;
  WakeWordDetectionEventHandlerImpl *local_78;
  char local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  __android_log_print(3,(byte *)"WakeWordDetectionEventHandler",
                      "analyticsReportingThreadFunction started",param_3,param_4,param_5,param_6,
                      param_7);
  uVar7 = _UNK_00110fd8;
  uVar6 = _DAT_00110fd0;
  uVar5 = _UNK_00110fc8;
  uVar4 = _DAT_00110fc0;
  uVar3 = _UNK_00110fb8;
  uVar2 = _DAT_00110fb0;
  if (((byte)this[0x38] & 1) != 0) {
    do {
      local_70 = '\x01';
      local_78 = this + 0x3c;
      std::mutex::lock();
      std::condition_variable::wait((unique_lock *)(this + 100));
      lVar13 = *(long *)(this + 0x30);
      if (local_70 != '\0') {
        std::mutex::unlock();
      }
      if (lVar13 != 0) {
        local_80 = 0;
        local_70 = '\x01';
        local_78 = this + 0x3c;
        std::mutex::lock();
        if ((*(long *)(this + 0x30) != 0) && (*(char *)(*(long *)(this + 0x30) + 0x60) == '\0')) {
          __android_log_print(3,(byte *)"WakeWordDetectionEventHandler",
                              "Received an event, waiting to confirm it\'s the last one",param_3,
                              param_4,param_5,param_6,param_7);
          lVar13 = *(long *)(this + 0x28);
          while (0 < lVar13) {
            lVar13 = std::chrono::steady_clock::now();
            uVar8 = std::chrono::system_clock::now();
            uVar14 = *(ulong *)(this + 0x28);
            auVar15 = __floatditf(uVar14);
            auVar17._8_8_ = uVar3;
            auVar17._0_8_ = uVar2;
            auVar15 = __multf3(auVar15,auVar17);
            auVar16._8_8_ = uVar5;
            auVar16._0_8_ = uVar4;
            auVar16 = __addtf3(auVar15,auVar16);
            auVar17 = __floatditf(uVar8);
            auVar15._8_8_ = uVar7;
            auVar15._0_8_ = uVar6;
            auVar15 = __multf3(auVar17,auVar15);
            uVar9 = __lttf2(auVar15,auVar16);
            if ((int)uVar9 < 0) {
              lVar11 = uVar8 * 1000 + uVar14 * 1000000;
            }
            else {
              lVar11 = 0x7fffffffffffffff;
            }
            std::condition_variable::__do_timed_wait((unique_lock *)(this + 100),&local_78,lVar11);
            lVar11 = std::chrono::steady_clock::now();
            if (*(long *)(this + 0x28) * 1000000 <= lVar11 - lVar13) break;
            if (((byte)this[0x38] & 1) == 0) {
              pcVar12 = "Cancelling wait: thread should no longer be running";
LAB_001207cc:
              __android_log_print(3,(byte *)"WakeWordDetectionEventHandler",pcVar12,param_3,param_4,
                                  param_5,param_6,param_7);
              break;
            }
            if (*(long *)(this + 0x30) == 0) {
              pcVar12 = "Cancelling wait due to event reset";
              goto LAB_001207cc;
            }
            if (*(char *)(*(long *)(this + 0x30) + 0x60) != '\0') {
              pcVar12 = "WakeWord detection event arrived. The wait is over.";
              goto LAB_001207cc;
            }
            __android_log_print(3,(byte *)"WakeWordDetectionEventHandler",
                                "New event arrived while waiting, waiting more...",param_3,param_4,
                                param_5,param_6,param_7);
            lVar13 = *(long *)(this + 0x28);
          }
        }
        uVar10 = *(undefined8 *)(this + 0x30);
        *(undefined8 *)(this + 0x30) = 0;
        std::
        unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
        ::reset((unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
                 *)&local_80,uVar10);
        if (local_70 != '\0') {
          std::mutex::unlock();
        }
        if (local_80 == 0) {
          __android_log_print(3,(byte *)"WakeWordDetectionEventHandler",
                              "Event was reset while waiting and will not be submitted",param_3,
                              param_4,param_5,param_6,param_7);
        }
        else {
          pcVar12 = "Ready to report the event";
          __android_log_print(3,(byte *)"WakeWordDetectionEventHandler","Ready to report the event",
                              param_3,param_4,param_5,param_6,param_7);
          AssistantEventBroadcaster::report
                    ((AssistantEventBroadcaster *)(this + 0x18),&local_80,pcVar12,param_3,param_4,
                     param_5,param_6,param_7);
          AnalyticsEventReporter::report
                    ((AnalyticsEventReporter *)(this + 8),&local_80,pcVar12,param_3,param_4,param_5,
                     param_6,param_7);
        }
        std::
        unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
        ::reset((unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
                 *)&local_80,0);
      }
    } while (((byte)this[0x38] & 1) != 0);
  }
  __android_log_print(3,(byte *)"WakeWordDetectionEventHandler","ThreadFunction finished",param_3,
                      param_4,param_5,param_6,param_7);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120824  OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::~WakeWordDetectionEventHandlerImpl  size=168

/* OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::~WakeWordDetectionEventHandlerImpl() */

void __thiscall
OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::~WakeWordDetectionEventHandlerImpl
          (WakeWordDetectionEventHandlerImpl *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  *(undefined **)this = PTR_vtable_00132948 + 0x10;
  __android_log_print(3,(byte *)"WakeWordDetectionEventHandler","destructor",param_3,param_4,param_5
                      ,param_6,param_7);
  *(undefined4 *)(this + 0x38) = 0;
  (**(code **)(*(long *)this + 0x18))(this);
  std::thread::join();
  std::thread::~thread((thread *)(this + 0x98));
  std::condition_variable::~condition_variable((condition_variable *)(this + 100));
  std::mutex::~mutex((mutex *)(this + 0x3c));
  std::
  unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
  ::reset((unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
           *)(this + 0x30),0);
  std::shared_ptr<facebook::assistant::AssistantActivityManager>::~shared_ptr
            ((shared_ptr<facebook::assistant::AssistantActivityManager> *)(this + 0x18));
  std::shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler>::~shared_ptr
            ((shared_ptr<OSSDK::UnifiedTelemetry::v7::ITelemetryHandler> *)(this + 8));
  return;
}


// ==== 001208cc  OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::~WakeWordDetectionEventHandlerImpl  size=36

/* OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::~WakeWordDetectionEventHandlerImpl() */

void __thiscall
OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::~WakeWordDetectionEventHandlerImpl
          (WakeWordDetectionEventHandlerImpl *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  ~WakeWordDetectionEventHandlerImpl(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  operator_delete(this);
  return;
}


// ==== 001208f0  OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::handleEvent  size=80

/* OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::handleEvent(std::unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,
   std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent> >&&) */

void __thiscall
OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::handleEvent
          (WakeWordDetectionEventHandlerImpl *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  std::mutex::lock();
  uVar1 = *param_1;
  *param_1 = 0;
  std::
  unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
  ::reset((unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
           *)(this + 0x30),uVar1);
  std::mutex::unlock();
  std::condition_variable::notify_one();
  return;
}


// ==== 00120940  OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::resetEvent  size=96

/* OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::resetEvent() */

void __thiscall
OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::resetEvent
          (WakeWordDetectionEventHandlerImpl *this)

{
  long lVar1;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0;
  (**(code **)(*(long *)this + 0x10))(this,&local_30);
  std::
  unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
  ::reset((unique_ptr<OVR::OS::WakeWord::WakeWordDetectionEvent,std::default_delete<OVR::OS::WakeWord::WakeWordDetectionEvent>>
           *)&local_30,0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001209a0  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::*)(),OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*>>  size=100

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, void
   (OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::*)(),
   OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*> >(void*) */

undefined8
std::
__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl::*)(),OVR::OS::WakeWord::WakeWordDetectionEventHandlerImpl*>>
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

{
  pthread_key_t *ppVar1;
  void *__pointer;
  code *pcVar2;
  
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
  __pointer = *(void **)param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  pcVar2 = *(code **)(param_1 + 8);
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    pcVar2 = *(code **)(pcVar2 + *(long *)(*(long *)(param_1 + 0x18) +
                                          ((long)*(ulong *)(param_1 + 0x10) >> 1)));
  }
  (*pcVar2)();
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(param_1,0);
  operator_delete(param_1);
  return 0;
}


// ==== 00120a04  OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::CircularSerialMemoryQueue  size=52

/* OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned char>::CircularSerialMemoryQueue(unsigned
   short) */

void __thiscall
OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::CircularSerialMemoryQueue
          (CircularSerialMemoryQueue<unsigned_char> *this,ushort param_1)

{
  void *pvVar1;
  
  *(ushort *)this = param_1;
  pvVar1 = operator_new__((ulong)param_1);
  *(void **)(this + 8) = pvVar1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  return;
}


// ==== 00120a38  OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::push_back  size=184

/* OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned char>::push_back(unsigned char*, unsigned
   short) */

void __thiscall
OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::push_back
          (CircularSerialMemoryQueue<unsigned_char> *this,long param_1,ushort param_2)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = *(ushort *)this;
  uVar4 = (uint)uVar2;
  if (param_2 <= uVar4) {
    uVar4 = (uint)param_2;
  }
  if (uVar4 != 0) {
    uVar5 = (uint)*(ushort *)(this + 0x12);
    uVar6 = 0;
    while( true ) {
      if ((uint)uVar2 <= (uVar5 & 0xffff)) {
        uVar5 = 0;
        *(undefined2 *)(this + 0x12) = 0;
      }
      uVar3 = (uint)uVar2 - (uVar5 & 0xffff);
      uVar1 = uVar4 - uVar6;
      if ((int)uVar3 <= (int)(uVar4 - uVar6)) {
        uVar1 = uVar3;
      }
      memcpy((void *)(*(long *)(this + 8) + (ulong)(ushort)uVar5),(void *)(param_1 + (ulong)uVar6),
             (ulong)(uVar1 & 0xffff));
      uVar6 = uVar1 + uVar6 & 0xffff;
      uVar5 = *(ushort *)(this + 0x12) + uVar1;
      *(short *)(this + 0x12) = (short)uVar5;
      *(short *)(this + 0x14) = *(short *)(this + 0x14) + (short)uVar1;
      if (uVar4 <= uVar6) break;
      uVar2 = *(ushort *)this;
    }
  }
  return;
}


// ==== 00120af0  OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::pop_front  size=184

/* OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned char>::pop_front(unsigned char*, unsigned
   short) */

void __thiscall
OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::pop_front
          (CircularSerialMemoryQueue<unsigned_char> *this,long param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  
  if (param_2 != 0) {
    uVar3 = (uint)*(ushort *)(this + 0x14);
    uVar5 = 0;
    do {
      if ((uVar3 & 0xffff) == 0) {
        return;
      }
      uVar4 = (ulong)*(ushort *)(this + 0x10);
      if ((uint)*(ushort *)this <= (uint)*(ushort *)(this + 0x10)) {
        uVar4 = 0;
        *(undefined2 *)(this + 0x10) = 0;
      }
      uVar1 = (uint)*(ushort *)this - (int)uVar4;
      uVar2 = param_2 - uVar5;
      if ((int)uVar1 <= (int)uVar2) {
        uVar2 = uVar1;
      }
      if ((uVar3 & 0xffff) <= (uVar2 & 0xffff)) {
        uVar2 = uVar3;
      }
      memcpy((void *)(param_1 + (ulong)uVar5),(void *)(*(long *)(this + 8) + uVar4),
             (ulong)uVar2 & 0xffff);
      uVar5 = uVar5 + uVar2 & 0xffff;
      uVar3 = *(ushort *)(this + 0x14) - uVar2;
      *(short *)(this + 0x10) = (short)uVar2 + *(short *)(this + 0x10);
      *(short *)(this + 0x14) = (short)uVar3;
    } while (uVar5 < param_2);
  }
  return;
}


// ==== 00120ba8  OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::data  size=8

/* OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned char>::data() */

undefined8 __thiscall
OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::data
          (CircularSerialMemoryQueue<unsigned_char> *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 00120bb0  OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::size  size=8

/* OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned char>::size() */

undefined2 __thiscall
OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::size
          (CircularSerialMemoryQueue<unsigned_char> *this)

{
  return *(undefined2 *)this;
}


// ==== 00120bb8  OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::unreadBytes  size=8

/* OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned char>::unreadBytes() */

undefined2 __thiscall
OVR::OS::Mic::Utils::CircularSerialMemoryQueue<unsigned_char>::unreadBytes
          (CircularSerialMemoryQueue<unsigned_char> *this)

{
  return *(undefined2 *)(this + 0x14);
}


// ==== 00120bc0  __android_log_dev_available  size=104

undefined8 __android_log_dev_available(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR___android_log_transport_write_00132960;
  puVar3 = *(undefined8 **)PTR___android_log_transport_write_00132960;
  if (puVar3 == (undefined8 *)PTR___android_log_transport_write_00132960) {
    uVar2 = 0;
  }
  else {
    do {
      if (puVar3 == (undefined8 *)*puVar3) break;
      __android_log_cache_available((long)puVar3);
      if (*(int *)(puVar3 + 3) != 0) {
        return 2;
      }
      puVar3 = (undefined8 *)*puVar3;
    } while (puVar3 != (undefined8 *)puVar1);
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 00120c28  __android_log_cache_available  size=152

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


// ==== 00120cc0  __android_log_close  size=220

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
  puVar5 = PTR___android_log_persist_write_00132968;
  uVar10 = (ulong)uVar9;
  PTR___write_to_log_init_00134640 = __write_to_log_init;
  plVar8 = (long *)*(long *)PTR___android_log_persist_write_00132968;
  puVar4 = (undefined8 *)PTR___android_log_transport_write_00132960;
  while ((plVar3 = plVar8, PTR___android_log_transport_write_00132960 = (undefined *)puVar4,
         plVar3 != (long *)puVar5 && (plVar3 != (long *)*plVar3))) {
    plVar8 = (long *)*plVar3;
    if ((code *)plVar3[7] != (code *)0x0) {
      uVar10 = (*(code *)plVar3[7])(uVar10);
      plVar8 = (long *)*plVar3;
      puVar4 = (undefined8 *)PTR___android_log_transport_write_00132960;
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
    pEVar6 = DAT_00134b50;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x134b50,0x10);
    if (bVar2) {
      DAT_00134b50 = (EventTagMap *)0x0;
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


// ==== 00120d9c  __write_to_log_init  size=468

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
  if ((code *)PTR___write_to_log_init_00134640 == __write_to_log_init) {
    __android_log_config_write();
    puVar2 = PTR___android_log_transport_write_00132960;
    if (*(long **)PTR___android_log_transport_write_00132960 ==
        (long *)PTR___android_log_transport_write_00132960) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      plVar6 = *(long **)PTR___android_log_transport_write_00132960;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_00120e48:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar3 = (*(code *)plVar6[6])(), iVar3 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_00120e48;
          }
          iVar7 = iVar7 + 1;
        }
        plVar6 = plVar8;
      } while (plVar8 != (long *)puVar2);
    }
    puVar2 = PTR___android_log_persist_write_00132968;
    if (*(long **)PTR___android_log_persist_write_00132968 ==
        (long *)PTR___android_log_persist_write_00132968) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      plVar6 = *(long **)PTR___android_log_persist_write_00132968;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_00120ec4:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar4 = (*(code *)plVar6[6])(), iVar4 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_00120ec4;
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
      goto LAB_00120f28;
    }
    PTR___write_to_log_init_00134640 = __write_to_log_daemon;
  }
  __android_log_unlock();
  iVar4 = (*(code *)PTR___write_to_log_init_00134640)(param_1 & 0xffffffff,param_2,param_3);
LAB_00120f28:
  *puVar5 = uVar1;
  return iVar4;
}


// ==== 00120f70  ___android_log_write  size=20

void ___android_log_write
               (int param_1,byte *param_2,char *param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ___android_log_buf_write(0,param_1,param_2,param_3,param_5,param_6,param_7,param_8);
  return;
}


// ==== 00120f84  ___android_log_buf_write  size=476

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
  __s = &DAT_00112c38;
  if (param_3 != (byte *)0x0) {
    __s = param_3;
  }
  local_9c = param_2;
  if (param_1 == 1) goto switchD_00120ff4_caseD_42;
  switch(*__s) {
  case 0x41:
    pcVar4 = "T";
    break;
  default:
    goto switchD_00120ff4_caseD_42;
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
    goto LAB_00121078;
  case 0x50:
    pcVar4 = "HONE";
    break;
  case 0x51:
    pcVar4 = "C_RIL";
    sVar3 = 5;
    goto LAB_0012107c;
  case 0x52:
    pcVar4 = "IL";
LAB_00121078:
    sVar3 = 2;
LAB_0012107c:
    iVar2 = strncmp((char *)(__s + 1),pcVar4,sVar3);
    uVar5 = extraout_d0;
    if (iVar2 != 0) goto switchD_00120ff4_caseD_42;
    goto LAB_001210b4;
  case 0x53:
    iVar2 = strcmp((char *)(__s + 1),"TK");
    uVar5 = extraout_d0_00;
    if (iVar2 != 0) {
      pcVar4 = "MS";
      break;
    }
    goto LAB_001210b4;
  }
  iVar2 = strcmp((char *)(__s + 1),pcVar4);
  uVar5 = extraout_d0_01;
  if (iVar2 == 0) {
LAB_001210b4:
    snprintf(uVar5,abStack_98,0x20,0x20,"use-Rlog/RLOG-%s",__s,param_6,param_7,param_8);
    param_1 = 1;
    __s = abStack_98;
    param_2 = local_9c;
  }
switchD_00120ff4_caseD_42:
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
  (*(code *)PTR___write_to_log_init_00134640)(param_1,&local_78,3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121160  snprintf  size=164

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


// ==== 00121204  ___android_log_vprint  size=124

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


// ==== 00121280  __android_log_print  size=188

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


// ==== 0012133c  __android_log_buf_print  size=204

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


// ==== 00121408  __android_log_assert  size=104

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


// ==== 00121470  __android_log_buf_vassert  size=264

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
      acStack_448 = (char  [5])s_Unspecified_assertion_failed_001112d3._8_5_;
      local_450 = (char  [8])s_Unspecified_assertion_failed_001112d3._0_8_;
      acStack_43b._0_8_ = s_Unspecified_assertion_failed_001112d3._21_8_;
      acStack_443 = (char  [3])s_Unspecified_assertion_failed_001112d3._13_3_;
      acStack_440 = (char  [5])s_Unspecified_assertion_failed_001112d3._16_5_;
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
    lVar2 = __write_chk(2,&DAT_0011266f,1,2);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  ___android_log_buf_write(param_2,7,param_4,local_450,param_6,param_7,param_8,param_9);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00121578  __android_log_buf_assert  size=80

void __android_log_buf_assert
               (undefined8 param_1,int param_2,undefined8 *param_3,byte *param_4,char *param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert
            (param_1,param_2,param_3,param_4,param_5,(undefined8 *)&stack0xffffffffffffffd0,param_7,
             param_8,param_9);
}


// ==== 001215c8  ___android_log_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_00134640)(2,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121634  ___android_log_stats_bwrite  size=108

void ___android_log_stats_bwrite(undefined4 param_1,undefined8 param_2,undefined8 param_3)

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
  (*(code *)PTR___write_to_log_init_00134640)(5,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001216a0  ___android_log_security_bwrite  size=108

void ___android_log_security_bwrite(undefined4 param_1,undefined8 param_2,undefined8 param_3)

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
  (*(code *)PTR___write_to_log_init_00134640)(6,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012170c  ___android_log_btwrite  size=124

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
  (*(code *)PTR___write_to_log_init_00134640)(2,&local_58,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121788  ___android_log_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_00134640)(2,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121824  ___android_log_security_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_00134640)(6,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001218c0  android_set_log_transport  size=200

uint android_set_log_transport(uint param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  if ((int)param_1 < 0) {
    return 0xffffffea;
  }
  __android_log_lock();
  puVar1 = PTR___android_log_transport_00132970;
  if ((param_1 >> 2 & 1) == 0) {
    uVar2 = *(uint *)PTR___android_log_transport_00132970 & 0x11;
    *(uint *)PTR___android_log_transport_00132970 = uVar2;
    if (uVar2 == (param_1 & 0x11)) {
      if (((code *)PTR___write_to_log_init_00134640 == __write_to_log_init) ||
         ((code *)PTR___write_to_log_init_00134640 == __write_to_log_daemon)) goto LAB_00121970;
    }
    else {
      *(uint *)puVar1 = param_1 & 0x11;
      __android_log_config_write_close();
      __android_log_config_read_close();
      uVar2 = *(uint *)puVar1;
    }
    PTR___write_to_log_init_00134640 = __write_to_log_init;
  }
  else {
    PTR___write_to_log_init_00134640 = __write_to_log_null;
    uVar2 = 4;
  }
LAB_00121970:
  __android_log_unlock();
  return uVar2;
}


// ==== 00121988  __write_to_log_null  size=64

/* __write_to_log_null(log_id, iovec*, unsigned long) */

long __write_to_log_null(uint param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  if (((param_1 - 0x10 < 0xe) || (param_1 < 8)) && (param_3 != 0)) {
    lVar1 = 0;
    plVar2 = (long *)(param_2 + 8);
    do {
      param_3 = param_3 + -1;
      lVar1 = *plVar2 + lVar1;
      plVar2 = plVar2 + 2;
    } while (param_3 != 0);
    if (lVar1 != 0) {
      return lVar1;
    }
  }
  return 0xffffffea;
}


// ==== 001219c8  __write_to_log_daemon  size=748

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
          pEVar16 = DAT_00134b50;
          if (DAT_00134b50 == (EventTagMap *)0x0) {
            iVar12 = __android_log_trylock();
            if (DAT_00134b50 != (EventTagMap *)0x0) {
              pEVar16 = DAT_00134b50;
              if (iVar12 == 0) goto LAB_00121ca8;
              goto LAB_00121a98;
            }
            pEVar16 = android_openEventTagMap((char *)0x0);
            pEVar21 = pEVar16;
            if (iVar12 == 0) {
              DAT_00134b50 = pEVar16;
              if (pEVar16 == (EventTagMap *)0x0) {
                DAT_00134b50 = (EventTagMap *)0xffffffffffffffff;
              }
LAB_00121ca8:
              pEVar16 = DAT_00134b50;
              __android_log_unlock();
              goto LAB_00121a98;
            }
          }
          else {
LAB_00121a98:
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
          if (!bVar9) goto LAB_00121b54;
LAB_00121b88:
          puVar6 = PTR___android_log_transport_write_00132960;
          uVar2 = 1 << (ulong)(uVar2 & 0x1f);
          plVar17 = (long *)*(long *)PTR___android_log_transport_write_00132960;
          uVar8 = 0;
          puVar5 = (undefined8 *)PTR___android_log_persist_write_00132968;
          while ((uVar11 = uVar8, plVar4 = plVar17,
                 PTR___android_log_persist_write_00132968 = (undefined *)puVar5,
                 plVar4 != (long *)puVar6 && (plVar4 != (long *)*plVar4))) {
            plVar17 = (long *)*plVar4;
            uVar8 = uVar11;
            if ((*(uint *)(plVar4 + 3) & uVar2) != 0) {
              uVar15 = (*(code *)plVar4[8])(param_1 & 0xffffffff,&tStack_78,param_2,param_3);
              plVar17 = (long *)*plVar4;
              uVar8 = (uint)uVar15;
              puVar5 = (undefined8 *)PTR___android_log_persist_write_00132968;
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
            goto LAB_00121a68;
          }
          uVar11 = check_log_uid_permissions();
          uVar15 = (ulong)uVar11;
          if ((int)uVar11 < 0) goto LAB_00121c50;
          bVar10 = __android_log_security();
          uVar15 = (ulong)bVar10;
          if (bVar10 != 0) goto LAB_00121b88;
        }
        else {
          __string = (byte *)*param_2;
          uVar11 = 2;
          uVar15 = 0;
          if ((__string == (byte *)0x0) || (param_2[1] == 0)) {
LAB_00121ae0:
            if (__string != (byte *)0x0) goto LAB_00121b60;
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
              goto LAB_00121ae0;
            }
            __string = __string + 1;
LAB_00121b60:
            sVar14 = strnlen((char *)__string,uVar15);
            if (uVar15 <= sVar14) {
              __string = (byte *)0x0;
            }
          }
          bVar9 = __android_log_is_loggable_len(uVar11,(char *)__string,uVar15 - 1,2);
          uVar15 = (ulong)bVar9;
          if (bVar9) goto LAB_00121b88;
        }
LAB_00121b54:
        uVar11 = 0xffffffff;
      }
LAB_00121c50:
      *puVar13 = uVar1;
      goto LAB_00121c54;
    }
  }
LAB_00121a68:
  uVar11 = 0xffffffea;
LAB_00121c54:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar15);
}


// ==== 00121cb4  android_get_log_transport  size=124

uint android_get_log_transport(void)

{
  uint uVar1;
  
  __android_log_lock();
  if ((code *)PTR___write_to_log_init_00134640 == __write_to_log_null) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xffffffea;
    if ((code *)PTR___write_to_log_init_00134640 == __write_to_log_daemon ||
        (code *)PTR___write_to_log_init_00134640 == __write_to_log_init) {
      uVar1 = *(uint *)PTR___android_log_transport_00132970 & 0x11;
    }
    *(uint *)PTR___android_log_transport_00132970 =
         *(uint *)PTR___android_log_transport_00132970 & 0x11;
  }
  __android_log_unlock();
  return uVar1;
}


// ==== 00121d30  check_log_uid_permissions  size=268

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
LAB_00121e34:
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
                  goto LAB_00121e34;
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


// ==== 00121e3c  __android_log_config_read  size=80

void __android_log_config_read(void)

{
  if ((*(uint *)PTR___android_log_transport_00132970 != 0) &&
     ((*(uint *)PTR___android_log_transport_00132970 & 1) == 0)) {
    return;
  }
  __android_log_add_transport
            ((long *)PTR___android_log_transport_read_00132978,(long *)PTR_logdLoggerRead_00132980);
  __android_log_add_transport
            ((long *)PTR___android_log_persist_read_00132988,(long *)PTR_pmsgLoggerRead_00132990);
  return;
}


// ==== 00121e8c  __android_log_add_transport  size=204

/* __android_log_add_transport(listnode*, android_log_transport_read*) */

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
        if (((code *)param_2[3] == (code *)0x0) ||
           (iVar1 = (*(code *)param_2[3])(uVar2), -1 < iVar1)) {
LAB_00121f30:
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
          if ((code *)plVar3[3] == (code *)0x0) {
            return;
          }
          iVar1 = (*(code *)plVar3[3])(uVar2);
          if ((iVar1 < 0) &&
             (((code *)param_2[3] == (code *)0x0 ||
              (iVar1 = (*(code *)param_2[3])(uVar2), -1 < iVar1)))) goto LAB_00121f30;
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


// ==== 00121f58  __android_log_config_read_close  size=124

void __android_log_config_read_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_read_00132978;
  puVar1 = *(undefined8 **)PTR___android_log_transport_read_00132978;
  puVar2 = (undefined8 *)PTR___android_log_persist_read_00132988;
  while ((PTR___android_log_persist_read_00132988 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_read_00132988;
  }
  puVar1 = (undefined8 *)*puVar2;
  while ((puVar1 != puVar2 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
  }
  return;
}


// ==== 00121fd4  __android_log_config_write  size=200

void __android_log_config_write(void)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  
  puVar2 = PTR___android_log_transport_00132970;
  uVar1 = *(uint *)PTR___android_log_transport_00132970;
  if ((uVar1 == 0) || ((uVar1 & 1) != 0)) {
    __android_log_add_transport
              ((long *)PTR___android_log_transport_write_00132960,
               (long *)PTR_logdLoggerWrite_00132998);
    __android_log_add_transport
              ((long *)PTR___android_log_persist_write_00132968,(long *)PTR_pmsgLoggerWrite_001329a0
              );
    uVar1 = *(uint *)puVar2;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    plVar5 = *(long **)PTR___android_log_transport_write_00132960;
    plVar4 = (long *)PTR___android_log_transport_write_00132960;
    if (plVar5 == (long *)PTR___android_log_transport_write_00132960) {
LAB_00122088:
      __android_log_add_transport(plVar4,(long *)PTR_stderrLoggerWrite_001329a8);
      return;
    }
    do {
      plVar4 = (long *)PTR___android_log_persist_write_00132968;
      if ((plVar5 == (long *)PTR___android_log_transport_write_00132960) ||
         (plVar5 == (long *)*plVar5)) goto LAB_00122088;
      bVar3 = plVar5 != (long *)PTR_stderrLoggerWrite_001329a8;
      plVar5 = (long *)*plVar5;
    } while (bVar3);
  }
  return;
}


// ==== 0012209c  __android_log_add_transport  size=204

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
LAB_00122140:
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
              (iVar1 = (*(code *)param_2[5])(uVar2), -1 < iVar1)))) goto LAB_00122140;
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


// ==== 00122168  __android_log_config_write_close  size=132

void __android_log_config_write_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_write_00132960;
  puVar1 = *(undefined8 **)PTR___android_log_transport_write_00132960;
  puVar2 = (undefined8 *)PTR___android_log_persist_write_00132968;
  while ((PTR___android_log_persist_write_00132968 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_write_00132968;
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


// ==== 001221ec  __android_log_lock  size=12

int __android_log_lock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00134b5c);
  return iVar1;
}


// ==== 001221f8  __android_log_trylock  size=12

int __android_log_trylock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00134b5c);
  return iVar1;
}


// ==== 00122204  __android_log_unlock  size=12

int __android_log_unlock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00134b5c);
  return iVar1;
}


// ==== 00122210  stderrAvailable  size=28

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


// ==== 0012222c  stderrOpen  size=380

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
  
  puVar3 = PTR_stderr_001329b0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(FILE **)PTR_stderr_001329b0 == (FILE *)0x0) ||
     (iVar4 = fileno(*(FILE **)PTR_stderr_001329b0), puVar2 = PTR_stderrLoggerWrite_001329a8,
     iVar4 < 0)) {
    iVar4 = -9;
    goto LAB_0012228c;
  }
  if (*(long *)(PTR_stderrLoggerWrite_001329a8 + 0x20) == 0) {
    __ptr = (long *)calloc(1,0x10);
    if (__ptr != (long *)0x0) {
      puVar6 = android_log_format_new();
      *__ptr = (long)puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        pcVar7 = getenv("ANDROID_PRINTF_LOG");
        if (pcVar7 == (char *)0x0) {
LAB_00122350:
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
          if (!bVar9) goto LAB_00122350;
        }
        pcVar7 = getenv("ANDROID_LOG_TAGS");
        if (pcVar7 != (char *)0x0) {
          android_log_addFilterString((uint *)*__ptr,pcVar7);
        }
        __stream = *(FILE **)puVar3;
        *(long **)(puVar2 + 0x20) = __ptr;
        goto LAB_00122280;
      }
      free(__ptr);
    }
    iVar4 = -0xc;
  }
  else {
    __stream = *(FILE **)puVar3;
LAB_00122280:
    iVar4 = fileno(__stream);
  }
LAB_0012228c:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 001223a8  stderrClose  size=76

/* stderrClose() */

void stderrClose(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(PTR_stderrLoggerWrite_001329a8 + 0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined8 *)(PTR_stderrLoggerWrite_001329a8 + 0x20) = 0;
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


// ==== 001223f4  stderrWrite  size=480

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
  plVar12 = *(long **)(PTR_stderrLoggerWrite_001329a8 + 0x20);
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
          iVar3 = fileno(*(FILE **)PTR_stderr_001329b0);
          uVar9 = android_log_printLogLine
                            (extraout_d0,lVar10,iVar3,alStack_18b0,puVar8,param_5,param_6,param_7,
                             param_8);
          if ((int)uVar9 < 0) {
            piVar6 = (int *)__errno();
            uVar4 = 0xffffffea;
            if (*piVar6 != 0) {
              uVar4 = -*piVar6;
            }
            goto LAB_0012259c;
          }
        }
        uVar4 = local_1470 & 0xffff;
      }
    }
  }
LAB_0012259c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 001225d4  android_log_shouldPrintLine  size=104

bool android_log_shouldPrintLine(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 2);
  do {
    if (puVar2 == (undefined8 *)0x0) {
LAB_00122620:
      iVar1 = *param_1;
LAB_00122624:
      return iVar1 <= param_3;
    }
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(puVar2 + 1);
      if (iVar1 != 1) goto LAB_00122624;
      goto LAB_00122620;
    }
    puVar2 = (undefined8 *)puVar2[2];
  } while( true );
}


// ==== 0012263c  android_log_format_new  size=88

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
  DAT_00134b84 = 0;
  return puVar2;
}


// ==== 00122694  android_log_format_free  size=188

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
  if ((undefined **)PTR_LOOP_001346d0 != &PTR_LOOP_001346d0) {
    do {
      __ptr_00 = PTR_LOOP_001346d0;
      *(undefined8 *)(*(long *)PTR_LOOP_001346d0 + 8) = *(undefined8 *)(PTR_LOOP_001346d0 + 8);
      **(undefined8 **)(__ptr_00 + 8) = *(undefined8 *)__ptr_00;
      if (__ptr_00 == PTR_LOOP_001346d0) {
        __android_log_assert
                  (uVar2,(undefined8 *)"node == list_head(&convertHead)",(byte *)0x0,
                   "corrupted list",param_4,param_5,param_6,param_7,param_8);
      }
      free(__ptr_00);
      uVar2 = extraout_d0_00;
    } while ((undefined **)PTR_LOOP_001346d0 != &PTR_LOOP_001346d0);
  }
  return;
}


// ==== 00122750  android_log_setPrintFormat  size=224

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
    DAT_00134b84 = 1;
    return 0;
  case 0x12:
    *(undefined1 *)(param_1 + 0x16) = 1;
    return 0;
  default:
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return 1;
  }
}


// ==== 00122830  android_log_formatFromString  size=852

undefined4 android_log_formatFromString(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  
  iVar1 = strcmp(param_1,"brief");
  if (iVar1 == 0) {
    DAT_00134b88 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"process");
    if (iVar1 == 0) {
      DAT_00134b88 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"tag");
      if (iVar1 == 0) {
        DAT_00134b88 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"thread");
        if (iVar1 == 0) {
          DAT_00134b88 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"raw");
          if (iVar1 == 0) {
            DAT_00134b88 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"time");
            if (iVar1 == 0) {
              DAT_00134b88 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"threadtime");
              if (iVar1 == 0) {
                DAT_00134b88 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"long");
                if (iVar1 == 0) {
                  DAT_00134b88 = 8;
                }
                else {
                  iVar1 = strcmp(param_1,"color");
                  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"colour"), iVar1 == 0)) {
                    DAT_00134b88 = 9;
                  }
                  else {
                    iVar1 = strcmp(param_1,"usec");
                    if (iVar1 == 0) {
                      DAT_00134b88 = 10;
                    }
                    else {
                      iVar1 = strcmp(param_1,"nsec");
                      if (iVar1 == 0) {
                        DAT_00134b88 = 0x12;
                      }
                      else {
                        iVar1 = strcmp(param_1,"printable");
                        if (iVar1 == 0) {
                          DAT_00134b88 = 0xb;
                        }
                        else {
                          iVar1 = strcmp(param_1,"year");
                          if (iVar1 == 0) {
                            DAT_00134b88 = 0xc;
                          }
                          else {
                            iVar1 = strcmp(param_1,"zone");
                            if (iVar1 == 0) {
                              DAT_00134b88 = 0xd;
                            }
                            else {
                              iVar1 = strcmp(param_1,"epoch");
                              if (iVar1 == 0) {
                                DAT_00134b88 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(param_1,"monotonic");
                                if (iVar1 == 0) {
                                  DAT_00134b88 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"uid");
                                  if (iVar1 == 0) {
                                    DAT_00134b88 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"descriptive");
                                    if (iVar1 == 0) {
                                      DAT_00134b88 = 0x11;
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
                                      __s1 = *(char **)PTR_tzname_001329b8;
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
                                        DAT_00134b88 = 0;
                                      }
                                      else {
                                        DAT_00134b88 = 0xd;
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
  return DAT_00134b88;
}


// ==== 00122b84  android_log_addFilterRule  size=408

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
LAB_00122bf8:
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
          goto switchD_00122c2c_caseD_67;
        case 0x69:
          uVar7 = 4;
          break;
        default:
          if (uVar1 != 0x2a) {
            return 0xffffffff;
          }
          goto LAB_00122c6c;
        }
      }
      else if (uVar1 == 0x73) {
        uVar7 = 8;
      }
      else {
        if (uVar1 == 0x76) goto LAB_00122bf8;
        if (uVar1 != 0x77) {
          return 0xffffffff;
        }
        uVar7 = 5;
      }
    }
  }
  else {
LAB_00122c6c:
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
switchD_00122c2c_caseD_67:
  return uVar3;
}


// ==== 00122d1c  android_log_addFilterString  size=188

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
LAB_00122da4:
      free(__ptr);
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return uVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if ((*pcVar3 != '\0') && (iVar2 = android_log_addFilterRule(param_1,pcVar3), iVar2 < 0)) {
      uVar4 = 0xffffffff;
      goto LAB_00122da4;
    }
    pcVar3 = strsep(&local_40," \t,");
  } while( true );
}


// ==== 00122dd8  android_log_processLogBuffer  size=368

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
LAB_00122f34:
    fwrite(__ptr,__size,1,*(FILE **)PTR_stderr_001329b0);
    return 0xffffffff;
  }
  uVar2 = param_1[1];
  if ((ulong)uVar2 == 0) {
    puVar3 = param_1 + 10;
    goto LAB_00122e58;
  }
  if (8 < (ushort)(uVar2 - 0x14)) {
    __ptr = "+++ LOG: entry illegal hdr_size\n";
    __size = 0x20;
    goto LAB_00122f34;
  }
  puVar3 = (ushort *)((long)param_1 + (ulong)uVar2);
  if (uVar2 == 0x1c) {
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (ulong)*param_1;
    if (1 < *param_1) goto LAB_00122e58;
  }
  else {
LAB_00122e58:
    iVar5 = -1;
    uVar6 = 1;
    do {
      if (*(byte *)((long)puVar3 + uVar6) == 0) {
        if (iVar5 != -1) goto LAB_00122ed8;
        iVar5 = (int)uVar6 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
    if (iVar5 != -1) goto LAB_00122ed0;
    uVar6 = 1;
    do {
      if ((*(byte *)((long)puVar3 + uVar6) == 0x3a) ||
         (0x5d < (byte)(*(byte *)((long)puVar3 + uVar6) - 0x21))) {
        *(byte *)((long)puVar3 + (uVar6 & 0xffffffff)) = 0;
        uVar4 = (ulong)*param_1;
        iVar5 = (int)uVar6 + 1;
        goto LAB_00122ed0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  iVar5 = (int)uVar4 + -1;
LAB_00122ed0:
  uVar6 = uVar4 - 1;
  *(byte *)((long)puVar3 + uVar6) = 0;
LAB_00122ed8:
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


// ==== 00122f48  android_log_processBinaryLogBuffer  size=828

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
  
  lVar16 = DAT_00111028;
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
LAB_00123010:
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
LAB_00123060:
        puVar8 = &DAT_00112da8;
        param_5 = (ulong)uVar1;
        uVar5 = snprintf(lVar16,param_4,0xffffffffffffffff,(long)(int)uVar6,&DAT_00112da8,param_5,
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
        if (plVar7 == (long *)0x0) goto LAB_00123060;
      }
      local_78 = 0;
      local_70 = (long *)0x0;
      if ((param_3 != (EventTagMap *)0x0) && (DAT_00134b84 != '\0')) {
        local_70 = android_lookupEventFormat_len
                             (param_3,&local_78,(ulong)uVar1,puVar8,param_5,param_6,param_7,param_8)
        ;
        lVar16 = extraout_d0_01;
      }
      lVar12 = (long)(int)(uVar6 - 1);
      local_98 = lVar12;
      local_90 = param_4;
      if (local_78 == 0 && uVar11 == 0) {
joined_r0x00123178:
        if (uVar11 != 0) {
          if ((uVar11 == 1) && ((char)*local_88 == '\n')) {
            local_88 = (uint *)((long)local_88 + 1);
            uVar6 = 0;
            local_80 = 0;
            goto LAB_00123218;
          }
          fprintf(*(FILE **)PTR_stderr_001329b0,"Warning: leftover binary log data (%zu bytes)\n",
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
          fwrite("Binary log entry conversion failed\n",0x23,1,*(FILE **)PTR_stderr_001329b0);
          uVar9 = 0x21;
        }
        else {
          uVar11 = local_80;
          if (uVar6 == 0) goto joined_r0x00123178;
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
LAB_00123218:
      *local_90 = 0;
      param_2[6] = (long)local_90 - (long)param_4;
      param_2[7] = (long)param_4;
      goto LAB_00123228;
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
      goto LAB_00123010;
    }
    fwrite("+++ LOG: entry illegal hdr_size\n",0x20,1,*(FILE **)PTR_stderr_001329b0);
  }
  uVar6 = 0xffffffff;
LAB_00123228:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00123284  android_log_printBinaryEvent  size=3284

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
    if (param_6 == (undefined8 *)0x0) goto LAB_001233e0;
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
                if (lVar13 == 0) goto LAB_001233e4;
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
                      goto LAB_0012387c;
                    }
                    pcVar9 = (char *)0x0;
                    bVar11 = false;
                    goto LAB_00123b80;
                  }
                  local_a0 = local_a0 + -1;
                  local_90 = local_90 + 1;
                } while (local_a0 != 0);
              }
              bVar11 = true;
              local_90 = pbVar1;
              goto joined_r0x00123b94;
            }
            local_a0 = 0;
            lVar13 = local_a0;
            local_e8 = pbVar16;
            goto LAB_001233f0;
          }
        }
LAB_001233e0:
        local_90 = (byte *)0x0;
LAB_001233e4:
        local_a0 = 0;
        lVar13 = local_a0;
        local_e8 = local_90;
      }
    }
    goto LAB_001233f0;
  }
  goto LAB_0012369c;
  while( true ) {
    if (local_d0 == (char *)0x0) {
      local_d0 = (char *)0x0;
      uVar18 = 1;
      goto LAB_00123954;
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
      goto LAB_00123b80;
    }
    uVar20 = (uint)*pbVar16;
    if (uVar20 == 0) break;
LAB_0012387c:
    pbVar16 = local_90 + 1;
    if ((uVar20 == 0x29) || (uVar20 == 0x7c)) {
      bVar11 = false;
      goto LAB_00123b80;
    }
  }
  bVar11 = false;
LAB_00123b80:
  if (pcVar9 != (char *)0x0) {
    local_78 = pcVar15 + ((long)local_d0 - (long)pcVar9);
    local_d0 = local_78;
    pcVar15 = pcVar9;
    local_70 = pcVar9;
  }
joined_r0x00123b94:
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
      goto LAB_001233f0;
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
        if (bVar3 != 0x7c) goto LAB_001233f0;
        if (local_a0 + -1 == lVar21) {
          local_a0 = 0;
          lVar13 = local_a0;
          local_e8 = local_e8 + 1;
          goto LAB_001233f0;
        }
        local_e8 = local_e8 + (local_a0 - lVar21);
        goto LAB_00123bd4;
      }
      lVar21 = lVar21 + 1;
    } while (local_a0 != lVar21);
    goto LAB_00123908;
  }
LAB_0012394c:
  local_d0 = (char *)0x0;
LAB_00123950:
  uVar18 = 1;
  goto LAB_00123954;
LAB_00123924:
  bVar2 = local_90[lVar21 + 1];
  iVar5 = isspace((uint)bVar2);
  pcVar12 = local_70;
  pcVar23 = local_78;
  if (iVar5 != 0) goto code_r0x00123938;
  pcVar10 = (char *)0x0;
  if (bVar2 < 0x36) {
    if (bVar2 == 0x32) {
      if ((puVar22 == (undefined8 *)0x0) || (((ulong)puVar22 & 0x3ff) != 0)) {
        puVar6 = &DAT_001111ec;
        goto LAB_00123d70;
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
      if (bVar2 != 0x33) goto LAB_00123ee0;
      if ((long)puVar22 + 999U < 1999) {
LAB_00123cdc:
        puVar6 = &DAT_0011296a;
        goto LAB_00123d70;
      }
      if (local_d0 == (char *)0x0) {
        if (local_70[-1] != '0') goto LAB_00123cdc;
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
      iVar5 = snprintf(extraout_d0_05,pcVar12,0xffffffffffffffff,local_d0,&DAT_00111753,puVar7,
                       plVar8,param_8,param_9);
    }
  }
  else {
    if (bVar2 == 0x36) {
      puVar6 = &DAT_0011157c;
LAB_00123d70:
      iVar5 = snprintf(extraout_d0_05,local_70,0xffffffffffffffff,local_d0,puVar6,puVar7,plVar8,
                       param_8,param_9);
      goto LAB_00123edc;
    }
    if (bVar2 != 0x73) goto LAB_00123ee0;
    local_d0 = local_d0 + lVar13;
    pcVar12 = local_70 + -lVar13;
    if (puVar22 < (undefined8 *)0x15180) {
      if ((undefined8 *)0x3b < puVar22) {
        uVar24 = extraout_d0_05;
        if ((undefined8 *)0xe0f < puVar22) goto LAB_00123cf8;
        pcVar23 = "%lu:";
        goto LAB_00123e54;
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
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00123ee0;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      puVar22 = (undefined8 *)((ulong)puVar22 % 0x15180 + 0x15180);
      uVar24 = extraout_d0_06;
LAB_00123cf8:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0xe10 & 0xff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,&DAT_00112db4,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x18) * -0x18),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00123ee0;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      pcVar23 = "%02lu:";
      uVar24 = extraout_d0_08;
LAB_00123e54:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0x3c & 0xffff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,pcVar23,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x3c) * -0x3c),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00123ee0;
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
LAB_00123edc:
  pcVar10 = (char *)(long)iVar5;
LAB_00123ee0:
  local_90 = local_90 + lVar21 + 2;
  pcVar12 = local_d0 + -(long)pcVar10;
  lVar14 = (local_a0 - lVar21) + -2;
  if (local_d0 < pcVar10 || pcVar12 == (char *)0x0) {
    if (pcVar10 == (char *)0x0) goto LAB_00123f2c;
    uVar18 = 1;
    local_a0 = lVar14;
  }
  else {
    local_70 = local_70 + (long)pcVar10;
    local_d0 = pcVar12;
    local_78 = pcVar12;
LAB_00123f2c:
    pbVar16 = local_90;
    if (local_a0 + -2 == lVar21) {
      uVar18 = 0;
      local_a0 = 0;
    }
    else {
LAB_00123700:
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
          goto LAB_00123954;
        }
      }
      pbVar19 = pbVar16 + lVar13;
      if (bVar2 == 0x29) {
        if (lVar14 + -1 == lVar13) {
LAB_00123854:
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
              goto LAB_00123954;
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
LAB_00123954:
  *param_2 = (long)local_80;
  *param_3 = local_88;
  *param_4 = local_70;
  *param_5 = local_d0;
  if (local_90 != (byte *)0x0) {
    *param_6 = local_90;
    *param_7 = local_a0;
  }
  goto LAB_0012398c;
code_r0x00123938:
  lVar21 = lVar21 + 1;
  if (local_a0 + -1 == lVar21) goto LAB_0012366c;
  goto LAB_00123924;
  while (lVar21 = lVar21 + 1, local_a0 + -1 != lVar21) {
LAB_00123bd4:
    bVar3 = local_90[lVar21 + 1];
    iVar5 = isspace((uint)bVar3);
    param_1_00 = extraout_d0_07;
    if (iVar5 == 0) {
      if (((byte)(bVar3 - 0x31) < 5) && (bVar2 != (&BYTE_00113199)[bVar3])) {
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
      goto LAB_001233f0;
    }
  }
LAB_00123908:
  local_a0 = 0;
  local_90 = local_e8;
  lVar13 = local_a0;
  local_e8 = local_90;
LAB_001233f0:
  local_90 = local_e8;
  local_a0 = lVar13;
  switch((ulong)bVar2) {
  case 0:
    if (3 < uVar17) {
      puVar22 = (undefined8 *)(long)*(int *)(pbVar19 + 1);
      local_80 = pbVar19 + 5;
      lVar13 = -5;
LAB_001235ec:
      local_88 = uVar18 + lVar13;
      puVar7 = puVar22;
      iVar5 = snprintf(param_1_00,pcVar10,0xffffffffffffffff,local_d0,&DAT_00111390,puVar22,plVar8,
                       param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00123950;
      lVar13 = (long)iVar5;
      local_70 = pcVar10 + lVar13;
      local_78 = local_d0 + -lVar13;
LAB_00123638:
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
            if (bVar2 != 0x7c) goto LAB_00123700;
            if (local_a0 + -1 == lVar21) goto LAB_00123854;
            pbVar19 = pbVar19 + lVar14;
            goto LAB_00123924;
          }
          lVar21 = lVar21 + 1;
        } while (local_a0 != lVar21);
LAB_0012366c:
        uVar18 = 0;
        local_a0 = 0;
        local_90 = pbVar19;
      }
      goto LAB_00123954;
    }
    break;
  case 1:
    if (7 < uVar17) {
      puVar22 = *(undefined8 **)(pbVar19 + 1);
      local_80 = pbVar19 + 9;
      lVar13 = -9;
      goto LAB_001235ec;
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
          goto LAB_00123638;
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
      goto LAB_00123954;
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
            if ((int)uVar18 != 0) goto LAB_00123954;
            if ((int)uVar20 < (int)(bVar2 - 1)) {
              if (local_78 == (char *)0x0) goto LAB_0012394c;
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
          goto LAB_00123638;
        }
        goto LAB_0012394c;
      }
      local_d0 = (char *)0x0;
      goto LAB_00123950;
    }
    break;
  case 4:
    if (3 < uVar17) {
      local_80 = pbVar19 + 5;
      local_88 = uVar18 - 5;
      iVar5 = snprintf((double)*(float *)(pbVar19 + 1),pcVar10,0xffffffffffffffff,local_d0,
                       &DAT_00111a8d,puVar7,plVar8,param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00123950;
      lVar13 = (long)iVar5;
      local_78 = local_d0 + -lVar13;
      puVar22 = (undefined8 *)0x0;
      local_70 = pcVar10 + lVar13;
      goto LAB_00123638;
    }
    break;
  default:
    fprintf(*(FILE **)PTR_stderr_001329b0,"Unknown binary event type %d\n",(ulong)bVar2);
  }
LAB_0012369c:
  uVar18 = 0xffffffff;
LAB_0012398c:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar18);
}


// ==== 00123f58  utf8_character_length  size=172

ulong utf8_character_length(byte *param_1,ulong param_2)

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


// ==== 00124004  android_log_formatLogLine  size=3956

/* WARNING: Removing unreachable block (ram,0x00124298) */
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
    uVar33 = *(uint *)(&DAT_0011321c + (long)(int)uVar33 * 4);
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
      if ((undefined **)PTR_LOOP_001346d0 == &PTR_LOOP_001346d0) {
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
          lVar25 = _UNK_00111018;
          lVar27 = _DAT_00111010;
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
                        goto LAB_00124184;
                      }
                      pcVar8 = strstr(pcVar10,"healthd");
                      if ((pcVar8 != (char *)0x0) &&
                         (pcVar8 = strstr(pcVar8 + 7,": battery "), pcVar8 != (char *)0x0)) {
                        pcVar8 = pcVar8 + 10;
                        goto LAB_00124184;
                      }
                      pcVar8 = strstr(pcVar10,"Suspended for ");
                      if ((pcVar8 == (char *)0x0) ||
                         (pbVar9 = readSeconds(pcVar8 + 0xe,(ulong *)local_1c0),
                         pbVar9 == (byte *)0x0)) goto LAB_001241ac;
                      bVar5 = true;
                      local_248._0_4_ = local_210.tm_hour;
                      local_248._4_4_ = local_210.tm_mday;
                      local_240._0_4_ = local_210.tm_sec;
                      local_240._4_4_ = local_210.tm_min;
                      local_238 = (undefined *)local_1c0[0].tv_nsec;
                      local_230 = (undefined *)local_1c0[0].tv_sec;
LAB_0012434c:
                      puVar18 = PTR_PTR_LOOP_001346d8;
                      if ((undefined **)PTR_LOOP_001346d0 != &PTR_LOOP_001346d0) {
                        lVar22 = *(long *)(PTR_PTR_LOOP_001346d8 + 0x18) -
                                 *(long *)(PTR_PTR_LOOP_001346d8 + 0x28);
                        lVar20 = *(long *)(PTR_PTR_LOOP_001346d8 + 0x20);
                        lVar30 = *(long *)(PTR_PTR_LOOP_001346d8 + 0x10) - lVar20;
                        if (lVar22 < 0) {
                          lVar22 = lVar22 + 1000000000;
                          lVar30 = lVar30 + -1;
                        }
                        lVar30 = lVar30 - local_240;
                        if (lVar22 - local_248 < 0) {
                          lVar30 = lVar30 + -1;
                        }
                        if (lVar30 < 1) {
                          local_c0[0].tv_nsec = *(long *)(PTR_PTR_LOOP_001346d8 + 0x28);
                          local_c0[0].tv_sec = *(__time_t *)(PTR_PTR_LOOP_001346d8 + 0x20);
                        }
                        else {
                          local_c0[0].tv_nsec =
                               *(long *)(PTR_PTR_LOOP_001346d8 + 0x28) - (long)local_238;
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
                        *puVar11 = &PTR_LOOP_001346d0;
                        puVar11[1] = puVar18;
                        puVar11[3] = local_1c0[0].tv_nsec;
                        puVar11[2] = local_1c0[0].tv_sec;
                        puVar11[5] = local_c0[0].tv_nsec;
                        puVar11[4] = local_c0[0].tv_sec;
                        *(undefined8 **)puVar18 = puVar11;
                        PTR_PTR_LOOP_001346d8 = (undefined *)puVar11;
                        PTR_PTR_LOOP_001346d8 = (undefined *)calloc(1,0x30);
                        *(undefined **)PTR_PTR_LOOP_001346d8 = PTR_PTR_LOOP_001346d8;
                        *(undefined **)((long)PTR_PTR_LOOP_001346d8 + 8) = PTR_PTR_LOOP_001346d8;
                        *(long *)((long)PTR_PTR_LOOP_001346d8 + 0x18) = local_1c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_001346d8 + 0x10) = local_1c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_001346d8 + 0x10);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_001346d8 + 0x18);
                        *(undefined **)((long)PTR_PTR_LOOP_001346d8 + 0x10) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_001346d8 + 0x18) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_001346d8 + 0x10) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_001346d8 + 0x18) =
                               puVar18 + -1000000000;
                        }
                        *(long *)((long)PTR_PTR_LOOP_001346d8 + 0x28) = local_c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_001346d8 + 0x20) = local_c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_001346d8 + 0x20);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_001346d8 + 0x28);
                        *(undefined **)((long)PTR_PTR_LOOP_001346d8 + 0x20) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_001346d8 + 0x28) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_001346d8 + 0x20) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_001346d8 + 0x28) =
                               puVar18 + -1000000000;
                        }
                        bVar5 = false;
                        *(undefined ***)PTR_PTR_LOOP_001346d8 = &PTR_LOOP_001346d0;
                        *(undefined8 **)((long)PTR_PTR_LOOP_001346d8 + 8) = puVar11;
                        *puVar11 = PTR_PTR_LOOP_001346d8;
                      }
                    }
                    else {
                      pcVar8 = pcVar8 + 0x12;
LAB_00124184:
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
                        *puVar11 = &PTR_LOOP_001346d0;
                        puVar11[1] = PTR_PTR_LOOP_001346d8;
                        *(undefined8 **)PTR_PTR_LOOP_001346d8 = puVar11;
                        PTR_PTR_LOOP_001346d8 = (undefined *)puVar11;
                        if (bVar5) goto LAB_0012434c;
                      }
                    }
                  }
                }
              }
LAB_001241ac:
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
        *puVar11 = &PTR_LOOP_001346d0;
        puVar11[1] = PTR_PTR_LOOP_001346d8;
        *(undefined8 **)PTR_PTR_LOOP_001346d8 = puVar11;
        PTR_PTR_LOOP_001346d8 = (undefined *)puVar11;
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
          puVar18 = PTR_LOOP_001346d0;
          *puVar11 = PTR_LOOP_001346d0;
          *(undefined8 **)(puVar18 + 8) = puVar11;
          PTR_LOOP_001346d0 = (undefined *)calloc(1,0x30);
          *(undefined8 **)PTR_LOOP_001346d0 = puVar11;
          *(undefined ***)((long)PTR_LOOP_001346d0 + 8) = &PTR_LOOP_001346d0;
          puVar11[1] = PTR_LOOP_001346d0;
          *(long *)((long)PTR_LOOP_001346d0 + 0x18) = local_1c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_001346d0 + 0x10) = local_1c0[0].tv_sec;
          *(long *)((long)PTR_LOOP_001346d0 + 0x28) = local_c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_001346d0 + 0x20) = local_c0[0].tv_sec;
          goto LAB_00124710;
        }
        if ((undefined **)PTR_LOOP_001346d0 != &PTR_LOOP_001346d0) goto LAB_00124710;
        local_c0[0].tv_nsec = (long)DAT_001346f8;
        puVar18 = (undefined *)*param_5;
        param_1 = DAT_001346f0;
LAB_0012487c:
        lVar22 = param_5[1];
        local_c0[0].tv_sec = (__time_t)param_1;
      }
      else {
LAB_00124710:
        puVar18 = (undefined *)*param_5;
        ppuVar4 = (undefined **)PTR_LOOP_001346d0;
        ppuVar21 = (undefined **)PTR_LOOP_001346d0;
        do {
          ppuVar12 = ppuVar4;
          if ((long)puVar18 < (long)ppuVar12[2]) {
            local_c0[0].tv_nsec = (long)ppuVar21[5];
            local_c0[0].tv_sec = (__time_t)ppuVar21[4];
            param_1 = (undefined *)local_c0[0].tv_sec;
            if (ppuVar12 == (undefined **)0x0) goto LAB_0012487c;
            goto LAB_00124768;
          }
        } while (((puVar18 != ppuVar12[2]) || ((long)ppuVar12[3] <= param_5[1])) &&
                (ppuVar4 = (undefined **)*ppuVar12, ppuVar21 = ppuVar12,
                (undefined **)*ppuVar12 != &PTR_LOOP_001346d0));
        local_c0[0].tv_nsec = (long)ppuVar21[5];
        local_c0[0].tv_sec = (__time_t)ppuVar21[4];
LAB_00124768:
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
      goto LAB_001248c0;
    }
    __tp = localtime_r((time_t *)&local_218,&local_210);
    lVar27 = 3;
    if (*(char *)(param_2 + 0x18) != '\0') {
      lVar27 = 0;
    }
    strftime((char *)local_c0,0x40,"%Y-%m-%d %H:%M:%S" + lVar27,__tp);
  }
  else {
LAB_001248c0:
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
      ptVar23 = (timespec *)(ulong)*(uint *)(&DAT_00113238 + (long)(int)uVar2 * 4);
    }
    else {
      ptVar23 = (timespec *)0xe7;
    }
    pcVar8 = &DAT_0011134f;
    iVar6 = snprintf(uVar37,atStack_140,0x80,0x80,&DAT_0011134f,ptVar23,param_7,param_8,param_9);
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
        pcVar8 = &DAT_001125a1;
        uVar37 = snprintf(uVar37,&local_1d0,0x10,0x10,&DAT_001125a1,ptVar23,param_7,param_8,param_9)
        ;
      }
      else {
        ptVar23 = (timespec *)ppVar14->pw_name;
        pcVar8 = &DAT_00112204;
        uVar37 = snprintf(extraout_d0_05,&local_1d0,0x10,0x10,&DAT_00112204,ptVar23,param_7,param_8,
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
    goto LAB_00124d1c;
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
    goto LAB_00124d18;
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
    goto LAB_00124d1c;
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
LAB_00124d18:
  bVar5 = false;
  uVar35 = sVar13 + 1;
LAB_00124d1c:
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


// ==== 00124f78  convertPrintable  size=488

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
      uVar3 = utf8_character_length(param_2,uVar3);
      if ((long)uVar3 < 0) {
        puVar5 = &DAT_00112fb2;
        if ((1 < param_3) && (puVar5 = &UNK_00111755, 9 < param_2[1] - 0x30)) {
          puVar5 = &DAT_00112fb2;
        }
        snprintf(extraout_d0,&local_70,6,6,puVar5,(ulong)*param_2,param_6,param_7,param_8);
        goto LAB_001250f8;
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
switchD_00125014_caseD_a:
          if ((bVar1 < 0x20) || ((char)bVar1 < '\0')) {
            snprintf(extraout_d0,&local_70,6,6,&DAT_00112fb2,(ulong)bVar1,param_6,param_7,param_8);
            if ((char)local_70 != '\0') break;
          }
          goto LAB_001250a0;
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
          if (bVar1 != 0x5c) goto switchD_00125014_caseD_a;
          local_6e = 0;
          local_70 = 0x5c5c;
        }
LAB_001250f8:
        uVar3 = 1;
      }
      else {
LAB_001250a0:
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


// ==== 00125160  android_log_printLogLine  size=260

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
          fprintf(*(FILE **)PTR_stderr_001329b0,"+++ LOG: write partial (%d of %d)\n",
                  uVar2 & 0xffffffff);
        }
        goto LAB_00125200;
      }
      piVar3 = (int *)__errno();
    } while (*piVar3 == 4);
    fprintf(*(FILE **)PTR_stderr_001329b0,"+++ LOG: write failed (errno=%d)\n");
    uVar2 = 0;
LAB_00125200:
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


// ==== 00125264  readSeconds  size=168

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


// ==== 0012530c  EventTagMap::emplaceUnique  size=604

/* EventTagMap::emplaceUnique(unsigned int, std::pair<MapString, MapString> const&, bool) */

undefined4 __thiscall
EventTagMap::emplaceUnique(EventTagMap *this,uint param_1,undefined8 *param_2,ulong param_3)

{
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  *this_00;
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined4 uVar4;
  uint local_94;
  uint local_90 [2];
  MapString aMStack_88 [16];
  uint local_78 [2];
  MapString aMStack_70 [16];
  uint local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_94 = param_1;
  pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x98));
  plVar3 = std::
           __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
           ::find<unsigned_int>
                     ((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                       *)(this + 0x20),&local_94);
  if (plVar3 == (long *)0x0) {
    local_90[0] = local_94;
    MapString::MapString(aMStack_88,param_2);
    MapString::MapString(aMStack_70,param_2 + 3);
    std::
    __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
    ::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>
              ((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                *)(this + 0x20),local_90,local_90);
    MapString::~MapString(aMStack_70);
    MapString::~MapString(aMStack_88);
    uVar4 = 1;
  }
  else {
    if ((param_3 & 1) != 0) {
      fprintf(*(FILE **)PTR_stderr_001329b0,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(plVar3 + 2),(ulong)*(uint *)(plVar3 + 5),plVar3[4],
              (ulong)*(uint *)(plVar3 + 8),plVar3[7],(ulong)local_94,(int)param_2[2],param_2[1],
              (int)param_2[5],param_2[4]);
    }
    uVar4 = 0;
  }
  plVar3 = std::
           __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           ::find<std::pair<MapString,MapString>>
                     ((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                       *)(this + 0x48),(long)param_2);
  if (plVar3 == (long *)0x0) {
    MapString::MapString((MapString *)local_90,param_2);
    MapString::MapString((MapString *)local_78,param_2 + 3);
    local_60 = local_94;
    std::
    __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
    ::
    __emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>
              ((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                *)(this + 0x48),(long)local_90,(undefined8 *)local_90);
    MapString::~MapString((MapString *)local_78);
    MapString::~MapString((MapString *)local_90);
  }
  else {
    if ((param_3 & 1) != 0) {
      fprintf(*(FILE **)PTR_stderr_001329b0,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(plVar3 + 8),(ulong)*(uint *)(plVar3 + 4),plVar3[3],
              (ulong)*(uint *)(plVar3 + 7),plVar3[6],(ulong)local_94,(int)param_2[2],param_2[1],
              (int)param_2[5],param_2[4]);
    }
    uVar4 = 0;
  }
  this_00 = (__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
             *)(this + 0x70);
  plVar3 = std::
           __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
           ::find<MapString>(this_00,(long)param_2);
  if ((plVar3 == (long *)0x0) || (param_2[5] != 0)) {
    if (plVar3 != (long *)0x0) goto LAB_00125494;
  }
  else {
    std::
    __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
    ::remove((undefined8 *)local_90,(long *)this_00,plVar3);
    std::
    unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
             *)local_90,0);
  }
  MapString::MapString((MapString *)local_90,param_2);
  local_78[0] = local_94;
  std::
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  ::__emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>
            (this_00,(long)local_90,(long *)local_90);
  MapString::~MapString((MapString *)local_90);
LAB_00125494:
  iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00125568  EventTagMap::find  size=128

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
  plVar4 = std::
           __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
           ::find<unsigned_int>
                     ((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                       *)(this + 0x20),&local_3c);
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


// ==== 001255e8  EventTagMap::find  size=92

/* EventTagMap::find(std::pair<MapString, MapString>&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  plVar1 = std::
           __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           ::find<std::pair<MapString,MapString>>
                     ((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                       *)(this + 0x48),param_1);
  if (plVar1 == (long *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (undefined4)plVar1[8];
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 00125644  EventTagMap::find  size=92

/* EventTagMap::find(MapString&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  plVar1 = std::
           __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
           ::find<MapString>((__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                              *)(this + 0x70),param_1);
  if (plVar1 == (long *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (undefined4)plVar1[5];
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 001256a0  android_openEventTagMap  size=932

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
      pcVar17 = (&PTR_s__system_etc_event_log_tags_00131508)[lVar20];
    }
    iVar6 = __open_2(pcVar17,0x80000);
    local_88[lVar20] = iVar6;
    if (iVar6 < 0) {
      if (lVar20 == 0) {
        piVar10 = (int *)__errno();
        iVar22 = *piVar10;
        pFVar19 = *(FILE **)PTR_stderr_001329b0;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to open map \'%s\': %s\n",pcVar17,pcVar13);
        goto LAB_001259c0;
      }
    }
    else {
      sVar9 = lseek(iVar6,0,2);
      local_78[lVar20] = sVar9;
      piVar10 = (int *)__errno();
      iVar22 = *piVar10;
      lseek(iVar6,0,0);
      if ((lVar20 == 0) && ((long)local_78[0] < 0)) {
        pFVar19 = *(FILE **)PTR_stderr_001329b0;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to seek map \'%s\' %s\n",pcVar17,pcVar13);
        goto LAB_0012599c;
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
          pFVar19 = *(FILE **)PTR_stderr_001329b0;
          pcVar17 = "/system/etc/event-log-tags";
          if (param_1 != (char *)0x0) {
            pcVar17 = param_1;
          }
          pcVar13 = strerror(iVar22);
          fprintf(pFVar19,"EventTagMap: mmap(%s) failed: %s\n",pcVar17,pcVar13);
          EventTagMap::~EventTagMap(this);
          operator_delete(this);
          iVar22 = 0x16;
LAB_0012599c:
          lVar20 = 0;
          do {
            iVar6 = close(*(int *)((long)local_88 + lVar20));
            lVar20 = lVar20 + 4;
          } while (lVar20 != 8);
          piVar10 = (int *)__errno(iVar6);
LAB_001259c0:
          this = (EventTagMap *)0x0;
          *piVar10 = iVar22;
          goto LAB_001259c8;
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
LAB_00125a1c:
        puVar14 = (undefined4 *)__errno(piVar12);
        *puVar14 = 0x16;
LAB_00125a28:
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
LAB_00125848:
          uVar7 = uVar7 + 1;
          pbVar21 = local_80;
LAB_0012584c:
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
              goto LAB_00125848;
              goto LAB_00125a28;
            }
            uVar8 = isspace(uVar18);
            piVar12 = (int *)(ulong)uVar8;
            if (uVar8 != 0) goto LAB_0012584c;
            uVar7 = fprintf(*(FILE **)PTR_stderr_001329b0,
                            "EventTagMap: unexpected chars (0x%02x) in tag number on line %d\n",
                            (ulong)uVar18,(ulong)uVar7);
            piVar12 = (int *)(ulong)uVar7;
            goto LAB_00125a1c;
          }
        }
        bVar4 = bVar5;
        pbVar21 = pbVar21 + 1;
        local_80 = pbVar21;
      } while (pbVar21 < pbVar1);
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
LAB_001259c8:
  if (*(long *)(lVar3 + 0x28) != local_78[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 00125a44  EventTagMap::EventTagMap  size=84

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


// ==== 00125a98  EventTagMap::~EventTagMap  size=148

/* EventTagMap::~EventTagMap() */

void __thiscall EventTagMap::~EventTagMap(EventTagMap *this)

{
  long lVar1;
  
  std::
  __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
  ::clear((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
           *)(this + 0x20));
  std::
  __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
  ::clear((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *)(this + 0x48));
  std::
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  ::clear((__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
           *)(this + 0x70));
  lVar1 = 0;
  do {
    if (*(void **)(this + lVar1) != (void *)0x0) {
      munmap(*(void **)(this + lVar1),*(size_t *)(this + lVar1 + 0x10));
      *(undefined8 *)(this + lVar1) = 0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x10);
  pthread_rwlock_destroy((pthread_rwlock_t *)(this + 0x98));
  std::
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                   *)(this + 0x70));
  std::
  __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                   *)(this + 0x48));
  std::
  __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                   *)(this + 0x20));
  return;
}


// ==== 00125b2c  android_closeEventTagMap  size=44

void android_closeEventTagMap(EventTagMap *param_1)

{
  if (param_1 != (EventTagMap *)0x0) {
    EventTagMap::~EventTagMap(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00125b58  android_lookupEventTag_len  size=100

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


// ==== 00125bbc  __getEventTag  size=304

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
          goto LAB_00125ca8;
        }
      }
    }
    free(local_50);
  }
  plVar5 = (long *)0x0;
LAB_00125ca8:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar5);
  }
  return;
}


// ==== 00125cec  android_lookupEventFormat_len  size=100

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


// ==== 00125d50  android_lookupEventTag  size=96

void android_lookupEventTag
               (EventTagMap *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long *plVar2;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = android_lookupEventTag_len
                     (param_1,&local_30,param_2 & 0xffffffff,param_4,param_5,param_6,param_7,param_8
                     );
  if ((plVar2 != (long *)0x0) && (*(char *)((long)plVar2 + local_30) != '\0')) {
    *(undefined1 *)((long)plVar2 + local_30) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125db0  android_lookupEventTagNum  size=984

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
        goto LAB_00125e0c;
      }
    }
    pbVar5 = &DAT_00112c38;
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
    if (uVar3 != 0xffffffff) goto LAB_00125e14;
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
            if (__n_00 != (void *)0x0) goto LAB_001260cc;
          }
          else {
            uVar11 = (long)__n_00 + 0x10U & 0xfffffffffffffff0;
            pvVar14 = operator_new(uVar11);
            local_118 = uVar11 | 1;
            local_110 = __n_00;
            local_108 = pvVar14;
LAB_001260cc:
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
          goto LAB_00125e14;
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
    if (uVar3 != 0xffffffff) goto LAB_00125e14;
    puVar6 = (undefined4 *)__errno();
    uVar10 = 3;
  }
LAB_00125e0c:
  uVar12 = 0xffffffff;
  *puVar6 = uVar10;
LAB_00125e14:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12 & 0xffffffff;
}


// ==== 00126188  endOfTag  size=100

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


// ==== 001261ec  MapString::~MapString  size=64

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


// ==== 0012622c  MapString::MapString  size=92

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


// ==== 00126288  MapString::MapString  size=112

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


// ==== 001262f8  scanTagLine  size=1184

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
LAB_00126418:
      uVar5 = fprintf(*(FILE **)PTR_stderr_001329b0,__format,uVar11);
      uVar6 = (ulong)uVar5;
    }
LAB_0012652c:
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
          if (param_3 == 0) goto LAB_0012652c;
          __format = "EventTagMap: missing tag string on line %d\n";
          goto LAB_00126418;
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
            goto LAB_0012647c;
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
LAB_0012647c:
        do {
          bVar1 = *pbVar8;
          uVar5 = (uint)bVar1;
          if ((bVar1 == 0) || (bVar1 == 10)) goto LAB_0012649c;
          if (bVar1 == 0x23) {
            pbVar3 = pbVar8 + 1;
            goto LAB_001265a4;
          }
          pbVar8 = pbVar8 + 1;
        } while( true );
      }
      uVar6 = (ulong)uVar5;
      if (param_3 != 0) {
        uVar5 = fprintf(*(FILE **)PTR_stderr_001329b0,
                        "EventTagMap: invalid tag char %c on line %d\n",(ulong)bVar1,uVar11);
        uVar6 = (ulong)uVar5;
      }
      goto LAB_0012652c;
    }
    if (param_3 != 0) {
      uVar5 = fprintf(*(FILE **)PTR_stderr_001329b0,"EventTagMap: tag number too large on line %d\n"
                      ,uVar11);
      uVar6 = (ulong)uVar5;
    }
    puVar7 = (undefined4 *)__errno(uVar6);
    uVar10 = 0x22;
  }
  goto LAB_00126534;
LAB_0012649c:
  uVar11 = 1;
  goto LAB_001264a0;
  while (pbVar3 = pbVar8 + 1, iVar4 != 0) {
LAB_001265a4:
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
LAB_001264a0:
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
      if (__n != (byte *)0x0) goto LAB_0012662c;
    }
    else {
      pbVar8 = (byte *)operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
      local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
      local_d0 = __n;
      local_c8 = pbVar8;
LAB_0012662c:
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
      if (__n_00 != (byte *)0x0) goto LAB_0012669c;
    }
    else {
      __dest = operator_new((ulong)(__n_00 + 0x10) & 0xfffffffffffffff0);
      local_108 = (ulong)(__n_00 + 0x10) & 0xfffffffffffffff0 | 1;
      local_100 = __n_00;
      local_f8 = __dest;
LAB_0012669c:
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
LAB_00126534:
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


// ==== 00126798  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::clear  size=84

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::clear(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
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


// ==== 001267ec  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__deallocate_node  size=80

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::__deallocate_node(undefined8 param_1_00,undefined8 *param_2)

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


// ==== 0012683c  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::clear  size=84

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> > >::clear()
    */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::clear(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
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


// ==== 00126890  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__deallocate_node  size=80

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::__deallocate_node(undefined8 param_1_00,undefined8 *param_2)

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


// ==== 001268e0  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::clear  size=84

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::clear(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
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


// ==== 00126934  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::__deallocate_node  size=60

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<MapString,
   unsigned int>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::__deallocate_node(undefined8 param_1_00,undefined8 *param_2)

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


// ==== 00126970  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::~__hash_table(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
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


// ==== 001269ac  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::~__hash_table(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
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


// ==== 001269e8  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::~__hash_table(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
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


// ==== 00126a24  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::find<unsigned_int>  size=180

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, std::pair<MapString,
   MapString> >, void*>*> std::__hash_table<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::__unordered_map_hasher<unsigned int,
   std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >, std::hash<unsigned int>,
   true>, std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::find<unsigned int>(unsigned int const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::find<unsigned_int>
          (__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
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


// ==== 00126ad8  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=556

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__emplace_unique_key_args<unsigned int, std::pair<unsigned int, std::pair<MapString,
   MapString> > >(unsigned int const&, std::pair<unsigned int, std::pair<MapString, MapString> >&&)
    */

void std::
     __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
     ::
     __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>
               (__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
  *p_Var6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x23;
  undefined2 uVar11;
  long *local_60 [3];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar10 = *(ulong *)(param_1 + 8);
  uVar1 = *param_2;
  uVar9 = (ulong)uVar1;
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
    uVar7 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x23 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x23 = uVar9;
      if (uVar10 <= uVar9) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar9 / uVar10;
        }
        unaff_x23 = uVar9 - uVar8 * uVar10;
      }
    }
    plVar4 = *(long **)(*(long *)param_1 + unaff_x23 * 8);
    if (plVar4 != (long *)0x0) {
      do {
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) goto LAB_00126ba8;
        uVar8 = plVar4[1];
        if (uVar8 != uVar9) {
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
          if (uVar8 != unaff_x23) goto LAB_00126ba8;
        }
      } while (*(uint *)(plVar4 + 2) != uVar1);
      uVar5 = 0;
      local_60[0] = plVar4;
      goto LAB_00126cd8;
    }
  }
LAB_00126ba8:
  __construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>
            (local_60,(long)param_1,uVar9,param_3);
  if ((uVar10 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar10 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar7 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar7 <= uVar10) {
      uVar7 = uVar10;
    }
    rehash(param_1,uVar7);
    uVar10 = *(ulong *)(param_1 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x23 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x23 = uVar9;
      if (uVar10 <= uVar9) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar7 = uVar9 / uVar10;
        }
        unaff_x23 = uVar9 - uVar7 * uVar10;
      }
    }
  }
  plVar4 = *(long **)(*(long *)param_1 + unaff_x23 * 8);
  if (plVar4 == (long *)0x0) {
    p_Var6 = param_1 + 0x10;
    *local_60[0] = *(long *)p_Var6;
    *(long **)p_Var6 = local_60[0];
    *(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
      **)(*(long *)param_1 + unaff_x23 * 8) = p_Var6;
    if (*local_60[0] != 0) {
      uVar9 = *(ulong *)(*local_60[0] + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar9 = uVar9 & uVar10 - 1;
      }
      else if (uVar10 <= uVar9) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar7 = uVar9 / uVar10;
        }
        uVar9 = uVar9 - uVar7 * uVar10;
      }
      *(long **)(*(long *)param_1 + uVar9 * 8) = local_60[0];
    }
  }
  else {
    *local_60[0] = *plVar4;
    *plVar4 = (long)local_60[0];
  }
  uVar5 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
LAB_00126cd8:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_60[0],uVar5);
}


// ==== 00126d04  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=112

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<unsigned int, std::pair<MapString,
   MapString> >, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*> > > > std::__hash_table<std::__hash_value_type<unsigned
   int, std::pair<MapString, MapString> >, std::__unordered_map_hasher<unsigned int,
   std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >, std::hash<unsigned int>,
   true>, std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__construct_node_hash<std::pair<unsigned int, std::pair<MapString, MapString> >>(unsigned
   long, std::pair<unsigned int, std::pair<MapString, MapString> >&&) */

void std::
     __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
     ::__construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>
               (undefined8 *param_1_00,long param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x48);
  *param_1_00 = puVar1;
  param_1_00[1] = param_2 + 0x10;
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
  *(undefined1 *)(param_1_00 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 00126d74  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::rehash(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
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
      if (uVar1 < uVar2) goto LAB_00126e38;
    }
    return;
  }
LAB_00126e38:
  __rehash(this,param_1);
  return;
}


// ==== 00126e58  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__rehash  size=368

/* std::__hash_table<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::__rehash(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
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
      *(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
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


// ==== 00126fc8  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::find<std::pair<MapString,MapString>>  size=336

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::pair<MapString, MapString>,
   unsigned int>, void*>*> std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>,
   unsigned int>, std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::find<std::pair<MapString, MapString> >(std::pair<MapString, MapString> const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::find<std::pair<MapString,MapString>>
          (__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *this,long param_1)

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
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_70,*(ulong **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar8 = *(ulong *)(this + 8);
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
    puVar5 = *(undefined8 **)(*(long *)this + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar6 == uVar4) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_1);
            if ((bVar3) &&
               (bVar3 = MapString::operator==((MapString *)(plVar7 + 5),param_1 + 0x18), bVar3))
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
            if (uVar6 != uVar10) goto LAB_001270dc;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_001270e0;
    }
  }
LAB_001270dc:
  plVar7 = (long *)0x0;
LAB_001270e0:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 00127118  std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  size=536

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


// ==== 00127330  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  size=260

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


// ==== 00127434  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  size=184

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


// ==== 001274ec  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  size=192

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


// ==== 001275ac  MapString::operator==  size=112

/* MapString::TEMPNAMEPLACEHOLDERVALUE(MapString const&) const */

bool __thiscall MapString::operator==(MapString *this,long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 0x10);
  if (lVar3 == *(long *)(param_1 + 0x10)) {
    if ((lVar3 != 0) && (0 < lVar3)) {
      if (**(char **)(this + 8) != **(char **)(param_1 + 8)) goto LAB_00127608;
      if (1 < lVar3) {
        iVar2 = strncmp(*(char **)(this + 8) + 1,*(char **)(param_1 + 8) + 1,lVar3 - 1);
        return iVar2 == 0;
      }
    }
    bVar1 = true;
  }
  else {
LAB_00127608:
    bVar1 = false;
  }
  return bVar1;
}


// ==== 0012761c  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=656

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__emplace_unique_key_args<std::pair<MapString, MapString>, std::pair<std::pair<MapString,
   MapString>, unsigned int> >(std::pair<MapString, MapString> const&,
   std::pair<std::pair<MapString, MapString>, unsigned int>&&) */

long * std::
       __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
       ::
       __emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>
                 (__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                  *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
  *p_Var8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong unaff_x27;
  undefined2 uVar12;
  long *local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (local_80,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar11 = *(ulong *)(param_1 + 8);
  if (uVar11 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar11 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar11))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar5,1);
    uVar9 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar12) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x27 = uVar11 - 1 & uVar4;
    }
    else {
      unaff_x27 = uVar4;
      if (uVar11 <= uVar4) {
        uVar7 = 0;
        if (uVar11 != 0) {
          uVar7 = uVar4 / uVar11;
        }
        unaff_x27 = uVar4 - uVar7 * uVar11;
      }
    }
    puVar6 = *(undefined8 **)(*(long *)param_1 + unaff_x27 * 8);
    if ((puVar6 != (undefined8 *)0x0) && (plVar10 = (long *)*puVar6, plVar10 != (long *)0x0)) {
      do {
        uVar7 = plVar10[1];
        if (uVar7 != uVar4) {
          if (uVar9 < 2) {
            uVar7 = uVar7 & uVar11 - 1;
          }
          else if (uVar11 <= uVar7) {
            uVar1 = 0;
            if (uVar11 != 0) {
              uVar1 = uVar7 / uVar11;
            }
            uVar7 = uVar7 - uVar1 * uVar11;
          }
          if (uVar7 != unaff_x27) break;
        }
        bVar3 = MapString::operator==((MapString *)(plVar10 + 2),param_2);
        if (bVar3) {
          bVar3 = MapString::operator==((MapString *)(plVar10 + 5),param_2 + 0x18);
          uVar7 = (ulong)bVar3;
          if (bVar3) {
            uVar5 = 0;
            goto LAB_00127868;
          }
        }
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
    }
  }
  uVar7 = __construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>
                    (local_80,(long)param_1,uVar4,param_3);
  if ((uVar11 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar11 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar11 = (ulong)(uVar11 < 3 || (uVar11 & uVar11 - 1) != 0) | uVar11 << 1;
    uVar9 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
    uVar7 = rehash(param_1,uVar9);
    uVar11 = *(ulong *)(param_1 + 8);
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x27 = uVar11 - 1 & uVar4;
    }
    else {
      unaff_x27 = uVar4;
      if (uVar11 <= uVar4) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar4 / uVar11;
        }
        unaff_x27 = uVar4 - uVar9 * uVar11;
      }
    }
  }
  plVar10 = *(long **)(*(long *)param_1 + unaff_x27 * 8);
  if (plVar10 == (long *)0x0) {
    p_Var8 = param_1 + 0x10;
    *local_80[0] = *(long *)p_Var8;
    *(long **)p_Var8 = local_80[0];
    *(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
      **)(*(long *)param_1 + unaff_x27 * 8) = p_Var8;
    if (*local_80[0] != 0) {
      uVar4 = *(ulong *)(*local_80[0] + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar4 = uVar4 & uVar11 - 1;
      }
      else if (uVar11 <= uVar4) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar4 / uVar11;
        }
        uVar4 = uVar4 - uVar9 * uVar11;
      }
      *(long **)(*(long *)param_1 + uVar4 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar10;
    *plVar10 = (long)local_80[0];
  }
  uVar5 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  plVar10 = local_80[0];
LAB_00127868:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar5);
}


// ==== 001278ac  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=112

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<std::pair<MapString, MapString>, unsigned
   int>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*> > > >
   std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__construct_node_hash<std::pair<std::pair<MapString, MapString>, unsigned int>>(unsigned long,
   std::pair<std::pair<MapString, MapString>, unsigned int>&&) */

void std::
     __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
     ::__construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>
               (undefined8 *param_1_00,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)operator_new(0x48);
  *param_1_00 = puVar2;
  param_1_00[1] = param_2 + 0x10;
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
  *(undefined1 *)(param_1_00 + 2) = 1;
  *puVar2 = 0;
  puVar2[1] = param_3;
  *(undefined4 *)(puVar2 + 8) = uVar1;
  return;
}


// ==== 0012791c  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::rehash(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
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
      if (uVar1 < uVar2) goto LAB_001279e0;
    }
    return;
  }
LAB_001279e0:
  __rehash(this,param_1);
  return;
}


// ==== 00127a00  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__rehash  size=480

/* std::__hash_table<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::__rehash(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *this,ulong param_1)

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
  
  if (param_1 == 0) {
    pvVar3 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar3 = operator_new(param_1 << 3);
    pvVar4 = *(void **)this;
    *(void **)this = pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    uVar5 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (param_1 != uVar5);
    plVar9 = *(long **)(this + 0x10);
    if (plVar9 != (long *)0x0) {
      uVar5 = plVar9[1];
      uVar13 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar12 = NEON_uaddlv(uVar13,1);
      uVar6 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
      if (uVar6 < 2) {
        uVar5 = uVar5 & param_1 - 1;
      }
      else if (param_1 <= uVar5) {
        uVar11 = 0;
        if (param_1 != 0) {
          uVar11 = uVar5 / param_1;
        }
        uVar5 = uVar5 - uVar11 * param_1;
      }
      *(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
        **)(*(long *)this + uVar5 * 8) = this + 0x10;
      plVar7 = (long *)*plVar9;
      if (plVar7 != (long *)0x0) {
        do {
          uVar11 = plVar7[1];
          if (uVar6 < 2) {
            uVar11 = uVar11 & param_1 - 1;
          }
          else if (param_1 <= uVar11) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar11 / param_1;
            }
            uVar11 = uVar11 - uVar1 * param_1;
          }
          plVar10 = plVar7;
          if (uVar11 != uVar5) {
            if (*(long *)(*(long *)this + uVar11 * 8) == 0) {
              *(long **)(*(long *)this + uVar11 * 8) = plVar9;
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
              *plVar10 = **(long **)(*(long *)this + uVar11 * 8);
              **(undefined8 **)(*(long *)this + uVar11 * 8) = plVar7;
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


// ==== 00127be0  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::find<MapString>  size=308

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned int>, void*>*>
   std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::find<MapString>(MapString
   const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::find<MapString>(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                  *this,long param_1)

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
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_60,*(ulong **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar8 = *(ulong *)(this + 8);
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
    puVar5 = *(undefined8 **)(*(long *)this + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar6 == uVar4) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_1);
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
            if (uVar6 != uVar10) goto LAB_00127cdc;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00127ce0;
    }
  }
LAB_00127cdc:
  plVar7 = (long *)0x0;
LAB_00127ce0:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 00127d14  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::remove  size=308

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> >
   >::remove(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned
   int>, void*>*>) */

void std::
     __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
     ::remove(undefined8 *param_1,long *param_2,long *param_3)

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
    if (uVar7 == uVar4) goto LAB_00127de0;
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
    if (uVar7 == uVar4) goto LAB_00127de0;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_00127de0:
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


// ==== 00127e48  std::unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>::reset  size=68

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


// ==== 00127e8c  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::__emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>  size=664

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned int>,
   void*>*>, bool> std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> >
   >::__emplace_unique_key_args<MapString, std::pair<MapString, unsigned int> >(MapString const&,
   std::pair<MapString, unsigned int>&&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::__emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>
          (__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
           *this,long param_1,long *param_2)

{
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  *p_Var1;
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
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  *p_Stack_78;
  undefined1 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (&local_80,*(ulong **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar12 = *(ulong *)(this + 8);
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
    plVar11 = *(long **)(*(long *)this + unaff_x26 * 8);
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_00127f8c;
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
          if (uVar7 != unaff_x26) goto LAB_00127f8c;
        }
        bVar4 = MapString::operator==((MapString *)(plVar11 + 2),param_1);
        uVar7 = (ulong)bVar4;
      } while (!bVar4);
      uVar6 = 0;
      goto LAB_001280ec;
    }
  }
LAB_00127f8c:
  p_Var1 = this + 0x10;
  local_80 = (long *)operator_new(0x30);
  lVar14 = *param_2;
  lVar8 = param_2[2];
  local_80[3] = param_2[1];
  local_80[2] = lVar14;
  local_80[4] = lVar8;
  lVar8 = param_2[3];
  *param_2 = 0;
  local_70 = 1;
  *local_80 = 0;
  local_80[1] = uVar5;
  *(int *)(local_80 + 5) = (int)lVar8;
  p_Stack_78 = p_Var1;
  if ((uVar12 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar12 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar10 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
    rehash(this,uVar10);
    uVar12 = *(ulong *)(this + 8);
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
  plVar9 = *(long **)(*(long *)this + unaff_x26 * 8);
  if (plVar9 == (long *)0x0) {
    *local_80 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = local_80;
    *(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
      **)(*(long *)this + unaff_x26 * 8) = p_Var1;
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
      *(long **)(*(long *)this + uVar5 * 8) = local_80;
    }
  }
  else {
    *local_80 = *plVar9;
    *plVar9 = (long)local_80;
  }
  local_80 = (long *)0x0;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  uVar7 = unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
          ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
                   *)&local_80,0);
  uVar6 = 1;
LAB_001280ec:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar6);
}


// ==== 00128124  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::rehash(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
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
      if (uVar1 < uVar2) goto LAB_001281e8;
    }
    return;
  }
LAB_001281e8:
  __rehash(this,param_1);
  return;
}


// ==== 00128208  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::__rehash  size=440

/* std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::__rehash(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
           *this,ulong param_1)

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
  
  if (param_1 == 0) {
    pvVar3 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar3 = operator_new(param_1 << 3);
    pvVar4 = *(void **)this;
    *(void **)this = pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    uVar5 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (param_1 != uVar5);
    plVar6 = *(long **)(this + 0x10);
    if (plVar6 != (long *)0x0) {
      uVar5 = plVar6[1];
      uVar12 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar11 = NEON_uaddlv(uVar12,1);
      uVar8 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
      if (uVar8 < 2) {
        uVar5 = uVar5 & param_1 - 1;
      }
      else if (param_1 <= uVar5) {
        uVar10 = 0;
        if (param_1 != 0) {
          uVar10 = uVar5 / param_1;
        }
        uVar5 = uVar5 - uVar10 * param_1;
      }
      *(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
        **)(*(long *)this + uVar5 * 8) = this + 0x10;
      if ((long *)*plVar6 != (long *)0x0) {
        plVar7 = (long *)*plVar6;
        do {
          uVar10 = plVar7[1];
          if (uVar8 < 2) {
            uVar10 = uVar10 & param_1 - 1;
          }
          else if (param_1 <= uVar10) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar10 / param_1;
            }
            uVar10 = uVar10 - uVar1 * param_1;
          }
          if (uVar10 != uVar5) {
            if (*(long *)(*(long *)this + uVar10 * 8) == 0) {
              *(long **)(*(long *)this + uVar10 * 8) = plVar6;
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
              *plVar9 = **(long **)(*(long *)this + uVar10 * 8);
              **(undefined8 **)(*(long *)this + uVar10 * 8) = plVar7;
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


// ==== 001283c0  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::find<unsigned_int>  size=180

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, void*>*> std::__hash_table<std::__hash_value_type<unsigned
   int, std::pair<MapString, MapString> >, std::__unordered_map_hasher<unsigned int,
   std::__hash_value_type<unsigned int, std::pair<MapString, MapString> >, std::hash<unsigned int>,
   true>, std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::pair<MapString, MapString> >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::pair<MapString, MapString> > >
   >::find<unsigned int>(unsigned int const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
::find<unsigned_int>
          (__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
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


// ==== 00128474  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::find<std::pair<MapString,MapString>>  size=336

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, void*>*> std::__hash_table<std::__hash_value_type<std::pair<MapString,
   MapString>, unsigned int>, std::__unordered_map_hasher<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::hash<std::pair<MapString, MapString> >, true>,
   std::__unordered_map_equal<std::pair<MapString, MapString>,
   std::__hash_value_type<std::pair<MapString, MapString>, unsigned int>,
   std::equal_to<std::pair<MapString, MapString> >, true>,
   std::allocator<std::__hash_value_type<std::pair<MapString, MapString>, unsigned int> >
   >::find<std::pair<MapString, MapString> >(std::pair<MapString, MapString> const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
::find<std::pair<MapString,MapString>>
          (__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
           *this,long param_1)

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
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_70,*(ulong **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar8 = *(ulong *)(this + 8);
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
    puVar5 = *(undefined8 **)(*(long *)this + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar4 == uVar6) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_1);
            if ((bVar3) &&
               (bVar3 = MapString::operator==((MapString *)(plVar7 + 5),param_1 + 0x18), bVar3))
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
            if (uVar6 != uVar10) goto LAB_00128588;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_0012858c;
    }
  }
LAB_00128588:
  plVar7 = (long *)0x0;
LAB_0012858c:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 001285c4  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::find<MapString>  size=308

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<MapString, unsigned int>,
   void*>*> std::__hash_table<std::__hash_value_type<MapString, unsigned int>,
   std::__unordered_map_hasher<MapString, std::__hash_value_type<MapString, unsigned int>,
   std::hash<MapString>, true>, std::__unordered_map_equal<MapString,
   std::__hash_value_type<MapString, unsigned int>, std::equal_to<MapString>, true>,
   std::allocator<std::__hash_value_type<MapString, unsigned int> > >::find<MapString>(MapString
   const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
::find<MapString>(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                  *this,long param_1)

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
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_60,*(ulong **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar8 = *(ulong *)(this + 8);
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
    puVar5 = *(undefined8 **)(*(long *)this + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar4 == uVar6) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_1);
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
            if (uVar6 != uVar10) goto LAB_001286c0;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_001286c4;
    }
  }
LAB_001286c0:
  plVar7 = (long *)0x0;
LAB_001286c4:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 001286f8  __android_log_is_loggable_len  size=64

bool __android_log_is_loggable_len(int param_1,char *param_2,ulong param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = __android_log_level(param_2,param_3,param_4);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 00128738  __android_log_level  size=1040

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
  *(undefined8 *)((long)&local_88 + lVar3) = s_persist_log_tag__0011330f._8_8_;
  *(undefined8 *)pcVar11 = s_persist_log_tag__0011330f._0_8_;
  iVar5 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00134c30);
  iVar7 = 0;
  iVar9 = iVar5;
  iVar8 = iVar5;
  pcVar10 = DAT_00134bb8;
  if (iVar5 == 0) {
    lVar12 = 0;
    do {
      if ((*(long *)((long)&DAT_00134bd0 + lVar12) != 0) &&
         (iVar9 = __system_property_serial(), iVar9 != *(int *)((long)&DAT_00134bd8 + lVar12))) {
        iVar8 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    lVar12 = 0;
    iVar9 = 0;
    local_8c = param_3;
    do {
      if ((*(long *)((long)&DAT_00134c00 + lVar12) != 0) &&
         (iVar7 = __system_property_serial(), iVar7 != *(int *)((long)&DAT_00134c08 + lVar12))) {
        iVar9 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    iVar7 = __system_property_area_serial();
    pcVar10 = DAT_00134bb8;
    param_3 = local_8c;
    if (iVar7 != DAT_00134bc8) {
      iVar9 = 1;
      iVar8 = 1;
    }
  }
  DAT_00134bb8 = pcVar10;
  if (uVar2 != 0) {
    if ((iVar5 == 0) &&
       ((((pcVar10 == (char *)0x0 || (*pcVar10 == '\0')) || (*pcVar10 != *param_1)) ||
        (iVar6 = strncmp(pcVar10 + 1,param_1 + 1,DAT_00134bc0 - 1), iVar6 != 0)))) {
      lVar12 = 0;
      do {
        lVar1 = lVar12 + 0x18;
        *(undefined8 *)((long)&DAT_00134bd0 + lVar12) = 0;
        (&DAT_00134be0)[lVar12] = 0;
        lVar12 = lVar1;
      } while (lVar1 != 0x30);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)calloc(1,param_2 + 1);
LAB_00128904:
        DAT_00134bc0 = param_2 + 1;
        DAT_00134bb8 = pcVar10;
        uVar2 = 0;
        if (pcVar10 != (char *)0x0) goto LAB_00128924;
      }
      else {
        *pcVar10 = '\0';
        if (DAT_00134bc0 <= param_2) {
          pcVar10 = (char *)realloc(pcVar10,param_2 + 1);
          goto LAB_00128904;
        }
LAB_00128924:
        strncpy(pcVar10,param_1,param_2);
        DAT_00134bb8[param_2] = '\0';
        uVar2 = DAT_00134bc0;
      }
      DAT_00134bc0 = uVar2;
      iVar8 = 1;
    }
    strncpy((char *)((long)&local_80 + lVar3),param_1,param_2);
    lVar12 = 0;
    pcVar11[param_2 + 0x10] = '\0';
    pcVar10 = pcVar11;
    do {
      if (iVar5 == 0) {
        plVar13 = (long *)((long)&DAT_00134bd0 + lVar12);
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
      if (*(byte *)(plVar13 + 2) != 0) goto LAB_001289b0;
      lVar12 = lVar12 + 0x18;
      pcVar10 = (char *)((long)&local_88 + lVar3);
    } while (lVar12 != 0x30);
  }
  __c = 0;
LAB_001289b0:
  iVar8 = toupper(__c);
  uVar4 = __c;
  if (((0x16 < iVar8 - 0x41U) || ((1 << (ulong)(iVar8 - 0x41U & 0x1f) & 0x640139U) == 0)) &&
     (iVar8 != 0xfe)) {
    lVar12 = 0;
    *(undefined1 *)((long)&local_88 + lVar3 + 7) = 0;
    do {
      plVar13 = (long *)((long)&DAT_00134c00 + lVar12);
      if (iVar5 != 0) {
        uStack_78 = *(undefined8 *)((long)&DAT_00134c08 + lVar12);
        local_80 = *plVar13;
        local_70 = *(ulong *)((long)&DAT_00134c10 + lVar12);
        if (local_80 != *plVar13) {
          local_80 = 0;
          local_70 = *(ulong *)((long)&DAT_00134c10 + lVar12) & 0xffffffffffffff00;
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
    DAT_00134bc8 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00134c30);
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
    goto switchD_00128a24_caseD_42;
  }
  if (iVar9 < 0x57) {
    if (iVar9 != 0x53) {
      if (iVar9 == 0x56) {
        param_3 = 2;
      }
      goto switchD_00128a24_caseD_42;
    }
  }
  else {
    if (iVar9 == 0x57) {
      param_3 = 5;
      goto switchD_00128a24_caseD_42;
    }
    if (iVar9 != 0xfe) goto switchD_00128a24_caseD_42;
  }
  param_3 = 0xffffffff;
switchD_00128a24_caseD_42:
  if (*(long *)(local_88 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


// ==== 00128b48  __android_log_is_loggable  size=108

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


// ==== 00128bb4  __android_log_is_debuggable  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __android_log_is_debuggable(void)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  cVar3 = DAT_00134ba0;
  if (DAT_00134ba0 == '\0') {
    iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00134c30);
    if (iVar2 == 0) {
      if (DAT_00134b90 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = __system_property_serial();
        bVar1 = iVar2 == DAT_00134b98;
      }
      iVar2 = __system_property_area_serial();
      if ((!bVar1) || (iVar2 != DAT_00134b8c)) {
        refresh_cache(&DAT_00134b90,"ro.debuggable");
        DAT_00134b8c = iVar2;
      }
      cVar3 = DAT_00134ba0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00134c30);
    }
    else {
      uStack_48 = _UNK_001132e0;
      local_50 = _DAT_001132d8;
      local_40 = DAT_001132e8;
      refresh_cache(&local_50,"ro.debuggable");
      cVar3 = (char)local_40;
    }
  }
  return cVar3 == '1';
}


// ==== 00128c9c  refresh_cache  size=224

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
    if (lVar4 == 0) goto LAB_00128d54;
  }
  uVar2 = __system_property_serial();
  *(undefined4 *)(param_1 + 1) = uVar2;
  __system_property_read(*param_1,0,local_94);
  bVar6 = 0xff;
  __s2 = "rue";
  bVar5 = local_94[0];
  if (local_94[0] < 0x66) {
    if (local_94[0] == 0x46) {
LAB_00128d30:
      bVar6 = 0xfe;
      __s2 = "alse";
      goto LAB_00128d3c;
    }
    __s2 = "rue";
    if (local_94[0] == 0x54) goto LAB_00128d3c;
  }
  else {
    if (local_94[0] != 0x74) {
      if (local_94[0] != 0x66) goto LAB_00128d50;
      goto LAB_00128d30;
    }
LAB_00128d3c:
    iVar3 = strcasecmp((char *)((ulong)local_94 | 1),__s2);
    bVar5 = bVar6;
    if (iVar3 != 0) {
      bVar5 = local_94[0];
    }
  }
LAB_00128d50:
  *(byte *)(param_1 + 2) = bVar5;
LAB_00128d54:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00128d7c  android_log_clockid  size=256

bool android_log_clockid(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_001346e0);
  if (iVar2 != 0) {
    uVar3 = (*(code *)PTR_evaluate_persist_ro_00134750)(&DAT_001346e0);
    goto LAB_00128e5c;
  }
  if (DAT_00134718 == 0) {
LAB_00128dd4:
    if (DAT_00134738 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = __system_property_serial();
      bVar1 = iVar2 == DAT_00134740;
    }
  }
  else {
    iVar2 = __system_property_serial();
    if (iVar2 == DAT_00134720) goto LAB_00128dd4;
    bVar1 = false;
  }
  iVar2 = __system_property_area_serial();
  if ((!bVar1) || (iVar2 != DAT_00134708)) {
    refresh_cache(&DAT_00134718,PTR_s_persist_logd_timestamp_00134710);
    refresh_cache(&DAT_00134738,PTR_s_ro_logd_timestamp_00134730);
    DAT_00134708 = iVar2;
  }
  uVar3 = (*(code *)PTR_evaluate_persist_ro_00134750)(&DAT_001346e0);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001346e0);
LAB_00128e5c:
  iVar2 = tolower(uVar3 & 0xff);
  return iVar2 == 0x6d;
}


// ==== 00128e7c  evaluate_persist_ro  size=24

/* evaluate_persist_ro(cache2_char const*) */

char evaluate_persist_ro(long param_1)

{
  if (*(char *)(param_1 + 0x48) != '\0') {
    return *(char *)(param_1 + 0x48);
  }
  return *(char *)(param_1 + 0x68);
}


// ==== 00128e94  __android_log_security  size=244

undefined1 __android_log_security(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00134758);
  if (iVar3 == 0) {
    if ((DAT_00134790 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_00134798)) {
      if (DAT_001347b0 == 0) {
        bVar1 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar1 = iVar3 == DAT_001347b8;
      }
    }
    else {
      bVar1 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar1) || (iVar3 != DAT_00134780)) {
      refresh_cache(&DAT_00134790,PTR_s_persist_logd_security_00134788);
      refresh_cache(&DAT_001347b0,PTR_s_ro_device_owner_001347a8);
      DAT_00134780 = iVar3;
    }
    uVar2 = (*(code *)PTR_evaluate_security_001347c8)(&DAT_00134758);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00134758);
    return uVar2;
  }
  uVar2 = (*(code *)PTR_evaluate_security_001347c8)(&DAT_00134758);
  return uVar2;
}


// ==== 00128f88  evaluate_security  size=44

/* evaluate_security(cache2_char const*) */

bool evaluate_security(long param_1)

{
  if ((*(char *)(param_1 + 0x68) != '\0') && (*(char *)(param_1 + 0x68) != -2)) {
    return *(char *)(param_1 + 0x48) == -1;
  }
  return false;
}


// ==== 00128fb4  __android_logger_property_get_bool  size=480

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
        if ((uVar8 & 1) != 0) goto LAB_00129164;
      }
      if ((uVar2 >> 2 & 1) != 0) {
        bVar5 = __android_log_is_debuggable();
        if (!bVar5) goto LAB_00129164;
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
LAB_00129164:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


// ==== 00129194  refresh_cache_property  size=88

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


// ==== 001291ec  check_flag  size=132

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
      (pcVar2 = (char *)__strchr_chk(&DAT_00113320,pcVar1[-1],9), pcVar2 != (char *)0x0)))) {
    sVar3 = strlen(param_2);
    if (pcVar1[sVar3] == '\0') {
      pcVar2 = (char *)0x1;
    }
    else {
      lVar4 = __strchr_chk(&DAT_00113320,pcVar1[sVar3],9);
      pcVar2 = (char *)(ulong)(lVar4 != 0);
    }
  }
  return pcVar2;
}


// ==== 00129270  __android_logger_valid_buffer_size  size=200

bool __android_logger_valid_buffer_size(ulong param_1)

{
  bool bVar1;
  long lVar2;
  
  if (param_1 - 0x10000 < 0xfff0001) {
    if (DAT_00134ba8 == 0) {
      DAT_00134ba8 = sysconf(0x62);
    }
    if (DAT_00134ba8 < 1) {
      bVar1 = true;
    }
    else {
      if (DAT_00134bb0 == 0) {
        lVar2 = sysconf(0x27);
        DAT_00134bb0 = 0x1000;
        if (1 < lVar2) {
          DAT_00134bb0 = lVar2;
        }
      }
      lVar2 = DAT_00134ba8 + 0x3e;
      if (-1 < DAT_00134ba8 + 0x1f) {
        lVar2 = DAT_00134ba8 + 0x1f;
      }
      DAT_00134ba8 = lVar2 >> 5;
      bVar1 = param_1 <= (ulong)(DAT_00134ba8 * DAT_00134bb0) ||
              0xfff0000 < DAT_00134ba8 * DAT_00134bb0 - 0x10000U;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// ==== 00129338  __android_logger_get_buffer_size  size=688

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
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_001347d0);
  if (iVar3 == 0) {
    if ((DAT_00134808 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_00134810)) {
      if (DAT_00134880 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == DAT_00134888;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != DAT_001347f8)) {
      refresh_cache_property(&DAT_00134808,PTR_s_persist_logd_size_00134800);
      refresh_cache_property(&DAT_00134880,PTR_s_ro_logd_size_00134878);
      DAT_001347f8 = iVar3;
    }
    lVar4 = (*(code *)PTR_evaluate_property_get_size_001348f0)(&DAT_001347d0);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001347d0);
  }
  else {
    lVar4 = (*(code *)PTR_evaluate_property_get_size_001348f0)(&DAT_001347d0);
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


// ==== 001295e8  evaluate_property_get_size  size=56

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


// ==== 00129620  property_get_size_from_cache  size=132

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
    if (bVar1 == 0) goto LAB_00129688;
    if (bVar1 != 0x4b) {
LAB_00129684:
      uVar3 = 0;
      goto LAB_00129688;
    }
  }
  else {
    if (bVar1 != 0x6d) {
      if (bVar1 == 0x6b) goto LAB_0012967c;
      if (bVar1 != 0x4d) goto LAB_00129684;
    }
    uVar3 = uVar3 << 10;
  }
LAB_0012967c:
  uVar3 = uVar3 << 10;
LAB_00129688:
  bVar2 = __android_logger_valid_buffer_size(uVar3);
  if (!bVar2) {
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 001296a4  android_log_id_to_name  size=36

undefined * android_log_id_to_name(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((7 < param_1) && (uVar1 = 0, param_1 - 0x10 < 0xe)) {
    uVar1 = param_1;
  }
  return (&PTR_DAT_00131518)[uVar1];
}


// ==== 001296c8  android_name_to_log_id  size=160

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
         (iVar1 = strcmp(param_1,(&PTR_DAT_00131518)[uVar3]), iVar1 == 0)) goto LAB_00129754;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    uVar3 = 0x10;
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_00131518)[uVar3]), iVar1 == 0)) goto LAB_00129754;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1e);
  }
  uVar3 = 8;
LAB_00129754:
  return uVar3 & 0xffffffff;
}


// ==== 00129768  pmsgAvailable  size=60

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (6 < param_1) {
    return 0xffffffea;
  }
  iVar1 = access("/dev/pmsg0",2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffff7;
  }
  return uVar2;
}


// ==== 001297a4  pmsgVersion  size=8

/* pmsgVersion(android_log_logger*, android_log_transport_context*) */

undefined8 pmsgVersion(void)

{
  return 4;
}


// ==== 001297ac  pmsgClose  size=32

/* pmsgClose(android_log_logger_list*, android_log_transport_context*) */

int pmsgClose(undefined8 param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(param_2 + 0x10);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (0 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 001297cc  pmsgRead  size=1056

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
LAB_00129bac:
      piVar9 = (int *)__errno(pvVar7);
      goto LAB_00129bb0;
    }
    uVar13 = (ulong)pvVar7 & 0xffffffff;
    if ((int)pvVar7 == 0) {
      uVar8 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
      uVar13 = uVar8 & 0xffffffff;
      uVar5 = close(0);
      pvVar7 = (void *)(ulong)uVar5;
      if ((int)uVar8 < 0) goto LAB_00129bac;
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
    DAT_00134c58 = 0;
  }
LAB_00129898:
  do {
    uVar5 = (uint)DAT_00134c58;
    if (DAT_00134c58 < 0x13) {
      uVar14 = *(undefined8 *)puVar1;
      if (0 < (int)uVar14) {
        while (pvVar7 = (void *)read((int)uVar14,&local_80 + DAT_00134c58,0x13 - (ulong)DAT_00134c58
                                    ), pvVar7 == (void *)0xffffffffffffffff) {
          piVar9 = (int *)__errno();
          if (*piVar9 != 4) goto LAB_00129bb0;
        }
        if (-1 < (long)pvVar7) {
          uVar5 = (uint)DAT_00134c58 + (int)pvVar7;
          DAT_00134c58 = (byte)uVar5;
          goto LAB_001298f0;
        }
        goto LAB_00129bac;
      }
LAB_00129b3c:
      iVar11 = -9;
      goto LAB_00129bb8;
    }
LAB_001298f0:
    if ((uVar5 & 0xff) != 0x13) {
      iVar11 = -0xb;
      if ((uVar5 & 0xff) != 0) {
        iVar11 = -5;
      }
      goto LAB_00129bb8;
    }
    if (((((local_80 != 'l') || (0xfe3 < local_7f - 0x14)) ||
         ((7 < local_79 && (0xd < local_79 - 0x10)))) || (999999999 < local_76._4_4_)) ||
       (((local_79 | 4) != 6 && (5 < local_6e - 2)))) {
      DAT_00134c58 = 0x13;
      do {
        DAT_00134c58 = DAT_00134c58 - 1;
        pvVar7 = (void *)__memmove_chk(&local_80,(ulong)&local_80 | 1,DAT_00134c58,0x13);
        if (DAT_00134c58 == 0) break;
      } while (local_80 != 'l');
      goto LAB_00129898;
    }
    DAT_00134c58 = 0;
    if ((*(uint *)(param_2 + 0x28) >> (ulong)(local_79 & 0x1f) & 1) != 0) {
      uVar5 = *(uint *)(param_1 + 0x28);
      if ((uVar5 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
        if (((uint)local_76 < uVar5) ||
           ((uVar5 == (uint)local_76 && (local_76._4_4_ < *(uint *)(param_1 + 0x2c)))))
        goto LAB_00129a20;
      }
      if ((*(uint *)(param_1 + 0x30) == 0) || (*(uint *)(param_1 + 0x30) == (uint)local_7b)) {
        _Var6 = get_best_effective_uid((ulong)pvVar7);
        if (((_Var6 - 1000 < 0x25) && ((1L << ((ulong)(_Var6 - 1000) & 0x3f) & 0x1000000081U) != 0))
           || (_Var6 == 0)) {
          pbVar12 = (byte *)(param_3 + 0xe);
          bVar3 = true;
        }
        else {
          if (_Var6 != local_7d) goto LAB_00129a20;
          pbVar12 = (byte *)(param_3 + 0xc);
          bVar3 = false;
        }
        *pbVar12 = local_6e;
        uVar14 = *(undefined8 *)puVar1;
        if ((int)uVar14 < 1) goto LAB_00129b3c;
        goto LAB_00129b0c;
      }
    }
LAB_00129a20:
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_00129b3c;
    while (pvVar10 = (void *)lseek((int)uVar14,0,1), pvVar10 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_00129bb0;
    }
    pvVar7 = pvVar10;
    if ((long)pvVar10 < 0) goto LAB_00129bac;
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_00129b3c;
    while (pvVar7 = (void *)lseek((int)uVar14,(ulong)local_7f - 0x13,1),
          pvVar7 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_00129bb0;
    }
    if ((long)pvVar7 < 0) goto LAB_00129bac;
  } while ((long)pvVar7 - (long)pvVar10 == (ulong)local_7f - 0x13);
LAB_00129abc:
  iVar11 = -5;
  goto LAB_00129bb8;
  while (piVar9 = (int *)__errno(), *piVar9 == 4) {
LAB_00129b0c:
    pvVar7 = (void *)read((int)uVar14,pbVar12 + 1,(ulong)local_7f - 0x13);
    if (pvVar7 != (void *)0xffffffffffffffff) {
      if ((long)pvVar7 < 0) goto LAB_00129bac;
      if (pvVar7 != (void *)((ulong)local_7f - 0x13)) goto LAB_00129abc;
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
      goto LAB_00129bb8;
    }
  }
LAB_00129bb0:
  iVar11 = -*piVar9;
LAB_00129bb8:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return;
}


// ==== 00129bec  pmsgClear  size=96

/* pmsgClear(android_log_logger*, android_log_transport_context*) */

int pmsgClear(ulong param_1)

{
  __uid_t _Var1;
  int iVar2;
  undefined4 *puVar3;
  
  _Var1 = get_best_effective_uid(param_1);
  if (((0x24 < _Var1 - 1000) || ((1L << ((ulong)(_Var1 - 1000) & 0x3f) & 0x1000000081U) == 0)) &&
     (_Var1 != 0)) {
    puVar3 = (undefined4 *)__errno();
    *puVar3 = 1;
    return -1;
  }
  iVar2 = unlink("/sys/fs/pstore/pmsg-ramoops-0");
  return iVar2;
}


// ==== 00129c4c  __android_log_pmsg_file_read  size=1968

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
                    ))) goto LAB_00129d9c;
                pbVar29 = pbVar29 + 1;
                uVar15 = (uint)*pbVar29;
                lVar22 = lVar22 + -1;
              } while (uVar15 != 0);
              if (pbVar23 != (byte *)0x0) {
                if ((local_14f8 == 0) ||
                   (iVar6 = strncmp((char *)__s1,local_1500,local_14f8), iVar6 == 0)) {
LAB_00129ed4:
                  iVar6 = local_1464;
                  if ((param_2 == 0) || (param_2 <= *pbVar1)) {
                    for (ppppplVar28 = (long *****)local_14f0; ppppplVar28 != &local_14f0;
                        ppppplVar28 = (long *****)*ppppplVar28) {
                      iVar7 = strcmp((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      if (((iVar7 == 0) && (*(int *)(ppppplVar28 + 4) == iVar6)) &&
                         (*(byte *)((long)ppppplVar28 + 0x24) == *pbVar1)) goto LAB_0012a03c;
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
                          if (iVar6 < 1) goto LAB_0012a028;
                          ppppplVar21 = (long *****)ppppplVar24[1];
                        } while ((long *****)ppppplVar24[1] != &local_14f0);
                        ppppplVar24 = &local_14f0;
                      }
LAB_0012a028:
                      *ppppplVar28 = *ppppplVar24;
                      ppppplVar28[1] = (long ****)ppppplVar24;
                      (*ppppplVar24)[1] = (long ***)ppppplVar28;
                      *ppppplVar24 = (long ****)ppppplVar28;
LAB_0012a03c:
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
                        goto LAB_00129d9c;
                      }
                    }
                    local_1508 = -0xc;
                    goto LAB_0012a104;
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
                                         local_14f8 - uVar16), iVar6 == 0)))) goto LAB_00129ed4;
                  }
                }
              }
            }
          }
LAB_00129d9c:
          iVar6 = pmsgRead((long)&local_14e0,(long)auStack_14a8,&local_1478);
        } while (0 < iVar6);
        local_1508 = 0x7fffffffffffffff;
      }
LAB_0012a104:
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
LAB_0012a264:
                *pppplVar18 = (long ***)pppplVar11;
                free(ppppplVar25);
              }
              else if (__ptr_00 == (undefined1 *)0x0) {
                __ptr_00 = (undefined1 *)malloc(1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  *__ptr_00 = 0;
                  goto LAB_0012a1b8;
                }
                ppppplVar26[1] = ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
LAB_0012a2e4:
                local_1508 = -0xc;
              }
              else {
LAB_0012a1b8:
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
                      goto LAB_0012a2e4;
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
                  goto LAB_0012a264;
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


// ==== 0012a3fc  get_best_effective_uid  size=444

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
  _Var1 = DAT_00134970;
  if (DAT_00134970 == 0xffffffff) {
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
            goto LAB_0012a464;
          }
        }
      }
      _Var1 = (__uid_t)param_1;
    }
  }
LAB_0012a464:
  DAT_00134970 = _Var1;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return DAT_00134970;
}


// ==== 0012a5b8  pmsgAvailable  size=108

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((int)param_1 < 7) && (((param_1 | 4) == 6 || (bVar1 = __android_log_is_debuggable(), bVar1)))
     ) {
    if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001329a0 + 0x20) < 0) {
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


// ==== 0012a624  pmsgOpen  size=140

/* pmsgOpen() */

int pmsgOpen(void)

{
  int __fd;
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  
  puVar3 = PTR_pmsgLoggerWrite_001329a0;
  iVar4 = (int)*(undefined8 *)(PTR_pmsgLoggerWrite_001329a0 + 0x20);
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


// ==== 0012a6b0  pmsgClose  size=40

/* pmsgClose() */

int pmsgClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_pmsgLoggerWrite_001329a0 + 0x20);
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


// ==== 0012a6d8  pmsgWrite  size=520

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
      goto LAB_0012a88c;
    }
    if (*(int *)*param_3 != 0x534e4554) {
      iVar9 = -1;
      goto LAB_0012a88c;
    }
  }
  puVar3 = PTR_pmsgLoggerWrite_001329a0;
  if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001329a0 + 0x20) < 0) {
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
          goto LAB_0012a830;
        }
        lVar8 = lVar8 + -1;
        plVar11 = plVar11 + 2;
        plVar12 = plVar12 + 2;
      } while (-lVar8 != param_4);
      local_80._1_2_ = (short)uVar10 + 0x12;
    }
LAB_0012a830:
    local_75._0_8_ = CONCAT44((int)uVar16,(int)uVar15);
    do {
      lVar8 = writev((int)*(undefined8 *)(puVar3 + 0x20),(iovec *)(local_80 + lVar2),(int)uVar14);
      if (lVar8 != -1) {
        if (-1 < lVar8) goto LAB_0012a880;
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
LAB_0012a880:
    iVar9 = (int)lVar8 + -4;
    if (lVar8 < 0x13) {
      iVar9 = (int)lVar8;
    }
  }
LAB_0012a88c:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 0012a8e0  __android_log_pmsg_file_write  size=704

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
        puVar1 = (undefined8 *)(PTR_pmsgLoggerWrite_001329a0 + 0x20);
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
            if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001329a0 + 0x20) < 0) {
              iVar6 = pmsgOpen();
              if (iVar6 < 0) {
                __android_log_unlock();
                free(__s);
                param_5 = 0xfffffffffffffff7;
                goto LAB_0012a948;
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
              piVar2 = (int *)(PTR_pmsgLoggerWrite_001329a0 + 0x20);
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
            goto LAB_0012a948;
          }
          uVar10 = uVar10 - uVar11;
          param_4 = param_4 + uVar11;
          tStack_b0.tv_nsec = tStack_b0.tv_nsec + 1000;
        } while (uVar10 != 0);
        if (bVar5) {
          piVar2 = (int *)(PTR_pmsgLoggerWrite_001329a0 + 0x20);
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
LAB_0012a948:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_5;
}


// ==== 0012aba0  logdAvailable  size=100

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  __uid_t _Var1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 < 8) {
    if ((param_1 == 6) && (_Var1 = getuid(), _Var1 != 1000)) {
      return 0xffffffff;
    }
  }
  else if (0xd < param_1 - 0x10) {
    return 0xffffffea;
  }
  iVar2 = access("/dev/socket/logdw",2);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = 0xfffffff7;
  }
  return uVar3;
}


// ==== 0012ac04  logdVersion  size=60

/* logdVersion(android_log_logger*, android_log_transport_context*) */

undefined4 logdVersion(void)

{
  __uid_t _Var1;
  undefined4 uVar2;
  
  uVar2 = 4;
  _Var1 = getuid();
  if (((_Var1 != 0) && (_Var1 != 0x3ef)) && (uVar2 = 3, _Var1 == 1000)) {
    uVar2 = 4;
  }
  return uVar2;
}


// ==== 0012ac40  logdClose  size=36

/* logdClose(android_log_logger_list*, android_log_transport_context*) */

int logdClose(undefined8 param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(param_2 + 0x10);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (0 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 0012ac64  logdRead  size=364

/* logdRead(android_log_logger_list*, android_log_transport_context*, log_msg*) */

ulong logdRead(long *param_1,long param_2,void *param_3)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  ulong uVar8;
  int iVar9;
  undefined1 auStack_90 [40];
  code *pcStack_68;
  ulong uStack_60;
  ulong uStack_58;
  ulong local_48;
  ssize_t sVar7;
  
  lVar2 = tpidr_el0;
  local_48 = *(ulong *)(lVar2 + 0x28);
  piVar6 = (int *)logdOpen(param_1,param_2);
  uVar8 = (ulong)piVar6 & 0xffffffff;
  if (-1 < (int)piVar6) {
    memset(param_3,0,0x1404);
    uVar5 = *(uint *)(param_1 + 4);
    if ((uVar5 >> 0xb & 1) == 0) {
      uVar5 = 0;
      bVar3 = false;
    }
    else {
      if (((uVar5 >> 0x1e & 1) == 0) ||
         (((int)param_1[5] == 0 && (*(int *)((long)param_1 + 0x2c) == 0)))) {
        uVar5 = 0x1e;
      }
      else {
        *(uint *)(param_1 + 4) = uVar5 & 0xbfffffff;
        uVar5 = 0x1efa;
      }
      auStack_90._32_8_ = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      pcStack_68 = caught_signal;
      sigemptyset((sigset_t *)&stack0xffffffffffffffa0);
      sigaction(0xe,(sigaction *)(auStack_90 + 0x20),(sigaction *)auStack_90);
      uVar5 = alarm(uVar5);
      bVar3 = true;
    }
    sVar7 = recvfrom((int)piVar6,param_3,0x1400,0,(sockaddr *)0x0,(socklen_t *)0x0);
    uVar4 = (uint)sVar7;
    piVar6 = (int *)__errno();
    iVar1 = *piVar6;
    iVar9 = iVar1;
    if (bVar3) {
      bVar3 = uVar4 == 0;
      if (bVar3 || iVar1 == 4) {
        uVar4 = 0xffffffff;
      }
      iVar9 = 0xb;
      if (!bVar3 && iVar1 != 4) {
        iVar9 = iVar1;
      }
      alarm(uVar5);
      uVar5 = sigaction(0xe,(sigaction *)auStack_90,(sigaction *)0x0);
      piVar6 = (int *)(ulong)uVar5;
    }
    if (iVar9 != 0 && uVar4 == 0xffffffff) {
      uVar4 = -iVar9;
    }
    uVar8 = (ulong)uVar4;
  }
  if (*(ulong *)(lVar2 + 0x28) == local_48) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(piVar6);
}


// ==== 0012add0  logdPoll  size=156

/* logdPoll(android_log_logger_list*, android_log_transport_context*) */

void logdPoll(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int *piVar4;
  int local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = logdOpen(param_1,param_2);
  if (-1 < (int)uVar3) {
    _local_30 = CONCAT44(1,(int)uVar3);
    uVar3 = __poll_chk(&local_30,1,0x14,8);
    uVar2 = (uint)uVar3;
    if ((int)uVar2 < 1) {
      if (uVar2 == 0xffffffff) {
        piVar4 = (int *)__errno();
        uVar2 = 0xffffffff;
        if (*piVar4 != 0) {
          uVar2 = -*piVar4;
        }
        uVar3 = (ulong)uVar2;
      }
    }
    else {
      uVar3 = (ulong)(-(uStack_2c._2_1_ & 1) & uVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0012ae6c  logdClear  size=96

/* logdClear(android_log_logger*, android_log_transport_context*) */

void logdClear(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char acStack_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = send_log_msg(param_1,0x112ca4,acStack_228,0x200,in_x4,in_x5,in_x6,in_x7);
  check_log_success(acStack_228,uVar2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012aecc  logdSetSize  size=132

/* logdSetSize(android_log_logger*, android_log_transport_context*, unsigned long) */

long logdSetSize(undefined8 param_1_00,long param_2,undefined8 param_3_00,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 in_x6;
  undefined8 in_x7;
  char acStack_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (ulong)*(uint *)(param_2 + 0x18);
  snprintf(param_1_00,acStack_228,0x200,0x200,"setLogSize %d %zu",uVar2,param_4,in_x6,in_x7);
  uVar2 = send_log_msg(0,0,acStack_228,0x200,uVar2,param_4,in_x6,in_x7);
  uVar2 = check_log_success(acStack_228,uVar2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return (long)(int)uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012af50  logdGetSize  size=120

/* logdGetSize(android_log_logger*, android_log_transport_context*) */

void logdGetSize(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  byte local_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = send_log_msg(param_1,0x111478,(char *)local_228,0x200,in_x4,in_x5,in_x6,in_x7);
  if (-1 < lVar2) {
    if (local_228[0] - 0x30 < 10) {
      lVar2 = atol((char *)local_228);
    }
    else {
      lVar2 = -1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar2);
}


// ==== 0012afc8  logdGetReadableSize  size=120

/* logdGetReadableSize(android_log_logger*, android_log_transport_context*) */

void logdGetReadableSize(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  byte local_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = send_log_msg(param_1,0x112f00,(char *)local_228,0x200,in_x4,in_x5,in_x6,in_x7);
  if (-1 < lVar2) {
    if (local_228[0] - 0x30 < 10) {
      lVar2 = atol((char *)local_228);
    }
    else {
      lVar2 = -1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar2);
}


// ==== 0012b040  logdGetPrune  size=16

/* logdGetPrune(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdGetPrune(undefined8 param_1,undefined8 param_2,char *param_3,ulong param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  send_log_msg(0,0x111d3c,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0012b050  logdSetPrune  size=204

/* logdSetPrune(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdSetPrune(undefined8 param_1,undefined8 param_2,char *param_3,ulong param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined6 uVar2;
  undefined2 uVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  char cStack_43;
  undefined5 uStack_40;
  
  uVar3 = s_setPruneList_00111595._6_2_;
  uVar2 = s_setPruneList_00111595._0_6_;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  cStack_43 = SUB61(s_setPruneList_00111595._0_6_,5);
  uStack_40 = (undefined5)s_setPruneList_00111595._8_6_;
  sVar4 = strlen(param_3);
  if (param_4 - 0xd < sVar4) {
    lVar5 = -0xc;
  }
  else {
    memmove(param_3 + 0xd,param_3,param_4 - 0xd);
    param_3[param_4 - 1] = '\0';
    *(ulong *)param_3 = CONCAT26(uVar3,uVar2);
    *(ulong *)(param_3 + 5) = CONCAT53(uStack_40,CONCAT21(uVar3,cStack_43));
    uVar6 = send_log_msg(0,0,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar6 = check_log_success(param_3,uVar6);
    lVar5 = (long)(int)uVar6;
  }
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar5);
}


// ==== 0012b11c  logdGetStats  size=256

/* logdGetStats(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdGetStats(undefined8 param_1_00,long *param_2,undefined8 param_3_00,char *param_4,
                 ulong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  char *pcVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  
  iVar3 = snprintf(param_1_00,param_4,0xffffffffffffffff,param_5,"getStatistics",param_6,param_7,
                   param_8,param_9);
  plVar6 = (long *)*param_2;
  uVar4 = (long)iVar3 ^ param_5;
  if (param_5 <= (ulong)(long)iVar3) {
    uVar4 = 0;
  }
  uVar5 = param_5 - (uVar4 ^ param_5);
  pcVar1 = param_4 + (uVar4 ^ param_5);
  uVar2 = extraout_d0;
  while ((plVar6 != param_2 && ((long *)plVar6[2] == param_2))) {
    iVar3 = snprintf(uVar2,pcVar1,0xffffffffffffffff,uVar5,&DAT_0011212a,
                     (ulong)*(uint *)(plVar6 + 3),param_7,param_8,param_9);
    plVar6 = (long *)*plVar6;
    uVar4 = uVar5 ^ (long)iVar3;
    if (uVar5 <= (ulong)(long)iVar3) {
      uVar4 = 0;
    }
    uVar4 = uVar4 ^ uVar5;
    uVar5 = uVar5 - uVar4;
    pcVar1 = pcVar1 + uVar4;
    uVar2 = extraout_d0_00;
  }
  uVar4 = (ulong)*(uint *)(param_2 + 6);
  if (*(uint *)(param_2 + 6) != 0) {
    snprintf(uVar2,pcVar1,0xffffffffffffffff,uVar5," pid=%u",uVar4,param_7,param_8,param_9);
  }
  send_log_msg(0,0,param_4,param_5,uVar4,param_7,param_8,param_9);
  return;
}


// ==== 0012b21c  __send_log_msg  size=20

void __send_log_msg(char *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  send_log_msg(0,0,param_1,param_2,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0012b230  send_log_msg  size=536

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
    goto LAB_0012b40c;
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
      if (0 < lVar4) goto LAB_0012b328;
      goto LAB_0012b3d8;
    }
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
  } while (iVar2 == 4);
  goto LAB_0012b3f4;
LAB_0012b328:
  lVar4 = read(__fd,param_3,sVar3);
  if (lVar4 == -1) {
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
    if (iVar2 != 4) goto LAB_0012b3f4;
    goto LAB_0012b328;
  }
  if (((lVar4 < 1) || (param_4 < 0x1000)) || (sVar7 = sVar3 - lVar4, sVar7 == 0)) {
LAB_0012b3cc:
    sVar7 = sVar3;
    if (lVar4 < 0) goto LAB_0012b3d8;
  }
  else {
    param_3 = param_3 + lVar4;
    local_70 = CONCAT44(1,__fd);
    while (iVar2 = __poll_chk(&local_70,1,0x14,8), sVar3 = sVar7, iVar2 == -1) {
      piVar5 = (int *)__errno();
      if (*piVar5 != 4) {
        lVar4 = -1;
        goto LAB_0012b3cc;
      }
    }
    if (iVar2 < 1) {
      lVar4 = (long)iVar2;
      goto LAB_0012b3cc;
    }
    if ((local_70 & 0x1000000000000) != 0) goto LAB_0012b328;
    lVar4 = 0;
  }
  lVar4 = (param_4 - sVar7) + lVar4;
LAB_0012b3d8:
  if (lVar4 != -1) {
    close(__fd);
    goto LAB_0012b40c;
  }
  piVar5 = (int *)__errno();
  iVar2 = *piVar5;
LAB_0012b3f4:
  close(__fd);
  if (iVar2 != 0) {
    *piVar5 = iVar2;
  }
  lVar4 = -1;
LAB_0012b40c:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar4;
}


// ==== 0012b448  socket_local_client  size=272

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
      if (iVar4 != -1) goto LAB_0012b51c;
      close(__fd);
    }
  }
  __fd = -1;
LAB_0012b51c:
  if ((local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return __fd;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012b558  check_log_success  size=68

/* check_log_success(char*, long) */

ulong check_log_success(char *param_1,ulong param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (-1 < (long)param_2) {
    iVar1 = strncmp(param_1,"success",7);
    if (iVar1 == 0) {
      param_2 = 0;
    }
    else {
      puVar2 = (undefined4 *)__errno();
      param_2 = 0xffffffff;
      *puVar2 = 0x16;
    }
  }
  return param_2 & 0xffffffff;
}


// ==== 0012b59c  logdOpen  size=992

/* logdOpen(android_log_logger_list*, android_log_transport_context*) */

ulong logdOpen(long *param_1,long param_2)

{
  ulong *puVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  int *piVar13;
  undefined8 uVar14;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar15;
  int iVar16;
  long *plVar17;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 uVar18;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  void *local_1a0;
  _union_1457 local_90;
  code *pcStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(ulong *)(lVar6 + 0x28);
  if (param_1 == (long *)0x0) {
    uVar15 = 0xffffffea;
  }
  else {
    puVar1 = (ulong *)(param_2 + 0x10);
    uVar15 = *puVar1;
    if ((int)uVar15 < 1) {
      uStack_1a8 = 0;
      local_1a0 = (void *)0x0;
      local_1b0 = 0x7264676f6c0a;
      uVar7 = socket_local_client((string *)&local_1b0,5);
      if ((local_1b0 & 1) != 0) {
        operator_delete(local_1a0);
      }
      if (uVar7 == 0) {
        uStack_1a8 = 0;
        local_1a0 = (void *)0x0;
        local_1b0 = 0x7264676f6c0a;
        uVar7 = socket_local_client((string *)&local_1b0,5);
        if ((local_1b0 & 1) != 0) {
          operator_delete(local_1a0);
        }
        close(0);
      }
      uVar15 = (ulong)uVar7;
      if ((int)uVar7 < 1) {
        if (uVar7 == 0xffffffff) {
          piVar13 = (int *)__errno();
          uVar7 = 0xffffffff;
          if (*piVar13 != 0) {
            uVar7 = -*piVar13;
          }
          uVar15 = (ulong)uVar7;
        }
      }
      else {
        pcVar2 = "stream";
        if ((*(uint *)(param_1 + 4) & 0x800) != 0) {
          pcVar2 = "dumpAndClose";
        }
        __strcpy_chk(&local_1b0,pcVar2,0x100);
        lVar12 = __strlen_chk(&local_1b0,0x100);
        *(undefined4 *)((long)&local_1b0 + lVar12) = 0x64696c20;
        *(undefined2 *)((long)&local_1b0 + lVar12 + 4) = 0x73;
        plVar17 = (long *)*param_1;
        lVar12 = (long)&local_1b0 + lVar12 + 5;
        uVar10 = ((int)&local_1b0 - (int)lVar12) + 0x100;
        uVar18 = extraout_d0;
        if (plVar17 != param_1) {
          uVar14 = 0x3d;
          do {
            if ((long *)plVar17[2] != param_1) break;
            in_x5 = (ulong)*(uint *)(plVar17 + 3);
            uVar8 = snprintf(uVar18,lVar12,0xffffffffffffffff,(long)(int)uVar10,&DAT_00111886,uVar14
                             ,in_x5,in_x6,in_x7);
            plVar17 = (long *)*plVar17;
            uVar11 = uVar8 ^ uVar10;
            if ((int)uVar10 <= (int)uVar8) {
              uVar11 = 0;
            }
            uVar11 = uVar11 ^ uVar10;
            uVar10 = uVar10 - uVar11;
            lVar12 = lVar12 + (int)uVar11;
            uVar14 = 0x2c;
            uVar18 = extraout_d0_00;
          } while (plVar17 != param_1);
        }
        if (*(uint *)((long)param_1 + 0x24) != 0) {
          uVar8 = snprintf(uVar18,lVar12,0xffffffffffffffff,(long)(int)uVar10," tail=%u",
                           (ulong)*(uint *)((long)param_1 + 0x24),in_x5,in_x6,in_x7);
          uVar11 = uVar8 ^ uVar10;
          if ((int)uVar10 <= (int)uVar8) {
            uVar11 = 0;
          }
          uVar11 = uVar11 ^ uVar10;
          uVar10 = uVar10 - uVar11;
          lVar12 = lVar12 + (int)uVar11;
          uVar18 = extraout_d0_01;
        }
        uVar11 = *(uint *)(param_1 + 5);
        if ((uVar11 != 0) || (*(int *)((long)param_1 + 0x2c) != 0)) {
          if ((*(byte *)((long)param_1 + 0x23) >> 6 & 1) != 0) {
            uVar9 = snprintf(uVar18,lVar12,0xffffffffffffffff,(long)(int)uVar10," timeout=%u",0x1c20
                             ,in_x5,in_x6,in_x7);
            uVar8 = uVar9 ^ uVar10;
            uVar11 = *(uint *)(param_1 + 5);
            if ((int)uVar10 <= (int)uVar9) {
              uVar8 = 0;
            }
            uVar8 = uVar8 ^ uVar10;
            uVar10 = uVar10 - uVar8;
            lVar12 = lVar12 + (int)uVar8;
            uVar18 = extraout_d0_02;
          }
          in_x5 = (ulong)*(uint *)((long)param_1 + 0x2c);
          uVar8 = snprintf(uVar18,lVar12,0xffffffffffffffff,(long)(int)uVar10," start=%u.%09u",
                           (ulong)uVar11,in_x5,in_x6,in_x7);
          uVar11 = uVar8 ^ uVar10;
          if ((int)uVar10 <= (int)uVar8) {
            uVar11 = 0;
          }
          uVar11 = uVar11 ^ uVar10;
          uVar10 = uVar10 - uVar11;
          lVar12 = lVar12 + (int)uVar11;
          uVar18 = extraout_d0_03;
        }
        if (*(uint *)(param_1 + 6) != 0) {
          uVar8 = snprintf(uVar18,lVar12,0xffffffffffffffff,(long)(int)uVar10," pid=%u",
                           (ulong)*(uint *)(param_1 + 6),in_x5,in_x6,in_x7);
          uVar11 = uVar8 ^ uVar10;
          if ((int)uVar10 <= (int)uVar8) {
            uVar11 = 0;
          }
          lVar12 = lVar12 + (int)(uVar11 ^ uVar10);
        }
        if ((*(byte *)((long)param_1 + 0x21) >> 3 & 1) == 0) {
          uVar10 = 0;
        }
        else {
          local_90.sa_handler = (__sighandler_t)0x0;
          uStack_78 = 0;
          uStack_80 = 0;
          pcStack_88 = caught_signal;
          sigemptyset((sigset_t *)&uStack_80);
          sigaction(0xe,(sigaction *)&local_90,(sigaction *)&stack0xffffffffffffff50);
          uVar10 = alarm(0x1e);
        }
        uVar11 = __write_chk(uVar15,&local_1b0,lVar12 - (long)&local_1b0,0x100);
        piVar13 = (int *)__errno();
        iVar3 = *piVar13;
        iVar16 = iVar3;
        if ((*(byte *)((long)param_1 + 0x21) >> 3 & 1) != 0) {
          iVar16 = 0x6e;
          if (iVar3 != 4) {
            iVar16 = iVar3;
          }
          alarm(uVar10);
          sigaction(0xe,(sigaction *)&stack0xffffffffffffff50,(sigaction *)0x0);
        }
        if ((int)uVar11 < 1) {
          close(uVar7);
          if ((uVar11 == 0xffffffff) && (iVar16 != 0)) {
            uVar15 = (ulong)(uint)-iVar16;
          }
          else {
            uVar7 = 0xfffffffb;
            if (uVar11 != 0) {
              uVar7 = uVar11;
            }
            uVar15 = (ulong)uVar7;
          }
        }
        else {
          do {
            uVar10 = *(uint *)puVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar5) {
              *(uint *)puVar1 = uVar7;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((0 < (int)uVar10) && (uVar10 != uVar7)) {
            close(uVar10);
          }
        }
      }
    }
  }
  if (*(ulong *)(lVar6 + 0x28) == local_68) {
    return uVar15 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012b97c  caught_signal  size=4

/* caught_signal(int) */

void caught_signal(void)

{
  return;
}


// ==== 0012b980  logdAvailable  size=108

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffea;
  if ((param_1 != 7) && (param_1 - 0x10 < 0xe || param_1 < 8)) {
    if ((int)*(undefined8 *)(PTR_logdLoggerWrite_00132998 + 0x20) < 0) {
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


// ==== 0012b9ec  logdOpen  size=376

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
  
  puVar6 = PTR_logdLoggerWrite_00132998;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if ((int)*(undefined8 *)(PTR_logdLoggerWrite_00132998 + 0x20) < 0) {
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
          local_a8.sa_data[8] = s__dev_socket_logdw_00111874[8];
          local_a8.sa_data[9] = s__dev_socket_logdw_00111874[9];
          local_a8.sa_data[10] = s__dev_socket_logdw_00111874[10];
          local_a8.sa_data[0xb] = s__dev_socket_logdw_00111874[0xb];
          local_a8.sa_data[0xc] = s__dev_socket_logdw_00111874[0xc];
          local_a8.sa_data[0xd] = s__dev_socket_logdw_00111874[0xd];
          cStack_98 = s__dev_socket_logdw_00111874[0xe];
          cStack_97 = s__dev_socket_logdw_00111874[0xf];
          local_a8.sa_data[0] = s__dev_socket_logdw_00111874[0];
          local_a8.sa_data[1] = s__dev_socket_logdw_00111874[1];
          local_a8.sa_data[2] = s__dev_socket_logdw_00111874[2];
          local_a8.sa_data[3] = s__dev_socket_logdw_00111874[3];
          local_a8.sa_data[4] = s__dev_socket_logdw_00111874[4];
          local_a8.sa_data[5] = s__dev_socket_logdw_00111874[5];
          local_a8.sa_data[6] = s__dev_socket_logdw_00111874[6];
          local_a8.sa_data[7] = s__dev_socket_logdw_00111874[7];
          goto LAB_0012ba98;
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
  goto LAB_0012bb38;
LAB_0012ba98:
  iVar9 = connect(uVar8,&local_a8,0x6e);
  if (iVar9 == -1) goto code_r0x0012bab0;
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
    if (((int)uVar2 < 0) || (bVar7 = uVar2 == uVar8, uVar8 = uVar2, bVar7)) goto LAB_0012bb38;
    goto LAB_0012bb34;
  }
  piVar10 = (int *)__errno();
  goto LAB_0012bb00;
code_r0x0012bab0:
  piVar10 = (int *)__errno();
  if (*piVar10 != 4) goto LAB_0012bb00;
  goto LAB_0012ba98;
LAB_0012bb00:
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
LAB_0012bb34:
  uVar8 = close(uVar8);
  param_1 = (int *)(ulong)uVar8;
LAB_0012bb38:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return iVar9;
}


// ==== 0012bb64  logdClose  size=40

/* logdClose() */

int logdClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_logdLoggerWrite_00132998 + 0x20);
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


// ==== 0012bb8c  logdWrite  size=948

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
  __fd = (int)*(undefined8 *)(PTR_logdLoggerWrite_00132998 + 0x20);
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
          iVar6 = DAT_00134c60;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x134c60,0x10);
          if (bVar7) {
            DAT_00134c60 = 0;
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
              if (piVar16 == (int *)0x14) goto LAB_0012bcd4;
              break;
            }
            piVar16 = (int *)__errno();
          } while (*piVar16 == 4);
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x134c60,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_00134c60 = DAT_00134c60 + iVar6;
            }
          } while (cVar2 != '\0');
        }
LAB_0012bcd4:
        do {
          iVar6 = DAT_00134c5c;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x134c5c,0x10);
          if (bVar7) {
            DAT_00134c5c = 0;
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
                if (piVar16 == (int *)0x14) goto LAB_0012bd68;
                break;
              }
              piVar16 = (int *)__errno();
            } while (*piVar16 == 4);
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x134c5c,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_00134c5c = DAT_00134c5c + iVar6;
              }
            } while (cVar2 != '\0');
          }
        }
      }
LAB_0012bd68:
      puVar5 = PTR_logdLoggerWrite_00132998;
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
            if (-1 < (long)param_1) goto LAB_0012be28;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_0012be28:
      if (((piVar16 == (int *)0xffffffffffffff91) || (piVar16 == (int *)0xfffffffffffffffe)) ||
         (piVar16 == (int *)0xffffffffffffff95)) {
        uVar9 = __android_log_trylock();
        param_1 = (int *)(ulong)uVar9;
        if (uVar9 != 0) goto LAB_0012bf08;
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
        if ((int)uVar9 < 0) goto LAB_0012bf08;
        do {
          param_1 = (int *)writev((int)*(undefined8 *)(puVar5 + 0x20),__iovec,(int)uVar17);
          if (param_1 != (int *)0xffffffffffffffff) {
            piVar16 = param_1;
            if (-1 < (long)param_1) goto LAB_0012beb4;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_0012beb4:
      if ((long)piVar16 < 0xc) {
        if (piVar16 == (int *)0xfffffffffffffff5) {
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x134c5c,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_00134c5c = DAT_00134c5c + 1;
            }
          } while (cVar2 != '\0');
          if (iVar4 == 6) {
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x134c60,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_00134c60 = DAT_00134c60 + 1;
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
LAB_0012bf08:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return (ulong)piVar16 & 0xffffffff;
}


// ==== 0012bf40  oculus::internal::IVoiceAssistantService::getInterfaceDescriptor  size=12

/* oculus::internal::IVoiceAssistantService::getInterfaceDescriptor() const */

undefined ** oculus::internal::IVoiceAssistantService::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_00132928;
}


// ==== 0012bf4c  oculus::internal::IVoiceAssistantService::asInterface  size=196

/* oculus::internal::IVoiceAssistantService::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::IVoiceAssistantService::asInterface
          (sp<oculus::internal::IVoiceAssistantService> *param_1,IVoiceAssistantService *this)

{
  long lVar1;
  undefined8 *puVar2;
  BpVoiceAssistantService *this_00;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)param_1 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00132928);
    android::sp<oculus::internal::IVoiceAssistantService>::operator=(param_1,local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    if (*(long *)param_1 == 0) {
      this_00 = (BpVoiceAssistantService *)operator_new(0x38);
      BpVoiceAssistantService::BpVoiceAssistantService(this_00);
      android::sp<oculus::internal::IVoiceAssistantService>::operator=(param_1,(long *)this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012c010  android::sp<oculus::internal::IVoiceAssistantService>::operator=  size=116

/* android::sp<oculus::internal::IVoiceAssistantService>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::IVoiceAssistantService*)
    */

sp<oculus::internal::IVoiceAssistantService> * __thiscall
android::sp<oculus::internal::IVoiceAssistantService>::operator=
          (sp<oculus::internal::IVoiceAssistantService> *this,long *param_1)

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


// ==== 0012c084  oculus::internal::BpVoiceAssistantService::BpVoiceAssistantService  size=144

/* oculus::internal::BpVoiceAssistantService::BpVoiceAssistantService(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpVoiceAssistantService::BpVoiceAssistantService(BpVoiceAssistantService *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_001329c0;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_001329c8 + 0xa0;
  *(undefined **)this = PTR_construction_vtable_001329c8 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_001329d0 + 0x18;
  puVar2 = PTR_vtable_001329d0 + 0x80;
  *(undefined **)(this + 0x28) = PTR_vtable_001329d0 + 0xe0;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0012c114  android::sp<oculus::internal::IVoiceAssistantService>::operator=  size=116

/* android::sp<oculus::internal::IVoiceAssistantService>&
   android::sp<oculus::internal::IVoiceAssistantService>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::BpVoiceAssistantService*)
    */

sp<oculus::internal::IVoiceAssistantService> * __thiscall
android::sp<oculus::internal::IVoiceAssistantService>::operator=
          (sp<oculus::internal::IVoiceAssistantService> *this,long *param_1)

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


// ==== 0012c188  std::unique_ptr<oculus::internal::IVoiceAssistantService,std::default_delete<oculus::internal::IVoiceAssistantService>>::~unique_ptr  size=32

/* std::unique_ptr<oculus::internal::IVoiceAssistantService,
   std::default_delete<oculus::internal::IVoiceAssistantService> >::~unique_ptr() */

void __thiscall
std::
unique_ptr<oculus::internal::IVoiceAssistantService,std::default_delete<oculus::internal::IVoiceAssistantService>>
::~unique_ptr(unique_ptr<oculus::internal::IVoiceAssistantService,std::default_delete<oculus::internal::IVoiceAssistantService>>
              *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  *(undefined8 *)this = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0012c1a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 0012c1a8  oculus::internal::IVoiceAssistantService::setDefaultImpl  size=80

/* oculus::internal::IVoiceAssistantService::setDefaultImpl(std::unique_ptr<oculus::internal::IVoiceAssistantService,
   std::default_delete<oculus::internal::IVoiceAssistantService> >) */

undefined8 oculus::internal::IVoiceAssistantService::setDefaultImpl(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  puVar1 = PTR_default_impl_001329d8;
  if ((*(long *)PTR_default_impl_001329d8 == 0) && (lVar4 = *param_1, lVar4 != 0)) {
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


// ==== 0012c1f8  oculus::internal::IVoiceAssistantService::getDefaultImpl  size=12

/* oculus::internal::IVoiceAssistantService::getDefaultImpl() */

undefined8 * oculus::internal::IVoiceAssistantService::getDefaultImpl(void)

{
  return (undefined8 *)PTR_default_impl_001329d8;
}


// ==== 0012c204  oculus::internal::IVoiceAssistantService::IVoiceAssistantService  size=60

/* oculus::internal::IVoiceAssistantService::IVoiceAssistantService() */

void __thiscall
oculus::internal::IVoiceAssistantService::IVoiceAssistantService
          (IVoiceAssistantService *this,long *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  return;
}


// ==== 0012c240  oculus::internal::IVoiceAssistantService::~IVoiceAssistantService  size=8

/* oculus::internal::IVoiceAssistantService::~IVoiceAssistantService() */

void __thiscall
oculus::internal::IVoiceAssistantService::~IVoiceAssistantService(IVoiceAssistantService *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0012c248  oculus::internal::IVoiceAssistantService::~IVoiceAssistantService  size=4

/* oculus::internal::IVoiceAssistantService::~IVoiceAssistantService() */

void __thiscall oculus::internal::IVoiceAssistantService::~IVoiceAssistantService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12c24c);
  (*pcVar1)();
}


// ==== 0012c24c  oculus::internal::IVoiceAssistantService::~IVoiceAssistantService  size=4

/* virtual thunk to oculus::internal::IVoiceAssistantService::~IVoiceAssistantService() */

void __thiscall oculus::internal::IVoiceAssistantService::~IVoiceAssistantService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12c250);
  (*pcVar1)();
}


// ==== 0012c250  oculus::internal::IVoiceAssistantService::~IVoiceAssistantService  size=4

/* oculus::internal::IVoiceAssistantService::~IVoiceAssistantService() */

void __thiscall oculus::internal::IVoiceAssistantService::~IVoiceAssistantService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12c254);
  (*pcVar1)();
}


// ==== 0012c254  oculus::internal::IVoiceAssistantService::~IVoiceAssistantService  size=4

/* virtual thunk to oculus::internal::IVoiceAssistantService::~IVoiceAssistantService() */

void __thiscall oculus::internal::IVoiceAssistantService::~IVoiceAssistantService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12c258);
  (*pcVar1)();
}


// ==== 0012c258  oculus::internal::IVoiceAssistantServiceDefault::onAsBinder  size=8

/* oculus::internal::IVoiceAssistantServiceDefault::onAsBinder() */

undefined8 oculus::internal::IVoiceAssistantServiceDefault::onAsBinder(void)

{
  return 0;
}


// ==== 0012c260  oculus::internal::IVoiceAssistantServiceDefault::getMicData  size=8

/* oculus::internal::IVoiceAssistantServiceDefault::getMicData(oculus::internal::MicrophoneData*) */

void oculus::internal::IVoiceAssistantServiceDefault::getMicData(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c268  oculus::internal::IVoiceAssistantServiceDefault::initialize  size=8

/* oculus::internal::IVoiceAssistantServiceDefault::initialize(bool) */

void oculus::internal::IVoiceAssistantServiceDefault::initialize(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c270  oculus::internal::IVoiceAssistantServiceDefault::resetWakeWordRecognition  size=8

/* oculus::internal::IVoiceAssistantServiceDefault::resetWakeWordRecognition() */

void oculus::internal::IVoiceAssistantServiceDefault::resetWakeWordRecognition(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c278  oculus::internal::IVoiceAssistantServiceDefault::stopWakeWordRecognition  size=8

/* oculus::internal::IVoiceAssistantServiceDefault::stopWakeWordRecognition() */

void oculus::internal::IVoiceAssistantServiceDefault::stopWakeWordRecognition(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c280  oculus::internal::IVoiceAssistantServiceDefault::stopAudioCapture  size=8

/* oculus::internal::IVoiceAssistantServiceDefault::stopAudioCapture() */

void oculus::internal::IVoiceAssistantServiceDefault::stopAudioCapture(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c288  oculus::internal::IVoiceAssistantServiceDefault::startAudioCapture  size=8

/* oculus::internal::IVoiceAssistantServiceDefault::startAudioCapture() */

void oculus::internal::IVoiceAssistantServiceDefault::startAudioCapture(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c290  oculus::internal::BpVoiceAssistantService::BpVoiceAssistantService  size=144

/* oculus::internal::BpVoiceAssistantService::BpVoiceAssistantService(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpVoiceAssistantService::BpVoiceAssistantService
          (BpVoiceAssistantService *this,long *param_1)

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


// ==== 0012c320  oculus::internal::BpVoiceAssistantService::getMicData  size=360

/* oculus::internal::BpVoiceAssistantService::getMicData(oculus::internal::MicrophoneData*) */

void oculus::internal::BpVoiceAssistantService::getMicData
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
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],1,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001329d8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x20))(param_1_00,plVar3,param_3);
        goto LAB_0012c3b4;
      }
      goto LAB_0012c398;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0012c398;
    if ((int)local_148 == 0) {
      android::Parcel::readParcelable((Parcelable *)aPStack_138);
      goto LAB_0012c398;
    }
  }
  else {
LAB_0012c398:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1_00 = local_148;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
LAB_0012c3b4:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012c488  oculus::internal::BpVoiceAssistantService::initialize  size=368

/* oculus::internal::BpVoiceAssistantService::initialize(bool) */

void oculus::internal::BpVoiceAssistantService::initialize
               (undefined8 *param_1,long *param_2,uint param_3)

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
     (iVar2 = android::Parcel::writeBool((bool)((char)&stack0xffffffffffffffc0 + -0x80)), iVar2 == 0
     )) {
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],2,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001329d8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x28))(param_1,plVar3,param_3 & 1);
        goto LAB_0012c530;
      }
      goto LAB_0012c514;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if ((iVar2 != 0) || ((int)local_148 == 0)) goto LAB_0012c514;
  }
  else {
LAB_0012c514:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1 = local_148;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_140);
LAB_0012c530:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012c5f8  oculus::internal::BpVoiceAssistantService::resetWakeWordRecognition  size=340

/* oculus::internal::BpVoiceAssistantService::resetWakeWordRecognition() */

void oculus::internal::BpVoiceAssistantService::resetWakeWordRecognition
               (undefined8 *param_1,long *param_2)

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
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],3,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001329d8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x30))(param_1,plVar3,0xffffffb6);
        goto LAB_0012c688;
      }
      goto LAB_0012c66c;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if ((iVar2 != 0) || ((int)local_148 == 0)) goto LAB_0012c66c;
  }
  else {
LAB_0012c66c:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1 = local_148;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_140);
LAB_0012c688:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012c74c  oculus::internal::BpVoiceAssistantService::stopWakeWordRecognition  size=340

/* oculus::internal::BpVoiceAssistantService::stopWakeWordRecognition() */

void oculus::internal::BpVoiceAssistantService::stopWakeWordRecognition
               (undefined8 *param_1,long *param_2)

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
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001329d8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x38))(param_1,plVar3,0xffffffb6);
        goto LAB_0012c7dc;
      }
      goto LAB_0012c7c0;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if ((iVar2 != 0) || ((int)local_148 == 0)) goto LAB_0012c7c0;
  }
  else {
LAB_0012c7c0:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1 = local_148;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_140);
LAB_0012c7dc:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012c8a0  oculus::internal::BpVoiceAssistantService::stopAudioCapture  size=340

/* oculus::internal::BpVoiceAssistantService::stopAudioCapture() */

void oculus::internal::BpVoiceAssistantService::stopAudioCapture(undefined8 *param_1,long *param_2)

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
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],5,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001329d8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x40))(param_1,plVar3,0xffffffb6);
        goto LAB_0012c930;
      }
      goto LAB_0012c914;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if ((iVar2 != 0) || ((int)local_148 == 0)) goto LAB_0012c914;
  }
  else {
LAB_0012c914:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1 = local_148;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_140);
LAB_0012c930:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012c9f4  oculus::internal::BpVoiceAssistantService::startAudioCapture  size=340

/* oculus::internal::BpVoiceAssistantService::startAudioCapture() */

void oculus::internal::BpVoiceAssistantService::startAudioCapture(undefined8 *param_1,long *param_2)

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
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],6,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001329d8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x48))(param_1,plVar3,0xffffffb6);
        goto LAB_0012ca84;
      }
      goto LAB_0012ca68;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if ((iVar2 != 0) || ((int)local_148 == 0)) goto LAB_0012ca68;
  }
  else {
LAB_0012ca68:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1 = local_148;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_140);
LAB_0012ca84:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012cb48  oculus::internal::BnVoiceAssistantService::onTransact  size=600

/* oculus::internal::BnVoiceAssistantService::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnVoiceAssistantService::onTransact
              (long *param_1,Parcel *param_2,IBinder *param_3,Parcelable *param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  code *pcVar6;
  int local_78 [2];
  String8 aSStack_70 [8];
  undefined *local_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  puVar3 = PTR_vtable_001329e0;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  switch((int)param_2) {
  case 1:
    local_58 = (void *)0x0;
    uStack_50 = 0;
    puVar1 = PTR_vtable_001329e0 + 0x10;
    local_60 = (void *)0x0;
    local_68 = puVar1;
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) {
LAB_0012cd00:
      local_68 = puVar1;
      iVar4 = -0x7fffffff;
    }
    else {
      (**(code **)(*param_1 + 0x20))(local_78,param_1,&local_68);
      iVar4 = android::binder::Status::writeToParcel((Parcel *)local_78);
      if (iVar4 == 0) {
        if (local_78[0] == 0) {
          iVar4 = android::Parcel::writeParcelable(param_4);
        }
        else {
          iVar4 = 0;
        }
      }
      android::String8::~String8(aSStack_70);
      local_68 = puVar3 + 0x10;
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        operator_delete(local_60);
      }
    }
    goto LAB_0012cd38;
  case 2:
    uVar5 = android::Parcel::checkInterface(param_3);
    puVar1 = local_68;
    if ((uVar5 & 1) == 0) goto LAB_0012cd00;
    iVar4 = android::Parcel::readBool((bool *)param_3);
    if (iVar4 != 0) goto LAB_0012cd38;
    (**(code **)(*param_1 + 0x28))(&local_68,param_1,local_78[0]._0_1_);
    goto LAB_0012ccd8;
  case 3:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) {
LAB_0012ccf4:
      iVar4 = -0x7fffffff;
      goto LAB_0012cd70;
    }
    pcVar6 = *(code **)(*param_1 + 0x30);
    break;
  case 4:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012ccf4;
    pcVar6 = *(code **)(*param_1 + 0x38);
    break;
  case 5:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012ccf4;
    pcVar6 = *(code **)(*param_1 + 0x40);
    break;
  case 6:
    uVar5 = android::Parcel::checkInterface(param_3);
    if ((uVar5 & 1) == 0) goto LAB_0012ccf4;
    pcVar6 = *(code **)(*param_1 + 0x48);
    break;
  default:
    iVar4 = android::BBinder::onTransact((int)param_1 + 8,param_2,(Parcel *)param_3,(uint)param_4);
    goto LAB_0012cd38;
  }
  (*pcVar6)(&local_68,param_1);
LAB_0012ccd8:
  iVar4 = android::binder::Status::writeToParcel((Parcel *)&local_68);
  android::String8::~String8((String8 *)&local_60);
LAB_0012cd38:
  if (iVar4 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar4 = android::binder::Status::writeToParcel((Parcel *)&local_68);
    android::String8::~String8((String8 *)&local_60);
  }
LAB_0012cd70:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}


// ==== 0012cda0  oculus::internal::MicrophoneData::~MicrophoneData  size=40

/* oculus::internal::MicrophoneData::~MicrophoneData() */

void __thiscall oculus::internal::MicrophoneData::~MicrophoneData(MicrophoneData *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 8);
  *(undefined **)this = PTR_vtable_001329e0 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0012cdc8  oculus::internal::BnVoiceAssistantService::onTransact  size=8

/* non-virtual thunk to oculus::internal::BnVoiceAssistantService::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

int __thiscall
oculus::internal::BnVoiceAssistantService::onTransact
          (BnVoiceAssistantService *this,Parcel *param_2_00,IBinder *param_2,Parcelable *param_3)

{
  int iVar1;
  
  iVar1 = onTransact((long *)(this + -8),param_2_00,param_2,param_3);
  return iVar1;
}


// ==== 0012cdd0  oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault  size=48

/* oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault() */

void __thiscall
oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault
          (IVoiceAssistantServiceDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 0012ce00  oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault  size=56

/* oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault() */

void __thiscall
oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault
          (IVoiceAssistantServiceDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0012ce38  oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault  size=60

/* virtual thunk to
   oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault() */

void __thiscall
oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault
          (IVoiceAssistantServiceDefault *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::IInterface::~IInterface((IInterface *)(this + lVar1));
  android::RefBase::~RefBase((RefBase *)((IInterface *)(this + lVar1) + 8));
  return;
}


// ==== 0012ce74  oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault  size=68

/* virtual thunk to
   oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault() */

void __thiscall
oculus::internal::IVoiceAssistantServiceDefault::~IVoiceAssistantServiceDefault
          (IVoiceAssistantServiceDefault *this)

{
  IInterface *this_00;
  
  this_00 = (IInterface *)(this + *(long *)(*(long *)this + -0x18));
  android::IInterface::~IInterface(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 8));
  operator_delete(this_00);
  return;
}


// ==== 0012ceb8  android::BpInterface<oculus::internal::IVoiceAssistantService>::onAsBinder  size=8

/* android::BpInterface<oculus::internal::IVoiceAssistantService>::onAsBinder() */

undefined8 __thiscall
android::BpInterface<oculus::internal::IVoiceAssistantService>::onAsBinder
          (BpInterface<oculus::internal::IVoiceAssistantService> *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 0012cec0  oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService  size=64

/* oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService() */

void __thiscall
oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService(BpVoiceAssistantService *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 0012cf00  oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService  size=36

/* oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService() */

void __thiscall
oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService(BpVoiceAssistantService *this)

{
  ~BpVoiceAssistantService(this);
  operator_delete(this);
  return;
}


// ==== 0012cf24  oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService  size=8

/* non-virtual thunk to oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService() */

void __thiscall
oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService(BpVoiceAssistantService *this)

{
  ~BpVoiceAssistantService(this + -8);
  return;
}


// ==== 0012cf2c  oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService  size=40

/* non-virtual thunk to oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService() */

void __thiscall
oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService(BpVoiceAssistantService *this)

{
  ~BpVoiceAssistantService(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0012cf54  oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService  size=16

/* virtual thunk to oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService() */

void __thiscall
oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService(BpVoiceAssistantService *this)

{
  ~BpVoiceAssistantService(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0012cf64  oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService  size=48

/* virtual thunk to oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService() */

void __thiscall
oculus::internal::BpVoiceAssistantService::~BpVoiceAssistantService(BpVoiceAssistantService *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpVoiceAssistantService(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 0012cf94  oculus::internal::MicrophoneData::~MicrophoneData  size=64

/* oculus::internal::MicrophoneData::~MicrophoneData() */

void __thiscall oculus::internal::MicrophoneData::~MicrophoneData(MicrophoneData *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 8);
  *(undefined **)this = PTR_vtable_001329e0 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x10) = pvVar1;
    operator_delete(pvVar1);
  }
  operator_delete(this);
  return;
}


// ==== 0012cfd4  oculus::internal::MicrophoneData::writeToParcel  size=140

/* oculus::internal::MicrophoneData::writeToParcel(android::Parcel*) const */

undefined8 __thiscall
oculus::internal::MicrophoneData::writeToParcel
          (MicrophoneData *this,ulong param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    __android_log_print(6,(byte *)0x0,"Null parcel",param_3,param_4,param_5,param_6,param_7);
    uVar1 = 0xffffffea;
  }
  else {
    if (*(long *)(this + 8) != *(long *)(this + 0x10)) {
      android::Parcel::writeInt32((int)param_1);
      if (*(long *)(this + 0x10) - *(long *)(this + 8) == 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_out_of_range();
      }
      android::Parcel::writeInt32Array
                (param_1,(int *)((ulong)(*(long *)(this + 0x10) - *(long *)(this + 8)) >> 2));
    }
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 0012d060  oculus::internal::MicrophoneData::readFromParcel  size=176

/* oculus::internal::MicrophoneData::readFromParcel(android::Parcel const*) */

void __thiscall oculus::internal::MicrophoneData::readFromParcel(MicrophoneData *this,int *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  int local_3c;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar2 = android::Parcel::readInt32(param_1);
  if ((int)uVar2 == 0) {
    if (*(long *)(this + 0x10) == *(long *)(this + 8)) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_out_of_range();
    }
    if (0 < local_3c) {
      lVar4 = 0;
      do {
        uVar2 = android::Parcel::readInt32(param_1);
        if ((int)uVar2 != 0) goto LAB_0012d0e0;
        lVar4 = lVar4 + 1;
      } while (lVar4 < local_3c);
    }
    uVar2 = 0;
  }
LAB_0012d0e0:
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0012d110  _GLOBAL__sub_I_IVoiceAssistantService.cpp  size=100

void _GLOBAL__sub_I_IVoiceAssistantService_cpp(void)

{
  __cxa_atexit(PTR__String16_001329f0,&PTR_u_oculus_internal_IVoiceAssistantS_00134a80,
               &PTR_LOOP_00130660);
  __cxa_atexit(PTR__String16_00132940,PTR_descriptor_00132928,&PTR_LOOP_00130660);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IVoiceAssistantService,std::default_delete<oculus::internal::IVoiceAssistantService>>
               ::~unique_ptr,PTR_default_impl_001329d8,&PTR_LOOP_00130660);
  return;
}


// ==== 0012d174  __lttf2  size=212

ulong __lttf2(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  uVar4 = param_1._8_8_;
  uVar3 = param_1._0_8_;
  uVar2 = 1;
  bVar1 = uVar3 != 0;
  if ((uVar4 & 0x7fffffffffffffff) != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < (uVar4 & 0x7fffffffffffffff);
  }
  if (!bVar1) {
    bVar1 = uVar5 != 0;
    if ((uVar6 & 0x7fffffffffffffff) != 0x7fff000000000000) {
      bVar1 = 0x7fff000000000000 < (uVar6 & 0x7fffffffffffffff);
    }
    if (!bVar1) {
      if ((uVar5 == 0 && uVar3 == 0) &&
          ((param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0 &&
          (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)) {
        return 0;
      }
      if ((long)(uVar6 & uVar4) < 0) {
        bVar1 = uVar5 < uVar3;
        if (uVar4 != uVar6) {
          bVar1 = (long)uVar6 < (long)uVar4;
        }
        if (bVar1) {
          return 0xffffffff;
        }
      }
      else {
        bVar1 = uVar3 < uVar5;
        if (uVar4 != uVar6) {
          bVar1 = (long)uVar4 < (long)uVar6;
        }
        if (bVar1) {
          return 0xffffffff;
        }
      }
      uVar2 = (ulong)(uVar3 != uVar5 || uVar4 != uVar6);
    }
  }
  return uVar2;
}


// ==== 0012d248  __getf2  size=212

ulong __getf2(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  uVar4 = param_1._8_8_;
  uVar3 = param_1._0_8_;
  uVar2 = 0xffffffff;
  bVar1 = uVar3 != 0;
  if ((uVar4 & 0x7fffffffffffffff) != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < (uVar4 & 0x7fffffffffffffff);
  }
  if (!bVar1) {
    bVar1 = uVar5 != 0;
    if ((uVar6 & 0x7fffffffffffffff) != 0x7fff000000000000) {
      bVar1 = 0x7fff000000000000 < (uVar6 & 0x7fffffffffffffff);
    }
    if (!bVar1) {
      if ((uVar5 == 0 && uVar3 == 0) &&
          ((param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0 &&
          (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)) {
        return 0;
      }
      if ((long)(uVar6 & uVar4) < 0) {
        bVar1 = uVar5 < uVar3;
        if (uVar4 != uVar6) {
          bVar1 = (long)uVar6 < (long)uVar4;
        }
        if (bVar1) {
          return 0xffffffff;
        }
      }
      else {
        bVar1 = uVar3 < uVar5;
        if (uVar4 != uVar6) {
          bVar1 = (long)uVar4 < (long)uVar6;
        }
        if (bVar1) {
          return 0xffffffff;
        }
      }
      uVar2 = (ulong)(uVar3 != uVar5 || uVar4 != uVar6);
    }
  }
  return uVar2;
}


// ==== 0012d31c  __unordtf2  size=72

byte __unordtf2(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = param_1._8_8_ & 0x7fffffffffffffff;
  uVar4 = param_2._8_8_ & 0x7fffffffffffffff;
  bVar1 = param_1._0_8_ != 0;
  if (uVar3 != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < uVar3;
  }
  bVar2 = param_2._0_8_ != 0;
  if (uVar4 != 0x7fff000000000000) {
    bVar2 = 0x7fff000000000000 < uVar4;
  }
  return bVar1 | bVar2;
}


// ==== 0012d364  __floatditf  size=116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] __floatditf(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  ulong uVar7;
  
  if (param_1 != 0) {
    uVar1 = -param_1;
    if (-1 < (long)param_1) {
      uVar1 = param_1;
    }
    uVar7 = (ulong)((int)LZCOUNT(uVar1) + 0x31);
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar1 >> (-uVar7 & 0x3f);
    }
    bVar6 = (long)(uVar7 - 0x40) < 0;
    uVar3 = uVar1 << (uVar7 & 0x3f);
    if (bVar6) {
      uVar3 = uVar2;
    }
    lVar4 = 0;
    if (bVar6) {
      lVar4 = uVar1 << (uVar7 & 0x3f);
    }
    auVar5._8_8_ = (uVar3 ^ 0x1000000000000) + ((ulong)(0x403e - (int)LZCOUNT(uVar1)) << 0x30) |
                   param_1 & 0x8000000000000000;
    auVar5._0_8_ = lVar4;
    return auVar5;
  }
  return _DAT_00110fa0;
}


// ==== 0012d3d8  __addtf3  size=1244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] __addtf3(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 auVar1 [16];
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  
  uVar7 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  uVar9 = param_1._8_8_;
  uVar11 = param_1._0_8_;
  uVar10 = uVar9 & 0x7fffffffffffffff;
  uVar17 = (uVar10 - 1) + (ulong)(uVar11 != 0);
  uVar8 = uVar7 & 0x7fffffffffffffff;
  bVar2 = uVar11 == 0;
  if (uVar17 != 0x7ffeffffffffffff) {
    bVar2 = 0x7ffeffffffffffff < uVar17;
  }
  uVar17 = (uVar8 - 1) + (ulong)(uVar5 != 0);
  if (bVar2) {
LAB_0012d558:
    bVar2 = uVar11 == 0;
    if (uVar10 != 0x7fff000000000000) {
      bVar2 = uVar10 < 0x7fff000000000000;
    }
    uVar17 = uVar11;
    if (!bVar2) {
      uVar14 = uVar9 | 0x800000000000;
      goto LAB_0012d880;
    }
    bVar2 = uVar5 == 0;
    if (uVar8 != 0x7fff000000000000) {
      bVar2 = uVar8 < 0x7fff000000000000;
    }
    if (!bVar2) {
      uVar17 = uVar5;
      uVar14 = uVar7 | 0x800000000000;
      goto LAB_0012d880;
    }
    if (uVar11 == 0 && uVar10 == 0x7fff000000000000) {
      uVar14 = uVar9;
      if (uVar5 == uVar11 && (uVar7 ^ uVar9) == 0x8000000000000000) {
        uVar17 = _DAT_00110ff0;
        uVar14 = _UNK_00110ff8;
      }
      goto LAB_0012d880;
    }
    uVar17 = uVar5;
    uVar14 = uVar7;
    if (uVar5 == 0 && uVar8 == 0x7fff000000000000) goto LAB_0012d880;
    if (uVar11 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      if (uVar5 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
        uVar17 = uVar5 & uVar11;
        uVar14 = uVar7 & uVar9;
      }
      goto LAB_0012d880;
    }
    uVar17 = uVar11;
    uVar14 = uVar9;
    if (uVar5 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
    goto LAB_0012d880;
  }
  else {
    bVar2 = uVar5 != 0;
    if (uVar17 != 0x7ffeffffffffffff) {
      bVar2 = uVar17 < 0x7ffeffffffffffff;
    }
    if (!bVar2) goto LAB_0012d558;
  }
  bVar2 = uVar11 < uVar5;
  if (uVar8 != uVar10) {
    bVar2 = uVar10 < uVar8;
  }
  uVar8 = uVar5;
  uVar10 = uVar7;
  if (!bVar2) {
    uVar8 = uVar11;
    uVar10 = uVar9;
    uVar9 = uVar7;
    uVar11 = uVar5;
  }
  uVar5 = uVar10 >> 0x30 & 0x7fff;
  uVar13 = (ushort)(uVar9 >> 0x30) & 0x7fff;
  uVar17 = uVar10 & 0xffffffffffff;
  if ((int)uVar5 == 0) {
    uVar5 = uVar8;
    if (uVar17 != 0) {
      uVar5 = uVar17;
    }
    iVar3 = (int)LZCOUNT(uVar5) + (uint)(uVar17 == 0) * 0x40;
    uVar15 = (ulong)(iVar3 - 0xf);
    uVar7 = uVar8 << (uVar15 & 0x3f);
    uVar14 = uVar17 << (uVar15 & 0x3f);
    uVar17 = uVar8 << (uVar15 & 0x3f);
    uVar5 = 0;
    if (uVar15 != 0) {
      uVar5 = uVar8 >> (-uVar15 & 0x3f);
    }
    bVar2 = (long)(uVar15 - 0x40) < 0;
    uVar8 = 0;
    if (bVar2) {
      uVar8 = uVar7;
    }
    if (bVar2) {
      uVar17 = uVar5 | uVar14;
    }
    uVar5 = (ulong)(0x10 - iVar3);
  }
  uVar7 = uVar9 & 0xffffffffffff;
  if ((uVar9 & 0x7fff000000000000) == 0) {
    uVar14 = uVar9 & 0xffffffffffff;
    uVar7 = uVar11;
    if (uVar14 != 0) {
      uVar7 = uVar14;
    }
    iVar3 = (int)LZCOUNT(uVar7) + (uint)(uVar14 == 0) * 0x40;
    uVar16 = (ulong)(iVar3 - 0xf);
    uVar4 = uVar11 << (uVar16 & 0x3f);
    uVar7 = uVar11 << (uVar16 & 0x3f);
    uVar15 = 0;
    if (uVar16 != 0) {
      uVar15 = uVar11 >> (-uVar16 & 0x3f);
    }
    bVar2 = (long)(uVar16 - 0x40) < 0;
    uVar11 = 0;
    if (bVar2) {
      uVar11 = uVar4;
    }
    if (bVar2) {
      uVar7 = uVar15 | uVar14 << (uVar16 & 0x3f);
    }
    uVar13 = 0x10 - iVar3;
  }
  uVar17 = uVar8 >> 0x3d | uVar17 << 3;
  uVar15 = uVar11 << 3;
  iVar3 = (int)uVar5;
  uVar13 = iVar3 - uVar13;
  uVar14 = (ulong)uVar13;
  uVar11 = uVar11 >> 0x3d | uVar7 << 3 | 0x8000000000000;
  if (uVar13 == 0) {
LAB_0012d518:
    if (-1 < (long)(uVar10 ^ uVar9)) goto LAB_0012d524;
LAB_0012d674:
    uVar9 = uVar8 * 8 - uVar15;
    uVar11 = (uVar17 | 0x8000000000000) - (uVar11 + (uVar8 * 8 < uVar15));
    uVar17 = _DAT_00110fa0;
    uVar14 = _UNK_00110fa8;
    if (uVar9 == 0 && uVar11 == 0) goto LAB_0012d880;
    if (uVar11 >> 0x33 == 0) {
      uVar8 = uVar9;
      if (uVar11 != 0) {
        uVar8 = uVar11;
      }
      uVar13 = ((int)LZCOUNT(uVar8) + (uint)(uVar11 == 0) * 0x40) - 0xc;
      uVar5 = (ulong)uVar13;
      uVar7 = uVar9 << (uVar5 & 0x3f);
      uVar17 = uVar11 << (uVar5 & 0x3f);
      uVar8 = 0;
      if (uVar5 != 0) {
        uVar8 = uVar9 >> (-uVar5 & 0x3f);
      }
      bVar2 = (long)(uVar5 - 0x40) < 0;
      uVar11 = uVar9 << (uVar5 & 0x3f);
      uVar9 = 0;
      if (bVar2) {
        uVar9 = uVar7;
      }
      if (bVar2) {
        uVar11 = uVar8 | uVar17;
      }
      uVar5 = (ulong)(iVar3 - uVar13);
    }
LAB_0012d6dc:
    uVar13 = (uint)uVar5;
  }
  else {
    if (uVar13 < 0x80) {
      uVar7 = 0;
      if (0x80 - uVar14 != 0) {
        uVar7 = uVar15 >> (-(0x80 - uVar14) & 0x3f);
      }
      uVar16 = uVar15 << (-uVar14 & 0x3f);
      uVar18 = uVar11 << (-uVar14 & 0x3f);
      bVar2 = (long)(0x40 - uVar14) < 0;
      uVar4 = uVar16;
      if (bVar2) {
        uVar4 = uVar7 | uVar18;
      }
      uVar7 = 0;
      if (bVar2) {
        uVar7 = uVar16;
      }
      uVar12 = uVar11 >> (uVar14 & 0x3f);
      uVar16 = 0;
      if (uVar14 != 0) {
        uVar16 = uVar18;
      }
      bVar2 = (long)(uVar14 - 0x40) < 0;
      uVar18 = uVar11 >> (uVar14 & 0x3f);
      if (bVar2) {
        uVar18 = uVar15 >> (uVar14 & 0x3f) | uVar16;
      }
      uVar11 = 0;
      if (bVar2) {
        uVar11 = uVar12;
      }
      uVar15 = uVar18 | (uVar7 != 0 || uVar4 != 0);
      goto LAB_0012d518;
    }
    uVar11 = 0;
    uVar15 = 1;
    if ((long)(uVar10 ^ uVar9) < 0) goto LAB_0012d674;
LAB_0012d524:
    uVar9 = uVar15 + uVar8 * 8;
    uVar11 = uVar11 + (uVar17 | 0x8000000000000) + (ulong)CARRY8(uVar15,uVar8 * 8);
    if ((uVar11 >> 0x34 & 1) == 0) goto LAB_0012d6dc;
    uVar8 = uVar11 << 0x3f;
    uVar11 = uVar11 >> 1;
    uVar9 = uVar9 >> 1 | uVar8 | uVar9 & 1;
    uVar13 = iVar3 + 1;
    uVar5 = (ulong)uVar13;
  }
  if (0x7ffe < (int)uVar13) {
    uVar17 = 0;
    uVar14 = uVar10 & 0x8000000000000000 | 0x7fff000000000000;
    goto LAB_0012d880;
  }
  uVar10 = uVar10 & 0x8000000000000000;
  if ((int)uVar5 < 1) {
    uVar13 = 1 - (int)uVar5;
    uVar17 = (ulong)uVar13;
    lVar6 = (long)(int)uVar13;
    uVar8 = 0;
    if (0x80 - lVar6 != 0) {
      uVar8 = uVar9 >> (-(0x80 - lVar6) & 0x3fU);
    }
    bVar2 = 0x40 - lVar6 < 0;
    uVar7 = uVar9 << (-lVar6 & 0x3fU);
    uVar5 = uVar7;
    if (bVar2) {
      uVar5 = uVar8 | uVar11 << (-lVar6 & 0x3fU);
    }
    uVar8 = 0;
    if (bVar2) {
      uVar8 = uVar7;
    }
    uVar14 = uVar11 >> (uVar17 & 0x3f);
    uVar7 = 0;
    if (uVar17 != 0) {
      uVar7 = uVar11 << (-uVar17 & 0x3f);
    }
    uVar15 = uVar11 >> (uVar17 & 0x3f);
    uVar11 = 0;
    if ((long)(uVar17 - 0x40) < 0) {
      uVar15 = uVar9 >> (uVar17 & 0x3f) | uVar7;
      uVar11 = uVar14;
    }
    uVar9 = uVar15 | (uVar8 != 0 || uVar5 != 0);
    uVar5 = 0;
  }
  uVar13 = (uint)uVar9 & 7;
  uVar17 = uVar9 >> 3 | uVar11 << 0x3d;
  uVar14 = uVar11 >> 3 & 0xffffffffffff | uVar10 | uVar5 << 0x30;
  iVar3 = __fe_getround();
  if (iVar3 == 2) {
    bVar2 = uVar10 == 0;
LAB_0012d85c:
    uVar11 = (ulong)(byte)(bVar2 & (uVar9 & 7) != 0);
    bVar2 = CARRY8(uVar17,uVar11);
    uVar17 = uVar17 + uVar11;
    uVar14 = uVar14 + bVar2;
LAB_0012d870:
    if ((uVar9 & 7) == 0) goto LAB_0012d880;
  }
  else {
    if (iVar3 == 1) {
      bVar2 = uVar10 != 0;
      goto LAB_0012d85c;
    }
    if (iVar3 != 0) goto LAB_0012d870;
    uVar11 = (ulong)(4 < uVar13);
    bVar2 = CARRY8(uVar17,uVar11);
    uVar17 = uVar17 + uVar11;
    uVar14 = uVar14 + bVar2;
    if (uVar13 != 4) goto LAB_0012d870;
    bVar2 = CARRY8(uVar17 & 1,uVar17);
    uVar17 = (uVar17 & 1) + uVar17;
    uVar14 = uVar14 + bVar2;
  }
  __fe_raise_inexact();
LAB_0012d880:
  auVar1._8_8_ = uVar14;
  auVar1._0_8_ = uVar17;
  return auVar1;
}


// ==== 0012d8b4  __multf3  size=1248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] __multf3(undefined1 param_1 [16],undefined1 param_2 [16])

{
  int iVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  int iVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  
  uVar31 = param_2._8_8_;
  uVar20 = param_2._0_8_;
  uVar23 = param_1._8_8_;
  uVar25 = param_1._0_8_;
  uVar19 = param_1._14_2_ & 0x7fff;
  uVar15 = uVar31 & 0xffffffffffff;
  uVar27 = uVar23 & 0xffffffffffff;
  uVar28 = uVar25 >> 0x20;
  uVar14 = uVar23 >> 0x20 & 0xffff;
  uVar21 = param_2._14_2_ & 0x7fff;
  uVar34 = uVar20 >> 0x11;
  uVar18 = (uVar31 ^ uVar23) & 0x8000000000000000;
  uVar13 = uVar20 >> 0x31 | uVar15 << 0xf;
  uVar24 = uVar31 >> 0x11 & 0x7fffffff;
  if ((uVar19 - 1 < 0x7ffe) && (uVar21 - 1 < 0x7ffe)) {
    iVar32 = 0;
  }
  else {
    uVar33 = uVar23 & 0x7fffffffffffffff;
    bVar12 = uVar25 == 0;
    if (uVar33 != 0x7fff000000000000) {
      bVar12 = uVar33 < 0x7fff000000000000;
    }
    if (!bVar12) {
      auVar3._8_8_ = uVar23 | 0x800000000000;
      auVar3._0_8_ = uVar25;
      return auVar3;
    }
    uVar23 = uVar31 & 0x7fffffffffffffff;
    bVar12 = uVar20 == 0;
    if (uVar23 != 0x7fff000000000000) {
      bVar12 = uVar23 < 0x7fff000000000000;
    }
    if (!bVar12) {
      auVar4._8_8_ = uVar31 | 0x800000000000;
      auVar4._0_8_ = uVar20;
      return auVar4;
    }
    if (uVar25 == 0 && uVar33 == 0x7fff000000000000) {
      if (uVar20 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
      {
        return _DAT_00110ff0;
      }
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar18 | 0x7fff000000000000;
      return auVar7 << 0x40;
    }
    if (uVar20 == 0 && uVar23 == 0x7fff000000000000) {
      if (uVar25 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
      {
        return _DAT_00110ff0;
      }
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar18 | 0x7fff000000000000;
      return auVar9 << 0x40;
    }
    if (uVar25 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar18;
      return auVar10 << 0x40;
    }
    if (uVar20 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar18;
      return auVar11 << 0x40;
    }
    if (uVar33 >> 0x30 == 0) {
      bVar12 = (param_1 & (undefined1  [16])0xffffffffffff) == (undefined1  [16])0x0;
      uVar28 = uVar25;
      if (!bVar12) {
        uVar28 = uVar27;
      }
      iVar32 = (int)LZCOUNT(uVar28) + (uint)bVar12 * 0x40;
      uVar14 = (ulong)(iVar32 - 0xf);
      iVar32 = 0x10 - iVar32;
      uVar31 = uVar25 << (uVar14 & 0x3f);
      uVar33 = uVar27 << (uVar14 & 0x3f);
      uVar28 = 0;
      if (uVar14 != 0) {
        uVar28 = uVar25 >> (-uVar14 & 0x3f);
      }
      uVar27 = uVar25 << (uVar14 & 0x3f);
      uVar25 = 0;
      if ((long)(uVar14 - 0x40) < 0) {
        uVar27 = uVar28 | uVar33;
        uVar25 = uVar31;
      }
      uVar28 = uVar25 >> 0x20;
      uVar14 = uVar27 >> 0x20;
    }
    else {
      iVar32 = 0;
    }
    if (uVar23 >> 0x30 == 0) {
      bVar12 = (param_2 & (undefined1  [16])0xffffffffffff) == (undefined1  [16])0x0;
      uVar34 = uVar20;
      if (!bVar12) {
        uVar34 = uVar15;
      }
      iVar1 = (int)LZCOUNT(uVar34) + (uint)bVar12 * 0x40;
      uVar13 = (ulong)(iVar1 - 0xf);
      iVar32 = (iVar32 - iVar1) + 0x10;
      uVar34 = 0;
      if (uVar13 != 0) {
        uVar34 = uVar20 >> (-uVar13 & 0x3f);
      }
      uVar24 = uVar20 << (uVar13 & 0x3f);
      uVar23 = uVar20 << (uVar13 & 0x3f);
      uVar20 = 0;
      if ((long)(uVar13 - 0x40) < 0) {
        uVar23 = uVar34 | uVar15 << (uVar13 & 0x3f);
        uVar20 = uVar24;
      }
      uVar34 = uVar20 >> 0x11;
      uVar24 = uVar23 >> 0x11;
      uVar13 = uVar20 >> 0x31 | uVar23 << 0xf;
    }
  }
  uVar14 = uVar14 | 0x10000;
  uVar34 = uVar34 & 0xffffffff;
  uVar29 = (ulong)(uint)((int)uVar20 << 0xf);
  uVar27 = uVar27 & 0xffffffff;
  uVar25 = uVar25 & 0xffffffff;
  uVar13 = uVar13 & 0xffffffff;
  uVar16 = uVar24 & 0x7fffffff | 0x80000000;
  iVar32 = uVar19 + uVar21 + iVar32;
  uVar24 = uVar34 * uVar25 + uVar29 * uVar28;
  uVar20 = uVar34 * uVar28 + uVar29 * uVar27;
  uVar23 = uVar20 + uVar13 * uVar25;
  uVar17 = (ulong)CARRY8(uVar34 * uVar28,uVar29 * uVar27) + (ulong)CARRY8(uVar20,uVar13 * uVar25);
  uVar31 = uVar34 * uVar27 + uVar29 * uVar14;
  uVar33 = uVar31 + uVar13 * uVar28;
  uVar15 = uVar33 + uVar16 * uVar25;
  uVar2 = uVar16 * uVar27 + uVar13 * uVar14;
  uVar20 = uVar24 << 0x20;
  uVar22 = uVar29 * uVar25 + uVar20;
  uVar35 = uVar24 >> 0x20 | (ulong)CARRY8(uVar34 * uVar25,uVar29 * uVar28) << 0x20;
  uVar24 = uVar23 + uVar35;
  uVar26 = uVar15 >> 0x20 |
           (ulong)CARRY8(uVar34 * uVar27,uVar29 * uVar14) + (ulong)CARRY8(uVar31,uVar13 * uVar28) +
           (ulong)CARRY8(uVar33,uVar16 * uVar25) << 0x20;
  uVar15 = uVar15 << 0x20;
  uVar35 = (ulong)CARRY8(uVar23,uVar35) + (ulong)CARRY8(uVar24,uVar15);
  uVar15 = (ulong)CARRY8(uVar29 * uVar25,uVar20) + uVar24 + uVar15;
  uVar24 = uVar13 * uVar27 + uVar34 * uVar14;
  uVar23 = uVar24 + uVar16 * uVar28;
  uVar31 = uVar23 + uVar17;
  uVar25 = uVar2 << 0x20;
  uVar33 = uVar31 + uVar25;
  uVar29 = uVar33 + uVar26;
  uVar20 = uVar29 + uVar35;
  uVar27 = (ulong)CARRY8(uVar13 * uVar27,uVar34 * uVar14) + (ulong)CARRY8(uVar24,uVar16 * uVar28) +
           (ulong)CARRY8(uVar23,uVar17) + uVar16 * uVar14 +
           (uVar2 >> 0x20 | (ulong)CARRY8(uVar16 * uVar27,uVar13 * uVar14) << 0x20) +
           (ulong)CARRY8(uVar31,uVar25) + (ulong)CARRY8(uVar33,uVar26) +
           (ulong)CARRY8(uVar29,uVar35);
  uVar19 = iVar32 - 0x3fff;
  if ((uVar27 >> 0x30 & 1) == 0) {
    uVar27 = uVar20 >> 0x3f | uVar27 * 2;
    uVar20 = uVar15 >> 0x3f | uVar20 * 2;
    uVar15 = uVar22 >> 0x3f | uVar15 * 2;
    uVar22 = uVar22 * 2;
  }
  else {
    uVar19 = iVar32 - 0x3ffe;
  }
  if (0x7ffe < (int)uVar19) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar18 | 0x7fff000000000000;
    return auVar6 << 0x40;
  }
  if ((int)uVar19 < 1) {
    uVar28 = (ulong)(1 - uVar19);
    if (0x7f < 1 - uVar19) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar18;
      return auVar8 << 0x40;
    }
    uVar14 = -uVar28;
    lVar30 = 0x80 - uVar28;
    uVar25 = uVar20 << (uVar14 & 0x3f);
    uVar34 = 0;
    if ((long)(0x40 - uVar28) < 0) {
      uVar34 = uVar25;
    }
    uVar13 = 0;
    if (lVar30 != 0) {
      uVar13 = uVar22 >> (-lVar30 & 0x3fU);
    }
    uVar24 = 0;
    if (lVar30 != 0) {
      uVar24 = uVar20 >> (-lVar30 & 0x3fU);
    }
    bVar12 = (long)(0x40 - uVar28) < 0;
    uVar33 = uVar27 << (uVar14 & 0x3f);
    uVar23 = uVar22 << (uVar14 & 0x3f);
    uVar31 = uVar15 << (uVar14 & 0x3f);
    uVar14 = uVar23;
    if (bVar12) {
      uVar14 = uVar13 | uVar31;
    }
    uVar13 = 0;
    if (bVar12) {
      uVar13 = uVar23;
    }
    if (bVar12) {
      uVar25 = uVar24 | uVar33;
    }
    uVar24 = uVar20 >> (uVar28 & 0x3f);
    uVar20 = 0;
    if (uVar28 != 0) {
      uVar20 = uVar31;
    }
    uVar23 = 0;
    if (uVar28 != 0) {
      uVar23 = uVar33;
    }
    bVar12 = (long)(uVar28 - 0x40) < 0;
    uVar31 = uVar15 >> (uVar28 & 0x3f);
    if (bVar12) {
      uVar31 = uVar22 >> (uVar28 & 0x3f) | uVar20;
    }
    uVar20 = 0;
    if (bVar12) {
      uVar20 = uVar15 >> (uVar28 & 0x3f);
    }
    uVar15 = uVar25 | uVar20;
    uVar20 = uVar27 >> (uVar28 & 0x3f);
    if (bVar12) {
      uVar20 = uVar24 | uVar23;
    }
    uVar22 = uVar34 | uVar31 | (ulong)(uVar13 != 0 || uVar14 != 0);
    uVar34 = 0;
    if (bVar12) {
      uVar34 = uVar27 >> (uVar28 & 0x3f);
    }
  }
  else {
    uVar34 = uVar27 & 0xffffffffffff | (ulong)uVar19 << 0x30;
  }
  bVar12 = uVar22 == 0;
  if (uVar15 != 0x8000000000000000) {
    bVar12 = -1 < (long)uVar15;
  }
  uVar34 = uVar34 | uVar18;
  if (bVar12) {
    if (uVar22 != 0 || uVar15 != 0x8000000000000000) goto LAB_0012dc58;
    bVar12 = CARRY8(uVar20,uVar20 & 1);
    uVar20 = uVar20 + (uVar20 & 1);
  }
  else {
    bVar12 = 0xfffffffffffffffe < uVar20;
    uVar20 = uVar20 + 1;
  }
  uVar34 = uVar34 + bVar12;
LAB_0012dc58:
  auVar5._8_8_ = uVar34;
  auVar5._0_8_ = uVar20;
  return auVar5;
}


// ==== 0012dd94  __fe_getround  size=44

undefined4 __fe_getround(void)

{
  ulong uVar1;
  
  uVar1 = fpcr;
  uVar1 = (uVar1 >> 0x16 & 3) - 1;
  if (uVar1 < 3) {
    return *(undefined4 *)(&DAT_0011333c + uVar1 * 4);
  }
  return 0;
}


// ==== 0012ddc0  __fe_raise_inexact  size=20

undefined8 __fe_raise_inexact(void)

{
  ulong uVar1;
  
  uVar1 = fpsr;
  fpsr = uVar1 | 0x10;
  return 0;
}


// ==== 0012dde0  FUN_0012dde0  size=20

void FUN_0012dde0(void)

{
  (*(code *)PTR_00132a08)();
  return;
}


