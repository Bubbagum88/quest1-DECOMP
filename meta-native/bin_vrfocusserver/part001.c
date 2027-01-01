// bin_vrfocusserver decompiled by Ghidra; functions in address order

// ==== 0010724a  FUN_0010724a  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_0010724a(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 0010dbdc  _start  size=8

void _start(void)

{
  _start_main(&stack0x00000000);
  return;
}


// ==== 0010dbe4  _start_main  size=72

void _start_main(undefined8 param_1)

{
  long lVar1;
  long *plVar2;
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  lVar1 = __libc_init(param_1,0,PTR_main_0012cd78,&local_30);
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined8 *)(lVar1 + 0x50) = 0;
  *(undefined8 *)(lVar1 + 0x80) = 0;
  *(undefined8 *)(lVar1 + 0xa8) = 0;
  *(undefined8 *)(lVar1 + 0xa0) = 0;
  *(undefined8 *)(lVar1 + 0xb8) = 0;
  *(undefined8 *)(lVar1 + 0xb0) = 0;
  *(undefined8 *)(lVar1 + 200) = 0;
  *(undefined8 *)(lVar1 + 0xc0) = 0;
  *(undefined8 *)(lVar1 + 0xd8) = 0;
  *(undefined8 *)(lVar1 + 0xd0) = 0;
  *(undefined8 *)(lVar1 + 0xe8) = 0;
  *(undefined8 *)(lVar1 + 0xe0) = 0;
  *(undefined8 *)(lVar1 + 0x98) = 0;
  *(long *)(lVar1 + 0x90) = 0;
  plVar2 = (long *)operator_new(0x20);
  android::RefBase::RefBase((RefBase *)(plVar2 + 2));
  plVar2[1] = lVar1;
  plVar2[2] = 0x12a328;
  *plVar2 = 0x12a2d8;
  FUN_0010dca4((long *)(lVar1 + 0x90),plVar2);
  return;
}


// ==== 0010dc2c  OVR::OS::ConnectionManager::ConnectionManager  size=120

/* OVR::OS::ConnectionManager::ConnectionManager() */

void __thiscall OVR::OS::ConnectionManager::ConnectionManager(ConnectionManager *this)

{
  long *plVar1;
  
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  plVar1 = (long *)operator_new(0x20);
  android::RefBase::RefBase((RefBase *)(plVar1 + 2));
  plVar1[1] = (long)this;
  plVar1[2] = 0x12a328;
  *plVar1 = 0x12a2d8;
  FUN_0010dca4((long *)(this + 0x90),plVar1);
  return;
}


// ==== 0010dca4  FUN_0010dca4  size=116

long * FUN_0010dca4(long *param_1,long *param_2)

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


// ==== 0010dd18  OVR::OS::ConnectionManager::getNamesForUids  size=152

/* OVR::OS::ConnectionManager::getNamesForUids(std::vector<int, std::allocator<int> > const&,
   std::vector<std::string, std::allocator<std::string > >*) */

void OVR::OS::ConnectionManager::getNamesForUids
               (undefined8 param_1_00,ConnectionManager *param_2,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9)

{
  uint uVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  uVar2 = param_4;
  std::mutex::lock();
  uVar1 = initPackageManager(param_2,extraout_x1,uVar2,param_5,param_6,param_7,param_8,param_9);
  if ((uVar1 & 1) == 0) {
    __android_log_print(6,(byte *)"VrFocus",
                        "No access to the PackageManager, package names unavailable for now...",
                        param_5,param_6,param_7,param_8,param_9);
    android::binder::Status::fromExceptionCode(-4);
  }
  else {
    (**(code **)(**(long **)(param_2 + 0xa0) + 0x20))
              (param_1_00,*(long **)(param_2 + 0xa0),param_3,param_4);
  }
  std::mutex::unlock();
  return;
}


// ==== 0010ddb0  OVR::OS::ConnectionManager::initPackageManager  size=408

/* OVR::OS::ConnectionManager::initPackageManager() */

undefined4 __thiscall
OVR::OS::ConnectionManager::initPackageManager
          (ConnectionManager *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  sp<android::content::pm::IPackageManagerNative> *this_00;
  String16 aSStack_58 [8];
  long *local_50;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = (sp<android::content::pm::IPackageManagerNative> *)(this + 0xa0);
  local_40 = *(long **)this_00;
  if (local_40 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  bVar3 = (anonymous_namespace)::checkInterface((long *)&local_40);
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (bVar3) {
    uVar5 = 1;
    goto LAB_0010df1c;
  }
  android::sp<android::content::pm::IPackageManagerNative>::operator=(this_00,(long *)0x0);
  android::defaultServiceManager();
  plVar2 = local_50;
  android::String16::String16(aSStack_58,"package_native");
  (**(code **)(*plVar2 + 0x20))(&local_48,plVar2,aSStack_58);
  android::String16::~String16(aSStack_58);
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
  if (local_48 == (long *)0x0) {
    pcVar4 = "Couldn\'t get native PackageManager service";
LAB_0010deec:
    __android_log_print(5,(byte *)"VrFocus",pcVar4,param_3,param_4,param_5,param_6,param_7);
    uVar5 = 0;
  }
  else {
    android::content::pm::IPackageManagerNative::asInterface((sp *)&local_48);
    FUN_0010e8b0((undefined8 *)this_00,&local_50);
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
    if (*(long *)this_00 == 0) {
      pcVar4 = "Failed to cast binder to IPackageManagerNative";
      goto LAB_0010deec;
    }
    uVar5 = 1;
  }
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
LAB_0010df1c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010df48  OVR::OS::ConnectionManager::checkPermission  size=156

/* OVR::OS::ConnectionManager::checkPermission(android::String16 const&, int, int) */

uint __thiscall
OVR::OS::ConnectionManager::checkPermission
          (ConnectionManager *this,undefined8 param_1,ulong param_2,ulong param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = param_3 & 0xffffffff;
  uVar3 = param_2 & 0xffffffff;
  std::mutex::lock();
  uVar1 = initPermissionController(this,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7)
  ;
  if ((uVar1 & 1) == 0) {
    __android_log_print(6,(byte *)"VrFocus","Failed to initialize PermissionController",param_3,
                        param_4,param_5,param_6,param_7);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(long **)(this + 0xa8) + 0x20))
                      (*(long **)(this + 0xa8),param_1,uVar3,uVar2);
  }
  std::mutex::unlock();
  return uVar1 & 1;
}


// ==== 0010dfe4  OVR::OS::ConnectionManager::initPermissionController  size=408

/* OVR::OS::ConnectionManager::initPermissionController() */

undefined4 __thiscall
OVR::OS::ConnectionManager::initPermissionController
          (ConnectionManager *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  sp<android::IPermissionController> *this_00;
  String16 aSStack_58 [8];
  long *local_50;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = (sp<android::IPermissionController> *)(this + 0xa8);
  local_40 = *(long **)this_00;
  if (local_40 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  bVar3 = (anonymous_namespace)::checkInterface((long *)&local_40);
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (bVar3) {
    uVar5 = 1;
    goto LAB_0010e150;
  }
  android::sp<android::IPermissionController>::operator=(this_00,(long *)0x0);
  android::defaultServiceManager();
  plVar2 = local_50;
  android::String16::String16(aSStack_58,"permission");
  (**(code **)(*plVar2 + 0x20))(&local_48,plVar2,aSStack_58);
  android::String16::~String16(aSStack_58);
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
  if (local_48 == (long *)0x0) {
    pcVar4 = "Couldn\'t get PermissionController service";
LAB_0010e120:
    __android_log_print(5,(byte *)"VrFocus",pcVar4,param_3,param_4,param_5,param_6,param_7);
    uVar5 = 0;
  }
  else {
    android::IPermissionController::asInterface((sp *)&local_48);
    android::sp<android::IPermissionController>::operator=(this_00,&local_50);
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
    if (*(long *)this_00 == 0) {
      pcVar4 = "Failed to cast binder to IPermissionController";
      goto LAB_0010e120;
    }
    uVar5 = 1;
  }
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
LAB_0010e150:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e17c  OVR::OS::ConnectionManager::onImmersiveAppChanged  size=148

/* OVR::OS::ConnectionManager::onImmersiveAppChanged(std::unique_ptr<android::String16,
   std::default_delete<android::String16> >) */

void __thiscall
OVR::OS::ConnectionManager::onImmersiveAppChanged
          (ConnectionManager *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined1 auStack_48 [8];
  String8 aSStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  uVar2 = initVrFocusHelper(this,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7);
  if ((uVar2 & 1) != 0) {
    (**(code **)(**(long **)(this + 0xc0) + 0x30))(auStack_48,*(long **)(this + 0xc0),param_1);
    android::String8::~String8(aSStack_40);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e210  OVR::OS::ConnectionManager::initVrFocusHelper  size=408

/* OVR::OS::ConnectionManager::initVrFocusHelper() */

undefined4 __thiscall
OVR::OS::ConnectionManager::initVrFocusHelper
          (ConnectionManager *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  ConnectionManager *pCVar6;
  String16 aSStack_58 [8];
  long *local_50;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pCVar6 = this + 0xc0;
  local_40 = *(long **)pCVar6;
  if (local_40 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  bVar3 = (anonymous_namespace)::checkInterface((long *)&local_40);
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (bVar3) {
    uVar5 = 1;
    goto LAB_0010e37c;
  }
  FUN_0010dca4((long *)pCVar6,(long *)0x0);
  android::defaultServiceManager();
  plVar2 = local_50;
  android::String16::String16(aSStack_58,"vrfocushelper");
  (**(code **)(*plVar2 + 0x20))(&local_48,plVar2,aSStack_58);
  android::String16::~String16(aSStack_58);
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
  if (local_48 == (long *)0x0) {
    pcVar4 = "Couldn\'t get VrFocusHelper service";
LAB_0010e34c:
    __android_log_print(5,(byte *)"VrFocus",pcVar4,param_3,param_4,param_5,param_6,param_7);
    uVar5 = 0;
  }
  else {
    oculus::internal::IVrFocusHelper::asInterface((long *)&local_50,(IVrFocusHelper *)&local_48);
    FUN_0010e8b0((undefined8 *)pCVar6,&local_50);
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
    if (*(long *)pCVar6 == 0) {
      pcVar4 = "Failed to cast binder to IVrFocusHelper";
      goto LAB_0010e34c;
    }
    uVar5 = 1;
  }
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
LAB_0010e37c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e3a8  OVR::OS::ConnectionManager::onTopActivityChanged  size=148

/* OVR::OS::ConnectionManager::onTopActivityChanged(std::unique_ptr<android::String16,
   std::default_delete<android::String16> >) */

void __thiscall
OVR::OS::ConnectionManager::onTopActivityChanged
          (ConnectionManager *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined1 auStack_48 [8];
  String8 aSStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  uVar2 = initVrFocusHelper(this,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7);
  if ((uVar2 & 1) != 0) {
    (**(code **)(**(long **)(this + 0xc0) + 0x28))(auStack_48,*(long **)(this + 0xc0),param_1);
    android::String8::~String8(aSStack_40);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e43c  OVR::OS::ConnectionManager::registerCallbacks  size=76

/* OVR::OS::ConnectionManager::registerCallbacks(std::function<void (int, int, bool)>,
   std::function<void (int, int, bool)>, std::function<void (int, int, OVR::OS::AndroidEvent)>) */

void __thiscall
OVR::OS::ConnectionManager::registerCallbacks
          (ConnectionManager *this,long *param_1,long *param_2,long *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 extraout_x1;
  long *plVar1;
  long *plVar2;
  
  plVar1 = param_2;
  plVar2 = param_3;
  FUN_0010e488((__value_func<void()> *)this,param_1);
  FUN_0010e488((__value_func<void()> *)(this + 0x30),param_2);
  FUN_0010e488((__value_func<void()> *)(this + 0x60),param_3);
  connectToSystemServer(this,extraout_x1,plVar1,plVar2,param_4,param_5,param_6,param_7);
  return;
}


// ==== 0010e488  FUN_0010e488  size=144

__value_func<void()> * FUN_0010e488(__value_func<void()> *param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  __value_func<void()> a_Stack_70 [32];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__function::__value_func<void()>::__value_func(a_Stack_70,param_2);
  std::__function::__value_func<void()>::swap(a_Stack_70,param_1);
  if (a_Stack_70 == (__value_func<void()> *)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0010e4ec;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_0010e4ec:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e518  OVR::OS::ConnectionManager::connectToSystemServer  size=228

/* OVR::OS::ConnectionManager::connectToSystemServer() */

void __thiscall
OVR::OS::ConnectionManager::connectToSystemServer
          (ConnectionManager *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  char *pcVar5;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  pcVar5 = "Connecting to system_server process...";
  __android_log_print(4,(byte *)"VrFocus","Connecting to system_server process...",param_3,param_4,
                      param_5,param_6,param_7);
  uVar4 = extraout_x1;
  while ((((uVar3 = initActivityManager(this,uVar4,pcVar5,param_3,param_4,param_5,param_6,param_7),
           (uVar3 & 1) == 0 ||
           (uVar3 = initPackageManager(this,extraout_x1_00,pcVar5,param_3,param_4,param_5,param_6,
                                       param_7), (uVar3 & 1) == 0)) ||
          (uVar3 = initPermissionController
                             (this,extraout_x1_01,pcVar5,param_3,param_4,param_5,param_6,param_7),
          (uVar3 & 1) == 0)) ||
         ((bVar2 = initWindowLayoutObserver
                             (this,extraout_x1_02,pcVar5,param_3,param_4,param_5,param_6,param_7),
          !bVar2 || (bVar2 = initProcessObserver(this,extraout_x1_03,pcVar5,param_3,param_4,param_5,
                                                 param_6,param_7), !bVar2))))) {
    local_40 = 500000000;
    std::this_thread::sleep_for((duration *)&local_40);
    uVar4 = extraout_x1_04;
  }
  __android_log_print(4,(byte *)"VrFocus","Connection success!",param_3,param_4,param_5,param_6,
                      param_7);
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e5fc  OVR::OS::ConnectionManager::initActivityManager  size=516

/* OVR::OS::ConnectionManager::initActivityManager() */

undefined4 __thiscall
OVR::OS::ConnectionManager::initActivityManager
          (ConnectionManager *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  ConnectionManager *pCVar7;
  String16 aSStack_58 [8];
  long *local_50;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pCVar7 = this + 0x98;
  local_40 = *(long **)pCVar7;
  if (local_40 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  bVar3 = (anonymous_namespace)::checkInterface((long *)&local_40);
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (bVar3) {
    uVar6 = 1;
    goto LAB_0010e7d4;
  }
  FUN_0010dca4((long *)pCVar7,(long *)0x0);
  android::defaultServiceManager();
  plVar2 = local_50;
  android::String16::String16(aSStack_58,"activity");
  (**(code **)(*plVar2 + 0x20))(&local_48,plVar2,aSStack_58);
  android::String16::~String16(aSStack_58);
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
  if (local_48 == (long *)0x0) {
    pcVar5 = "Couldn\'t get ActivityManagerService";
    iVar4 = 5;
LAB_0010e7b0:
    __android_log_print(iVar4,(byte *)"VrFocus",pcVar5,param_3,param_4,param_5,param_6,param_7);
    uVar6 = 0;
  }
  else {
    android::app::IActivityManager::asInterface((long *)&local_50,(IActivityManager *)&local_48);
    FUN_0010e8b0((undefined8 *)pCVar7,&local_50);
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
    plVar2 = local_48;
    if (*(long *)pCVar7 == 0) {
      pcVar5 = "Failed to cast binder to IActivityManager";
      iVar4 = 6;
      goto LAB_0010e7b0;
    }
    local_50 = *(long **)(this + 0x90);
    if (local_50 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
    (**(code **)(*plVar2 + 0x30))(plVar2,&local_50,this,0);
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
    uVar6 = 1;
  }
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
LAB_0010e7d4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e800  (anonymous_namespace)::checkInterface  size=176

/* (anonymous namespace)::checkInterface(android::sp<android::IInterface>) */

bool (anonymous_namespace)::checkInterface(long *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 local_30;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  if (*param_1 != 0) {
    android::IInterface::asBinder((sp *)param_1);
    if (local_30 != (long *)0x0) {
      uVar4 = (**(code **)(*local_30 + 0x10))();
      if ((uVar4 & 1) == 0) {
        bVar2 = false;
      }
      else {
        iVar3 = (**(code **)(*local_30 + 0x18))();
        bVar2 = iVar3 == 0;
      }
      if (local_30 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
      }
      goto LAB_0010e888;
    }
  }
  bVar2 = false;
LAB_0010e888:
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e8b0  FUN_0010e8b0  size=100

undefined8 * FUN_0010e8b0(undefined8 *param_1,undefined8 *param_2)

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


// ==== 0010e914  android::sp<android::content::pm::IPackageManagerNative>::operator=  size=116

/* android::sp<android::content::pm::IPackageManagerNative>::TEMPNAMEPLACEHOLDERVALUE(android::content::pm::IPackageManagerNative*)
    */

sp<android::content::pm::IPackageManagerNative> * __thiscall
android::sp<android::content::pm::IPackageManagerNative>::operator=
          (sp<android::content::pm::IPackageManagerNative> *this,long *param_1)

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


// ==== 0010e988  android::sp<android::IPermissionController>::operator=  size=116

/* android::sp<android::IPermissionController>::TEMPNAMEPLACEHOLDERVALUE(android::IPermissionController*)
    */

sp<android::IPermissionController> * __thiscall
android::sp<android::IPermissionController>::operator=
          (sp<android::IPermissionController> *this,long *param_1)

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


// ==== 0010e9fc  android::sp<android::IPermissionController>::operator=  size=100

/* android::sp<android::IPermissionController>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::IPermissionController>&&)
    */

sp<android::IPermissionController> * __thiscall
android::sp<android::IPermissionController>::operator=
          (sp<android::IPermissionController> *this,undefined8 *param_1)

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


// ==== 0010ea60  OVR::OS::ConnectionManager::initProcessObserver  size=568

/* OVR::OS::ConnectionManager::initProcessObserver() */

bool __thiscall
OVR::OS::ConnectionManager::initProcessObserver
          (ConnectionManager *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  ProcessObserverWrapper *this_00;
  code *pcVar4;
  ConnectionManager *pCVar5;
  int local_100 [2];
  String8 aSStack_f8 [8];
  long *local_f0;
  long *local_e8;
  undefined1 auStack_e0 [8];
  String8 aSStack_d8 [8];
  __value_func<void()> a_Stack_d0 [32];
  __value_func<void()> *local_b0;
  __value_func<void()> a_Stack_a0 [32];
  __value_func<void()> *local_80;
  __value_func<void()> a_Stack_70 [32];
  __value_func<void()> *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(this + 0x98) == 0) &&
     (uVar3 = initActivityManager(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7),
     (uVar3 & 1) == 0)) {
    __android_log_print(5,(byte *)"VrFocus","Can\'t init process observer without ActivityManager!",
                        param_3,param_4,param_5,param_6,param_7);
    bVar2 = false;
    goto LAB_0010ec4c;
  }
  pCVar5 = this + 0xb8;
  if (*(long *)pCVar5 != 0) {
    (**(code **)(**(long **)(this + 0x98) + 0x28))(auStack_e0,*(long **)(this + 0x98),pCVar5);
    android::String8::~String8(aSStack_d8);
  }
  this_00 = (ProcessObserverWrapper *)operator_new(0xd0);
  std::__function::__value_func<void()>::__value_func(a_Stack_70,(long *)this);
  std::__function::__value_func<void()>::__value_func(a_Stack_a0,(long *)(this + 0x30));
  std::__function::__value_func<void()>::__value_func(a_Stack_d0,(long *)(this + 0x60));
  local_e8 = *(long **)(this + 0x98);
  if (local_e8 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_e8 + *(long *)(*local_e8 + -0x18)));
  }
  local_f0 = *(long **)(this + 0x90);
  if (local_f0 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_f0 + *(long *)(*local_f0 + -0x18)));
  }
  ProcessObserverWrapper::ProcessObserverWrapper
            (this_00,(long *)a_Stack_70,(long *)a_Stack_a0,(long *)a_Stack_d0,(long *)&local_e8,
             (long *)&local_f0);
  FUN_0010dca4((long *)pCVar5,(long *)this_00);
  if (local_f0 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_f0 + *(long *)(*local_f0 + -0x18)));
  }
  if (local_e8 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_e8 + *(long *)(*local_e8 + -0x18)));
  }
  if (a_Stack_d0 == local_b0) {
    pcVar4 = *(code **)(*(long *)local_b0 + 0x20);
LAB_0010ebc0:
    (*pcVar4)();
  }
  else if (local_b0 != (__value_func<void()> *)0x0) {
    pcVar4 = *(code **)(*(long *)local_b0 + 0x28);
    goto LAB_0010ebc0;
  }
  if (a_Stack_a0 == local_80) {
    pcVar4 = *(code **)(*(long *)local_80 + 0x20);
LAB_0010ebec:
    (*pcVar4)();
  }
  else if (local_80 != (__value_func<void()> *)0x0) {
    pcVar4 = *(code **)(*(long *)local_80 + 0x28);
    goto LAB_0010ebec;
  }
  if (a_Stack_70 == local_50) {
    pcVar4 = *(code **)(*(long *)local_50 + 0x20);
LAB_0010ec18:
    (*pcVar4)();
  }
  else if (local_50 != (__value_func<void()> *)0x0) {
    pcVar4 = *(code **)(*(long *)local_50 + 0x28);
    goto LAB_0010ec18;
  }
  (**(code **)(**(long **)(this + 0x98) + 0x20))(local_100,*(long **)(this + 0x98),pCVar5);
  bVar2 = local_100[0] == 0;
  android::String8::~String8(aSStack_f8);
LAB_0010ec4c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ec98  OVR::OS::ConnectionManager::ProcessObserverWrapper::ProcessObserverWrapper  size=268

/* OVR::OS::ConnectionManager::ProcessObserverWrapper::ProcessObserverWrapper(std::function<void
   (int, int, bool)>, std::function<void (int, int, bool)>, std::function<void (int, int,
   OVR::OS::AndroidEvent)>, android::sp<android::app::IActivityManager>,
   android::sp<OVR::OS::ConnectionManager::DeathNotifier>) */

void __thiscall
OVR::OS::ConnectionManager::ProcessObserverWrapper::ProcessObserverWrapper
          (ProcessObserverWrapper *this,long *param_1,long *param_2,long *param_3,long *param_4,
          long *param_5)

{
  long *plVar1;
  
  android::RefBase::RefBase((RefBase *)(this + 0xc0));
  android::app::IProcessObserver::IProcessObserver
            ((IProcessObserver *)this,(long *)&PTR_PTR_0012a4d8);
  android::BBinder::BBinder((BBinder *)(this + 8));
  *(undefined ***)(this + 0xc0) = &PTR__ProcessObserverWrapper_0012a490;
  *(undefined ***)(this + 8) = &PTR_queryLocalInterface_0012a3d0;
  *(undefined ***)this = &PTR__ProcessObserverWrapper_0012a370;
  std::__function::__value_func<void()>::__value_func((__value_func<void()> *)(this + 0x20),param_1)
  ;
  std::__function::__value_func<void()>::__value_func((__value_func<void()> *)(this + 0x50),param_2)
  ;
  std::__function::__value_func<void()>::__value_func((__value_func<void()> *)(this + 0x80),param_3)
  ;
  plVar1 = (long *)*param_4;
  *(long **)(this + 0xb0) = plVar1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  plVar1 = (long *)*param_5;
  *(long **)(this + 0xb8) = plVar1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 0010eda4  OVR::OS::ConnectionManager::initWindowLayoutObserver  size=508

/* OVR::OS::ConnectionManager::initWindowLayoutObserver() */

bool __thiscall
OVR::OS::ConnectionManager::initWindowLayoutObserver
          (ConnectionManager *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  WindowLayoutObserverWrapper *this_00;
  code *pcVar4;
  ConnectionManager *pCVar5;
  undefined1 auStack_a8 [8];
  String8 aSStack_a0 [8];
  undefined1 auStack_98 [8];
  String8 aSStack_90 [8];
  String16 local_88 [8];
  long *local_80;
  long *local_78;
  __value_func<void()> a_Stack_70 [32];
  __value_func<void()> *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::defaultServiceManager();
  plVar2 = local_80;
  android::String16::String16(local_88,"OculusWindowManager");
  (**(code **)(*plVar2 + 0x20))(&local_78,plVar2,local_88);
  android::String16::~String16(local_88);
  if (local_80 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
  }
  if (local_78 == (long *)0x0) {
    __android_log_print(6,(byte *)"VrFocus","Couldn\' get OculusWindowManager service",param_3,
                        param_4,param_5,param_6,param_7);
    bVar3 = false;
    goto LAB_0010ef58;
  }
  oculus::internal::IOculusWindowManager::asInterface
            ((long *)&local_80,(IOculusWindowManager *)&local_78);
  if (local_80 == (long *)0x0) {
    __android_log_print(6,(byte *)"VrFocus","Failed to cast binder to IOculusWindowManager",param_3,
                        param_4,param_5,param_6,param_7);
    bVar3 = false;
  }
  else {
    pCVar5 = this + 0xb0;
    if (*(long *)pCVar5 != 0) {
      (**(code **)(*local_80 + 0x28))(auStack_98,local_80,pCVar5);
      android::String8::~String8(aSStack_90);
    }
    this_00 = (WindowLayoutObserverWrapper *)operator_new(0x60);
    std::__function::__value_func<void()>::__value_func(a_Stack_70,(long *)(this + 0x60));
    WindowLayoutObserverWrapper::WindowLayoutObserverWrapper(this_00,(long *)a_Stack_70);
    FUN_0010dca4((long *)pCVar5,(long *)this_00);
    if (a_Stack_70 == local_50) {
      pcVar4 = *(code **)(*(long *)local_50 + 0x20);
LAB_0010ef00:
      (*pcVar4)();
    }
    else if (local_50 != (__value_func<void()> *)0x0) {
      pcVar4 = *(code **)(*(long *)local_50 + 0x28);
      goto LAB_0010ef00;
    }
    local_88[0] = (String16)0x0;
    (**(code **)(*local_80 + 0x20))(auStack_a8,local_80,pCVar5,local_88);
    android::String8::~String8(aSStack_a0);
    bVar3 = local_88[0] != (String16)0x0;
  }
  if (local_80 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
  }
LAB_0010ef58:
  if (local_78 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010efa0  OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::WindowLayoutObserverWrapper  size=120

/* OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::WindowLayoutObserverWrapper(std::function<void
   (int, int, OVR::OS::AndroidEvent)>) */

void __thiscall
OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::WindowLayoutObserverWrapper
          (WindowLayoutObserverWrapper *this,long *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x50));
  android::app::IProcessObserver::IProcessObserver
            ((IProcessObserver *)this,(long *)&PTR_PTR_0012acd8);
  android::BBinder::BBinder((BBinder *)(this + 8));
  *(undefined ***)(this + 0x50) = &PTR__WindowLayoutObserverWrapper_0012ac90;
  *(undefined ***)(this + 8) = &PTR_queryLocalInterface_0012abd0;
  *(undefined ***)this = &PTR__WindowLayoutObserverWrapper_0012ab80;
  std::__function::__value_func<void()>::__value_func((__value_func<void()> *)(this + 0x20),param_1)
  ;
  return;
}


// ==== 0010f018  OVR::OS::ConnectionManager::DeathNotifier::binderDied  size=8

/* OVR::OS::ConnectionManager::DeathNotifier::binderDied(android::wp<android::IBinder> const&) */

void OVR::OS::ConnectionManager::DeathNotifier::binderDied
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  connectToSystemServer
            (*(ConnectionManager **)(param_1 + 8),param_2,param_3,param_4,param_5,param_6,param_7,
             param_8);
  return;
}


// ==== 0010f020  OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier  size=8

/* OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return;
}


// ==== 0010f028  OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier  size=40

/* OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 0010f050  OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier  size=20

/* virtual thunk to OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 0x10));
  return;
}


// ==== 0010f064  OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier  size=48

/* virtual thunk to OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::VrFocusService::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x10));
  operator_delete(this + lVar1);
  return;
}


// ==== 0010f094  oculus::internal::IVrFocusHelper::~IVrFocusHelper  size=4

/* virtual thunk to oculus::internal::IVrFocusHelper::~IVrFocusHelper() */

void __thiscall oculus::internal::IVrFocusHelper::~IVrFocusHelper(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10f098);
  (*pcVar1)();
}


// ==== 0010f098  FUN_0010f098  size=8

long FUN_0010f098(long param_1)

{
  return param_1 + 8;
}


// ==== 0010f0a0  android::BnInterface<android::app::IProcessObserver>::getInterfaceDescriptor  size=4

/* android::BnInterface<android::app::IProcessObserver>::getInterfaceDescriptor() const */

undefined ** android::BnInterface<android::app::IProcessObserver>::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_0012cd80;
}


// ==== 0010f0a4  android::BnInterface<android::app::IProcessObserver>::queryLocalInterface  size=156

/* android::BnInterface<android::app::IProcessObserver>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<android::app::IProcessObserver>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_0012cd80;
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


// ==== 0010f140  android::BnInterface<android::app::IProcessObserver>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<android::app::IProcessObserver>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<android::app::IProcessObserver>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<android::app::IProcessObserver> *this,
          undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<android::app::IProcessObserver> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_0012cd80;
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


// ==== 0010f1dc  android::BnInterface<android::app::IProcessObserver>::getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<android::app::IProcessObserver>::getInterfaceDescriptor() const */

void __thiscall android::BnInterface<android::app::IProcessObserver>::getInterfaceDescriptor(void)

{
  app::IProcessObserver::getInterfaceDescriptor();
  return;
}


// ==== 0010f1e4  OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper  size=44

/* OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper
          (ProcessObserverWrapper *this)

{
  ~ProcessObserverWrapper(this,(long *)&PTR_PTR_0012a4c0);
  android::RefBase::~RefBase((RefBase *)(this + 0xc0));
  return;
}


// ==== 0010f210  OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper  size=52

/* OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper
          (ProcessObserverWrapper *this)

{
  ~ProcessObserverWrapper(this,(long *)&PTR_PTR_0012a4c0);
  android::RefBase::~RefBase((RefBase *)(this + 0xc0));
  operator_delete(this);
  return;
}


// ==== 0010f244  OVR::OS::ConnectionManager::ProcessObserverWrapper::onForegroundActivitiesChanged  size=56

/* OVR::OS::ConnectionManager::ProcessObserverWrapper::onForegroundActivitiesChanged(int, int, bool)
    */

void __thiscall
OVR::OS::ConnectionManager::ProcessObserverWrapper::onForegroundActivitiesChanged
          (ProcessObserverWrapper *this,undefined4 param_1,undefined4 param_2,byte param_3)

{
  FUN_0010f5c4((long)(this + 0x20),param_2,param_1,param_3 & 1);
  android::binder::Status::ok();
  return;
}


// ==== 0010f27c  OVR::OS::ConnectionManager::ProcessObserverWrapper::onForegroundServicesChanged  size=164

/* OVR::OS::ConnectionManager::ProcessObserverWrapper::onForegroundServicesChanged(int, int, int) */

void OVR::OS::ConnectionManager::ProcessObserverWrapper::onForegroundServicesChanged
               (long param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  undefined1 auStack_60 [8];
  String8 aSStack_58 [12];
  byte local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  (**(code **)(**(long **)(param_1 + 0xb0) + 0x30))(auStack_60);
  android::String8::~String8(aSStack_58);
  FUN_0010f5c4(param_1 + 0x50,param_3,param_2,local_4c);
  android::binder::Status::ok();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f320  OVR::OS::ConnectionManager::ProcessObserverWrapper::onProcessDied  size=4

/* OVR::OS::ConnectionManager::ProcessObserverWrapper::onProcessDied(int, int) */

void OVR::OS::ConnectionManager::ProcessObserverWrapper::onProcessDied(void)

{
  (*(code *)PTR_ok_0012cf90)();
  return;
}


// ==== 0010f324  OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper  size=48

/* non-virtual thunk to
   OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper
          (ProcessObserverWrapper *this)

{
  ~ProcessObserverWrapper(this + -8,(long *)&PTR_PTR_0012a4c0);
  android::RefBase::~RefBase((RefBase *)(this + 0xb8));
  return;
}


// ==== 0010f354  OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper  size=8

/* non-virtual thunk to
   OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper
          (ProcessObserverWrapper *this)

{
  ~ProcessObserverWrapper(this + -8);
  return;
}


// ==== 0010f35c  OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper  size=56

/* virtual thunk to OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper
          (ProcessObserverWrapper *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~ProcessObserverWrapper(this + lVar1,(long *)&PTR_PTR_0012a4c0);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0xc0));
  return;
}


// ==== 0010f394  OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper  size=16

/* virtual thunk to OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper
          (ProcessObserverWrapper *this)

{
  ~ProcessObserverWrapper(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0010f3a4  OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper  size=544

/* OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::ProcessObserverWrapper::~ProcessObserverWrapper
          (ProcessObserverWrapper *this,long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  ProcessObserverWrapper *pPVar5;
  long *local_68;
  void *local_60;
  long *local_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar2 = *param_1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_1[0xf];
  *(long *)(this + 8) = param_1[0x10];
  pPVar5 = this + 0xb8;
  if (*(long *)pPVar5 != 0) {
    local_58 = *(long **)(this + 0xb0);
    if (local_58 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_58);
    plVar3 = local_50;
    local_68 = *(long **)pPVar5;
    if (local_68 == (long *)0x0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)android::RefBase::createWeak
                                   ((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
    }
    (**(code **)(*plVar3 + 0x38))(plVar3,&local_68,0,0,0);
    if (local_68 != (long *)0x0) {
      android::RefBase::weakref_type::decWeak(local_60);
    }
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
    if (local_58 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
    }
    plVar3 = *(long **)pPVar5;
    if (plVar3 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
    }
  }
  plVar3 = *(long **)(this + 0xb0);
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  pPVar5 = *(ProcessObserverWrapper **)(this + 0xa0);
  if (this + 0x80 == pPVar5) {
    pcVar4 = *(code **)(*(long *)pPVar5 + 0x20);
LAB_0010f524:
    (*pcVar4)();
  }
  else if (pPVar5 != (ProcessObserverWrapper *)0x0) {
    pcVar4 = *(code **)(*(long *)pPVar5 + 0x28);
    goto LAB_0010f524;
  }
  pPVar5 = *(ProcessObserverWrapper **)(this + 0x70);
  if (this + 0x50 == pPVar5) {
    pcVar4 = *(code **)(*(long *)pPVar5 + 0x20);
LAB_0010f550:
    (*pcVar4)();
  }
  else if (pPVar5 != (ProcessObserverWrapper *)0x0) {
    pcVar4 = *(code **)(*(long *)pPVar5 + 0x28);
    goto LAB_0010f550;
  }
  pPVar5 = *(ProcessObserverWrapper **)(this + 0x40);
  if (this + 0x20 == pPVar5) {
    pcVar4 = *(code **)(*(long *)pPVar5 + 0x20);
  }
  else {
    if (pPVar5 == (ProcessObserverWrapper *)0x0) goto LAB_0010f580;
    pcVar4 = *(code **)(*(long *)pPVar5 + 0x28);
  }
  (*pcVar4)();
LAB_0010f580:
  android::BBinder::~BBinder((BBinder *)(this + 8));
  android::app::IProcessObserver::~IProcessObserver((IProcessObserver *)this);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f5c4  FUN_0010f5c4  size=116

void FUN_0010f5c4(long param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  long lVar1;
  long *plVar2;
  byte local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_34[0] = param_4 & 1;
  plVar2 = *(long **)(param_1 + 0x20);
  local_30 = param_3;
  local_2c = param_2;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_optional_access();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_2c,&local_30,local_34);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f638  std::__throw_bad_optional_access  size=12

/* std::__throw_bad_optional_access() */

void std::__throw_bad_optional_access(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010f644  android::BnInterface<oculus::internal::IWindowLayoutObserver>::getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::IWindowLayoutObserver>::getInterfaceDescriptor() const */

undefined **
android::BnInterface<oculus::internal::IWindowLayoutObserver>::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_0012cd88;
}


// ==== 0010f648  android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_0012cd88;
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


// ==== 0010f6e4  android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::IWindowLayoutObserver>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<oculus::internal::IWindowLayoutObserver> *this,
          undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<oculus::internal::IWindowLayoutObserver> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_0012cd88;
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


// ==== 0010f780  android::BnInterface<oculus::internal::IWindowLayoutObserver>::getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IWindowLayoutObserver>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<oculus::internal::IWindowLayoutObserver>::getInterfaceDescriptor(void)

{
  oculus::internal::IWindowLayoutObserver::getInterfaceDescriptor();
  return;
}


// ==== 0010f788  OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper  size=44

/* OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper
          (WindowLayoutObserverWrapper *this)

{
  ~WindowLayoutObserverWrapper(this,(long *)&PTR_PTR_0012acc0);
  android::RefBase::~RefBase((RefBase *)(this + 0x50));
  return;
}


// ==== 0010f7b4  OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper  size=52

/* OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper
          (WindowLayoutObserverWrapper *this)

{
  ~WindowLayoutObserverWrapper(this,(long *)&PTR_PTR_0012acc0);
  android::RefBase::~RefBase((RefBase *)(this + 0x50));
  operator_delete(this);
  return;
}


// ==== 0010f7e8  OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::onFocusedWindowChanged  size=52

/* OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::onFocusedWindowChanged(android::sp<android::IBinder>
   const&, int, int) */

void __thiscall
OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::onFocusedWindowChanged
          (WindowLayoutObserverWrapper *this,undefined8 param_2_00,undefined4 param_2,
          undefined4 param_3)

{
  FUN_0010f924((long)(this + 0x20),param_2,param_3,0);
  android::binder::Status::ok();
  return;
}


// ==== 0010f81c  OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper  size=48

/* non-virtual thunk to
   OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper
          (WindowLayoutObserverWrapper *this)

{
  ~WindowLayoutObserverWrapper(this + -8,(long *)&PTR_PTR_0012acc0);
  android::RefBase::~RefBase((RefBase *)(this + 0x48));
  return;
}


// ==== 0010f84c  OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper  size=8

/* non-virtual thunk to
   OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper
          (WindowLayoutObserverWrapper *this)

{
  ~WindowLayoutObserverWrapper(this + -8);
  return;
}


// ==== 0010f854  OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper  size=56

/* virtual thunk to
   OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper
          (WindowLayoutObserverWrapper *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~WindowLayoutObserverWrapper(this + lVar1,(long *)&PTR_PTR_0012acc0);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x50));
  return;
}


// ==== 0010f88c  OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper  size=16

/* virtual thunk to
   OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper
          (WindowLayoutObserverWrapper *this)

{
  ~WindowLayoutObserverWrapper(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0010f89c  OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper  size=136

/* OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper() */

void __thiscall
OVR::OS::ConnectionManager::WindowLayoutObserverWrapper::~WindowLayoutObserverWrapper
          (WindowLayoutObserverWrapper *this,long *param_1)

{
  WindowLayoutObserverWrapper *pWVar1;
  long lVar2;
  code *pcVar3;
  
  lVar2 = *param_1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_1[0xf];
  *(long *)(this + 8) = param_1[0x10];
  pWVar1 = *(WindowLayoutObserverWrapper **)(this + 0x40);
  if (this + 0x20 == pWVar1) {
    pcVar3 = *(code **)(*(long *)pWVar1 + 0x20);
  }
  else {
    if (pWVar1 == (WindowLayoutObserverWrapper *)0x0) goto LAB_0010f900;
    pcVar3 = *(code **)(*(long *)pWVar1 + 0x28);
  }
  (*pcVar3)();
LAB_0010f900:
  android::BBinder::~BBinder((BBinder *)(this + 8));
  android::app::IProcessObserver::~IProcessObserver((IProcessObserver *)this);
  return;
}


// ==== 0010f924  FUN_0010f924  size=108

void FUN_0010f924(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  long *plVar2;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_1 + 0x20);
  local_34 = param_4;
  uStack_30 = param_3;
  local_2c = param_2;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_optional_access();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_2c,&uStack_30,&local_34);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f990  std::__function::__value_func<void()>::__value_func  size=104

/* std::__function::__value_func<void ()>::__value_func(std::__function::__value_func<void ()>
   const&) */

void __thiscall
std::__function::__value_func<void()>::__value_func(__value_func<void()> *this,long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[4];
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == plVar2) {
      *(__value_func<void()> **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x0010f9f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1[4] + 0x18))((long *)param_1[4],this);
      return;
    }
    uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 0010f9f8  std::__function::__value_func<void()>::swap  size=352

/* std::__function::__value_func<void ()>::swap(std::__function::__value_func<void ()>&) */

void __thiscall
std::__function::__value_func<void()>::swap
          (__value_func<void()> *this,__value_func<void()> *param_1)

{
  long lVar1;
  __value_func<void()> *p_Var2;
  __value_func<void()> *p_Var3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 != this) {
    p_Var2 = *(__value_func<void()> **)(this + 0x20);
    if (p_Var2 == this) {
      if (*(__value_func<void()> **)(param_1 + 0x20) == param_1) {
        (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2,local_60);
        (**(code **)(**(long **)(this + 0x20) + 0x20))();
        *(undefined8 *)(this + 0x20) = 0;
        (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(__value_func<void()> **)(this + 0x20) = this;
        (**(code **)(local_60[0] + 0x18))(local_60,param_1);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
        (**(code **)(*(long *)p_Var2 + 0x18))(p_Var2,param_1);
        (**(code **)(**(long **)(this + 0x20) + 0x20))();
        *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
      }
      *(__value_func<void()> **)(param_1 + 0x20) = param_1;
    }
    else {
      p_Var3 = *(__value_func<void()> **)(param_1 + 0x20);
      if (param_1 == p_Var3) {
        (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3,this);
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
        *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x20);
        *(__value_func<void()> **)(this + 0x20) = this;
      }
      else {
        *(__value_func<void()> **)(this + 0x20) = p_Var3;
        *(__value_func<void()> **)(param_1 + 0x20) = p_Var2;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fb58  std::string::string<decltype(nullptr)>  size=152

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
    if (__n == 0) goto LAB_0010fbd4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_0010fbd4:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 0010fbf0  std::set<std::string,std::less<std::string>,std::allocator<std::string>>::set  size=100

/* std::set<std::string, std::less<std::string >, std::allocator<std::string >
   >::set(std::initializer_list<std::string >, std::less<std::string > const&) */

void __thiscall
std::set<std::string,std::less<std::string>,std::allocator<std::string>>::set
          (set<std::string,std::less<std::string>,std::allocator<std::string>> *this,byte *param_1,
          long param_2)

{
  set<std::string,std::less<std::string>,std::allocator<std::string>> *psVar1;
  long lVar2;
  
  psVar1 = this + 8;
  *(undefined8 *)psVar1 = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(set<std::string,std::less<std::string>,std::allocator<std::string>> **)this = psVar1;
  if (param_2 != 0) {
    lVar2 = param_2 * 0x18;
    do {
      FUN_00113370((long *)this,(long *)psVar1,param_1,(string *)param_1);
      lVar2 = lVar2 + -0x18;
      param_1 = param_1 + 0x18;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 0010fc54  std::set<std::string,std::less<std::string>,std::allocator<std::string>>::~set  size=8

/* std::set<std::string, std::less<std::string >, std::allocator<std::string > >::~set() */

void __thiscall
std::set<std::string,std::less<std::string>,std::allocator<std::string>>::~set
          (set<std::string,std::less<std::string>,std::allocator<std::string>> *this)

{
  FUN_00112bc0(this,*(undefined8 **)(this + 8));
  return;
}


// ==== 0010fc5c  std::map<OVR::OS::FocusType,android::String16,std::less<OVR::OS::FocusType>,std::allocator<std::pair<OVR::OS::FocusType_const,android::String16>>>::~map  size=8

/* std::map<OVR::OS::FocusType, android::String16, std::less<OVR::OS::FocusType>,
   std::allocator<std::pair<OVR::OS::FocusType const, android::String16> > >::~map() */

void __thiscall
std::
map<OVR::OS::FocusType,android::String16,std::less<OVR::OS::FocusType>,std::allocator<std::pair<OVR::OS::FocusType_const,android::String16>>>
::~map(map<OVR::OS::FocusType,android::String16,std::less<OVR::OS::FocusType>,std::allocator<std::pair<OVR::OS::FocusType_const,android::String16>>>
       *this)

{
  FUN_00112c10(this,*(undefined8 **)(this + 8));
  return;
}


// ==== 0010fc64  std::vector<std::string,std::allocator<std::string>>::~vector  size=4

/* std::vector<std::string, std::allocator<std::string > >::~vector() */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::~vector
          (vector<std::string,std::allocator<std::string>> *this)

{
  if (*(long *)this != 0) {
    __vector_base<std::string,std::allocator<std::string>>::clear
              ((__vector_base<std::string,std::allocator<std::string>> *)this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0010fc68  OVR::OS::FocusPolicy::FocusPolicy  size=144

/* OVR::OS::FocusPolicy::FocusPolicy(OVR::OS::ConnectionManager&) */

void __thiscall OVR::OS::FocusPolicy::FocusPolicy(FocusPolicy *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__FocusPolicy_0012b348;
  *(undefined8 *)(this + 8) = param_1;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(FocusPolicy **)(this + 0x40) = this + 0x48;
  std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(this + 0x58));
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(FocusPolicy **)(this + 0xe8) = this + 0xf0;
  std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(this + 0x100));
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  this[0x238] = (FocusPolicy)0x0;
  *(FocusPolicy **)(this + 400) = this + 0x198;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(FocusPolicy **)(this + 0x1d8) = this + 0x1e0;
  *(undefined8 *)(this + 0x211) = 0;
  *(undefined8 *)(this + 0x209) = 0;
  return;
}


// ==== 0010fcf8  OVR::OS::FocusPolicy::onNewWindowFocus  size=196

/* OVR::OS::FocusPolicy::onNewWindowFocus(OVR::OS::FocusClient const&) */

void __thiscall
OVR::OS::FocusPolicy::onNewWindowFocus
          (FocusPolicy *this,undefined8 *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ConnectionManager *this_00;
  long lVar1;
  String16 *pSVar2;
  String16 aSStack_48 [8];
  String16 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(this + 0x1d0) = *param_1;
  if (*(long **)(this + 0x30) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x30) + 0x30))();
  }
  this_00 = *(ConnectionManager **)(this + 8);
  (**(code **)(*(long *)this + 0x38))(aSStack_48,this);
  pSVar2 = (String16 *)operator_new(8);
  android::String16::String16(pSVar2,aSStack_48);
  local_40 = pSVar2;
  ConnectionManager::onTopActivityChanged
            (this_00,&local_40,param_2,param_3,param_4,param_5,param_6,param_7);
  pSVar2 = local_40;
  local_40 = (String16 *)0x0;
  if (pSVar2 != (String16 *)0x0) {
    android::String16::~String16(pSVar2);
    operator_delete(pSVar2);
  }
  android::String16::~String16(aSStack_48);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fdbc  OVR::OS::FocusPolicy::onClientForegroundActivityChanged  size=124

/* OVR::OS::FocusPolicy::onClientForegroundActivityChanged(OVR::OS::FocusClient const&, bool) */

void __thiscall
OVR::OS::FocusPolicy::onClientForegroundActivityChanged
          (FocusPolicy *this,int *param_1,ulong param_2)

{
  std::__shared_mutex_base::lock();
  if ((param_2 & 1) == 0) {
    FUN_00113c78((__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                  *)(this + 0xe8),param_1);
  }
  else {
    FUN_00113b54((long *)(this + 0xe8),param_1,(undefined8 *)param_1);
  }
  if (*(long **)(this + 0x30) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x30) + 0x30))();
  }
  std::__shared_mutex_base::unlock();
  return;
}


// ==== 0010fe38  OVR::OS::FocusPolicy::onClientForegroundPanelAppChanged  size=124

/* OVR::OS::FocusPolicy::onClientForegroundPanelAppChanged(OVR::OS::FocusClient const&, bool) */

void __thiscall
OVR::OS::FocusPolicy::onClientForegroundPanelAppChanged
          (FocusPolicy *this,int *param_1,ulong param_2)

{
  std::mutex::lock();
  if ((param_2 & 1) == 0) {
    FUN_00113c78((__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                  *)(this + 400),param_1);
  }
  else {
    FUN_00113b54((long *)(this + 400),param_1,(undefined8 *)param_1);
  }
  if (*(long **)(this + 0x30) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x30) + 0x30))();
  }
  std::mutex::unlock();
  return;
}


// ==== 0010feb4  OVR::OS::FocusPolicy::pruneCache  size=172

/* OVR::OS::FocusPolicy::pruneCache(std::set<OVR::OS::FocusClientWithMetadata,
   std::less<OVR::OS::FocusClientWithMetadata>, std::allocator<OVR::OS::FocusClientWithMetadata> >&)
    */

void __thiscall
OVR::OS::FocusPolicy::pruneCache
          (undefined8 param_1_00,
          __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
          *param_2)

{
  bool bVar1;
  ulong uVar2;
  __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
  *p_Var3;
  long lVar4;
  __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
  *p_Var5;
  
  p_Var5 = *(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
             **)param_2;
  while (param_2 + 8 != p_Var5) {
    uVar2 = OVR::OS::Process::isProcessAlive(*(int *)(p_Var5 + 0x24));
    if ((uVar2 & 1) == 0) {
      p_Var5 = (__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                *)FUN_0011416c(param_2,(long *)p_Var5);
    }
    else {
      p_Var3 = *(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                 **)(p_Var5 + 8);
      if (*(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
            **)(p_Var5 + 8) ==
          (__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
           *)0x0) {
        p_Var3 = p_Var5 + 0x10;
        bVar1 = *(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                  **)*(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                       **)p_Var3 != p_Var5;
        p_Var5 = *(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                   **)p_Var3;
        if (bVar1) {
          do {
            lVar4 = *(long *)p_Var3;
            p_Var3 = (__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                      *)(lVar4 + 0x10);
            p_Var5 = *(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                       **)p_Var3;
          } while (*(long *)p_Var5 != lVar4);
        }
      }
      else {
        do {
          p_Var5 = p_Var3;
          p_Var3 = *(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                     **)p_Var5;
        } while (*(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                   **)p_Var5 !=
                 (__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                  *)0x0);
      }
    }
  }
  return;
}


// ==== 0010ff60  OVR::OS::FocusPolicy::computeFocusState  size=1564

/* WARNING: Type propagation algorithm not settling */
/* OVR::OS::FocusPolicy::computeFocusState(OVR::OS::FocusType, std::vector<int, std::allocator<int>
   > const&, std::vector<oculus::internal::ClientStatus,
   std::allocator<oculus::internal::ClientStatus> >&) */

void __thiscall
OVR::OS::FocusPolicy::computeFocusState
          (FocusPolicy *this,int param_1,undefined8 *param_2,long *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *******ppppppplVar1;
  __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
  *p_Var2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  bool bVar6;
  FocusPolicy *pFVar7;
  undefined8 uVar8;
  long lVar9;
  FocusPolicy *pFVar10;
  undefined8 extraout_x0;
  undefined8 extraout_x0_00;
  undefined8 *puVar11;
  FocusPolicy *pFVar12;
  undefined8 **ppuVar13;
  long *******ppppppplVar14;
  undefined8 **ppuVar15;
  undefined8 **ppuVar16;
  long *******ppppppplVar17;
  undefined8 *local_120;
  string local_118 [16];
  void *local_108;
  string local_100 [16];
  void *local_f0;
  undefined8 **local_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  long *******local_d0;
  long *******local_c8;
  undefined8 uStack_c0;
  undefined8 **local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined8 **local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  int iStack_84;
  undefined *local_80;
  undefined4 local_78;
  char cStack_74;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  local_b8 = &local_b0;
  local_98 = (undefined8 *)0x0;
  local_90 = 0;
  local_a8 = 0;
  local_b0 = (undefined8 *)0x0;
  local_a0 = &local_98;
  iStack_84 = param_1;
  getClientSet(this,param_2,(long *)&local_a0,(ulong)param_3,param_4,param_5,param_6,param_7);
  ppuVar16 = local_a0;
  while (ppuVar16 != &local_98) {
    puVar11 = ppuVar16[0xc];
    if (puVar11 != (undefined8 *)0x0) {
      do {
        if (*(int *)((long)puVar11 + 0x1c) <= iStack_84) {
          if (iStack_84 <= *(int *)((long)puVar11 + 0x1c)) {
            FUN_00113b54((long *)&local_b8,(int *)(ppuVar16 + 4),ppuVar16 + 4);
            break;
          }
          puVar11 = puVar11 + 1;
        }
        puVar11 = (undefined8 *)*puVar11;
      } while (puVar11 != (undefined8 *)0x0);
    }
    ppuVar13 = (undefined8 **)ppuVar16[1];
    param_1 = iStack_84;
    if ((undefined8 **)ppuVar16[1] == (undefined8 **)0x0) {
      ppuVar13 = ppuVar16 + 2;
      bVar6 = (undefined8 **)**ppuVar13 != ppuVar16;
      ppuVar16 = (undefined8 **)*ppuVar13;
      if (bVar6) {
        do {
          puVar11 = *ppuVar13;
          ppuVar13 = (undefined8 **)(puVar11 + 2);
          ppuVar16 = (undefined8 **)*ppuVar13;
        } while (*ppuVar16 != puVar11);
      }
    }
    else {
      do {
        ppuVar16 = ppuVar13;
        ppuVar13 = (undefined8 **)*ppuVar16;
      } while ((undefined8 **)*ppuVar16 != (undefined8 **)0x0);
    }
  }
  std::__shared_mutex_base::lock_shared();
  std::mutex::lock();
  std::mutex::lock();
  if (param_1 == 0) {
    pFVar10 = *(FocusPolicy **)(this + 0xe8);
    while (pFVar10 != this + 0xf0) {
      FUN_00113b54((long *)&local_b8,(int *)(pFVar10 + 0x1c),(undefined8 *)(pFVar10 + 0x1c));
      pFVar12 = *(FocusPolicy **)(pFVar10 + 8);
      if (*(FocusPolicy **)(pFVar10 + 8) == (FocusPolicy *)0x0) {
        pFVar12 = pFVar10 + 0x10;
        bVar6 = *(FocusPolicy **)*(FocusPolicy **)pFVar12 != pFVar10;
        pFVar10 = *(FocusPolicy **)pFVar12;
        if (bVar6) {
          do {
            lVar9 = *(long *)pFVar12;
            pFVar12 = (FocusPolicy *)(lVar9 + 0x10);
            pFVar10 = *(FocusPolicy **)pFVar12;
          } while (*(long *)pFVar10 != lVar9);
        }
      }
      else {
        do {
          pFVar10 = pFVar12;
          pFVar12 = *(FocusPolicy **)pFVar10;
        } while (*(FocusPolicy **)pFVar10 != (FocusPolicy *)0x0);
      }
    }
    pFVar10 = *(FocusPolicy **)(this + 400);
    while (pFVar10 != this + 0x198) {
      FUN_00113b54((long *)&local_b8,(int *)(pFVar10 + 0x1c),(undefined8 *)(pFVar10 + 0x1c));
      pFVar12 = *(FocusPolicy **)(pFVar10 + 8);
      if (*(FocusPolicy **)(pFVar10 + 8) == (FocusPolicy *)0x0) {
        pFVar12 = pFVar10 + 0x10;
        bVar6 = *(FocusPolicy **)*(FocusPolicy **)pFVar12 != pFVar10;
        pFVar10 = *(FocusPolicy **)pFVar12;
        if (bVar6) {
          do {
            lVar9 = *(long *)pFVar12;
            pFVar12 = (FocusPolicy *)(lVar9 + 0x10);
            pFVar10 = *(FocusPolicy **)pFVar12;
          } while (*(long *)pFVar10 != lVar9);
        }
      }
      else {
        do {
          pFVar10 = pFVar12;
          pFVar12 = *(FocusPolicy **)pFVar10;
        } while (*(FocusPolicy **)pFVar10 != (FocusPolicy *)0x0);
      }
    }
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 2) {
        if (*(FocusPolicy **)(this + 0x1d8) != this + 0x1e0) {
          pFVar10 = *(FocusPolicy **)(this + 0x1d8);
          do {
            pFVar12 = pFVar10 + 0x1c;
            pFVar7 = (FocusPolicy *)FUN_00113cc8((long)(this + 0xe8),(int *)pFVar12);
            if (this + 0xf0 != pFVar7) {
              FUN_00113b54((long *)&local_b8,(int *)pFVar12,(undefined8 *)pFVar12);
            }
            pFVar12 = *(FocusPolicy **)(pFVar10 + 8);
            if (*(FocusPolicy **)(pFVar10 + 8) == (FocusPolicy *)0x0) {
              pFVar12 = pFVar10 + 0x10;
              pFVar7 = *(FocusPolicy **)pFVar12;
              if (*(FocusPolicy **)pFVar7 != pFVar10) {
                do {
                  lVar9 = *(long *)pFVar12;
                  pFVar12 = (FocusPolicy *)(lVar9 + 0x10);
                  pFVar7 = *(FocusPolicy **)pFVar12;
                } while (*(long *)pFVar7 != lVar9);
              }
            }
            else {
              do {
                pFVar7 = pFVar12;
                pFVar12 = *(FocusPolicy **)pFVar7;
              } while (*(FocusPolicy **)pFVar7 != (FocusPolicy *)0x0);
            }
            pFVar10 = pFVar7;
          } while (pFVar7 != this + 0x1e0);
        }
      }
      goto LAB_001102a0;
    }
    pFVar10 = *(FocusPolicy **)(this + 400);
    while (pFVar10 != this + 0x198) {
      FUN_00113b54((long *)&local_b8,(int *)(pFVar10 + 0x1c),(undefined8 *)(pFVar10 + 0x1c));
      pFVar12 = *(FocusPolicy **)(pFVar10 + 8);
      if (*(FocusPolicy **)(pFVar10 + 8) == (FocusPolicy *)0x0) {
        pFVar12 = pFVar10 + 0x10;
        bVar6 = *(FocusPolicy **)*(FocusPolicy **)pFVar12 != pFVar10;
        pFVar10 = *(FocusPolicy **)pFVar12;
        if (bVar6) {
          do {
            lVar9 = *(long *)pFVar12;
            pFVar12 = (FocusPolicy *)(lVar9 + 0x10);
            pFVar10 = *(FocusPolicy **)pFVar12;
          } while (*(long *)pFVar10 != lVar9);
        }
      }
      else {
        do {
          pFVar10 = pFVar12;
          pFVar12 = *(FocusPolicy **)pFVar10;
        } while (*(FocusPolicy **)pFVar10 != (FocusPolicy *)0x0);
      }
    }
  }
  FUN_00113b54((long *)&local_b8,(int *)(this + 0x1d0),(undefined8 *)(this + 0x1d0));
LAB_001102a0:
  p_Var2 = (__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
            *)(this + 0x40);
  uVar8 = std::__shared_mutex_base::lock();
  if (local_a0 != &local_98) {
    puVar3 = PTR_vtable_0012cd90 + 0x10;
    ppuVar16 = local_a0;
    do {
      cStack_74 = 0;
      local_78 = *(undefined4 *)((long)ppuVar16 + 0x24);
      local_80 = puVar3;
      lVar9 = FUN_001141d4((long)&local_b8,(int *)(ppuVar16 + 4));
      if (lVar9 == 0) {
        cStack_74 = (anonymous_namespace)::isPermissiveFocus();
      }
      else {
        cStack_74 = true;
      }
      plVar4 = (long *)param_3[1];
      if (plVar4 == (long *)param_3[2]) {
        FUN_00114228(param_3,(long)&local_80);
      }
      else {
        *plVar4 = (long)(PTR_vtable_0012cd90 + 0x10);
        *(char *)((long)plVar4 + 0xc) = cStack_74;
        *(undefined4 *)(plVar4 + 1) = local_78;
        param_3[1] = param_3[1] + 0x10;
      }
      pFVar10 = (FocusPolicy *)FUN_00114408((long)p_Var2,(int *)(ppuVar16 + 4));
      if (this + 0x48 != pFVar10) {
        FUN_0011416c(p_Var2,(long *)pFVar10);
      }
      local_120 = ppuVar16[4];
      std::string::string(local_118,(string *)(ppuVar16 + 5));
      std::string::string(local_100,(string *)(ppuVar16 + 8));
      local_e0 = (undefined8 *)0x0;
      uStack_d8 = 0;
      local_e8 = &local_e0;
      std::set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
      ::
      insert<std::__tree_const_iterator<OVR::OS::FocusType,std::__tree_node<OVR::OS::FocusType,void*>*,long>>
                ((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                  *)&local_e8,ppuVar16[0xb],(long *)(ppuVar16 + 0xc));
      local_c8 = (long *******)0x0;
      uStack_c0 = 0;
      local_d0 = (long *******)&local_c8;
      std::set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
      ::
      insert<std::__tree_const_iterator<OVR::OS::FocusType,std::__tree_node<OVR::OS::FocusType,void*>*,long>>
                ((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                  *)&local_d0,ppuVar16[0xe],(long *)(ppuVar16 + 0xf));
      if (cStack_74 == '\0') {
        ppppppplVar14 = local_c8;
        ppppppplVar17 = (long *******)&local_c8;
        if (local_c8 != (long *******)0x0) {
          do {
            if (iStack_84 <= *(int *)((long)ppppppplVar14 + 0x1c)) {
              ppppppplVar17 = ppppppplVar14;
            }
            ppppppplVar1 = ppppppplVar14 + (*(int *)((long)ppppppplVar14 + 0x1c) < iStack_84);
            ppppppplVar14 = (long *******)*ppppppplVar1;
          } while ((long *******)*ppppppplVar1 != (long *******)0x0);
          if (((long ********)ppppppplVar17 != &local_c8) &&
             (*(int *)((long)ppppppplVar17 + 0x1c) <= iStack_84)) {
            std::
            __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
            ::__remove_node_pointer
                      ((__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                        *)&local_d0,(long *)ppppppplVar17);
            operator_delete(ppppppplVar17);
          }
        }
      }
      else {
        FUN_00114474((long *)&local_d0,&iStack_84,&iStack_84);
      }
      FUN_0011453c((long *)p_Var2,(int *)&local_120,&local_120);
      FUN_0011310c((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                    *)&local_d0,local_c8);
      uVar8 = FUN_0011310c((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                            *)&local_e8,local_e0);
      if (((byte)local_100[0] & 1) != 0) {
        operator_delete(local_f0);
        uVar8 = extraout_x0;
      }
      if (((byte)local_118[0] & 1) != 0) {
        operator_delete(local_108);
        uVar8 = extraout_x0_00;
      }
      ppuVar13 = (undefined8 **)ppuVar16[1];
      if ((undefined8 **)ppuVar16[1] == (undefined8 **)0x0) {
        ppuVar13 = ppuVar16 + 2;
        ppuVar15 = (undefined8 **)*ppuVar13;
        if ((undefined8 **)*ppuVar15 != ppuVar16) {
          do {
            puVar11 = *ppuVar13;
            ppuVar13 = (undefined8 **)(puVar11 + 2);
            ppuVar15 = (undefined8 **)*ppuVar13;
          } while (*ppuVar15 != puVar11);
        }
      }
      else {
        do {
          ppuVar15 = ppuVar13;
          ppuVar13 = (undefined8 **)*ppuVar15;
        } while ((undefined8 **)*ppuVar15 != (undefined8 **)0x0);
      }
      ppuVar16 = ppuVar15;
    } while (ppuVar15 != &local_98);
  }
  pruneCache(uVar8,p_Var2);
  std::__shared_mutex_base::unlock();
  std::mutex::unlock();
  std::mutex::unlock();
  std::__shared_mutex_base::unlock_shared();
  FUN_0011310c(&local_b8,local_b0);
  FUN_0011314c(&local_a0,local_98);
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011057c  OVR::OS::FocusPolicy::getClientSet  size=160

/* OVR::OS::FocusPolicy::getClientSet(std::vector<int, std::allocator<int> > const&,
   std::set<OVR::OS::FocusClientWithMetadata, std::less<OVR::OS::FocusClientWithMetadata>,
   std::allocator<OVR::OS::FocusClientWithMetadata> >&) */

void __thiscall
OVR::OS::FocusPolicy::getClientSet
          (FocusPolicy *this,undefined8 *param_1,long *param_2,ulong param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint *puVar1;
  uint *puVar2;
  ulong uVar3;
  uint local_48;
  uint uStack_44;
  
  puVar2 = (uint *)param_1[1];
  for (puVar1 = (uint *)*param_1; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    uVar3 = OVR::OS::Process::getProcessUid(*puVar1);
    if ((uVar3 & 0xff00000000) == 0) {
      param_3 = (ulong)*puVar1;
      __android_log_print(5,(byte *)"VrFocus",
                          "Failed to read UID for PID %d, focus allowlist may fail",param_3,param_4,
                          param_5,param_6,param_7);
    }
    else {
      uStack_44 = *puVar1;
      local_48 = (uint)uVar3;
      tryAddingFocusClient(this,&local_48,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  return;
}


// ==== 0011061c  (anonymous_namespace)::isPermissiveFocus  size=72

/* (anonymous namespace)::isPermissiveFocus() */

bool (anonymous_namespace)::isPermissiveFocus(void)

{
  bool bVar1;
  char cVar2;
  
  cVar2 = property_get_bool("ro.debuggable",0);
  if (cVar2 == '\0') {
    bVar1 = false;
  }
  else {
    cVar2 = property_get_bool("debug.ovr.vrfocus.permissive",0);
    bVar1 = cVar2 != '\0';
  }
  return bVar1;
}


// ==== 00110664  OVR::OS::FocusPolicy::tryAddingFocusClient  size=1152

/* OVR::OS::FocusPolicy::tryAddingFocusClient(OVR::OS::FocusClient const&,
   std::set<OVR::OS::FocusClientWithMetadata, std::less<OVR::OS::FocusClientWithMetadata>,
   std::allocator<OVR::OS::FocusClientWithMetadata> >&) */

void __thiscall
OVR::OS::FocusPolicy::tryAddingFocusClient
          (FocusPolicy *this,uint *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  string *__s2;
  string sVar1;
  long lVar2;
  string *__n;
  string *psVar3;
  string *psVar4;
  string *psVar5;
  string *psVar6;
  int iVar7;
  uint uVar8;
  FocusPolicy *pFVar9;
  long lVar10;
  long *plVar11;
  string *psVar12;
  string *psVar13;
  long *plVar14;
  long *plVar15;
  string *__s1;
  ConnectionManager *pCVar16;
  string *psVar17;
  uint *local_118;
  uint *local_110;
  uint *puStack_108;
  int local_100 [2];
  String8 aSStack_f8 [8];
  string *local_f0;
  string *psStack_e8;
  string *local_e0;
  undefined8 local_d8;
  string local_d0 [16];
  void *local_c0;
  undefined8 local_b8;
  string *psStack_b0;
  string *local_a8;
  undefined8 **local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 **ppuStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  std::__shared_mutex_base::lock();
  local_d8 = *(undefined8 *)param_1;
  std::string::string<decltype(nullptr)>(local_d0,"");
  std::string::string<decltype(nullptr)>((string *)&local_b8,"");
  local_a0 = &local_98;
  ppuStack_88 = &local_80;
  local_90 = 0;
  local_98 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  uStack_78 = 0;
  OVR::OS::Process::getProcessName(param_1[1],true);
  if (((byte)local_b8._0_1_ & 1) != 0) {
    *local_a8 = (string)0x0;
    psStack_b0 = (string *)0x0;
    if (((byte)local_b8._0_1_ & 1) != 0) {
      operator_delete(local_a8);
    }
  }
  local_a8 = local_e0;
  psStack_b0 = psStack_e8;
  local_b8 = local_f0;
  pFVar9 = (FocusPolicy *)FUN_00114408((long)(this + 0x40),(int *)&local_d8);
  if (this + 0x48 != pFVar9) {
    std::string::operator=(local_d0,(string *)(pFVar9 + 0x28));
    if ((FocusPolicy *)&local_d8 != pFVar9 + 0x20) {
      FUN_001146f4((__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                    *)&local_a0,*(long **)(pFVar9 + 0x58),(long *)(pFVar9 + 0x60));
    }
    goto LAB_00110a4c;
  }
  psStack_e8 = (string *)0x0;
  local_e0 = (string *)0x0;
  local_f0 = (string *)0x0;
  pCVar16 = *(ConnectionManager **)(this + 8);
  uVar8 = *param_1;
  local_118 = (uint *)operator_new(4);
  *local_118 = uVar8;
  local_110 = local_118 + 1;
  puStack_108 = local_118 + 1;
  ConnectionManager::getNamesForUids
            (local_100,pCVar16,&local_118,&local_f0,param_3,param_4,param_5,param_6,param_7);
  android::String8::~String8(aSStack_f8);
  if (local_118 != (uint *)0x0) {
    local_110 = local_118;
    operator_delete(local_118);
  }
  psVar6 = psStack_e8;
  if (local_100[0] == 0) {
    psVar12 = local_f0;
    if ((long)psStack_e8 - (long)local_f0 == 0x18) {
LAB_001108ec:
      std::string::operator=(local_d0,psVar12);
    }
    else if (1 < (ulong)(((long)psStack_e8 - (long)local_f0 >> 3) * -0x5555555555555555)) {
      psVar17 = local_f0;
      if (local_f0 != psStack_e8) {
        __n = psStack_b0;
        __s2 = local_a8;
        if (((ulong)local_b8 & 1) == 0) {
          __n = (string *)((ulong)local_b8 >> 1 & 0x7f);
          __s2 = (string *)((long)&local_b8 + 1);
        }
        do {
          sVar1 = *psVar12;
          psVar13 = (string *)(ulong)((byte)sVar1 >> 1);
          psVar17 = psVar13;
          if (((byte)sVar1 & 1) != 0) {
            psVar17 = *(string **)(psVar12 + 8);
          }
          if (psVar17 == __n) {
            __s1 = *(string **)(psVar12 + 0x10);
            if (((byte)sVar1 & 1) == 0) {
              __s1 = psVar12 + 1;
            }
            psVar3 = psVar12;
            psVar4 = __s2;
            psVar5 = __n;
            psVar17 = psVar12;
            if (((byte)sVar1 & 1) == 0) {
              while( true ) {
                if (psVar5 == (string *)0x0) goto LAB_001108dc;
                if (psVar3[1] != *psVar4) break;
                psVar13 = psVar13 + -1;
                psVar3 = psVar3 + 1;
                psVar4 = psVar4 + 1;
                psVar5 = psVar13;
              }
            }
            else if ((__n == (string *)0x0) || (iVar7 = memcmp(__s1,__s2,(size_t)__n), iVar7 == 0))
            break;
          }
          psVar12 = psVar12 + 0x18;
          psVar17 = psVar6;
        } while (psVar12 != psVar6);
      }
LAB_001108dc:
      psVar12 = (string *)&local_b8;
      if (psVar17 != psVar6) goto LAB_001108ec;
    }
  }
  if (DAT_0012ea98 != &DAT_0012eaa0) {
    plVar11 = DAT_0012ea98;
    do {
      if ((*param_1 == 0) ||
         (uVar8 = ConnectionManager::checkPermission
                            (*(ConnectionManager **)(this + 8),plVar11 + 5,(ulong)param_1[1],
                             (ulong)*param_1,param_4,param_5,param_6,param_7), (uVar8 & 1) != 0)) {
        FUN_00114474((long *)&local_a0,(int *)(plVar11 + 4),(undefined4 *)(plVar11 + 4));
      }
      plVar14 = (long *)plVar11[1];
      if ((long *)plVar11[1] == (long *)0x0) {
        plVar14 = plVar11 + 2;
        plVar15 = (long *)*plVar14;
        if ((long *)*plVar15 != plVar11) {
          do {
            lVar10 = *plVar14;
            plVar14 = (long *)(lVar10 + 0x10);
            plVar15 = (long *)*plVar14;
          } while (*plVar15 != lVar10);
        }
      }
      else {
        do {
          plVar15 = plVar14;
          plVar14 = (long *)*plVar15;
        } while ((long *)*plVar15 != (long *)0x0);
      }
      plVar11 = plVar15;
    } while (plVar15 != &DAT_0012eaa0);
  }
  lVar10 = FUN_001149e4(0x12ea68,(byte *)local_d0);
  if (lVar10 != 0) {
    local_118 = (uint *)((ulong)local_118 & 0xffffffff00000000);
    FUN_00114474((long *)&local_a0,(int *)&local_118,(undefined4 *)&local_118);
    local_118 = (uint *)CONCAT44(local_118._4_4_,1);
    FUN_00114474((long *)&local_a0,(int *)&local_118,(undefined4 *)&local_118);
  }
  plVar11 = FUN_00114ad4(0x12ea80,(byte *)&local_b8);
  if ((plVar11 != &DAT_0012ea88) && ((int)plVar11[7] == (int)local_d8)) {
    local_118 = (uint *)((ulong)local_118 & 0xffffffff00000000);
    FUN_00114474((long *)&local_a0,(int *)&local_118,(undefined4 *)&local_118);
    local_118 = (uint *)CONCAT44(local_118._4_4_,1);
    FUN_00114474((long *)&local_a0,(int *)&local_118,(undefined4 *)&local_118);
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_f0);
LAB_00110a4c:
  FUN_0011453c(param_2,(int *)&local_d8,&local_d8);
  FUN_0011453c((long *)(this + 0x40),(int *)&local_d8,&local_d8);
  FUN_0011310c(&ppuStack_88,local_80);
  FUN_0011310c(&local_a0,local_98);
  if (((ulong)local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  if (((byte)local_d0[0] & 1) != 0) {
    operator_delete(local_c0);
  }
  std::__shared_mutex_base::unlock();
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110ae4  OVR::OS::FocusPolicy::setAppState  size=792

/* OVR::OS::FocusPolicy::setAppState(OVR::OS::FocusClient const&, int) */

void __thiscall
OVR::OS::FocusPolicy::setAppState
          (FocusPolicy *this,int *param_1,ulong param_2,char *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
  *p_Var1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  String16 *pSVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  ConnectionManager *pCVar11;
  String16 *local_c0;
  String16 *local_b8;
  byte local_b0 [16];
  char *local_a0;
  String16 aSStack_98 [8];
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  undefined *local_78;
  String16 aSStack_70 [8];
  undefined8 local_68;
  undefined1 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar8 = param_2;
  OVR::OS::Process::getProcessName(param_1[1],true);
  uVar10 = (ulong)(local_90[0] >> 1);
  uVar2 = uVar10;
  if ((local_90[0] & 1) != 0) {
    uVar2 = local_88;
  }
  if (uVar2 == 0x12) {
    param_3 = "com.oculus.vrshell";
    uVar8 = 0xffffffffffffffff;
    param_4 = 0x12;
    iVar6 = std::string::compare((ulong)local_90,0,(char *)0xffffffffffffffff,0x107add);
    if (((uint)param_2 == 1) && (iVar6 == 0)) {
      setShellAsImmersiveApp(this);
      goto LAB_00110db8;
    }
    uVar10 = (ulong)(local_90[0] >> 1);
  }
  if ((local_90[0] & 1) != 0) {
    uVar10 = local_88;
  }
  if (uVar10 == 0x12) {
    param_3 = "com.oculus.vrshell";
    uVar8 = 0xffffffffffffffff;
    param_4 = 0x12;
    iVar6 = std::string::compare((ulong)local_90,0,(char *)0xffffffffffffffff,0x107add);
    if (iVar6 == 0) goto LAB_00110db8;
  }
  std::mutex::lock();
  if ((uint)param_2 < 4) {
    p_Var1 = (__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
              *)(this + 0x1d8);
    switch(param_2 & 0xffffffff) {
    case 0:
      FUN_00113b54((long *)p_Var1,param_1,(undefined8 *)param_1);
      break;
    case 1:
      piVar9 = param_1;
      FUN_00113b54((long *)p_Var1,param_1,(undefined8 *)param_1);
      puVar5 = PTR_vtable_0012cd98;
      local_78 = PTR_vtable_0012cd98 + 0x10;
      android::String16::String16(aSStack_70);
      local_60 = 0;
      local_68 = 0;
      OVR::OS::Process::getProcessName(param_1[1],true);
      pcVar3 = (char *)((ulong)local_b0 | 1);
      if ((local_b0[0] & 1) != 0) {
        pcVar3 = local_a0;
      }
      android::String16::String16(aSStack_98,pcVar3);
      android::String16::setTo(aSStack_70);
      android::String16::~String16(aSStack_98);
      if ((local_b0[0] & 1) != 0) {
        operator_delete(local_a0);
      }
      local_68 = NEON_rev64(*(undefined8 *)param_1,4);
      local_60 = *(int *)(this + 0x1d4) == (int)((ulong)*(undefined8 *)param_1 >> 0x20);
      std::optional<oculus::internal::ImmersiveApp>::operator=
                ((optional<oculus::internal::ImmersiveApp> *)(this + 0x218),(long)&local_78);
      if (this[0x238] == (FocusPolicy)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_optional_access();
      }
      pCVar11 = *(ConnectionManager **)(this + 8);
      pSVar7 = (String16 *)operator_new(8);
      android::String16::String16(pSVar7,(String16 *)(this + 0x220));
      local_b8 = pSVar7;
      ConnectionManager::onImmersiveAppChanged
                (pCVar11,&local_b8,piVar9,param_3,param_4,param_5,param_6,param_7);
      pSVar7 = local_b8;
      local_b8 = (String16 *)0x0;
      if (pSVar7 != (String16 *)0x0) {
        android::String16::~String16(pSVar7);
        operator_delete(pSVar7);
      }
      local_78 = puVar5 + 0x10;
      android::String16::~String16(aSStack_70);
      break;
    case 3:
      if ((this[0x238] != (FocusPolicy)0x0) && (*(int *)(this + 0x228) == param_1[1])) {
        *(undefined **)(this + 0x218) = PTR_vtable_0012cd98 + 0x10;
        android::String16::~String16((String16 *)(this + 0x220));
        pCVar11 = *(ConnectionManager **)(this + 8);
        this[0x238] = (FocusPolicy)0x0;
        pSVar7 = (String16 *)operator_new(8);
        android::String16::String16(pSVar7,"");
        local_c0 = pSVar7;
        ConnectionManager::onImmersiveAppChanged
                  (pCVar11,&local_c0,uVar8,param_3,param_4,param_5,param_6,param_7);
        pSVar7 = local_c0;
        local_c0 = (String16 *)0x0;
        if (pSVar7 != (String16 *)0x0) {
          android::String16::~String16(pSVar7);
          operator_delete(pSVar7);
        }
      }
    case 2:
      FUN_00113c78(p_Var1,param_1);
    }
  }
  std::mutex::unlock();
LAB_00110db8:
  if ((local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00110dfc  OVR::OS::FocusPolicy::setShellAsImmersiveApp  size=360

/* OVR::OS::FocusPolicy::setShellAsImmersiveApp() */

void __thiscall OVR::OS::FocusPolicy::setShellAsImmersiveApp(FocusPolicy *this)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined *local_90;
  String16 aSStack_88 [8];
  void *local_80;
  undefined1 local_78;
  char local_70;
  undefined *local_68;
  String16 aSStack_60 [8];
  undefined8 local_58;
  undefined1 local_50;
  long local_48;
  
  puVar1 = PTR_vtable_0012cd98;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_68 = PTR_vtable_0012cd98 + 0x10;
  android::String16::String16(aSStack_60);
  local_50 = 0;
  local_58 = 0;
  android::String16::String16((String16 *)&local_90,"com.oculus.shellenv");
  android::String16::setTo(aSStack_60);
  android::String16::~String16((String16 *)&local_90);
  local_58 = 0;
  std::string::string<decltype(nullptr)>((string *)&local_90,"com.oculus.shellenv");
  uVar4 = OVR::OS::Process::getProcessPid((string *)&local_90);
  if (((byte)local_90._0_1_ & 1) != 0) {
    operator_delete(local_80);
  }
  if ((uVar4 & 0xff00000000) != 0) {
    iVar3 = (int)uVar4;
    uVar4 = OVR::OS::Process::getProcessUid(iVar3);
    local_58 = CONCAT44(local_58._4_4_,iVar3);
    if ((uVar4 & 0xff00000000) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
    local_58 = CONCAT44((int)uVar4,iVar3);
    local_50 = *(int *)(this + 0x1d4) == iVar3;
  }
  puVar1 = puVar1 + 0x10;
  local_90 = puVar1;
  android::String16::String16(aSStack_88,aSStack_60);
  local_70 = '\x01';
  local_78 = local_50;
  local_80 = (void *)local_58;
  std::__optional_storage_base<oculus::internal::ImmersiveApp,false>::
  __assign_from<std::__optional_move_assign_base<oculus::internal::ImmersiveApp,false>>
            ((__optional_storage_base<oculus::internal::ImmersiveApp,false> *)(this + 0x218),
             (long)&local_90);
  if (local_70 != '\0') {
    local_90 = puVar1;
    android::String16::~String16(aSStack_88);
  }
  local_68 = puVar1;
  android::String16::~String16(aSStack_60);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110f64  std::optional<oculus::internal::ImmersiveApp>::operator=  size=120

/* std::optional<oculus::internal::ImmersiveApp>&
   std::optional<oculus::internal::ImmersiveApp>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::ImmersiveApp&)
    */

optional<oculus::internal::ImmersiveApp> * __thiscall
std::optional<oculus::internal::ImmersiveApp>::operator=
          (optional<oculus::internal::ImmersiveApp> *this,long param_1)

{
  optional<oculus::internal::ImmersiveApp> oVar1;
  undefined8 uVar2;
  
  if (this[0x20] == (optional<oculus::internal::ImmersiveApp>)0x0) {
    *(undefined **)this = PTR_vtable_0012cd98 + 0x10;
    android::String16::String16((String16 *)(this + 8),(String16 *)(param_1 + 8));
    oVar1 = *(optional<oculus::internal::ImmersiveApp> *)(param_1 + 0x18);
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    this[0x20] = (optional<oculus::internal::ImmersiveApp>)0x1;
  }
  else {
    android::String16::setTo((String16 *)(this + 8));
    oVar1 = *(optional<oculus::internal::ImmersiveApp> *)(param_1 + 0x18);
    uVar2 = *(undefined8 *)(param_1 + 0x10);
  }
  this[0x18] = oVar1;
  *(undefined8 *)(this + 0x10) = uVar2;
  return this;
}


// ==== 00110fdc  OVR::OS::FocusPolicy::getImmersiveApp  size=376

/* OVR::OS::FocusPolicy::getImmersiveApp() */

void OVR::OS::FocusPolicy::getImmersiveApp(undefined8 *param_1,FocusPolicy *param_2)

{
  FocusPolicy FVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  (**(code **)(*(long *)param_2 + 0x38))(&local_50);
  if (param_2[0x238] == (FocusPolicy)0x0) {
    android::String16::String16((String16 *)&local_58,"com.oculus.shellenv");
    uVar6 = local_50;
    uVar4 = android::String16::size();
    uVar5 = android::String16::size();
    iVar3 = strzcmp16(uVar6,uVar4,local_58,uVar5);
    if (iVar3 == 0) {
      android::String16::~String16((String16 *)&local_58);
LAB_001110d4:
      setShellAsImmersiveApp(param_2);
    }
    else {
      android::String16::String16((String16 *)&local_60,"com.oculus.vrshell");
      uVar6 = android::String16::size();
      uVar4 = android::String16::size();
      iVar3 = strzcmp16(local_50,uVar6,local_60,uVar4);
      android::String16::~String16((String16 *)&local_60);
      android::String16::~String16((String16 *)&local_58);
      if (iVar3 == 0) goto LAB_001110d4;
    }
    FVar1 = param_2[0x238];
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    if (FVar1 == (FocusPolicy)0x0) goto LAB_00111120;
  }
  else {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_1 + 4) = 0;
  }
  *param_1 = PTR_vtable_0012cd98 + 0x10;
  android::String16::String16((String16 *)(param_1 + 1),(String16 *)(param_2 + 0x220));
  FVar1 = param_2[0x230];
  uVar6 = *(undefined8 *)(param_2 + 0x228);
  *(undefined1 *)(param_1 + 4) = 1;
  *(FocusPolicy *)(param_1 + 3) = FVar1;
  param_1[2] = uVar6;
LAB_00111120:
  android::String16::~String16((String16 *)&local_50);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00111154  OVR::OS::FocusPolicy::getTopActivity  size=520

/* OVR::OS::FocusPolicy::getTopActivity() */

void OVR::OS::FocusPolicy::getTopActivity(String16 *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  char *pcVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_d0;
  string local_c8 [16];
  void *local_b8;
  string local_b0 [16];
  void *local_a0;
  undefined8 **local_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 **local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  if (*(char *)(param_2 + 0x238) == '\0') {
    std::__shared_mutex_base::lock_shared();
    if (*(long **)(param_2 + 0xe8) != (long *)(param_2 + 0xf0)) {
      plVar6 = *(long **)(param_2 + 0xe8);
      do {
        local_d0 = *(undefined8 *)((long)plVar6 + 0x1c);
        std::string::string<decltype(nullptr)>(local_c8,"");
        std::string::string<decltype(nullptr)>(local_b0,"");
        local_90 = (undefined8 *)0x0;
        uStack_88 = 0;
        local_78 = (undefined8 *)0x0;
        uStack_70 = 0;
        local_98 = &local_90;
        local_80 = &local_78;
        plVar2 = FUN_00114408(param_2 + 0x40,(int *)&local_d0);
        FUN_0011310c(&local_80,local_78);
        FUN_0011310c(&local_98,local_90);
        if (((byte)local_b0[0] & 1) != 0) {
          operator_delete(local_a0);
        }
        if (((byte)local_c8[0] & 1) != 0) {
          operator_delete(local_b8);
        }
        if ((long *)(param_2 + 0x48) != plVar2) {
          if ((*(byte *)(plVar2 + 5) & 1) == 0) {
            pcVar3 = (char *)((long)plVar2 + 0x29);
          }
          else {
            pcVar3 = (char *)plVar2[7];
          }
          goto LAB_00111310;
        }
        plVar2 = (long *)plVar6[1];
        if ((long *)plVar6[1] == (long *)0x0) {
          plVar2 = plVar6 + 2;
          plVar4 = (long *)*plVar2;
          if ((long *)*plVar4 != plVar6) {
            do {
              lVar5 = *plVar2;
              plVar2 = (long *)(lVar5 + 0x10);
              plVar4 = (long *)*plVar2;
            } while (*plVar4 != lVar5);
          }
        }
        else {
          do {
            plVar4 = plVar2;
            plVar2 = (long *)*plVar4;
          } while ((long *)*plVar4 != (long *)0x0);
        }
        plVar6 = plVar4;
      } while (plVar4 != (long *)(param_2 + 0xf0));
    }
    pcVar3 = "com.oculus.shellenv";
LAB_00111310:
    android::String16::String16(param_1,pcVar3);
    std::__shared_mutex_base::unlock_shared();
  }
  else {
    android::String16::String16(param_1,(String16 *)(param_2 + 0x220));
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011135c  OVR::OS::FocusPolicy::getForegroundApps  size=304

/* OVR::OS::FocusPolicy::getForegroundApps() */

void OVR::OS::FocusPolicy::getForegroundApps(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  String16 aSStack_70 [8];
  undefined8 *local_68;
  byte local_60 [16];
  char *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  std::mutex::lock();
  local_68 = param_1;
  if (*(long **)(param_2 + 0x1d8) != (long *)(param_2 + 0x1e0)) {
    plVar6 = *(long **)(param_2 + 0x1d8);
    do {
      OVR::OS::Process::getProcessName((int)plVar6[4],true);
      pcVar1 = (char *)((ulong)local_60 | 1);
      if ((local_60[0] & 1) != 0) {
        pcVar1 = local_50;
      }
      android::String16::String16(aSStack_70,pcVar1);
      if ((local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
      std::back_insert_iterator<std::vector<android::String16,std::allocator<android::String16>>>::
      operator=((back_insert_iterator<std::vector<android::String16,std::allocator<android::String16>>>
                 *)&local_68,aSStack_70);
      android::String16::~String16(aSStack_70);
      plVar3 = (long *)plVar6[1];
      if ((long *)plVar6[1] == (long *)0x0) {
        plVar3 = plVar6 + 2;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar4 != plVar6) {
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
      plVar6 = plVar4;
    } while (plVar4 != (long *)(param_2 + 0x1e0));
  }
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011148c  OVR::OS::FocusPolicy::dump  size=2736

/* OVR::OS::FocusPolicy::dump(int, android::Vector<android::String16> const&) */

void OVR::OS::FocusPolicy::dump(long *param_1,int param_2)

{
  long *plVar1;
  undefined1 *puVar2;
  char *pcVar3;
  long lVar4;
  bool bVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 **ppuVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  byte *pbVar13;
  long *plVar14;
  undefined8 **ppuVar15;
  String16 aSStack_e0 [8];
  ulong local_d8;
  string local_d0 [16];
  void *local_c0;
  string local_b8;
  undefined1 auStack_b7 [15];
  undefined1 *local_a8;
  undefined8 **local_a0;
  undefined8 *local_98;
  long local_90;
  undefined8 **local_88;
  undefined8 *local_80;
  long local_78;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  plVar14 = param_1 + 8;
  std::__shared_mutex_base::lock_shared();
  dprintf(param_2," = Window Focus =\n");
  local_d8 = param_1[0x3a];
  std::string::string<decltype(nullptr)>(local_d0,"");
  std::string::string<decltype(nullptr)>(&local_b8,"");
  local_a0 = &local_98;
  local_88 = &local_80;
  local_90 = 0;
  local_98 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  local_78 = 0;
  plVar6 = FUN_00114408((long)plVar14,(int *)&local_d8);
  FUN_0011310c(&local_88,local_80);
  FUN_0011310c(&local_a0,local_98);
  if (((byte)local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  if (((byte)local_d0[0] & 1) != 0) {
    operator_delete(local_c0);
  }
  plVar1 = param_1 + 9;
  if (plVar1 != plVar6) {
    if ((*(byte *)(plVar6 + 8) & 1) == 0) {
      lVar12 = (long)plVar6 + 0x41;
    }
    else {
      lVar12 = plVar6[10];
    }
    dprintf(param_2,"  Process: %s UID: %d, PID: %d\n",lVar12,(ulong)*(uint *)(plVar6 + 4),
            (ulong)*(uint *)((long)plVar6 + 0x24));
  }
  dprintf(param_2,"\n = Top Activity =\n");
  (**(code **)(*param_1 + 0x38))(aSStack_e0,param_1);
  android::String8::String8((String8 *)&local_d8,aSStack_e0);
  dprintf(param_2,"  %s\n",local_d8);
  android::String8::~String8((String8 *)&local_d8);
  std::__shared_mutex_base::lock_shared();
  dprintf(param_2,"\n = Foreground Activity = \n");
  if ((long *)param_1[0x1d] != param_1 + 0x1e) {
    plVar6 = (long *)param_1[0x1d];
    do {
      local_d8 = *(ulong *)((long)plVar6 + 0x1c);
      std::string::string<decltype(nullptr)>(local_d0,"");
      std::string::string<decltype(nullptr)>(&local_b8,"");
      local_98 = (undefined8 *)0x0;
      local_90 = 0;
      local_80 = (undefined8 *)0x0;
      local_78 = 0;
      local_a0 = &local_98;
      local_88 = &local_80;
      plVar7 = FUN_00114408((long)plVar14,(int *)&local_d8);
      FUN_0011310c(&local_88,local_80);
      FUN_0011310c(&local_a0,local_98);
      if (((byte)local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
      if (((byte)local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      if (plVar1 != plVar7) {
        if ((*(byte *)(plVar7 + 8) & 1) == 0) {
          lVar12 = (long)plVar7 + 0x41;
        }
        else {
          lVar12 = plVar7[10];
        }
        dprintf(param_2,"  Process: %s UID: %d, PID: %d\n",lVar12,(ulong)*(uint *)(plVar7 + 4),
                (ulong)*(uint *)((long)plVar7 + 0x24));
      }
      plVar7 = (long *)plVar6[1];
      if ((long *)plVar6[1] == (long *)0x0) {
        plVar7 = plVar6 + 2;
        plVar8 = (long *)*plVar7;
        if ((long *)*plVar8 != plVar6) {
          do {
            lVar12 = *plVar7;
            plVar7 = (long *)(lVar12 + 0x10);
            plVar8 = (long *)*plVar7;
          } while (*plVar8 != lVar12);
        }
      }
      else {
        do {
          plVar8 = plVar7;
          plVar7 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
      plVar6 = plVar8;
    } while (plVar8 != param_1 + 0x1e);
  }
  std::mutex::lock();
  dprintf(param_2,"\n = Foreground Panel App = \n");
  if ((long *)param_1[0x32] != param_1 + 0x33) {
    plVar6 = (long *)param_1[0x32];
    do {
      local_d8 = *(ulong *)((long)plVar6 + 0x1c);
      std::string::string<decltype(nullptr)>(local_d0,"");
      std::string::string<decltype(nullptr)>(&local_b8,"");
      local_98 = (undefined8 *)0x0;
      local_90 = 0;
      local_80 = (undefined8 *)0x0;
      local_78 = 0;
      local_a0 = &local_98;
      local_88 = &local_80;
      plVar7 = FUN_00114408((long)plVar14,(int *)&local_d8);
      FUN_0011310c(&local_88,local_80);
      FUN_0011310c(&local_a0,local_98);
      if (((byte)local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
      if (((byte)local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      if (plVar1 != plVar7) {
        if ((*(byte *)(plVar7 + 8) & 1) == 0) {
          lVar12 = (long)plVar7 + 0x41;
        }
        else {
          lVar12 = plVar7[10];
        }
        dprintf(param_2,"  Process: %s UID: %d, PID: %d\n",lVar12,(ulong)*(uint *)(plVar7 + 4),
                (ulong)*(uint *)((long)plVar7 + 0x24));
      }
      plVar7 = (long *)plVar6[1];
      if ((long *)plVar6[1] == (long *)0x0) {
        plVar7 = plVar6 + 2;
        plVar8 = (long *)*plVar7;
        if ((long *)*plVar8 != plVar6) {
          do {
            lVar12 = *plVar7;
            plVar7 = (long *)(lVar12 + 0x10);
            plVar8 = (long *)*plVar7;
          } while (*plVar8 != lVar12);
        }
      }
      else {
        do {
          plVar8 = plVar7;
          plVar7 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
      plVar6 = plVar8;
    } while (plVar8 != param_1 + 0x33);
  }
  std::mutex::lock();
  dprintf(param_2,"\n = Clients currently rendering = \n");
  dprintf(param_2,"\n = Primary Client = \n");
  plVar6 = param_1 + 0x3c;
  if ((long *)param_1[0x3b] != plVar6) {
    plVar7 = (long *)param_1[0x3b];
    do {
      lVar12 = plVar7[4];
      local_d8 = *(ulong *)((long)plVar7 + 0x1c);
      std::string::string<decltype(nullptr)>(local_d0,"");
      std::string::string<decltype(nullptr)>(&local_b8,"");
      local_98 = (undefined8 *)0x0;
      local_90 = 0;
      local_80 = (undefined8 *)0x0;
      local_78 = 0;
      local_a0 = &local_98;
      local_88 = &local_80;
      plVar8 = FUN_00114408((long)plVar14,(int *)&local_d8);
      FUN_0011310c(&local_88,local_80);
      FUN_0011310c(&local_a0,local_98);
      if (((byte)local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
      if (((byte)local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      if ((plVar1 != plVar8) && ((int)lVar12 == *(int *)((long)param_1 + 0x1d4))) {
        if ((*(byte *)(plVar8 + 8) & 1) == 0) {
          lVar12 = (long)plVar8 + 0x41;
        }
        else {
          lVar12 = plVar8[10];
        }
        dprintf(param_2,"  Process: %s UID: %d, PID: %d\n",lVar12,(ulong)*(uint *)(plVar8 + 4),
                (ulong)*(uint *)((long)plVar8 + 0x24));
      }
      plVar8 = (long *)plVar7[1];
      if ((long *)plVar7[1] == (long *)0x0) {
        plVar8 = plVar7 + 2;
        plVar10 = (long *)*plVar8;
        if ((long *)*plVar10 != plVar7) {
          do {
            lVar12 = *plVar8;
            plVar8 = (long *)(lVar12 + 0x10);
            plVar10 = (long *)*plVar8;
          } while (*plVar10 != lVar12);
        }
      }
      else {
        do {
          plVar10 = plVar8;
          plVar8 = (long *)*plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
      }
      plVar7 = plVar10;
    } while (plVar10 != plVar6);
  }
  dprintf(param_2," Clients rendering as overlays\n");
  if ((long *)param_1[0x3b] != plVar6) {
    plVar7 = (long *)param_1[0x3b];
    do {
      lVar12 = plVar7[4];
      local_d8 = *(ulong *)((long)plVar7 + 0x1c);
      std::string::string<decltype(nullptr)>(local_d0,"");
      std::string::string<decltype(nullptr)>(&local_b8,"");
      local_98 = (undefined8 *)0x0;
      local_90 = 0;
      local_80 = (undefined8 *)0x0;
      local_78 = 0;
      local_a0 = &local_98;
      local_88 = &local_80;
      plVar8 = FUN_00114408((long)plVar14,(int *)&local_d8);
      FUN_0011310c(&local_88,local_80);
      FUN_0011310c(&local_a0,local_98);
      if (((byte)local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
      if (((byte)local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      if ((plVar1 != plVar8) && ((int)lVar12 != *(int *)((long)param_1 + 0x1d4))) {
        if ((*(byte *)(plVar8 + 8) & 1) == 0) {
          lVar12 = (long)plVar8 + 0x41;
        }
        else {
          lVar12 = plVar8[10];
        }
        dprintf(param_2,"  Process: %s UID: %d, PID: %d\n",lVar12,(ulong)*(uint *)(plVar8 + 4),
                (ulong)*(uint *)((long)plVar8 + 0x24));
      }
      plVar8 = (long *)plVar7[1];
      if ((long *)plVar7[1] == (long *)0x0) {
        plVar8 = plVar7 + 2;
        plVar10 = (long *)*plVar8;
        if ((long *)*plVar10 != plVar7) {
          do {
            lVar12 = *plVar8;
            plVar8 = (long *)(lVar12 + 0x10);
            plVar10 = (long *)*plVar8;
          } while (*plVar10 != lVar12);
        }
      }
      else {
        do {
          plVar10 = plVar8;
          plVar8 = (long *)*plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
      }
      plVar7 = plVar10;
    } while (plVar10 != plVar6);
  }
  dprintf(param_2,"\n = All Clients = \n");
  if ((long *)*plVar14 != plVar1) {
    plVar14 = (long *)*plVar14;
    do {
      local_d8 = plVar14[4];
      std::string::string(local_d0,(string *)(plVar14 + 5));
      std::string::string(&local_b8,(string *)(plVar14 + 8));
      local_98 = (undefined8 *)0x0;
      local_90 = 0;
      local_a0 = &local_98;
      std::set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
      ::
      insert<std::__tree_const_iterator<OVR::OS::FocusType,std::__tree_node<OVR::OS::FocusType,void*>*,long>>
                ((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                  *)&local_a0,(long *)plVar14[0xb],plVar14 + 0xc);
      local_80 = (undefined8 *)0x0;
      local_78 = 0;
      local_88 = &local_80;
      std::set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
      ::
      insert<std::__tree_const_iterator<OVR::OS::FocusType,std::__tree_node<OVR::OS::FocusType,void*>*,long>>
                ((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                  *)&local_88,(long *)plVar14[0xe],plVar14 + 0xf);
      puVar2 = auStack_b7;
      if (((byte)local_b8 & 1) != 0) {
        puVar2 = local_a8;
      }
      dprintf(param_2,"  Process: %s UID: %d, PID: %d\n",puVar2,local_d8 & 0xffffffff,
              local_d8 >> 0x20);
      dprintf(param_2,"    Background Access:");
      ppuVar15 = local_a0;
      while (ppuVar15 != &local_98) {
        pbVar13 = (byte *)(DAT_0012eab0 + (ulong)*(uint *)((long)ppuVar15 + 0x1c) * 0x18);
        if ((*pbVar13 & 1) == 0) {
          pbVar13 = pbVar13 + 1;
        }
        else {
          pbVar13 = *(byte **)(DAT_0012eab0 + (ulong)*(uint *)((long)ppuVar15 + 0x1c) * 0x18 + 0x10)
          ;
        }
        dprintf(param_2," %s",pbVar13);
        ppuVar9 = (undefined8 **)ppuVar15[1];
        if ((undefined8 **)ppuVar15[1] == (undefined8 **)0x0) {
          ppuVar9 = ppuVar15 + 2;
          bVar5 = (undefined8 **)**ppuVar9 != ppuVar15;
          ppuVar15 = (undefined8 **)*ppuVar9;
          if (bVar5) {
            do {
              puVar11 = *ppuVar9;
              ppuVar9 = (undefined8 **)(puVar11 + 2);
              ppuVar15 = (undefined8 **)*ppuVar9;
            } while (*ppuVar15 != puVar11);
          }
        }
        else {
          do {
            ppuVar15 = ppuVar9;
            ppuVar9 = (undefined8 **)*ppuVar15;
          } while ((undefined8 **)*ppuVar15 != (undefined8 **)0x0);
        }
      }
      if (local_90 == 0) {
        dprintf(param_2," None");
      }
      dprintf(param_2,"\n");
      dprintf(param_2,"    Current Focus:");
      ppuVar15 = local_88;
      while (ppuVar15 != &local_80) {
        pbVar13 = (byte *)(DAT_0012eab0 + (ulong)*(uint *)((long)ppuVar15 + 0x1c) * 0x18);
        if ((*pbVar13 & 1) == 0) {
          pbVar13 = pbVar13 + 1;
        }
        else {
          pbVar13 = *(byte **)(DAT_0012eab0 + (ulong)*(uint *)((long)ppuVar15 + 0x1c) * 0x18 + 0x10)
          ;
        }
        dprintf(param_2," %s",pbVar13);
        ppuVar9 = (undefined8 **)ppuVar15[1];
        if ((undefined8 **)ppuVar15[1] == (undefined8 **)0x0) {
          ppuVar9 = ppuVar15 + 2;
          bVar5 = (undefined8 **)**ppuVar9 != ppuVar15;
          ppuVar15 = (undefined8 **)*ppuVar9;
          if (bVar5) {
            do {
              puVar11 = *ppuVar9;
              ppuVar9 = (undefined8 **)(puVar11 + 2);
              ppuVar15 = (undefined8 **)*ppuVar9;
            } while (*ppuVar15 != puVar11);
          }
        }
        else {
          do {
            ppuVar15 = ppuVar9;
            ppuVar9 = (undefined8 **)*ppuVar15;
          } while ((undefined8 **)*ppuVar15 != (undefined8 **)0x0);
        }
      }
      if (local_78 == 0) {
        dprintf(param_2," None");
      }
      dprintf(param_2,"\n");
      FUN_0011310c((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                    *)&local_88,local_80);
      FUN_0011310c((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                    *)&local_a0,local_98);
      if (((byte)local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
      if (((byte)local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      plVar6 = (long *)plVar14[1];
      if ((long *)plVar14[1] == (long *)0x0) {
        plVar6 = plVar14 + 2;
        plVar7 = (long *)*plVar6;
        if ((long *)*plVar7 != plVar14) {
          do {
            lVar12 = *plVar6;
            plVar6 = (long *)(lVar12 + 0x10);
            plVar7 = (long *)*plVar6;
          } while (*plVar7 != lVar12);
        }
      }
      else {
        do {
          plVar7 = plVar6;
          plVar6 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
      }
      plVar14 = plVar7;
    } while (plVar7 != plVar1);
  }
  dprintf(param_2,"\n = Other = \n");
  bVar5 = (anonymous_namespace)::isPermissiveFocus();
  pcVar3 = "true";
  if (!bVar5) {
    pcVar3 = "false";
  }
  dprintf(param_2,"  Permissive: %s\n",pcVar3);
  std::mutex::unlock();
  std::mutex::unlock();
  std::__shared_mutex_base::unlock_shared();
  android::String16::~String16(aSStack_e0);
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar4 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00111f3c  OVR::OS::FocusPolicy::dumpJson  size=2188

/* OVR::OS::FocusPolicy::dumpJson() */

void OVR::OS::FocusPolicy::dumpJson(Value *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  Value *pVVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  char *local_270 [5];
  Value aVStack_248 [40];
  Value aVStack_220 [40];
  Value aVStack_1f8 [40];
  Value aVStack_1d0 [40];
  Value aVStack_1a8 [40];
  Value aVStack_180 [40];
  String16 aSStack_158 [8];
  Value aVStack_150 [40];
  Value aVStack_128 [40];
  ulong local_100;
  string local_f8 [8];
  void *local_f0;
  void *local_e8;
  string local_e0 [16];
  void *local_d0;
  undefined8 **local_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  undefined8 **local_b0;
  undefined8 *local_a8;
  undefined8 uStack_a0;
  Value aVStack_98 [40];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  plVar8 = param_2 + 8;
  std::__shared_mutex_base::lock_shared();
  Json::Value::Value(param_1,0);
  Json::Value::Value(aVStack_98,-1);
  pVVar3 = (Value *)Json::Value::operator[](param_1,"windowFocus");
  Json::Value::operator=(pVVar3,(undefined8 *)aVStack_98);
  Json::Value::~Value(aVStack_98);
  local_100 = param_2[0x3a];
  std::string::string<decltype(nullptr)>(local_f8,"");
  std::string::string<decltype(nullptr)>(local_e0,"");
  local_c8 = &local_c0;
  local_b0 = &local_a8;
  local_b8 = 0;
  local_c0 = (undefined8 *)0x0;
  local_a8 = (undefined8 *)0x0;
  uStack_a0 = 0;
  plVar4 = FUN_00114408((long)plVar8,(int *)&local_100);
  FUN_0011310c(&local_b0,local_a8);
  FUN_0011310c(&local_c8,local_c0);
  if (((byte)local_e0[0] & 1) != 0) {
    operator_delete(local_d0);
  }
  if (((byte)local_f8[0] & 1) != 0) {
    operator_delete(local_e8);
  }
  plVar1 = param_2 + 9;
  if (plVar1 != plVar4) {
    Json::Value::Value(aVStack_128,*(int *)((long)plVar4 + 0x24));
    pVVar3 = (Value *)Json::Value::operator[](param_1,"windowFocus");
    Json::Value::operator=(pVVar3,(undefined8 *)aVStack_128);
    Json::Value::~Value(aVStack_128);
  }
  (**(code **)(*param_2 + 0x38))(aSStack_158);
  android::String8::String8((String8 *)local_270,aSStack_158);
  std::string::string<decltype(nullptr)>((string *)&local_100,local_270[0]);
  Json::Value::Value(aVStack_150,(byte *)&local_100);
  pVVar3 = (Value *)Json::Value::operator[](param_1,"topActivityPackage");
  Json::Value::operator=(pVVar3,(undefined8 *)aVStack_150);
  Json::Value::~Value(aVStack_150);
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  android::String8::~String8((String8 *)local_270);
  android::String16::~String16(aSStack_158);
  Json::Value::Value(aVStack_180,6);
  pVVar3 = (Value *)Json::Value::operator[](param_1,"foregroundActivities");
  Json::Value::operator=(pVVar3,(undefined8 *)aVStack_180);
  Json::Value::~Value(aVStack_180);
  std::__shared_mutex_base::lock_shared();
  if ((long *)param_2[0x1d] != param_2 + 0x1e) {
    plVar4 = (long *)param_2[0x1d];
    do {
      local_100 = *(ulong *)((long)plVar4 + 0x1c);
      std::string::string<decltype(nullptr)>(local_f8,"");
      std::string::string<decltype(nullptr)>(local_e0,"");
      local_c0 = (undefined8 *)0x0;
      local_b8 = 0;
      local_a8 = (undefined8 *)0x0;
      uStack_a0 = 0;
      local_c8 = &local_c0;
      local_b0 = &local_a8;
      plVar5 = FUN_00114408((long)plVar8,(int *)&local_100);
      FUN_0011310c(&local_b0,local_a8);
      FUN_0011310c(&local_c8,local_c0);
      if (((byte)local_e0[0] & 1) != 0) {
        operator_delete(local_d0);
      }
      if (((byte)local_f8[0] & 1) != 0) {
        operator_delete(local_e8);
      }
      if (plVar1 != plVar5) {
        pVVar3 = (Value *)Json::Value::operator[](param_1,"foregroundActivities");
        Json::Value::Value((Value *)&local_100,*(int *)((long)plVar5 + 0x24));
        Json::Value::append(pVVar3,&local_100);
        Json::Value::~Value((Value *)&local_100);
      }
      plVar5 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        plVar5 = plVar4 + 2;
        plVar6 = (long *)*plVar5;
        if ((long *)*plVar6 != plVar4) {
          do {
            lVar7 = *plVar5;
            plVar5 = (long *)(lVar7 + 0x10);
            plVar6 = (long *)*plVar5;
          } while (*plVar6 != lVar7);
        }
      }
      else {
        do {
          plVar6 = plVar5;
          plVar5 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      plVar4 = plVar6;
    } while (plVar6 != param_2 + 0x1e);
  }
  Json::Value::Value(aVStack_1a8,6);
  pVVar3 = (Value *)Json::Value::operator[](param_1,"foregroundPanelApps");
  Json::Value::operator=(pVVar3,(undefined8 *)aVStack_1a8);
  Json::Value::~Value(aVStack_1a8);
  std::mutex::lock();
  if ((long *)param_2[0x32] != param_2 + 0x33) {
    plVar4 = (long *)param_2[0x32];
    do {
      local_100 = *(ulong *)((long)plVar4 + 0x1c);
      std::string::string<decltype(nullptr)>(local_f8,"");
      std::string::string<decltype(nullptr)>(local_e0,"");
      local_c0 = (undefined8 *)0x0;
      local_b8 = 0;
      local_a8 = (undefined8 *)0x0;
      uStack_a0 = 0;
      local_c8 = &local_c0;
      local_b0 = &local_a8;
      plVar5 = FUN_00114408((long)plVar8,(int *)&local_100);
      FUN_0011310c(&local_b0,local_a8);
      FUN_0011310c(&local_c8,local_c0);
      if (((byte)local_e0[0] & 1) != 0) {
        operator_delete(local_d0);
      }
      if (((byte)local_f8[0] & 1) != 0) {
        operator_delete(local_e8);
      }
      if (plVar1 != plVar5) {
        pVVar3 = (Value *)Json::Value::operator[](param_1,"foregroundPanelApps");
        Json::Value::Value((Value *)&local_100,*(int *)((long)plVar5 + 0x24));
        Json::Value::append(pVVar3,&local_100);
        Json::Value::~Value((Value *)&local_100);
      }
      plVar5 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        plVar5 = plVar4 + 2;
        plVar6 = (long *)*plVar5;
        if ((long *)*plVar6 != plVar4) {
          do {
            lVar7 = *plVar5;
            plVar5 = (long *)(lVar7 + 0x10);
            plVar6 = (long *)*plVar5;
          } while (*plVar6 != lVar7);
        }
      }
      else {
        do {
          plVar6 = plVar5;
          plVar5 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      plVar4 = plVar6;
    } while (plVar6 != param_2 + 0x33);
  }
  Json::Value::Value(aVStack_1d0,-1);
  pVVar3 = (Value *)Json::Value::operator[](param_1,"primaryClient");
  Json::Value::operator=(pVVar3,(undefined8 *)aVStack_1d0);
  Json::Value::~Value(aVStack_1d0);
  Json::Value::Value(aVStack_1f8,6);
  pVVar3 = (Value *)Json::Value::operator[](param_1,"overlayClients");
  Json::Value::operator=(pVVar3,(undefined8 *)aVStack_1f8);
  Json::Value::~Value(aVStack_1f8);
  std::mutex::lock();
  if ((long *)param_2[0x3b] != param_2 + 0x3c) {
    plVar4 = (long *)param_2[0x3b];
    do {
      lVar7 = plVar4[4];
      local_100 = *(ulong *)((long)plVar4 + 0x1c);
      std::string::string<decltype(nullptr)>(local_f8,"");
      std::string::string<decltype(nullptr)>(local_e0,"");
      local_c0 = (undefined8 *)0x0;
      local_b8 = 0;
      local_a8 = (undefined8 *)0x0;
      uStack_a0 = 0;
      local_c8 = &local_c0;
      local_b0 = &local_a8;
      plVar5 = FUN_00114408((long)plVar8,(int *)&local_100);
      FUN_0011310c(&local_b0,local_a8);
      FUN_0011310c(&local_c8,local_c0);
      if (((byte)local_e0[0] & 1) != 0) {
        operator_delete(local_d0);
      }
      if (((byte)local_f8[0] & 1) != 0) {
        operator_delete(local_e8);
      }
      if (plVar1 != plVar5) {
        if ((int)lVar7 == *(int *)((long)param_2 + 0x1d4)) {
          Json::Value::Value(aVStack_220,*(int *)((long)plVar5 + 0x24));
          pVVar3 = (Value *)Json::Value::operator[](param_1,"primaryClient");
          Json::Value::operator=(pVVar3,(undefined8 *)aVStack_220);
          pVVar3 = aVStack_220;
        }
        else {
          pVVar3 = (Value *)Json::Value::operator[](param_1,"overlayClients");
          Json::Value::Value((Value *)&local_100,*(int *)((long)plVar5 + 0x24));
          Json::Value::append(pVVar3,&local_100);
          pVVar3 = (Value *)&local_100;
        }
        Json::Value::~Value(pVVar3);
      }
      plVar5 = (long *)plVar4[1];
      if ((long *)plVar4[1] == (long *)0x0) {
        plVar5 = plVar4 + 2;
        plVar6 = (long *)*plVar5;
        if ((long *)*plVar6 != plVar4) {
          do {
            lVar7 = *plVar5;
            plVar5 = (long *)(lVar7 + 0x10);
            plVar6 = (long *)*plVar5;
          } while (*plVar6 != lVar7);
        }
      }
      else {
        do {
          plVar6 = plVar5;
          plVar5 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      plVar4 = plVar6;
    } while (plVar6 != param_2 + 0x3c);
  }
  Json::Value::Value(aVStack_248,6);
  pVVar3 = (Value *)Json::Value::operator[](param_1,"allClients");
  Json::Value::operator=(pVVar3,(undefined8 *)aVStack_248);
  Json::Value::~Value(aVStack_248);
  if ((long *)*plVar8 != plVar1) {
    plVar8 = (long *)*plVar8;
    do {
      local_100 = plVar8[4];
      std::string::string(local_f8,(string *)(plVar8 + 5));
      std::string::string(local_e0,(string *)(plVar8 + 8));
      local_c0 = (undefined8 *)0x0;
      local_b8 = 0;
      local_c8 = &local_c0;
      std::set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
      ::
      insert<std::__tree_const_iterator<OVR::OS::FocusType,std::__tree_node<OVR::OS::FocusType,void*>*,long>>
                ((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                  *)&local_c8,(long *)plVar8[0xb],plVar8 + 0xc);
      local_a8 = (undefined8 *)0x0;
      uStack_a0 = 0;
      local_b0 = &local_a8;
      std::set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
      ::
      insert<std::__tree_const_iterator<OVR::OS::FocusType,std::__tree_node<OVR::OS::FocusType,void*>*,long>>
                ((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                  *)&local_b0,(long *)plVar8[0xe],plVar8 + 0xf);
      pVVar3 = (Value *)Json::Value::operator[](param_1,"allClients");
      FocusClientWithMetadata::toJson((Value *)local_270,(int *)&local_100);
      Json::Value::append(pVVar3,local_270);
      Json::Value::~Value((Value *)local_270);
      FUN_0011310c((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                    *)&local_b0,local_a8);
      FUN_0011310c((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                    *)&local_c8,local_c0);
      if (((byte)local_e0[0] & 1) != 0) {
        operator_delete(local_d0);
      }
      if (((byte)local_f8[0] & 1) != 0) {
        operator_delete(local_e8);
      }
      plVar4 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar4 = plVar8 + 2;
        plVar5 = (long *)*plVar4;
        if ((long *)*plVar5 != plVar8) {
          do {
            lVar7 = *plVar4;
            plVar4 = (long *)(lVar7 + 0x10);
            plVar5 = (long *)*plVar4;
          } while (*plVar5 != lVar7);
        }
      }
      else {
        do {
          plVar5 = plVar4;
          plVar4 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      plVar8 = plVar5;
    } while (plVar5 != plVar1);
  }
  std::mutex::unlock();
  std::mutex::unlock();
  std::__shared_mutex_base::unlock_shared();
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001127c8  OVR::OS::FocusClientWithMetadata::toJson  size=700

/* OVR::OS::FocusClientWithMetadata::toJson() const */

void OVR::OS::FocusClientWithMetadata::toJson(Value *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  Value *pVVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  Value aVStack_180 [40];
  Value aVStack_158 [40];
  Value aVStack_130 [40];
  Value aVStack_108 [40];
  Value aVStack_e0 [40];
  Value aVStack_b8 [40];
  Value aVStack_90 [40];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  Json::Value::Value(param_1,0);
  Json::Value::Value(aVStack_90,*param_2);
  pVVar4 = (Value *)Json::Value::operator[](param_1,"uid");
  Json::Value::operator=(pVVar4,(undefined8 *)aVStack_90);
  Json::Value::~Value(aVStack_90);
  Json::Value::Value(aVStack_b8,param_2[1]);
  pVVar4 = (Value *)Json::Value::operator[](param_1,"pid");
  Json::Value::operator=(pVVar4,(undefined8 *)aVStack_b8);
  Json::Value::~Value(aVStack_b8);
  Json::Value::Value(aVStack_e0,(byte *)(param_2 + 8));
  pVVar4 = (Value *)Json::Value::operator[](param_1,"process");
  Json::Value::operator=(pVVar4,(undefined8 *)aVStack_e0);
  Json::Value::~Value(aVStack_e0);
  Json::Value::Value(aVStack_108,(byte *)(param_2 + 2));
  pVVar4 = (Value *)Json::Value::operator[](param_1,"package");
  Json::Value::operator=(pVVar4,(undefined8 *)aVStack_108);
  Json::Value::~Value(aVStack_108);
  Json::Value::Value(aVStack_130,6);
  pVVar4 = (Value *)Json::Value::operator[](param_1,"backgroundAccess");
  Json::Value::operator=(pVVar4,(undefined8 *)aVStack_130);
  Json::Value::~Value(aVStack_130);
  plVar7 = *(long **)(param_2 + 0xe);
  while (plVar7 != (long *)(param_2 + 0x10)) {
    iVar1 = *(int *)((long)plVar7 + 0x1c);
    pVVar4 = (Value *)Json::Value::operator[](param_1,"backgroundAccess");
    Json::Value::Value(aVStack_158,iVar1);
    Json::Value::append(pVVar4,(undefined8 *)aVStack_158);
    Json::Value::~Value(aVStack_158);
    plVar5 = (long *)plVar7[1];
    if ((long *)plVar7[1] == (long *)0x0) {
      plVar5 = plVar7 + 2;
      bVar3 = *(long **)*plVar5 != plVar7;
      plVar7 = (long *)*plVar5;
      if (bVar3) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          plVar7 = (long *)*plVar5;
        } while (*plVar7 != lVar6);
      }
    }
    else {
      do {
        plVar7 = plVar5;
        plVar5 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
    }
  }
  Json::Value::Value(aVStack_180,6);
  pVVar4 = (Value *)Json::Value::operator[](param_1,"currentFocus");
  Json::Value::operator=(pVVar4,(undefined8 *)aVStack_180);
  Json::Value::~Value(aVStack_180);
  plVar7 = *(long **)(param_2 + 0x14);
  while (plVar7 != (long *)(param_2 + 0x16)) {
    iVar1 = *(int *)((long)plVar7 + 0x1c);
    pVVar4 = (Value *)Json::Value::operator[](param_1,"currentFocus");
    Json::Value::Value(aVStack_158,iVar1);
    Json::Value::append(pVVar4,(undefined8 *)aVStack_158);
    Json::Value::~Value(aVStack_158);
    plVar5 = (long *)plVar7[1];
    if ((long *)plVar7[1] == (long *)0x0) {
      plVar5 = plVar7 + 2;
      bVar3 = *(long **)*plVar5 != plVar7;
      plVar7 = (long *)*plVar5;
      if (bVar3) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          plVar7 = (long *)*plVar5;
        } while (*plVar7 != lVar6);
      }
    }
    else {
      do {
        plVar7 = plVar5;
        plVar5 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00112a84  OVR::OS::FocusPolicy::~FocusPolicy  size=272

/* OVR::OS::FocusPolicy::~FocusPolicy() */

void __thiscall OVR::OS::FocusPolicy::~FocusPolicy(FocusPolicy *this)

{
  FocusPolicy *pFVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined ***)this = &PTR__FocusPolicy_0012b348;
  if (this[0x238] != (FocusPolicy)0x0) {
    *(undefined **)(this + 0x218) = PTR_vtable_0012cd98 + 0x10;
    android::String16::~String16((String16 *)(this + 0x220));
  }
  std::mutex::~mutex((mutex *)(this + 0x1f0));
  FUN_0011310c(this + 0x1d8,*(undefined8 **)(this + 0x1e0));
  std::mutex::~mutex((mutex *)(this + 0x1a8));
  FUN_0011310c(this + 400,*(undefined8 **)(this + 0x198));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x158));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x128));
  std::mutex::~mutex((mutex *)(this + 0x100));
  FUN_0011310c(this + 0xe8,*(undefined8 **)(this + 0xf0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xb0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x80));
  std::mutex::~mutex((mutex *)(this + 0x58));
  FUN_0011314c(this + 0x40,*(undefined8 **)(this + 0x48));
  pFVar1 = *(FocusPolicy **)(this + 0x30);
  if (this + 0x10 == pFVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pFVar1 + 0x20);
  }
  else {
    if (pFVar1 == (FocusPolicy *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pFVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x00112b80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 00112b94  OVR::OS::FocusPolicy::~FocusPolicy  size=36

/* OVR::OS::FocusPolicy::~FocusPolicy() */

void __thiscall OVR::OS::FocusPolicy::~FocusPolicy(FocusPolicy *this)

{
  ~FocusPolicy(this);
  operator_delete(this);
  return;
}


// ==== 00112bb8  OVR::OS::FocusPolicy::setStateChangedCallback  size=8

/* OVR::OS::FocusPolicy::setStateChangedCallback(std::function<void ()>) */

void __thiscall OVR::OS::FocusPolicy::setStateChangedCallback(FocusPolicy *this,long *param_1)

{
  std::function<void()>::operator=((function<void()> *)(this + 0x10),param_1);
  return;
}


// ==== 00112bc0  FUN_00112bc0  size=80

void FUN_00112bc0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00112bc0(param_1,(undefined8 *)*param_2);
    FUN_00112bc0(param_1,(undefined8 *)param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      operator_delete((void *)param_2[6]);
    }
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 00112c10  FUN_00112c10  size=72

void FUN_00112c10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00112c10(param_1,(undefined8 *)*param_2);
    FUN_00112c10(param_1,(undefined8 *)param_2[1]);
    android::String16::~String16((String16 *)(param_2 + 5));
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 00112c58  std::set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>::insert<std::__tree_const_iterator<OVR::OS::FocusType,std::__tree_node<OVR::OS::FocusType,void*>*,long>>  size=160

/* void std::set<OVR::OS::FocusType, std::less<OVR::OS::FocusType>,
   std::allocator<OVR::OS::FocusType> >::insert<std::__tree_const_iterator<OVR::OS::FocusType,
   std::__tree_node<OVR::OS::FocusType, void*>*, long>
   >(std::__tree_const_iterator<OVR::OS::FocusType, std::__tree_node<OVR::OS::FocusType, void*>*,
   long>, std::__tree_const_iterator<OVR::OS::FocusType, std::__tree_node<OVR::OS::FocusType,
   void*>*, long>) */

void __thiscall
std::set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>::
insert<std::__tree_const_iterator<OVR::OS::FocusType,std::__tree_node<OVR::OS::FocusType,void*>*,long>>
          (set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
           *this,long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_1 != param_2) {
    do {
      FUN_00112cf8((long *)this,(long *)(this + 8),(int *)((long)param_1 + 0x1c),
                   (int *)((long)param_1 + 0x1c));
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


// ==== 00112cf8  FUN_00112cf8  size=160

long * FUN_00112cf8(long *param_1,long *param_2,int *param_3,undefined4 *param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lStack_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = FUN_00112d98(param_1,param_2,&local_50,&lStack_58,param_3);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x20);
    *(undefined4 *)((long)plVar3 + 0x1c) = *param_4;
    FUN_00112ec0(param_1,local_50,plVar2,plVar3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112d98  FUN_00112d98  size=296

long * FUN_00112d98(undefined8 *param_1,long *param_2,long *param_3,long *param_4,int *param_5)

{
  int iVar1;
  long *plVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  
  if (param_1 + 1 != param_2) {
    iVar1 = *param_5;
    if (*(int *)((long)param_2 + 0x1c) <= iVar1) {
      if (iVar1 <= *(int *)((long)param_2 + 0x1c)) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar4 = (long *)param_2[1];
      if (plVar4 == (long *)0x0) {
        plVar4 = param_2 + 2;
        plVar5 = (long *)*plVar4;
        if ((long *)*plVar5 != param_2) {
          do {
            lVar7 = *plVar4;
            plVar4 = (long *)(lVar7 + 0x10);
            plVar5 = (long *)*plVar4;
          } while (*plVar5 != lVar7);
        }
      }
      else {
        do {
          plVar5 = plVar4;
          plVar4 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      if ((plVar5 == param_1 + 1) || (iVar1 < *(int *)((long)plVar5 + 0x1c))) {
        if (param_2[1] != 0) {
          *param_3 = (long)plVar5;
          return plVar5;
        }
        *param_3 = (long)param_2;
        return param_2 + 1;
      }
      goto LAB_00112ea8;
    }
  }
  plVar5 = (long *)*param_2;
  plVar4 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar6 = param_2;
    plVar2 = plVar5;
    if (plVar5 == (long *)0x0) {
      do {
        plVar4 = (long *)plVar6[2];
        bVar3 = (long *)*plVar4 == plVar6;
        plVar6 = plVar4;
      } while (bVar3);
    }
    else {
      do {
        plVar4 = plVar2;
        plVar2 = (long *)plVar4[1];
      } while ((long *)plVar4[1] != (long *)0x0);
    }
    if (*param_5 <= *(int *)((long)plVar4 + 0x1c)) {
LAB_00112ea8:
      plVar4 = FUN_00112f14((long)param_1,param_3,param_5);
      return plVar4;
    }
  }
  if (plVar5 == (long *)0x0) {
    *param_3 = (long)param_2;
  }
  else {
    *param_3 = (long)plVar4;
    param_2 = plVar4 + 1;
  }
  return param_2;
}


// ==== 00112ec0  FUN_00112ec0  size=84

void FUN_00112ec0(long *param_1,long param_2,undefined8 *param_3,long *param_4)

{
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = param_2;
  *param_3 = param_4;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    param_4 = (long *)*param_3;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>((long *)param_1[1],param_4);
  param_1[2] = param_1[2] + 1;
  return;
}


// ==== 00112f14  FUN_00112f14  size=96

long * FUN_00112f14(long param_1,long *param_2,int *param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar1 = (long *)(param_1 + 8);
  if ((long *)*plVar1 == (long *)0x0) {
    *param_2 = (long)plVar1;
    return plVar1;
  }
  plVar2 = (long *)(param_1 + 8);
  plVar1 = (long *)*plVar1;
  do {
    while (plVar3 = plVar1, *param_3 < *(int *)((long)plVar3 + 0x1c)) {
      plVar2 = plVar3;
      plVar1 = (long *)*plVar3;
      if ((long *)*plVar3 == (long *)0x0) goto LAB_00112f6c;
    }
    if (*param_3 <= *(int *)((long)plVar3 + 0x1c)) break;
    plVar2 = plVar3 + 1;
    plVar1 = (long *)*plVar2;
  } while ((long *)*plVar2 != (long *)0x0);
LAB_00112f6c:
  *param_2 = (long)plVar3;
  return plVar2;
}


// ==== 00112f74  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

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
LAB_00113104:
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
      goto LAB_00113104;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 0011310c  FUN_0011310c  size=64

void FUN_0011310c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0011310c(param_1,(undefined8 *)*param_2);
    FUN_0011310c(param_1,(undefined8 *)param_2[1]);
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 0011314c  FUN_0011314c  size=120

void FUN_0011314c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0011314c(param_1,(undefined8 *)*param_2);
    FUN_0011314c(param_1,(undefined8 *)param_2[1]);
    FUN_0011310c(param_2 + 0xe,(undefined8 *)param_2[0xf]);
    FUN_0011310c(param_2 + 0xb,(undefined8 *)param_2[0xc]);
    if ((*(byte *)(param_2 + 8) & 1) != 0) {
      operator_delete((void *)param_2[10]);
    }
    if ((*(byte *)(param_2 + 5) & 1) != 0) {
      operator_delete((void *)param_2[7]);
    }
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 001131c4  std::__optional_storage_base<oculus::internal::ImmersiveApp,false>::__assign_from<std::__optional_move_assign_base<oculus::internal::ImmersiveApp,false>>  size=144

/* void std::__optional_storage_base<oculus::internal::ImmersiveApp,
   false>::__assign_from<std::__optional_move_assign_base<oculus::internal::ImmersiveApp, false>
   >(std::__optional_move_assign_base<oculus::internal::ImmersiveApp, false>&&) */

void __thiscall
std::__optional_storage_base<oculus::internal::ImmersiveApp,false>::
__assign_from<std::__optional_move_assign_base<oculus::internal::ImmersiveApp,false>>
          (__optional_storage_base<oculus::internal::ImmersiveApp,false> *this,long param_1)

{
  __optional_storage_base<oculus::internal::ImmersiveApp,false> _Var1;
  undefined8 uVar2;
  
  _Var1 = this[0x20];
  if (_Var1 == *(__optional_storage_base<oculus::internal::ImmersiveApp,false> *)(param_1 + 0x20)) {
    if (_Var1 == (__optional_storage_base<oculus::internal::ImmersiveApp,false>)0x0) {
      return;
    }
    android::String16::setTo((String16 *)(this + 8));
    _Var1 = *(__optional_storage_base<oculus::internal::ImmersiveApp,false> *)(param_1 + 0x18);
    uVar2 = *(undefined8 *)(param_1 + 0x10);
  }
  else {
    *(undefined **)this = PTR_vtable_0012cd98 + 0x10;
    if (_Var1 != (__optional_storage_base<oculus::internal::ImmersiveApp,false>)0x0) {
      android::String16::~String16((String16 *)(this + 8));
      this[0x20] = (__optional_storage_base<oculus::internal::ImmersiveApp,false>)0x0;
      return;
    }
    android::String16::String16((String16 *)(this + 8),(String16 *)(param_1 + 8));
    _Var1 = *(__optional_storage_base<oculus::internal::ImmersiveApp,false> *)(param_1 + 0x18);
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    this[0x20] = (__optional_storage_base<oculus::internal::ImmersiveApp,false>)0x1;
  }
  this[0x18] = _Var1;
  *(undefined8 *)(this + 0x10) = uVar2;
  return;
}


// ==== 00113254  std::function<void()>::operator=  size=144

/* std::function<void ()>::TEMPNAMEPLACEHOLDERVALUE(std::function<void ()> const&) */

function<void()> * __thiscall std::function<void()>::operator=(function<void()> *this,long *param_1)

{
  long lVar1;
  code *pcVar2;
  __value_func<void()> a_Stack_70 [32];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __function::__value_func<void()>::__value_func(a_Stack_70,param_1);
  __function::__value_func<void()>::swap(a_Stack_70,(__value_func<void()> *)this);
  if (a_Stack_70 == (__value_func<void()> *)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_001132b8;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_001132b8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001132e4  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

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


// ==== 0011331c  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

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


// ==== 00113370  FUN_00113370  size=164

long * FUN_00113370(long *param_1,long *param_2,byte *param_3,string *param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lStack_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = FUN_00113414(param_1,param_2,&local_50,&lStack_58,param_3);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x38);
    std::string::string((string *)(plVar3 + 4),param_4);
    FUN_00112ec0(param_1,local_50,plVar2,plVar3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113414  FUN_00113414  size=728

long * FUN_00113414(long *param_1,long *param_2,long *param_3,long *param_4,byte *param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  void *__s2;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  byte *pbVar10;
  long *plVar11;
  byte *__s2_00;
  long *plVar12;
  long *plVar13;
  void *pvVar14;
  
  if (param_1 + 1 == param_2) {
LAB_001134c0:
    plVar12 = (long *)*param_2;
    plVar8 = param_2;
    if ((long *)*param_1 != param_2) {
      plVar11 = plVar12;
      plVar13 = param_2;
      if (plVar12 == (long *)0x0) {
        do {
          plVar8 = (long *)plVar13[2];
          bVar6 = (long *)*plVar8 == plVar13;
          plVar13 = plVar8;
        } while (bVar6);
      }
      else {
        do {
          plVar8 = plVar11;
          plVar11 = (long *)plVar8[1];
        } while ((long *)plVar8[1] != (long *)0x0);
      }
      bVar4 = *(byte *)(plVar8 + 4);
      bVar5 = *param_5;
      uVar2 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        uVar2 = *(ulong *)(param_5 + 8);
      }
      uVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar1 = plVar8[5];
      }
      sVar3 = uVar2;
      if (uVar1 <= uVar2) {
        sVar3 = uVar1;
      }
      if (sVar3 != 0) {
        pvVar14 = (void *)plVar8[6];
        pbVar10 = *(byte **)(param_5 + 0x10);
        if ((bVar4 & 1) == 0) {
          pvVar14 = (void *)((long)plVar8 + 0x21);
        }
        if ((bVar5 & 1) == 0) {
          pbVar10 = param_5 + 1;
        }
        iVar7 = memcmp(pvVar14,pbVar10,sVar3);
        if (iVar7 != 0) {
          if (-1 < iVar7) goto LAB_001135a8;
          goto LAB_001135d8;
        }
      }
      if (uVar2 <= uVar1) goto LAB_001135a8;
    }
LAB_001135d8:
    plVar11 = param_2;
    if (plVar12 == (long *)0x0) goto LAB_001135f4;
    param_4 = plVar8 + 1;
LAB_001135e4:
    *param_3 = (long)plVar8;
  }
  else {
    bVar4 = *(byte *)(param_2 + 4);
    bVar5 = *param_5;
    uVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar2 = param_2[5];
    }
    uVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      uVar1 = *(ulong *)(param_5 + 8);
    }
    sVar3 = uVar2;
    if (uVar1 <= uVar2) {
      sVar3 = uVar1;
    }
    if (sVar3 == 0) {
LAB_001134b8:
      if (uVar1 < uVar2) goto LAB_001134c0;
      if (sVar3 != 0) {
        pvVar14 = (void *)param_2[6];
        __s2_00 = *(byte **)(param_5 + 0x10);
        goto LAB_001134fc;
      }
LAB_0011361c:
      if (uVar2 < uVar1) {
LAB_00113624:
        plVar11 = param_2 + 1;
        plVar8 = (long *)*plVar11;
        if ((long *)*plVar11 == (long *)0x0) {
          plVar8 = param_2 + 2;
          param_4 = (long *)*plVar8;
          if ((long *)*param_4 != param_2) {
            do {
              lVar9 = *plVar8;
              plVar8 = (long *)(lVar9 + 0x10);
              param_4 = (long *)*plVar8;
            } while (*param_4 != lVar9);
          }
        }
        else {
          do {
            param_4 = plVar8;
            plVar8 = (long *)*param_4;
          } while ((long *)*param_4 != (long *)0x0);
        }
        if (param_4 != param_1 + 1) {
          bVar4 = *(byte *)(param_4 + 4);
          uVar2 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            uVar2 = param_4[5];
          }
          sVar3 = uVar2;
          if (uVar1 <= uVar2) {
            sVar3 = uVar1;
          }
          if (sVar3 != 0) {
            pbVar10 = *(byte **)(param_5 + 0x10);
            pvVar14 = (void *)param_4[6];
            if ((bVar5 & 1) == 0) {
              pbVar10 = param_5 + 1;
            }
            if ((bVar4 & 1) == 0) {
              pvVar14 = (void *)((long)param_4 + 0x21);
            }
            iVar7 = memcmp(pbVar10,pvVar14,sVar3);
            if (iVar7 != 0) {
              if (-1 < iVar7) goto LAB_001135a8;
              goto LAB_001136d0;
            }
          }
          if (uVar2 <= uVar1) {
LAB_001135a8:
            plVar8 = FUN_001136ec((long)param_1,param_3,param_5);
            return plVar8;
          }
        }
LAB_001136d0:
        plVar8 = param_4;
        if (param_2[1] == 0) {
LAB_001135f4:
          *param_3 = (long)param_2;
          return plVar11;
        }
        goto LAB_001135e4;
      }
    }
    else {
      __s2_00 = *(byte **)(param_5 + 0x10);
      pvVar14 = (void *)param_2[6];
      pbVar10 = __s2_00;
      if ((bVar5 & 1) == 0) {
        pbVar10 = param_5 + 1;
      }
      __s2 = pvVar14;
      if ((bVar4 & 1) == 0) {
        __s2 = (void *)((long)param_2 + 0x21);
      }
      iVar7 = memcmp(pbVar10,__s2,sVar3);
      if (iVar7 == 0) goto LAB_001134b8;
      if (iVar7 < 0) goto LAB_001134c0;
LAB_001134fc:
      if ((bVar4 & 1) == 0) {
        pvVar14 = (void *)((long)param_2 + 0x21);
      }
      if ((bVar5 & 1) == 0) {
        __s2_00 = param_5 + 1;
      }
      iVar7 = memcmp(pvVar14,__s2_00,sVar3);
      if (iVar7 == 0) goto LAB_0011361c;
      if (iVar7 < 0) goto LAB_00113624;
    }
    *param_3 = (long)param_2;
    *param_4 = (long)param_2;
  }
  return param_4;
}


// ==== 001136ec  FUN_001136ec  size=292

long * FUN_001136ec(long param_1,undefined8 *param_2,byte *param_3)

{
  ulong uVar1;
  size_t __n;
  void *__s2;
  ulong uVar2;
  byte *__s1;
  byte bVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  void *__s1_00;
  
  plVar5 = (long *)(param_1 + 8);
  plVar6 = (long *)*plVar5;
  if (plVar6 == (long *)0x0) {
    *param_2 = plVar5;
    return plVar5;
  }
  uVar2 = *(ulong *)(param_3 + 8);
  __s1 = *(byte **)(param_3 + 0x10);
  plVar5 = (long *)(param_1 + 8);
  if ((*param_3 & 1) == 0) {
    __s1 = param_3 + 1;
    uVar2 = (ulong)(*param_3 >> 1);
  }
  do {
    while( true ) {
      plVar7 = plVar6;
      bVar3 = *(byte *)(plVar7 + 4);
      uVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar1 = plVar7[5];
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = (void *)plVar7[6];
      __s2 = __s1_00;
      if ((bVar3 & 1) == 0) {
        __s2 = (void *)((long)plVar7 + 0x21);
      }
      iVar4 = memcmp(__s1,__s2,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_00113784;
LAB_0011379c:
      if ((bVar3 & 1) == 0) {
        __s1_00 = (void *)((long)plVar7 + 0x21);
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_001137bc;
      if (-1 < iVar4) goto LAB_001137d8;
LAB_001137c4:
      plVar5 = plVar7 + 1;
      plVar6 = (long *)*plVar5;
      if ((long *)*plVar5 == (long *)0x0) {
LAB_001137d8:
        *param_2 = plVar7;
        return plVar5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = (void *)plVar7[6];
        goto LAB_0011379c;
      }
LAB_001137bc:
      if (uVar2 <= uVar1) goto LAB_001137d8;
      goto LAB_001137c4;
    }
LAB_00113784:
    plVar5 = plVar7;
    plVar6 = (long *)*plVar7;
    if ((long *)*plVar7 == (long *)0x0) {
      *param_2 = plVar7;
      return plVar7;
    }
  } while( true );
}


// ==== 00113810  FUN_00113810  size=172

long * FUN_00113810(long *param_1,long *param_2,byte *param_3,string *param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lStack_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = FUN_00113414(param_1,param_2,&local_50,&lStack_58,param_3);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x40);
    std::string::string((string *)(plVar3 + 4),param_4);
    *(undefined4 *)(plVar3 + 7) = *(undefined4 *)(param_4 + 0x18);
    FUN_00112ec0(param_1,local_50,plVar2,plVar3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001138bc  FUN_001138bc  size=204

long * FUN_001138bc(long *param_1,long *param_2,int *param_3,undefined4 *param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lStack_70;
  long local_68;
  undefined8 local_60;
  long *local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = FUN_00113988(param_1,param_2,&local_68,&lStack_70,param_3);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x30);
    *(undefined4 *)(plVar3 + 4) = *param_4;
    local_58 = param_1 + 1;
    android::String16::String16((String16 *)(plVar3 + 5),(String16 *)(param_4 + 2));
    local_50 = 1;
    FUN_00112ec0(param_1,local_68,plVar2,plVar3);
    local_60 = 0;
    std::
    unique_ptr<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>>>>
    ::reset((unique_ptr<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>>>>
             *)&local_60,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113988  FUN_00113988  size=296

long * FUN_00113988(undefined8 *param_1,long *param_2,long *param_3,long *param_4,int *param_5)

{
  int iVar1;
  long *plVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  
  if (param_1 + 1 != param_2) {
    iVar1 = *param_5;
    if ((int)param_2[4] <= iVar1) {
      if (iVar1 <= (int)param_2[4]) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar4 = (long *)param_2[1];
      if (plVar4 == (long *)0x0) {
        plVar4 = param_2 + 2;
        plVar5 = (long *)*plVar4;
        if ((long *)*plVar5 != param_2) {
          do {
            lVar7 = *plVar4;
            plVar4 = (long *)(lVar7 + 0x10);
            plVar5 = (long *)*plVar4;
          } while (*plVar5 != lVar7);
        }
      }
      else {
        do {
          plVar5 = plVar4;
          plVar4 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      if ((plVar5 == param_1 + 1) || (iVar1 < (int)plVar5[4])) {
        if (param_2[1] != 0) {
          *param_3 = (long)plVar5;
          return plVar5;
        }
        *param_3 = (long)param_2;
        return param_2 + 1;
      }
      goto LAB_00113a98;
    }
  }
  plVar5 = (long *)*param_2;
  plVar4 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar6 = param_2;
    plVar2 = plVar5;
    if (plVar5 == (long *)0x0) {
      do {
        plVar4 = (long *)plVar6[2];
        bVar3 = (long *)*plVar4 == plVar6;
        plVar6 = plVar4;
      } while (bVar3);
    }
    else {
      do {
        plVar4 = plVar2;
        plVar2 = (long *)plVar4[1];
      } while ((long *)plVar4[1] != (long *)0x0);
    }
    if (*param_5 <= (int)plVar4[4]) {
LAB_00113a98:
      plVar4 = FUN_00113ab0((long)param_1,param_3,param_5);
      return plVar4;
    }
  }
  if (plVar5 == (long *)0x0) {
    *param_3 = (long)param_2;
  }
  else {
    *param_3 = (long)plVar4;
    param_2 = plVar4 + 1;
  }
  return param_2;
}


// ==== 00113ab0  FUN_00113ab0  size=96

long * FUN_00113ab0(long param_1,long *param_2,int *param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar1 = (long *)(param_1 + 8);
  if ((long *)*plVar1 == (long *)0x0) {
    *param_2 = (long)plVar1;
    return plVar1;
  }
  plVar2 = (long *)(param_1 + 8);
  plVar1 = (long *)*plVar1;
  do {
    while (plVar3 = plVar1, *param_3 < (int)plVar3[4]) {
      plVar2 = plVar3;
      plVar1 = (long *)*plVar3;
      if ((long *)*plVar3 == (long *)0x0) goto LAB_00113b08;
    }
    if (*param_3 <= (int)plVar3[4]) break;
    plVar2 = plVar3 + 1;
    plVar1 = (long *)*plVar2;
  } while ((long *)*plVar2 != (long *)0x0);
LAB_00113b08:
  *param_2 = (long)plVar3;
  return plVar2;
}


// ==== 00113b10  std::unique_ptr<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>>>>::reset  size=68

/* std::unique_ptr<std::__tree_node<std::__value_type<OVR::OS::FocusType, android::String16>,
   void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::FocusType,
   android::String16>, void*> > > >::reset(std::__tree_node<std::__value_type<OVR::OS::FocusType,
   android::String16>, void*>*) */

void __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>>>>
::reset(unique_ptr<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>>>>
        *this,undefined8 param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(undefined8 *)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<OVR::OS::FocusType,android::String16>,void*>>>>
         )0x0) {
      android::String16::~String16((String16 *)((long)pvVar1 + 0x28));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00113b54  FUN_00113b54  size=168

long * FUN_00113b54(long *param_1,int *param_2,undefined8 *param_3)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar3 = FUN_00113bfc((long)param_1,&local_50,param_2);
  plVar4 = (long *)*plVar3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    plVar4 = (long *)operator_new(0x28);
    *(undefined8 *)((long)plVar4 + 0x1c) = *param_3;
    plVar3 = (long *)FUN_00112ec0(param_1,local_50,plVar3,plVar4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar3,bVar1);
  }
  return plVar4;
}


// ==== 00113bfc  FUN_00113bfc  size=124

long * FUN_00113bfc(long param_1,long *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  plVar3 = (long *)(param_1 + 8);
  if ((long *)*plVar3 == (long *)0x0) {
    *param_2 = (long)plVar3;
    return plVar3;
  }
  iVar1 = *param_3;
  plVar4 = (long *)(param_1 + 8);
  plVar3 = (long *)*plVar3;
  do {
    while (plVar5 = plVar3, iVar2 = *(int *)((long)plVar5 + 0x1c), iVar1 != iVar2) {
      if (iVar2 <= iVar1) {
        if (iVar2 < iVar1) goto LAB_00113c50;
        goto LAB_00113c70;
      }
LAB_00113c38:
      plVar4 = plVar5;
      plVar3 = (long *)*plVar5;
      if ((long *)*plVar5 == (long *)0x0) goto LAB_00113c70;
    }
    if (param_3[1] < (int)plVar5[4]) goto LAB_00113c38;
    if (param_3[1] <= (int)plVar5[4]) break;
LAB_00113c50:
    plVar4 = plVar5 + 1;
    plVar3 = (long *)*plVar4;
  } while ((long *)*plVar4 != (long *)0x0);
LAB_00113c70:
  *param_2 = (long)plVar5;
  return plVar4;
}


// ==== 00113c78  FUN_00113c78  size=80

bool FUN_00113c78(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                  *param_1,int *param_2)

{
  __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
  *p_Var1;
  
  p_Var1 = (__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
            *)FUN_00113cc8((long)param_1,param_2);
  if (param_1 + 8 != p_Var1) {
    std::
    __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
    ::__remove_node_pointer(param_1,(long *)p_Var1);
    operator_delete(p_Var1);
  }
  return param_1 + 8 != p_Var1;
}


// ==== 00113cc8  FUN_00113cc8  size=108

long * FUN_00113cc8(long param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  
  plVar7 = (long *)(param_1 + 8);
  plVar9 = (long *)*plVar7;
  if (plVar9 != (long *)0x0) {
    iVar3 = *param_2;
    iVar4 = param_2[1];
    plVar8 = plVar7;
    do {
      iVar5 = *(int *)((long)plVar9 + 0x1c);
      bVar6 = SBORROW4(iVar5,iVar3);
      iVar1 = iVar5 - iVar3;
      if (iVar5 == iVar3) {
        bVar6 = SBORROW4((int)plVar9[4],iVar4);
        iVar1 = (int)plVar9[4] - iVar4;
      }
      lVar2 = 8;
      if (iVar1 < 0 == bVar6) {
        lVar2 = 0;
        plVar8 = plVar9;
      }
      plVar9 = *(long **)((long)plVar9 + lVar2);
    } while (plVar9 != (long *)0x0);
    if (plVar8 != plVar7) {
      iVar5 = *(int *)((long)plVar8 + 0x1c);
      bVar6 = SBORROW4(iVar3,iVar5);
      iVar1 = iVar3 - iVar5;
      if (iVar3 == iVar5) {
        bVar6 = SBORROW4(iVar4,(int)plVar8[4]);
        iVar1 = iVar4 - (int)plVar8[4];
      }
      if (iVar1 < 0 == bVar6) {
        return plVar8;
      }
    }
  }
  return plVar7;
}


// ==== 00113d34  std::__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>::__remove_node_pointer  size=132

/* std::__tree<std::__value_type<int, android::sp<oculus::internal::IVrTopActivityListener> >,
   std::__map_value_compare<int, std::__value_type<int,
   android::sp<oculus::internal::IVrTopActivityListener> >, std::less<int>, true>,
   std::allocator<std::__value_type<int, android::sp<oculus::internal::IVrTopActivityListener> > >
   >::__remove_node_pointer(std::__tree_node<std::__value_type<int,
   android::sp<oculus::internal::IVrTopActivityListener> >, void*>*) */

long * __thiscall
std::
__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
::__remove_node_pointer
          (__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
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


// ==== 00113db8  std::__tree_remove<std::__tree_node_base<void*>*>  size=948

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
LAB_00113dd8:
    plVar4 = (long *)plVar7[1];
    if (plVar4 != (long *)0x0) goto LAB_00113dec;
    bVar1 = false;
  }
  else {
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar7 = plVar3;
        plVar3 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
      goto LAB_00113dd8;
    }
LAB_00113dec:
    bVar1 = true;
    plVar4[2] = plVar7[2];
  }
  puVar2 = (undefined8 *)plVar7[2];
  if ((long *)*puVar2 == plVar7) {
    *puVar2 = plVar4;
    if (plVar7 == param_1) {
      plVar3 = (long *)0x0;
      param_1 = plVar4;
      goto LAB_00113e2c;
    }
    puVar2 = (undefined8 *)(plVar7[2] + 8);
  }
  else {
    puVar2[1] = plVar4;
    puVar2 = (undefined8 *)plVar7[2];
  }
  plVar3 = (long *)*puVar2;
LAB_00113e2c:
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
          if (lVar8 != 0) goto LAB_00114008;
LAB_00114010:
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
LAB_00114110:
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
LAB_00114164:
          plVar7[2] = (long)plVar4;
          return;
        }
        lVar8 = plVar3[1];
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0x18) == '\0')) {
LAB_00114008:
          if (*(char *)(lVar8 + 0x18) != '\0') goto LAB_00114010;
          goto LAB_00114110;
        }
        plVar6 = (long *)plVar3[2];
        *(undefined1 *)(plVar3 + 3) = 0;
        plVar4 = plVar7;
        if (plVar6 == plVar7) goto LAB_00113ff4;
LAB_00113fc4:
        plVar4 = plVar6;
        if ((char)plVar6[3] == '\0') goto LAB_00113ff4;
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
          if (plVar6 != plVar7) goto LAB_00113fc4;
LAB_00113ff4:
          *(undefined1 *)(plVar4 + 3) = 1;
          return;
        }
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x18) == '\0') goto LAB_001140b4;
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
LAB_001140b4:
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
      goto LAB_00114164;
    }
    *(undefined1 *)(plVar4 + 3) = 1;
  }
  return;
}


// ==== 0011416c  FUN_0011416c  size=104

long * FUN_0011416c(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                    *param_1,long *param_2)

{
  long *plVar1;
  
  plVar1 = std::
           __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
           ::__remove_node_pointer(param_1,param_2);
  FUN_0011310c(param_2 + 0xe,(undefined8 *)param_2[0xf]);
  FUN_0011310c(param_2 + 0xb,(undefined8 *)param_2[0xc]);
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    operator_delete((void *)param_2[10]);
  }
  if ((*(byte *)(param_2 + 5) & 1) != 0) {
    operator_delete((void *)param_2[7]);
  }
  operator_delete(param_2);
  return plVar1;
}


// ==== 001141d4  FUN_001141d4  size=84

undefined8 FUN_001141d4(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 8);
  if (plVar3 != (long *)0x0) {
    iVar1 = *param_2;
    do {
      iVar2 = *(int *)((long)plVar3 + 0x1c);
      if (iVar1 == iVar2) {
        if ((int)plVar3[4] <= param_2[1]) {
          if (param_2[1] <= (int)plVar3[4]) {
            return 1;
          }
LAB_00114214:
          plVar3 = plVar3 + 1;
        }
      }
      else if (iVar2 <= iVar1) {
        if (iVar1 <= iVar2) {
          return 1;
        }
        goto LAB_00114214;
      }
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  return 0;
}


// ==== 00114228  FUN_00114228  size=392

void FUN_00114228(long *param_1,long param_2)

{
  undefined1 *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long *plStack_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar4 = *param_1;
  lVar10 = param_1[1];
  lVar12 = lVar10 - lVar4 >> 4;
  uVar13 = lVar12 + 1;
  if (uVar13 >> 0x3c != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_001143ac;
  }
  lVar11 = param_1[2];
  plStack_70 = param_1 + 2;
  if ((ulong)(lVar11 - lVar4 >> 4) < 0x7ffffffffffffff) {
    uVar9 = lVar11 - lVar4 >> 3;
    if (uVar13 <= uVar9) {
      uVar13 = uVar9;
    }
    local_78 = 0;
    if (uVar13 != 0) {
      if (uVar13 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_001142c4;
    }
    pvVar7 = (void *)0x0;
  }
  else {
    uVar13 = 0xfffffffffffffff;
LAB_001142c4:
    local_78 = 0;
    pvVar7 = operator_new(uVar13 << 4);
  }
  plVar8 = (long *)((long)pvVar7 + lVar12 * 0x10);
  puVar2 = PTR_vtable_0012cd90 + 0x10;
  *plVar8 = (long)puVar2;
  uVar5 = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)((long)plVar8 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  plVar3 = plVar8 + 2;
  *(undefined4 *)(plVar8 + 1) = uVar5;
  local_80 = lVar10;
  if (lVar10 != lVar4) {
    do {
      plVar8[-2] = (long)puVar2;
      puVar1 = (undefined1 *)(lVar10 + -4);
      uVar5 = *(undefined4 *)(lVar10 + -8);
      lVar10 = lVar10 + -0x10;
      *(undefined1 *)((long)plVar8 + -4) = *puVar1;
      *(undefined4 *)(plVar8 + -1) = uVar5;
      plVar8 = plVar8 + -2;
    } while (lVar4 != lVar10);
    lVar10 = *param_1;
    lVar11 = param_1[2];
    local_80 = param_1[1];
  }
  *param_1 = (long)plVar8;
  param_1[1] = (long)plVar3;
  param_1[2] = (long)((long)pvVar7 + uVar13 * 0x10);
  local_90 = lVar10;
  local_88 = lVar10;
  local_78 = lVar11;
  std::
  __split_buffer<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>&>::
  ~__split_buffer((__split_buffer<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>&>
                   *)&local_90);
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_001143ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001143b0  std::__split_buffer<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>&>::~__split_buffer  size=88

/* std::__split_buffer<oculus::internal::ClientStatus,
   std::allocator<oculus::internal::ClientStatus>&>::~__split_buffer() */

void __thiscall
std::__split_buffer<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>&>
::~__split_buffer(__split_buffer<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>&>
                  *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(long *)(this + 0x10) = lVar2 + -0x10;
    (*(code *)**(undefined8 **)(lVar2 + -0x10))();
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00114408  FUN_00114408  size=108

long * FUN_00114408(long param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  
  plVar7 = (long *)(param_1 + 8);
  plVar9 = (long *)*plVar7;
  if (plVar9 != (long *)0x0) {
    iVar3 = *param_2;
    iVar4 = param_2[1];
    plVar8 = plVar7;
    do {
      iVar5 = (int)plVar9[4];
      bVar6 = SBORROW4(iVar5,iVar3);
      iVar1 = iVar5 - iVar3;
      if (iVar5 == iVar3) {
        bVar6 = SBORROW4(*(int *)((long)plVar9 + 0x24),iVar4);
        iVar1 = *(int *)((long)plVar9 + 0x24) - iVar4;
      }
      lVar2 = 8;
      if (iVar1 < 0 == bVar6) {
        lVar2 = 0;
        plVar8 = plVar9;
      }
      plVar9 = *(long **)((long)plVar9 + lVar2);
    } while (plVar9 != (long *)0x0);
    if (plVar8 != plVar7) {
      iVar5 = (int)plVar8[4];
      bVar6 = SBORROW4(iVar3,iVar5);
      iVar1 = iVar3 - iVar5;
      if (iVar3 == iVar5) {
        bVar6 = SBORROW4(iVar4,*(int *)((long)plVar8 + 0x24));
        iVar1 = iVar4 - *(int *)((long)plVar8 + 0x24);
      }
      if (iVar1 < 0 == bVar6) {
        return plVar8;
      }
    }
  }
  return plVar7;
}


// ==== 00114474  FUN_00114474  size=200

undefined1  [16] FUN_00114474(long *param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  
  plVar2 = param_1 + 1;
  plVar3 = plVar2;
  if ((long *)*plVar2 != (long *)0x0) {
    plVar4 = (long *)*plVar2;
    plVar3 = param_1 + 1;
    do {
      while (plVar2 = plVar4, *param_2 < *(int *)((long)plVar2 + 0x1c)) {
        plVar4 = (long *)*plVar2;
        plVar3 = plVar2;
        if ((long *)*plVar2 == (long *)0x0) goto LAB_001144e8;
      }
      if (*param_2 <= *(int *)((long)plVar2 + 0x1c)) break;
      plVar3 = plVar2 + 1;
      plVar4 = (long *)*plVar3;
    } while ((long *)*plVar3 != (long *)0x0);
  }
LAB_001144e8:
  plVar4 = (long *)*plVar3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    plVar4 = (long *)operator_new(0x20);
    *(undefined4 *)((long)plVar4 + 0x1c) = *param_3;
    FUN_00112ec0(param_1,(long)plVar2,plVar3,plVar4);
  }
  auVar5[8] = bVar1;
  auVar5._0_8_ = plVar4;
  auVar5._9_7_ = 0;
  return auVar5;
}


// ==== 0011453c  FUN_0011453c  size=152

void FUN_0011453c(long *param_1,int *param_2,undefined8 *param_3)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long local_58;
  long *local_50 [3];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar3 = FUN_001145d4((long)param_1,&local_58,param_2);
  plVar4 = (long *)*plVar3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    FUN_00114650(local_50,(long)param_1,param_3);
    FUN_00112ec0(param_1,local_58,plVar3,local_50[0]);
    plVar4 = local_50[0];
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar4,bVar1);
  }
  return;
}


// ==== 001145d4  FUN_001145d4  size=124

long * FUN_001145d4(long param_1,long *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  plVar3 = (long *)(param_1 + 8);
  if ((long *)*plVar3 == (long *)0x0) {
    *param_2 = (long)plVar3;
    return plVar3;
  }
  iVar1 = *param_3;
  plVar4 = (long *)(param_1 + 8);
  plVar3 = (long *)*plVar3;
  do {
    while (plVar5 = plVar3, iVar2 = (int)plVar5[4], iVar1 != iVar2) {
      if (iVar2 <= iVar1) {
        if (iVar2 < iVar1) goto LAB_00114628;
        goto LAB_00114648;
      }
LAB_00114610:
      plVar4 = plVar5;
      plVar3 = (long *)*plVar5;
      if ((long *)*plVar5 == (long *)0x0) goto LAB_00114648;
    }
    if (param_3[1] < *(int *)((long)plVar5 + 0x24)) goto LAB_00114610;
    if (param_3[1] <= *(int *)((long)plVar5 + 0x24)) break;
LAB_00114628:
    plVar4 = plVar5 + 1;
    plVar3 = (long *)*plVar4;
  } while ((long *)*plVar4 != (long *)0x0);
LAB_00114648:
  *param_2 = (long)plVar5;
  return plVar4;
}


// ==== 00114650  FUN_00114650  size=164

void FUN_00114650(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x88);
  *param_1 = pvVar1;
  param_1[1] = param_2 + 8;
  *(undefined8 *)((long)pvVar1 + 0x20) = *param_3;
  std::string::string((string *)((long)pvVar1 + 0x28),(string *)(param_3 + 1));
  std::string::string((string *)((long)pvVar1 + 0x40),(string *)(param_3 + 4));
  *(undefined8 *)((long)pvVar1 + 0x60) = 0;
  *(undefined8 *)((long)pvVar1 + 0x68) = 0;
  *(undefined8 **)((long)pvVar1 + 0x58) = (undefined8 *)((long)pvVar1 + 0x60);
  std::set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>::
  insert<std::__tree_const_iterator<OVR::OS::FocusType,std::__tree_node<OVR::OS::FocusType,void*>*,long>>
            ((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
              *)((long)pvVar1 + 0x58),(long *)param_3[7],param_3 + 8);
  *(undefined8 *)((long)pvVar1 + 0x78) = 0;
  *(undefined8 **)((long)pvVar1 + 0x70) = (undefined8 *)((long)pvVar1 + 0x78);
  *(undefined8 *)((long)pvVar1 + 0x80) = 0;
  std::set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>::
  insert<std::__tree_const_iterator<OVR::OS::FocusType,std::__tree_node<OVR::OS::FocusType,void*>*,long>>
            ((set<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
              *)((long)pvVar1 + 0x70),(long *)param_3[10],param_3 + 0xb);
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 001146f4  FUN_001146f4  size=380

void FUN_001146f4(__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                  *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  bool bVar2;
  long *plVar3;
  __tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
  *p_Var4;
  long *plVar5;
  long lVar6;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    plVar3 = *(long **)param_1;
    p_Var4 = param_1 + 8;
    *(__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>> **
     )param_1 = p_Var4;
    *(undefined8 *)(*(long *)p_Var4 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)p_Var4 = 0;
    plVar5 = (long *)plVar3[1];
    if (plVar5 != (long *)0x0) {
      plVar3 = plVar5;
    }
joined_r0x00114744:
    plVar5 = plVar3;
    if (plVar3 != (long *)0x0) {
      do {
        if (param_2 == param_3) {
          plVar3 = (long *)plVar5[2];
          while (plVar1 = plVar3, plVar1 != (long *)0x0) {
            plVar5 = plVar1;
            plVar3 = (long *)plVar1[2];
          }
          FUN_0011310c(param_1,plVar5);
          return;
        }
        *(undefined4 *)((long)plVar5 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
        plVar3 = FUN_00114870((long)plVar5);
        std::
        __tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
        ::__node_insert_multi(param_1,plVar5);
        plVar5 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) {
          plVar5 = param_2 + 2;
          bVar2 = *(long **)*plVar5 == param_2;
          param_2 = (long *)*plVar5;
          if (bVar2) goto joined_r0x00114744;
          do {
            lVar6 = *plVar5;
            plVar5 = (long *)(lVar6 + 0x10);
            param_2 = (long *)*plVar5;
          } while (*param_2 != lVar6);
        }
        else {
          do {
            param_2 = plVar5;
            plVar5 = (long *)*param_2;
          } while ((long *)*param_2 != (long *)0x0);
        }
        plVar5 = plVar3;
        if (plVar3 == (long *)0x0) break;
      } while( true );
    }
  }
  while (param_2 != param_3) {
    FUN_00114950((long *)param_1,(int *)((long)param_2 + 0x1c));
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] == (long *)0x0) {
      plVar3 = param_2 + 2;
      bVar2 = *(long **)*plVar3 != param_2;
      param_2 = (long *)*plVar3;
      if (bVar2) {
        do {
          lVar6 = *plVar3;
          plVar3 = (long *)(lVar6 + 0x10);
          param_2 = (long *)*plVar3;
        } while (*param_2 != lVar6);
      }
    }
    else {
      do {
        param_2 = plVar3;
        plVar3 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  return;
}


// ==== 00114870  FUN_00114870  size=104

long * FUN_00114870(long param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = *(long **)(param_1 + 0x10);
  if (plVar1 != (long *)0x0) {
    if (*plVar1 == param_1) {
      *plVar1 = 0;
      plVar1 = *(long **)(param_1 + 0x10);
      while (plVar2 = (long *)plVar1[1], (long *)plVar1[1] != (long *)0x0) {
        do {
          plVar1 = plVar2;
          plVar2 = (long *)*plVar1;
        } while ((long *)*plVar1 != (long *)0x0);
      }
    }
    else {
      plVar1[1] = 0;
      plVar1 = *(long **)(param_1 + 0x10);
      plVar2 = (long *)*plVar1;
      while (plVar2 != (long *)0x0) {
        do {
          plVar1 = plVar2;
          plVar2 = (long *)*plVar1;
        } while ((long *)*plVar1 != (long *)0x0);
        plVar2 = (long *)plVar1[1];
      }
    }
    return plVar1;
  }
  return (long *)0x0;
}


// ==== 001148d8  std::__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>::__node_insert_multi  size=120

/* std::__tree<OVR::OS::FocusType, std::less<OVR::OS::FocusType>, std::allocator<OVR::OS::FocusType>
   >::__node_insert_multi(std::__tree_node<OVR::OS::FocusType, void*>*) */

long * __thiscall
std::__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>::
__node_insert_multi(__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                    *this,long *param_1)

{
  __tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
  *p_Var1;
  __tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
  *p_Var2;
  __tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
  *p_Var3;
  
  p_Var2 = this + 8;
  p_Var3 = p_Var2;
  if (*(__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
        **)p_Var2 !=
      (__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>> *
      )0x0) {
    p_Var1 = *(__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
               **)p_Var2;
    do {
      while (p_Var2 = p_Var1, *(int *)((long)param_1 + 0x1c) < *(int *)(p_Var2 + 0x1c)) {
        p_Var3 = p_Var2;
        p_Var1 = *(__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                   **)p_Var2;
        if (*(__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
              **)p_Var2 ==
            (__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
             *)0x0) goto LAB_00114934;
      }
      p_Var1 = *(__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
                 **)(p_Var2 + 8);
    } while (*(__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
               **)(p_Var2 + 8) !=
             (__tree<OVR::OS::FocusType,std::less<OVR::OS::FocusType>,std::allocator<OVR::OS::FocusType>>
              *)0x0);
    p_Var3 = p_Var2 + 8;
  }
LAB_00114934:
  FUN_00112ec0((long *)this,(long)p_Var2,(undefined8 *)p_Var3,param_1);
  return param_1;
}


// ==== 00114950  FUN_00114950  size=148

long * FUN_00114950(long *param_1,int *param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  plVar3 = (long *)operator_new(0x20);
  iVar1 = *param_2;
  *(int *)((long)plVar3 + 0x1c) = iVar1;
  plVar4 = param_1 + 1;
  plVar2 = (long *)*plVar4;
  plVar5 = plVar4;
  if ((long *)*plVar4 != (long *)0x0) {
    do {
      while (plVar4 = plVar2, iVar1 < *(int *)((long)plVar4 + 0x1c)) {
        plVar2 = (long *)*plVar4;
        plVar5 = plVar4;
        if ((long *)*plVar4 == (long *)0x0) goto LAB_001149c4;
      }
      plVar2 = (long *)plVar4[1];
    } while ((long *)plVar4[1] != (long *)0x0);
    plVar5 = plVar4 + 1;
  }
LAB_001149c4:
  FUN_00112ec0(param_1,(long)plVar4,plVar5,plVar3);
  return plVar3;
}


// ==== 001149e4  FUN_001149e4  size=240

undefined8 FUN_001149e4(long param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  void *__s2;
  ulong uVar2;
  byte *__s1;
  byte bVar3;
  int iVar4;
  long *plVar5;
  void *__s1_00;
  
  plVar5 = *(long **)(param_1 + 8);
  if (plVar5 != (long *)0x0) {
    uVar2 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      bVar3 = *(byte *)(plVar5 + 4);
      uVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar1 = plVar5[5];
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) {
LAB_00114a6c:
        if (uVar1 <= uVar2) {
          if (__n != 0) {
            __s1_00 = (void *)plVar5[6];
            goto LAB_00114a7c;
          }
LAB_00114a9c:
          if (uVar2 <= uVar1) {
            return 1;
          }
LAB_00114aa4:
          plVar5 = plVar5 + 1;
        }
      }
      else {
        __s1_00 = (void *)plVar5[6];
        __s2 = __s1_00;
        if ((bVar3 & 1) == 0) {
          __s2 = (void *)((long)plVar5 + 0x21);
        }
        iVar4 = memcmp(__s1,__s2,__n);
        if (iVar4 == 0) goto LAB_00114a6c;
        if (-1 < iVar4) {
LAB_00114a7c:
          if ((bVar3 & 1) == 0) {
            __s1_00 = (void *)((long)plVar5 + 0x21);
          }
          iVar4 = memcmp(__s1_00,__s1,__n);
          if (iVar4 == 0) goto LAB_00114a9c;
          if (-1 < iVar4) {
            return 1;
          }
          goto LAB_00114aa4;
        }
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  return 0;
}


// ==== 00114ad4  FUN_00114ad4  size=268

long * FUN_00114ad4(long param_1,byte *param_2)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  byte *__s2;
  byte bVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  
  plVar8 = (long *)(param_1 + 8);
  plVar10 = (long *)*plVar8;
  if (plVar10 != (long *)0x0) {
    uVar3 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
    plVar9 = plVar8;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar3 = (ulong)(*param_2 >> 1);
    }
    do {
      bVar4 = *(byte *)(plVar10 + 4);
      uVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar1 = plVar10[5];
      }
      sVar2 = uVar3;
      if (uVar1 <= uVar3) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_00114b4c:
        uVar5 = (uint)(uVar3 < uVar1);
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        pvVar7 = (void *)plVar10[6];
        if ((bVar4 & 1) == 0) {
          pvVar7 = (void *)((long)plVar10 + 0x21);
        }
        uVar5 = memcmp(pvVar7,__s2,sVar2);
        if (uVar5 == 0) goto LAB_00114b4c;
      }
      if ((int)uVar5 >= 0) {
        plVar9 = plVar10;
      }
      plVar10 = (long *)plVar10[(int)uVar5 < 0];
    } while (plVar10 != (long *)0x0);
    if (plVar9 != plVar8) {
      bVar4 = *(byte *)(plVar9 + 4);
      uVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar1 = plVar9[5];
      }
      sVar2 = uVar1;
      if (uVar3 <= uVar1) {
        sVar2 = uVar3;
      }
      if (sVar2 != 0) {
        pvVar7 = (void *)plVar9[6];
        if ((bVar4 & 1) == 0) {
          pvVar7 = (void *)((long)plVar9 + 0x21);
        }
        iVar6 = memcmp(__s2,pvVar7,sVar2);
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            return plVar8;
          }
          return plVar9;
        }
      }
      if (uVar1 <= uVar3) {
        return plVar9;
      }
    }
  }
  return plVar8;
}


// ==== 00114be0  std::back_insert_iterator<std::vector<android::String16,std::allocator<android::String16>>>::operator=  size=76

/* std::back_insert_iterator<std::vector<android::String16, std::allocator<android::String16> >
   >::TEMPNAMEPLACEHOLDERVALUE(android::String16&&) */

back_insert_iterator<std::vector<android::String16,std::allocator<android::String16>>> * __thiscall
std::back_insert_iterator<std::vector<android::String16,std::allocator<android::String16>>>::
operator=(back_insert_iterator<std::vector<android::String16,std::allocator<android::String16>>>
          *this,String16 *param_1)

{
  vector<android::String16,std::allocator<android::String16>> *pvVar1;
  
  pvVar1 = *(vector<android::String16,std::allocator<android::String16>> **)this;
  if (*(String16 **)(pvVar1 + 8) < *(String16 **)(pvVar1 + 0x10)) {
    android::String16::String16(*(String16 **)(pvVar1 + 8),param_1);
    *(long *)(pvVar1 + 8) = *(long *)(pvVar1 + 8) + 8;
  }
  else {
    FUN_00114c2c(pvVar1,param_1);
  }
  return this;
}


// ==== 00114c2c  FUN_00114c2c  size=256

void FUN_00114c2c(vector<android::String16,std::allocator<android::String16>> *param_1,
                 String16 *param_2)

{
  String16 *this;
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  String16 *pSStack_68;
  String16 *local_60;
  void *local_58;
  vector<android::String16,std::allocator<android::String16>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_1 + 8) - *(long *)param_1 >> 3;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3d != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00114d28;
  }
  lVar2 = *(long *)(param_1 + 0x10) - *(long *)param_1;
  pvStack_50 = param_1 + 0x10;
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
      goto LAB_00114cb0;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x1fffffffffffffff;
LAB_00114cb0:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 3);
  }
  this = (String16 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  pSStack_68 = this;
  android::String16::String16(this,param_2);
  local_60 = this + 8;
  std::vector<android::String16,std::allocator<android::String16>>::__swap_out_circular_buffer
            (param_1,&local_70);
  std::__split_buffer<android::String16,std::allocator<android::String16>&>::~__split_buffer
            ((__split_buffer<android::String16,std::allocator<android::String16>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00114d28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114d2c  std::vector<android::String16,std::allocator<android::String16>>::__swap_out_circular_buffer  size=152

/* std::vector<android::String16, std::allocator<android::String16>
   >::__swap_out_circular_buffer(std::__split_buffer<android::String16,
   std::allocator<android::String16>&>&) */

void __thiscall
std::vector<android::String16,std::allocator<android::String16>>::__swap_out_circular_buffer
          (vector<android::String16,std::allocator<android::String16>> *this,undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  String16 *pSVar3;
  String16 *pSVar4;
  
  pSVar4 = *(String16 **)this;
  pSVar3 = *(String16 **)(this + 8);
  if (pSVar3 == pSVar4) {
    lVar1 = param_1[1];
  }
  else {
    lVar1 = param_1[1];
    do {
      pSVar3 = pSVar3 + -8;
      android::String16::String16((String16 *)(lVar1 + -8),pSVar3);
      lVar1 = param_1[1] + -8;
      param_1[1] = lVar1;
    } while (pSVar4 != pSVar3);
    pSVar4 = *(String16 **)this;
  }
  *(long *)this = lVar1;
  param_1[1] = pSVar4;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar2;
  *param_1 = param_1[1];
  return;
}


// ==== 00114dc4  std::__split_buffer<android::String16,std::allocator<android::String16>&>::~__split_buffer  size=80

/* std::__split_buffer<android::String16, std::allocator<android::String16>&>::~__split_buffer() */

void __thiscall
std::__split_buffer<android::String16,std::allocator<android::String16>&>::~__split_buffer
          (__split_buffer<android::String16,std::allocator<android::String16>&> *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(String16 **)(this + 0x10) = (String16 *)(lVar2 + -8);
    android::String16::~String16((String16 *)(lVar2 + -8));
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00114e14  _GLOBAL__sub_I_FocusPolicy.cpp  size=784

void _GLOBAL__sub_I_FocusPolicy_cpp(void)

{
  long lVar1;
  long lVar2;
  String16 aSStack_c8 [8];
  String16 aSStack_c0 [8];
  String16 aSStack_b8 [8];
  int local_b0 [2];
  String16 aSStack_a8 [8];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98 [2];
  undefined4 local_90;
  String16 aSStack_88 [8];
  string local_80 [16];
  undefined8 local_70;
  string asStack_68 [24];
  string local_50 [16];
  long local_40 [2];
  
  lVar1 = tpidr_el0;
  local_40[1] = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>((string *)local_b0,"com.oculus.vrshell");
  std::string::string<decltype(nullptr)>((string *)local_98,"com.oculus.shellenv");
  std::string::string<decltype(nullptr)>(local_80,"com.oculus.guardian");
  std::string::string<decltype(nullptr)>(asStack_68,"com.oculus.systemdriver");
  std::string::string<decltype(nullptr)>(local_50,"com.oculus.mrservice");
  std::set<std::string,std::less<std::string>,std::allocator<std::string>>::set
            ((set<std::string,std::less<std::string>,std::allocator<std::string>> *)&DAT_0012ea68,
             (byte *)local_b0,5);
  lVar2 = 0;
  do {
    if (((byte)local_50[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)local_40 + lVar2));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x78);
  __cxa_atexit(std::set<std::string,std::less<std::string>,std::allocator<std::string>>::~set,
               &DAT_0012ea68,&DAT_0012ea60);
  std::string::string<decltype(nullptr)>((string *)local_b0,"/system/bin/mrsystemservice");
  DAT_0012ea88 = 0;
  local_98[0] = 1000;
  DAT_0012ea90 = 0;
  DAT_0012ea80 = &DAT_0012ea88;
  FUN_00113810((long *)&DAT_0012ea80,&DAT_0012ea88,(byte *)local_b0,(string *)local_b0);
  if (((byte)local_b0[0]._0_1_ & 1) != 0) {
    operator_delete((void *)CONCAT44(uStack_9c,local_a0));
  }
  __cxa_atexit(std::set<std::string,std::less<std::string>,std::allocator<std::string>>::~set,
               &DAT_0012ea80,&DAT_0012ea60);
  android::String16::String16(aSStack_b8,"com.oculus.permission.ACCESS_BACKGROUND_HEAD_TRACKING");
  local_b0[0] = 0;
  android::String16::String16(aSStack_a8,aSStack_b8);
  android::String16::String16(aSStack_c0,"com.oculus.permission.ACCESS_BACKGROUND_INPUT_TRACKING");
  local_a0 = 1;
  android::String16::String16((String16 *)local_98,aSStack_c0);
  android::String16::String16(aSStack_c8,"com.oculus.permission.ACCESS_OVERLAY_RENDERING");
  local_90 = 2;
  android::String16::String16(aSStack_88,aSStack_c8);
  lVar2 = 0;
  DAT_0012eaa0 = 0;
  DAT_0012eaa8 = 0;
  DAT_0012ea98 = &DAT_0012eaa0;
  do {
    FUN_001138bc((long *)&DAT_0012ea98,&DAT_0012eaa0,(int *)((long)local_b0 + lVar2),
                 (int *)((long)local_b0 + lVar2));
    lVar2 = lVar2 + 0x10;
  } while (lVar2 != 0x30);
  lVar2 = 0x28;
  do {
    android::String16::~String16((String16 *)((long)local_b0 + lVar2));
    lVar2 = lVar2 + -0x10;
  } while (lVar2 != -8);
  android::String16::~String16(aSStack_c8);
  android::String16::~String16(aSStack_c0);
  android::String16::~String16(aSStack_b8);
  __cxa_atexit(std::
               map<OVR::OS::FocusType,android::String16,std::less<OVR::OS::FocusType>,std::allocator<std::pair<OVR::OS::FocusType_const,android::String16>>>
               ::~map,&DAT_0012ea98,&DAT_0012ea60);
  std::string::string<decltype(nullptr)>((string *)local_b0,"HeadTracking");
  std::string::string<decltype(nullptr)>((string *)local_98,"InputTracking");
  std::string::string<decltype(nullptr)>(local_80,"Visibility");
  DAT_0012eab8 = (string *)operator_new(0x48);
  lVar2 = 0;
  DAT_0012eac0 = DAT_0012eab8 + 0x48;
  DAT_0012eab0 = DAT_0012eab8;
  do {
    std::string::string(DAT_0012eab8,(string *)((long)local_b0 + lVar2));
    lVar2 = lVar2 + 0x18;
    DAT_0012eab8 = DAT_0012eab8 + 0x18;
  } while (lVar2 != 0x48);
  lVar2 = 0;
  do {
    if (((byte)local_80[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)&local_70 + lVar2));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x48);
  __cxa_atexit(std::vector<std::string,std::allocator<std::string>>::~vector,&DAT_0012eab0,
               &DAT_0012ea60);
  if (*(long *)(lVar1 + 0x28) == local_40[1]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115124  OVR::OS::VrFocusService::VrFocusService  size=588

/* OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&, OVR::OS::IFocusPolicy*) */

void __thiscall
OVR::OS::VrFocusService::VrFocusService
          (VrFocusService *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  undefined **local_110;
  VrFocusService *pVStack_108;
  long *local_f0;
  undefined **local_e0;
  VrFocusService *pVStack_d8;
  undefined ***local_c0;
  undefined **local_b0;
  VrFocusService *pVStack_a8;
  undefined ***local_90;
  undefined **local_80;
  VrFocusService *pVStack_78;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0xd0));
  oculus::internal::IVrFocusService::IVrFocusService((IVrFocusService *)this);
  android::BBinder::BBinder((BBinder *)(this + 8));
  *(undefined8 *)(this + 0xd0) = 0x12b520;
  *(undefined8 *)(this + 8) = 0x12b460;
  *(undefined8 *)this = 0x12b3c8;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(VrFocusService **)(this + 0x20) = this + 0x28;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(VrFocusService **)(this + 0x40) = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = param_1;
  *(undefined8 *)(this + 0x78) = 0;
  *(VrFocusService **)(this + 0x80) = this + 0x88;
  *(undefined8 *)(this + 200) = param_2;
  plVar2 = (long *)operator_new(0x20);
  android::RefBase::RefBase((RefBase *)(plVar2 + 2));
  plVar2[1] = (long)this;
  plVar2[2] = 0x12b640;
  *plVar2 = 0x12b5f0;
  FUN_0010dca4((long *)(this + 0x38),plVar2);
  local_80 = &PTR__Writer_0012bd30;
  pVStack_78 = this;
  local_60 = &local_80;
  (**(code **)(**(long **)(this + 200) + 0x10))(*(long **)(this + 200),&local_80);
  if (&local_80 == local_60) {
    pcVar3 = (code *)(*local_60)[4];
LAB_00115270:
    (*pcVar3)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_60)[5];
    goto LAB_00115270;
  }
  local_e0 = &PTR__Writer_0012bdc0;
  local_90 = &local_b0;
  local_b0 = &PTR__Writer_0012bd78;
  local_c0 = &local_e0;
  local_110 = &PTR__Writer_0012be08;
  pVStack_108 = this;
  local_f0 = (long *)&local_110;
  pVStack_d8 = this;
  pVStack_a8 = this;
  ConnectionManager::registerCallbacks
            (*(ConnectionManager **)(this + 0xc0),(long *)&local_b0,(long *)&local_e0,
             (long *)&local_110,param_4,param_5,param_6,param_7);
  if (&local_110 == (undefined ***)local_f0) {
    pcVar3 = *(code **)(*local_f0 + 0x20);
LAB_001152e8:
    (*pcVar3)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar3 = *(code **)(*local_f0 + 0x28);
    goto LAB_001152e8;
  }
  if (&local_e0 == local_c0) {
    pcVar3 = (code *)(*local_c0)[4];
LAB_00115314:
    (*pcVar3)();
  }
  else if (local_c0 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_c0)[5];
    goto LAB_00115314;
  }
  if (&local_b0 == local_90) {
    pcVar3 = (code *)(*local_90)[4];
  }
  else {
    if (local_90 == (undefined ***)0x0) goto LAB_00115344;
    pcVar3 = (code *)(*local_90)[5];
  }
  (*pcVar3)();
LAB_00115344:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115370  OVR::OS::VrFocusService::getClientFocusStatus  size=224

/* OVR::OS::VrFocusService::getClientFocusStatus(int, std::vector<int, std::allocator<int> > const&,
   std::vector<oculus::internal::ClientStatus, std::allocator<oculus::internal::ClientStatus> >*) */

void __thiscall
OVR::OS::VrFocusService::getClientFocusStatus
          (VrFocusService *this,uint param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long local_60;
  long local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_0012eac8);
  if ((uVar3 & 1) == 0) {
    iVar2 = -1;
  }
  else {
    if (param_1 < 3) {
      local_58 = 0;
      uStack_50 = 0;
      local_60 = 0;
      (**(code **)(**(long **)(this + 200) + 0x48))
                (*(long **)(this + 200),param_1,param_2,&local_60);
      if (&local_60 != param_3) {
        FUN_001174f8(param_3,local_60,local_58);
      }
      android::binder::Status::ok();
      std::
      __vector_base<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>::
      ~__vector_base((__vector_base<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>
                      *)&local_60);
      goto LAB_00115424;
    }
    iVar2 = -3;
  }
  android::binder::Status::fromExceptionCode(iVar2);
LAB_00115424:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115450  OVR::OS::VrFocusService::setAppState  size=208

/* OVR::OS::VrFocusService::setAppState(int, int) */

void __thiscall OVR::OS::VrFocusService::setAppState(VrFocusService *this,int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined4 local_50;
  int iStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::IPCThreadState::self();
  iVar2 = android::IPCThreadState::getCallingPid();
  if (iVar2 == param_1) {
    uVar3 = OVR::OS::Process::getProcessUid(param_1);
    if ((uVar3 & 0xff00000000) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
    local_50 = (undefined4)uVar3;
    iStack_4c = param_1;
    (**(code **)(**(long **)(this + 200) + 0x30))(*(long **)(this + 200),&local_50,param_2);
    if (param_2 - 1U < 3) {
      notifyTopActivityListeners(this);
    }
    android::binder::Status::ok();
  }
  else {
    android::binder::Status::fromExceptionCode(-1);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115520  OVR::OS::VrFocusService::notifyTopActivityListeners  size=616

/* OVR::OS::VrFocusService::notifyTopActivityListeners() */

void __thiscall OVR::OS::VrFocusService::notifyTopActivityListeners(VrFocusService *this)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  VrFocusService *pVVar4;
  VrFocusService *pVVar5;
  long lVar6;
  VrFocusService *pVVar7;
  undefined1 auStack_b8 [8];
  String8 aSStack_b0 [8];
  String16 aSStack_a8 [8];
  undefined *local_a0;
  long *local_98;
  undefined8 local_90;
  ulong local_88;
  char local_80;
  undefined *local_78;
  String16 aSStack_70 [8];
  undefined8 local_68;
  undefined1 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  (**(code **)(**(long **)(this + 200) + 0x38))(aSStack_a8);
  puVar3 = PTR_vtable_0012cd98;
  puVar1 = PTR_vtable_0012cd98 + 0x10;
  local_78 = puVar1;
  android::String16::String16(aSStack_70);
  local_60 = 0;
  local_68 = 0;
  (**(code **)(**(long **)(this + 200) + 0x50))(&local_a0);
  local_a0 = puVar1;
  if (local_80 == '\0') {
    local_90 = 0;
    local_88 = 0;
    local_98 = (long *)0x0;
    android::String16::String16((String16 *)&local_98);
    local_88 = local_88 & 0xffffffffffffff00;
    local_90 = 0;
    android::String16::setTo(aSStack_70);
    local_60 = (undefined1)local_88;
  }
  else {
    android::String16::~String16((String16 *)&local_98);
    (**(code **)(**(long **)(this + 200) + 0x50))(&local_a0);
    if (local_80 == '\0') {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
    android::String16::setTo(aSStack_70);
    local_68 = local_90;
    local_60 = (undefined1)local_88;
    if (local_80 == '\0') goto LAB_0011565c;
  }
  local_a0 = puVar3 + 0x10;
  local_68 = local_90;
  android::String16::~String16((String16 *)&local_98);
LAB_0011565c:
  if (*(VrFocusService **)(this + 0x80) != this + 0x88) {
    pVVar7 = *(VrFocusService **)(this + 0x80);
    do {
      local_a0 = (undefined *)CONCAT44(local_a0._4_4_,*(undefined4 *)(pVVar7 + 0x20));
      local_98 = *(long **)(pVVar7 + 0x28);
      android::RefBase::incStrong((void *)((long)local_98 + *(long *)(*local_98 + -0x18)));
      (**(code **)(*local_98 + 0x20))(auStack_b8,local_98,aSStack_a8,&local_78);
      android::String8::~String8(aSStack_b0);
      if (local_98 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_98 + *(long *)(*local_98 + -0x18)));
      }
      pVVar4 = *(VrFocusService **)(pVVar7 + 8);
      if (*(VrFocusService **)(pVVar7 + 8) == (VrFocusService *)0x0) {
        pVVar4 = pVVar7 + 0x10;
        pVVar5 = *(VrFocusService **)pVVar4;
        if (*(VrFocusService **)pVVar5 != pVVar7) {
          do {
            lVar6 = *(long *)pVVar4;
            pVVar4 = (VrFocusService *)(lVar6 + 0x10);
            pVVar5 = *(VrFocusService **)pVVar4;
          } while (*(long *)pVVar5 != lVar6);
        }
      }
      else {
        do {
          pVVar5 = pVVar4;
          pVVar4 = *(VrFocusService **)pVVar5;
        } while (*(VrFocusService **)pVVar5 != (VrFocusService *)0x0);
      }
      pVVar7 = pVVar5;
    } while (pVVar5 != this + 0x88);
  }
  local_78 = puVar3 + 0x10;
  android::String16::~String16(aSStack_70);
  android::String16::~String16(aSStack_a8);
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00115788  OVR::OS::VrFocusService::getImmersiveApp  size=288

/* OVR::OS::VrFocusService::getImmersiveApp(oculus::internal::ImmersiveApp*) */

void __thiscall OVR::OS::VrFocusService::getImmersiveApp(VrFocusService *this,long param_1)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined *local_70;
  String16 aSStack_68 [8];
  undefined8 local_60;
  undefined1 local_58;
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_0012eac8);
  if ((uVar4 & 1) == 0) {
    iVar3 = -1;
  }
  else {
    (**(code **)(**(long **)(this + 200) + 0x50))(&local_70);
    puVar2 = PTR_vtable_0012cd98;
    if (local_50 != '\0') {
      local_70 = PTR_vtable_0012cd98 + 0x10;
      android::String16::~String16(aSStack_68);
      (**(code **)(**(long **)(this + 200) + 0x50))(&local_70);
      if (local_50 == '\0') {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_optional_access();
      }
      android::String16::setTo((String16 *)(param_1 + 8));
      *(undefined1 *)(param_1 + 0x18) = local_58;
      *(undefined8 *)(param_1 + 0x10) = local_60;
      if (local_50 != '\0') {
        local_70 = puVar2 + 0x10;
        android::String16::~String16(aSStack_68);
      }
      android::binder::Status::ok();
      goto LAB_00115878;
    }
    iVar3 = -4;
  }
  android::binder::Status::fromExceptionCode(iVar3);
LAB_00115878:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001158a8  OVR::OS::VrFocusService::getTopActivity  size=164

/* OVR::OS::VrFocusService::getTopActivity(android::String16*) */

void __thiscall OVR::OS::VrFocusService::getTopActivity(VrFocusService *this,String16 *param_1)

{
  long lVar1;
  ulong uVar2;
  String16 aSStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_0012eac8);
  if ((uVar2 & 1) == 0) {
    android::binder::Status::fromExceptionCode(-1);
  }
  else {
    (**(code **)(**(long **)(this + 200) + 0x38))(aSStack_40);
    android::String16::setTo(param_1);
    android::String16::~String16(aSStack_40);
    android::binder::Status::ok();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011594c  OVR::OS::VrFocusService::getForegroundApps  size=184

/* OVR::OS::VrFocusService::getForegroundApps(std::vector<android::String16,
   std::allocator<android::String16> >*) */

void __thiscall
OVR::OS::VrFocusService::getForegroundApps
          (VrFocusService *this,vector<android::String16,std::allocator<android::String16>> *param_1
          )

{
  long lVar1;
  ulong uVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_0012eac8);
  if ((uVar2 & 1) == 0) {
    android::binder::Status::fromExceptionCode(-1);
  }
  else {
    (**(code **)(**(long **)(this + 200) + 0x40))(&local_50);
    std::vector<android::String16,std::allocator<android::String16>>::__vdeallocate(param_1);
    *(undefined8 *)(param_1 + 8) = uStack_48;
    *(undefined8 *)param_1 = local_50;
    *(undefined8 *)(param_1 + 0x10) = local_40;
    uStack_48 = 0;
    local_40 = 0;
    local_50 = 0;
    std::__vector_base<android::String16,std::allocator<android::String16>>::~__vector_base
              ((__vector_base<android::String16,std::allocator<android::String16>> *)&local_50);
    android::binder::Status::ok();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115a04  OVR::OS::VrFocusService::registerVrFocusListener  size=768

/* OVR::OS::VrFocusService::registerVrFocusListener(android::sp<oculus::internal::IVrFocusListener>
   const&, int, bool*) */

void __thiscall
OVR::OS::VrFocusService::registerVrFocusListener
          (VrFocusService *this,long *param_1,uint param_2,undefined1 *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long **pplVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  long *local_98;
  long *local_90;
  uint local_88;
  undefined4 uStack_84;
  uint *local_80;
  void *local_78;
  uint local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar4 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_0012eac8);
  if ((uVar4 & 1) == 0) {
    iVar3 = -1;
  }
  else {
    if (param_2 < 3) {
      android::IPCThreadState::self();
      uVar2 = android::IPCThreadState::getCallingPid();
      local_6c = uVar2;
      std::mutex::lock();
      local_80 = &local_88;
      pplVar5 = &local_90;
      local_88 = param_2;
      auVar9 = FUN_00116dd4((long *)(this + 0x40),(int *)&local_88,&DAT_00107b2f,&local_80);
      plVar6 = (long *)(auVar9._0_8_ + 0x30);
      plVar7 = (long *)*plVar6;
      plVar8 = plVar6;
      if (plVar7 == (long *)0x0) {
LAB_00115ae0:
        FUN_00117818((long *)(auVar9._0_8_ + 0x28),(int *)&local_6c,&local_6c,param_1);
        local_90 = (long *)*param_1;
        if (local_90 != (long *)0x0) {
          android::RefBase::incStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
        }
        android::IInterface::asBinder((sp *)&local_90);
        local_80 = (uint *)CONCAT44(uStack_84,local_88);
        if (local_80 == (uint *)0x0) {
          local_78 = (void *)0x0;
        }
        else {
          local_78 = (void *)android::RefBase::createWeak
                                       ((void *)((long)local_80 +
                                                *(long *)(*(long *)local_80 + -0x18)));
          plVar8 = (long *)CONCAT44(uStack_84,local_88);
          if (plVar8 != (long *)0x0) {
            android::RefBase::decStrong((void *)((long)plVar8 + *(long *)(*plVar8 + -0x18)));
          }
        }
        if (local_90 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
        }
        FUN_0011796c((long *)(this + 0x20),(ulong *)&local_80,(long *)&local_80,&local_6c);
        local_90 = (long *)*param_1;
        if (local_90 != (long *)0x0) {
          android::RefBase::incStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
        }
        android::IInterface::asBinder((sp *)&local_90);
        local_98 = *(long **)(this + 0x38);
        plVar8 = (long *)CONCAT44(uStack_84,local_88);
        if (local_98 != (long *)0x0) {
          android::RefBase::incStrong((void *)((long)local_98 + *(long *)(*local_98 + -0x18)));
        }
        (**(code **)(*plVar8 + 0x30))(plVar8,&local_98,0,0);
        if (local_98 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)local_98 + *(long *)(*local_98 + -0x18)));
        }
        plVar8 = (long *)CONCAT44(uStack_84,local_88);
        if (plVar8 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)plVar8 + *(long *)(*plVar8 + -0x18)));
        }
        if (local_90 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
        }
        *param_3 = 1;
        android::binder::Status::ok();
        if (local_80 != (uint *)0x0) {
          android::RefBase::weakref_type::decWeak(local_78);
        }
      }
      else {
        do {
          if ((int)uVar2 <= (int)plVar7[4]) {
            plVar8 = plVar7;
          }
          plVar7 = (long *)plVar7[(int)plVar7[4] < (int)uVar2];
        } while (plVar7 != (long *)0x0);
        if ((plVar8 == plVar6) || ((int)uVar2 < (int)plVar8[4])) goto LAB_00115ae0;
        __android_log_print(6,(byte *)"VrFocus","entry for pid %d already exists",(ulong)uVar2,
                            pplVar5,param_5,param_6,param_7);
        *param_3 = 0;
        android::binder::Status::fromExceptionCode(-3);
      }
      std::mutex::unlock();
      goto LAB_00115cd0;
    }
    *param_3 = 0;
    iVar3 = -3;
  }
  android::binder::Status::fromExceptionCode(iVar3);
LAB_00115cd0:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00115d04  OVR::OS::VrFocusService::unregisterVrFocusListener  size=364

/* OVR::OS::VrFocusService::unregisterVrFocusListener(int, bool*) */

void __thiscall
OVR::OS::VrFocusService::unregisterVrFocusListener
          (VrFocusService *this,uint param_1,undefined1 *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  undefined1 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  uint local_6c;
  undefined1 auStack_68 [8];
  uint *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar4 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_0012eac8);
  if ((uVar4 & 1) == 0) {
    iVar3 = -1;
  }
  else {
    if (param_1 < 3) {
      android::IPCThreadState::self();
      uVar2 = android::IPCThreadState::getCallingPid();
      std::mutex::lock();
      local_60 = &local_6c;
      puVar6 = auStack_68;
      local_6c = param_1;
      auVar9 = FUN_00116dd4((long *)(this + 0x40),(int *)&local_6c,&DAT_00107b2f,&local_60);
      plVar7 = (long *)(auVar9._0_8_ + 0x30);
      plVar8 = (long *)*plVar7;
      plVar5 = plVar7;
      if (plVar8 == (long *)0x0) {
LAB_00115dd4:
        *param_2 = 0;
        __android_log_print(6,(byte *)"VrFocus","can\'t find specified pid: %d",(ulong)uVar2,puVar6,
                            param_5,param_6,param_7);
        android::binder::Status::fromExceptionCode(-3);
      }
      else {
        do {
          if ((int)uVar2 <= (int)plVar8[4]) {
            plVar5 = plVar8;
          }
          plVar8 = (long *)plVar8[(int)plVar8[4] < (int)uVar2];
        } while (plVar8 != (long *)0x0);
        if ((plVar5 == plVar7) || ((int)uVar2 < (int)plVar5[4])) goto LAB_00115dd4;
        FUN_00117b08((__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                      *)(auVar9._0_8_ + 0x28),plVar5);
        *param_2 = 1;
        android::binder::Status::ok();
      }
      std::mutex::unlock();
      goto LAB_00115e24;
    }
    *param_2 = 0;
    iVar3 = -3;
  }
  android::binder::Status::fromExceptionCode(iVar3);
LAB_00115e24:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00115e70  OVR::OS::VrFocusService::registerVrTopActivityListener  size=692

/* OVR::OS::VrFocusService::registerVrTopActivityListener(android::sp<oculus::internal::IVrTopActivityListener>
   const&, bool*) */

void __thiscall
OVR::OS::VrFocusService::registerVrTopActivityListener
          (VrFocusService *this,long *param_1,undefined1 *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  ulong uVar4;
  VrFocusService *pVVar5;
  VrFocusService *pVVar6;
  VrFocusService *pVVar7;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  void *local_68;
  uint local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar4 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_0012eac8);
  if ((uVar4 & 1) == 0) {
    android::binder::Status::fromExceptionCode(-1);
    goto LAB_001160f4;
  }
  android::IPCThreadState::self();
  uVar3 = android::IPCThreadState::getCallingPid();
  local_5c = uVar3;
  std::mutex::lock();
  pVVar5 = this + 0x88;
  pVVar6 = *(VrFocusService **)pVVar5;
  pVVar7 = pVVar5;
  if (pVVar6 == (VrFocusService *)0x0) {
LAB_00115f10:
    FUN_00117818((long *)(this + 0x80),(int *)&local_5c,&local_5c,param_1);
    local_80 = (long *)*param_1;
    if (local_80 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_80);
    local_70 = local_78;
    if (local_78 == (long *)0x0) {
      local_68 = (void *)0x0;
    }
    else {
      local_68 = (void *)android::RefBase::createWeak
                                   ((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
      if (local_78 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
      }
    }
    if (local_80 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
    }
    FUN_0011796c((long *)(this + 0x20),(ulong *)&local_70,(long *)&local_70,&local_5c);
    local_80 = (long *)*param_1;
    if (local_80 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_80);
    plVar2 = local_78;
    local_88 = *(long **)(this + 0x38);
    if (local_88 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_88 + *(long *)(*local_88 + -0x18)));
    }
    (**(code **)(*plVar2 + 0x30))(plVar2,&local_88,0,0);
    if (local_88 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_88 + *(long *)(*local_88 + -0x18)));
    }
    if (local_78 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
    }
    if (local_80 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
    }
    *param_2 = 1;
    android::binder::Status::ok();
    if (local_70 != (long *)0x0) {
      android::RefBase::weakref_type::decWeak(local_68);
    }
  }
  else {
    do {
      if ((int)uVar3 <= *(int *)(pVVar6 + 0x20)) {
        pVVar7 = pVVar6;
      }
      pVVar6 = *(VrFocusService **)(pVVar6 + (ulong)(*(int *)(pVVar6 + 0x20) < (int)uVar3) * 8);
    } while (pVVar6 != (VrFocusService *)0x0);
    if ((pVVar7 == pVVar5) || ((int)uVar3 < *(int *)(pVVar7 + 0x20))) goto LAB_00115f10;
    __android_log_print(6,(byte *)"VrFocus","entry for pid %d already exists",(ulong)uVar3,param_4,
                        param_5,param_6,param_7);
    *param_2 = 0;
    android::binder::Status::fromExceptionCode(-3);
  }
  std::mutex::unlock();
LAB_001160f4:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00116124  OVR::OS::VrFocusService::unregisterVrTopActivityListener  size=256

/* OVR::OS::VrFocusService::unregisterVrTopActivityListener(bool*) */

void __thiscall
OVR::OS::VrFocusService::unregisterVrTopActivityListener
          (VrFocusService *this,undefined1 *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  ulong uVar2;
  VrFocusService *pVVar3;
  VrFocusService *pVVar4;
  VrFocusService *pVVar5;
  
  uVar2 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_0012eac8);
  if ((uVar2 & 1) == 0) {
    android::binder::Status::fromExceptionCode(-1);
    return;
  }
  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingPid();
  std::mutex::lock();
  pVVar4 = this + 0x88;
  pVVar5 = *(VrFocusService **)pVVar4;
  pVVar3 = pVVar4;
  if (pVVar5 != (VrFocusService *)0x0) {
    do {
      if ((int)uVar1 <= *(int *)(pVVar5 + 0x20)) {
        pVVar3 = pVVar5;
      }
      pVVar5 = *(VrFocusService **)(pVVar5 + (ulong)(*(int *)(pVVar5 + 0x20) < (int)uVar1) * 8);
    } while (pVVar5 != (VrFocusService *)0x0);
    if ((pVVar3 != pVVar4) && (*(int *)(pVVar3 + 0x20) <= (int)uVar1)) {
      FUN_00117b08((__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                    *)(this + 0x80),(long *)pVVar3);
      *param_1 = 1;
      android::binder::Status::ok();
      goto LAB_0011620c;
    }
  }
  *param_1 = 0;
  __android_log_print(6,(byte *)"VrFocus","can\'t find specified pid: %d",(ulong)uVar1,param_4,
                      param_5,param_6,param_7);
  android::binder::Status::fromExceptionCode(-3);
LAB_0011620c:
  std::mutex::unlock();
  return;
}


// ==== 00116224  OVR::OS::VrFocusService::notifyListeners  size=480

/* OVR::OS::VrFocusService::notifyListeners() */

void __thiscall OVR::OS::VrFocusService::notifyListeners(VrFocusService *this)

{
  long lVar1;
  bool bVar2;
  undefined8 **ppuVar3;
  VrFocusService *pVVar4;
  undefined8 *puVar5;
  VrFocusService *pVVar6;
  long lVar7;
  VrFocusService *pVVar8;
  undefined8 **ppuVar9;
  undefined1 auStack_a8 [8];
  String8 aSStack_a0 [8];
  undefined4 local_98;
  long *local_90;
  undefined4 local_88;
  undefined8 **local_80;
  undefined8 *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  if (*(VrFocusService **)(this + 0x40) != this + 0x48) {
    pVVar8 = *(VrFocusService **)(this + 0x40);
    do {
      local_88 = *(undefined4 *)(pVVar8 + 0x20);
      local_78 = (undefined8 *)0x0;
      local_70 = 0;
      local_80 = &local_78;
      std::
      map<int,android::sp<oculus::internal::IVrFocusListener>,std::less<int>,std::allocator<std::pair<int_const,android::sp<oculus::internal::IVrFocusListener>>>>
      ::
      insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<int,android::sp<oculus::internal::IVrFocusListener>>,std::__tree_node<std::__value_type<int,android::sp<oculus::internal::IVrFocusListener>>,void*>*,long>>>
                ((map<int,android::sp<oculus::internal::IVrFocusListener>,std::less<int>,std::allocator<std::pair<int_const,android::sp<oculus::internal::IVrFocusListener>>>>
                  *)&local_80,*(long **)(pVVar8 + 0x28),(long *)(pVVar8 + 0x30));
      ppuVar9 = local_80;
      while (ppuVar9 != &local_78) {
        local_98 = *(undefined4 *)(ppuVar9 + 4);
        local_90 = ppuVar9[5];
        android::RefBase::incStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
        (**(code **)(*local_90 + 0x20))(auStack_a8,local_90,local_88);
        android::String8::~String8(aSStack_a0);
        if (local_90 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
        }
        ppuVar3 = (undefined8 **)ppuVar9[1];
        if ((undefined8 **)ppuVar9[1] == (undefined8 **)0x0) {
          ppuVar3 = ppuVar9 + 2;
          bVar2 = (undefined8 **)**ppuVar3 != ppuVar9;
          ppuVar9 = (undefined8 **)*ppuVar3;
          if (bVar2) {
            do {
              puVar5 = *ppuVar3;
              ppuVar3 = (undefined8 **)(puVar5 + 2);
              ppuVar9 = (undefined8 **)*ppuVar3;
            } while (*ppuVar9 != puVar5);
          }
        }
        else {
          do {
            ppuVar9 = ppuVar3;
            ppuVar3 = (undefined8 **)*ppuVar9;
          } while ((undefined8 **)*ppuVar9 != (undefined8 **)0x0);
        }
      }
      FUN_0011704c((map<int,android::sp<oculus::internal::IVrFocusListener>,std::less<int>,std::allocator<std::pair<int_const,android::sp<oculus::internal::IVrFocusListener>>>>
                    *)&local_80,local_78);
      pVVar4 = *(VrFocusService **)(pVVar8 + 8);
      if (*(VrFocusService **)(pVVar8 + 8) == (VrFocusService *)0x0) {
        pVVar4 = pVVar8 + 0x10;
        pVVar6 = *(VrFocusService **)pVVar4;
        if (*(VrFocusService **)pVVar6 != pVVar8) {
          do {
            lVar7 = *(long *)pVVar4;
            pVVar4 = (VrFocusService *)(lVar7 + 0x10);
            pVVar6 = *(VrFocusService **)pVVar4;
          } while (*(long *)pVVar6 != lVar7);
        }
      }
      else {
        do {
          pVVar6 = pVVar4;
          pVVar4 = *(VrFocusService **)pVVar6;
        } while (*(VrFocusService **)pVVar6 != (VrFocusService *)0x0);
      }
      pVVar8 = pVVar6;
    } while (pVVar6 != this + 0x48);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00116404  OVR::OS::VrFocusService::printDumpHelp  size=72

/* OVR::OS::VrFocusService::printDumpHelp(int) */

int __thiscall OVR::OS::VrFocusService::printDumpHelp(undefined8 param_1_00,int param_2)

{
  int iVar1;
  
  dprintf(param_2,"Usage: \n");
  dprintf(param_2,"  dumpsys vrfocus [-a]\tPrints human readable state\n");
  iVar1 = dprintf(param_2,"  dumpsys vrfocus json\tPrints state in json format\n");
  return iVar1;
}


// ==== 0011644c  OVR::OS::VrFocusService::dump  size=1508

/* OVR::OS::VrFocusService::dump(int, android::Vector<android::String16> const&) */

void __thiscall
OVR::OS::VrFocusService::dump
          (VrFocusService *this,int param_1,long param_2,undefined *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Value VVar1;
  long lVar2;
  char *__s;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  size_t sVar8;
  Value *pVVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  VrFocusService *pVVar11;
  long lVar12;
  size_t sVar13;
  VrFocusService *pVVar14;
  void *pvVar15;
  VrFocusService *pVVar16;
  Value aVStack_1b0 [40];
  Value aVStack_188 [40];
  Value aVStack_160 [40];
  Value aVStack_138 [40];
  Value aVStack_110 [40];
  Value aVStack_e8 [40];
  String8 local_c0;
  undefined7 uStack_bf;
  void *local_b0;
  ulong local_98;
  size_t local_90;
  void *local_88;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uVar7 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_0012ead0);
  if ((uVar7 & 1) == 0) {
    uVar10 = 0xffffffff;
    goto LAB_001169f4;
  }
  if (*(ulong *)(param_2 + 0x10) < 2) {
    if (*(ulong *)(param_2 + 0x10) == 1) {
      android::String8::String8(&local_c0,*(String16 **)(param_2 + 8));
      __s = (char *)CONCAT71(uStack_bf,local_c0);
      local_98 = 0;
      local_90 = 0;
      local_88 = (void *)0x0;
      sVar8 = strlen(__s);
      if (0xffffffffffffffef < sVar8) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar8 < 0x17) {
        pvVar15 = (void *)((ulong)&local_98 | 1);
        local_98 = CONCAT71(local_98._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_00116538;
      }
      else {
        uVar7 = sVar8 + 0x10 & 0xfffffffffffffff0;
        pvVar15 = operator_new(uVar7);
        local_98 = uVar7 | 1;
        local_90 = sVar8;
        local_88 = pvVar15;
LAB_00116538:
        memcpy(pvVar15,__s,sVar8);
      }
      *(undefined1 *)((long)pvVar15 + sVar8) = 0;
      android::String8::~String8(&local_c0);
      sVar13 = (size_t)((byte)local_98._0_1_ >> 1);
      sVar8 = sVar13;
      if ((local_98 & 1) != 0) {
        sVar8 = local_90;
      }
      if (sVar8 == 4) {
        param_3 = &DAT_0010763d;
        pvVar15 = (void *)0xffffffffffffffff;
        param_4 = 4;
        iVar6 = std::string::compare((ulong)&local_98,0,(char *)0xffffffffffffffff,0x10763d);
        if (iVar6 != 0) {
          sVar13 = (size_t)((byte)local_98._0_1_ >> 1);
          goto LAB_001165a8;
        }
        bVar4 = true;
        bVar3 = true;
      }
      else {
LAB_001165a8:
        if (((byte)local_98._0_1_ & 1) != 0) {
          sVar13 = local_90;
        }
        VVar1 = local_98._0_1_;
        if (sVar13 == 2) {
          param_3 = &DAT_001072fc;
          pvVar15 = (void *)0xffffffffffffffff;
          param_4 = 2;
          iVar6 = std::string::compare((ulong)&local_98,0,(char *)0xffffffffffffffff,0x1072fc);
          if (iVar6 == 0) {
            bVar3 = false;
            bVar4 = true;
            goto LAB_0011662c;
          }
          VVar1 = local_98._0_1_;
        }
        pvVar15 = (void *)((ulong)&local_98 | 1);
        if (((byte)VVar1 & 1) != 0) {
          pvVar15 = local_88;
        }
        uVar5 = dprintf(param_1,"Error: unexpected argument: %s\n");
        printDumpHelp((ulong)uVar5,param_1);
        bVar4 = false;
        bVar3 = false;
      }
LAB_0011662c:
      if ((local_98 & 1) != 0) {
        operator_delete(local_88);
      }
      if (bVar4) {
        if (!bVar3) goto LAB_0011689c;
        Json::Value::Value((Value *)&local_98,0);
        std::mutex::lock();
        pVVar16 = *(VrFocusService **)(this + 0x40);
        while (pVVar16 != this + 0x48) {
          Json::Value::Value((Value *)&local_c0,0);
          Json::Value::Value(aVStack_e8,*(int *)(pVVar16 + 0x20));
          pVVar9 = (Value *)Json::Value::operator[]((Value *)&local_c0,"type");
          Json::Value::operator=(pVVar9,(undefined8 *)aVStack_e8);
          Json::Value::~Value(aVStack_e8);
          Json::Value::Value(aVStack_110,*(int *)(pVVar16 + 0x38));
          pVVar9 = (Value *)Json::Value::operator[]((Value *)&local_c0,"size");
          Json::Value::operator=(pVVar9,(undefined8 *)aVStack_110);
          Json::Value::~Value(aVStack_110);
          Json::Value::Value(aVStack_138,0);
          pVVar14 = *(VrFocusService **)(pVVar16 + 0x28);
          while (pVVar14 != pVVar16 + 0x30) {
            Json::Value::Value(aVStack_160,*(int *)(pVVar14 + 0x20));
            Json::Value::append(aVStack_138,(undefined8 *)aVStack_160);
            Json::Value::~Value(aVStack_160);
            pVVar11 = *(VrFocusService **)(pVVar14 + 8);
            if (*(VrFocusService **)(pVVar14 + 8) == (VrFocusService *)0x0) {
              pVVar11 = pVVar14 + 0x10;
              bVar4 = *(VrFocusService **)*(VrFocusService **)pVVar11 != pVVar14;
              pVVar14 = *(VrFocusService **)pVVar11;
              if (bVar4) {
                do {
                  lVar12 = *(long *)pVVar11;
                  pVVar11 = (VrFocusService *)(lVar12 + 0x10);
                  pVVar14 = *(VrFocusService **)pVVar11;
                } while (*(long *)pVVar14 != lVar12);
              }
            }
            else {
              do {
                pVVar14 = pVVar11;
                pVVar11 = *(VrFocusService **)pVVar14;
              } while (*(VrFocusService **)pVVar14 != (VrFocusService *)0x0);
            }
          }
          Json::Value::Value(aVStack_188,(undefined8 *)aVStack_138);
          pVVar9 = (Value *)Json::Value::operator[]((Value *)&local_c0,"listeners");
          Json::Value::operator=(pVVar9,(undefined8 *)aVStack_188);
          Json::Value::~Value(aVStack_188);
          pVVar9 = (Value *)Json::Value::operator[]((Value *)&local_98,"types");
          Json::Value::append(pVVar9,(undefined8 *)&local_c0);
          Json::Value::~Value(aVStack_138);
          Json::Value::~Value((Value *)&local_c0);
          pVVar14 = *(VrFocusService **)(pVVar16 + 8);
          if (*(VrFocusService **)(pVVar16 + 8) == (VrFocusService *)0x0) {
            pVVar14 = pVVar16 + 0x10;
            bVar4 = *(VrFocusService **)*(VrFocusService **)pVVar14 != pVVar16;
            pVVar16 = *(VrFocusService **)pVVar14;
            if (bVar4) {
              do {
                lVar12 = *(long *)pVVar14;
                pVVar14 = (VrFocusService *)(lVar12 + 0x10);
                pVVar16 = *(VrFocusService **)pVVar14;
              } while (*(long *)pVVar16 != lVar12);
            }
          }
          else {
            do {
              pVVar16 = pVVar14;
              pVVar14 = *(VrFocusService **)pVVar16;
            } while (*(VrFocusService **)pVVar16 != (VrFocusService *)0x0);
          }
        }
        (**(code **)(**(long **)(this + 200) + 0x60))(aVStack_1b0);
        pVVar9 = (Value *)Json::Value::operator[]((Value *)&local_98,"focusPolicy");
        Json::Value::operator=(pVVar9,(undefined8 *)aVStack_1b0);
        Json::Value::~Value(aVStack_1b0);
        Json::Value::toStyledString
                  ((string *)&local_c0,(Value *)&local_98,extraout_x1,pvVar15,param_3,param_4,
                   param_5,param_6,param_7);
        pvVar15 = (void *)((ulong)&local_c0 | 1);
        if (((byte)local_c0 & 1) != 0) {
          pvVar15 = local_b0;
        }
        dprintf(param_1,"%s\n",pvVar15);
        if (((byte)local_c0 & 1) != 0) {
          operator_delete(local_b0);
        }
        std::mutex::unlock();
        Json::Value::~Value((Value *)&local_98);
      }
    }
    else {
LAB_0011689c:
      dprintf(param_1,"=== VrFocusService ===\n");
      dprintf(param_1,"\n=== Clients ===\n");
      std::mutex::lock();
      pVVar16 = *(VrFocusService **)(this + 0x40);
      while (pVVar16 != this + 0x48) {
        dprintf(param_1," Type: %d Num: %d PIDs:\n",(ulong)*(uint *)(pVVar16 + 0x20),
                (ulong)*(uint *)(pVVar16 + 0x38));
        pVVar14 = *(VrFocusService **)(pVVar16 + 0x28);
        while (pVVar14 != pVVar16 + 0x30) {
          dprintf(param_1,"  %d\n",(ulong)*(uint *)(pVVar14 + 0x20));
          pVVar11 = *(VrFocusService **)(pVVar14 + 8);
          if (*(VrFocusService **)(pVVar14 + 8) == (VrFocusService *)0x0) {
            pVVar11 = pVVar14 + 0x10;
            bVar4 = *(VrFocusService **)*(VrFocusService **)pVVar11 != pVVar14;
            pVVar14 = *(VrFocusService **)pVVar11;
            if (bVar4) {
              do {
                lVar12 = *(long *)pVVar11;
                pVVar11 = (VrFocusService *)(lVar12 + 0x10);
                pVVar14 = *(VrFocusService **)pVVar11;
              } while (*(long *)pVVar14 != lVar12);
            }
          }
          else {
            do {
              pVVar14 = pVVar11;
              pVVar11 = *(VrFocusService **)pVVar14;
            } while (*(VrFocusService **)pVVar14 != (VrFocusService *)0x0);
          }
        }
        pVVar14 = *(VrFocusService **)(pVVar16 + 8);
        if (*(VrFocusService **)(pVVar16 + 8) == (VrFocusService *)0x0) {
          pVVar14 = pVVar16 + 0x10;
          bVar4 = *(VrFocusService **)*(VrFocusService **)pVVar14 != pVVar16;
          pVVar16 = *(VrFocusService **)pVVar14;
          if (bVar4) {
            do {
              lVar12 = *(long *)pVVar14;
              pVVar14 = (VrFocusService *)(lVar12 + 0x10);
              pVVar16 = *(VrFocusService **)pVVar14;
            } while (*(long *)pVVar16 != lVar12);
          }
        }
        else {
          do {
            pVVar16 = pVVar14;
            pVVar14 = *(VrFocusService **)pVVar16;
          } while (*(VrFocusService **)pVVar16 != (VrFocusService *)0x0);
        }
      }
      dprintf(param_1,"\n=== Current State ===\n");
      (**(code **)(**(long **)(this + 200) + 0x58))(*(long **)(this + 200),param_1,param_2);
      std::mutex::unlock();
    }
  }
  else {
    uVar5 = dprintf(param_1,"Error: unexpected number of arguments.\n");
    printDumpHelp((ulong)uVar5,param_1);
  }
  uVar10 = 0;
LAB_001169f4:
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10);
  }
  return;
}


// ==== 00116a30  OVR::OS::VrFocusService::dump  size=8

/* non-virtual thunk to OVR::OS::VrFocusService::dump(int, android::Vector<android::String16>
   const&) */

void __thiscall
OVR::OS::VrFocusService::dump
          (VrFocusService *this,int param_1,long param_2,undefined *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  dump(this + -8,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 00116a38  OVR::OS::VrFocusService::removeListenersForBinder  size=360

/* OVR::OS::VrFocusService::removeListenersForBinder(android::wp<android::IBinder> const&) */

void OVR::OS::VrFocusService::removeListenersForBinder(long param_1,ulong *param_2)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  int local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar4 = FUN_00117b54(param_1 + 0x20,param_2);
  if ((long *)(param_1 + 0x28) != plVar4) {
    iVar1 = (int)plVar4[6];
    local_5c = iVar1;
    std::mutex::lock();
    plVar9 = *(long **)(param_1 + 0x40);
    while (plVar9 != (long *)(param_1 + 0x48)) {
      plVar6 = plVar9 + 6;
      plVar7 = (long *)*plVar6;
      if (plVar7 != (long *)0x0) {
        plVar5 = plVar6;
        do {
          if (iVar1 <= (int)plVar7[4]) {
            plVar5 = plVar7;
          }
          plVar7 = (long *)plVar7[(int)plVar7[4] < iVar1];
        } while (plVar7 != (long *)0x0);
        if ((plVar5 != plVar6) && ((int)plVar5[4] <= iVar1)) {
          FUN_00117b08((__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                        *)(plVar9 + 5),plVar5);
        }
      }
      plVar6 = (long *)plVar9[1];
      if ((long *)plVar9[1] == (long *)0x0) {
        plVar6 = plVar9 + 2;
        bVar3 = *(long **)*plVar6 != plVar9;
        plVar9 = (long *)*plVar6;
        if (bVar3) {
          do {
            lVar8 = *plVar6;
            plVar6 = (long *)(lVar8 + 0x10);
            plVar9 = (long *)*plVar6;
          } while (*plVar9 != lVar8);
        }
      }
      else {
        do {
          plVar9 = plVar6;
          plVar6 = (long *)*plVar9;
        } while ((long *)*plVar9 != (long *)0x0);
      }
    }
    std::mutex::lock();
    FUN_00117bc8((__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                  *)(param_1 + 0x80),&local_5c);
    FUN_00117c28((__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                  *)(param_1 + 0x20),plVar4);
    std::mutex::unlock();
    std::mutex::unlock();
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00116ba0  OVR::OS::VrFocusService::DeathNotifier::binderDied  size=8

/* OVR::OS::VrFocusService::DeathNotifier::binderDied(android::wp<android::IBinder> const&) */

void OVR::OS::VrFocusService::DeathNotifier::binderDied(long param_1,ulong *param_2)

{
  removeListenersForBinder(*(long *)(param_1 + 8),param_2);
  return;
}


// ==== 00116ba8  android::BnInterface<oculus::internal::IVrFocusService>::onAsBinder  size=8

/* android::BnInterface<oculus::internal::IVrFocusService>::onAsBinder() */

BnInterface<oculus::internal::IVrFocusService> * __thiscall
android::BnInterface<oculus::internal::IVrFocusService>::onAsBinder
          (BnInterface<oculus::internal::IVrFocusService> *this)

{
  return this + 8;
}


// ==== 00116bb0  android::BnInterface<oculus::internal::IVrFocusService>::getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::IVrFocusService>::getInterfaceDescriptor() const */

void android::BnInterface<oculus::internal::IVrFocusService>::getInterfaceDescriptor(void)

{
  (*(code *)PTR_getInterfaceDescriptor_0012d0a8)();
  return;
}


// ==== 00116bb4  android::BnInterface<oculus::internal::IVrFocusService>::queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::IVrFocusService>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::IVrFocusService>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_0012cda0;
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


// ==== 00116c50  android::BnInterface<oculus::internal::IVrFocusService>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVrFocusService>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::IVrFocusService>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<oculus::internal::IVrFocusService> *this,
          undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<oculus::internal::IVrFocusService> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_0012cda0;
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


// ==== 00116cec  android::BnInterface<oculus::internal::IVrFocusService>::getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IVrFocusService>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<oculus::internal::IVrFocusService>::getInterfaceDescriptor(void)

{
  oculus::internal::IVrFocusService::getInterfaceDescriptor();
  return;
}


// ==== 00116cf4  OVR::OS::VrFocusService::~VrFocusService  size=44

/* OVR::OS::VrFocusService::~VrFocusService() */

void __thiscall OVR::OS::VrFocusService::~VrFocusService(VrFocusService *this)

{
  ~VrFocusService(this,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + 0xd0));
  return;
}


// ==== 00116d20  OVR::OS::VrFocusService::~VrFocusService  size=52

/* OVR::OS::VrFocusService::~VrFocusService() */

void __thiscall OVR::OS::VrFocusService::~VrFocusService(VrFocusService *this)

{
  ~VrFocusService(this,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + 0xd0));
  operator_delete(this);
  return;
}


// ==== 00116d54  OVR::OS::VrFocusService::~VrFocusService  size=48

/* non-virtual thunk to OVR::OS::VrFocusService::~VrFocusService() */

void __thiscall OVR::OS::VrFocusService::~VrFocusService(VrFocusService *this)

{
  ~VrFocusService(this + -8,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + 200));
  return;
}


// ==== 00116d84  OVR::OS::VrFocusService::~VrFocusService  size=8

/* non-virtual thunk to OVR::OS::VrFocusService::~VrFocusService() */

void __thiscall OVR::OS::VrFocusService::~VrFocusService(VrFocusService *this)

{
  ~VrFocusService(this + -8);
  return;
}


// ==== 00116d8c  OVR::OS::VrFocusService::~VrFocusService  size=56

/* virtual thunk to OVR::OS::VrFocusService::~VrFocusService() */

void __thiscall OVR::OS::VrFocusService::~VrFocusService(VrFocusService *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~VrFocusService(this + lVar1,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0xd0));
  return;
}


// ==== 00116dc4  OVR::OS::VrFocusService::~VrFocusService  size=16

/* virtual thunk to OVR::OS::VrFocusService::~VrFocusService() */

void __thiscall OVR::OS::VrFocusService::~VrFocusService(VrFocusService *this)

{
  ~VrFocusService(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00116dd4  FUN_00116dd4  size=220

undefined1  [16] FUN_00116dd4(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  plVar3 = param_1 + 1;
  plVar4 = plVar3;
  if ((long *)*plVar3 != (long *)0x0) {
    plVar5 = (long *)*plVar3;
    plVar4 = param_1 + 1;
    do {
      while (plVar3 = plVar5, *param_2 < (int)plVar3[4]) {
        plVar5 = (long *)*plVar3;
        plVar4 = plVar3;
        if ((long *)*plVar3 == (long *)0x0) goto LAB_00116e48;
      }
      if (*param_2 <= (int)plVar3[4]) break;
      plVar4 = plVar3 + 1;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
LAB_00116e48:
  plVar5 = (long *)*plVar4;
  bVar1 = plVar5 == (long *)0x0;
  if (bVar1) {
    plVar5 = (long *)operator_new(0x40);
    uVar2 = *(undefined4 *)*param_4;
    plVar5[7] = 0;
    *(undefined4 *)(plVar5 + 4) = uVar2;
    plVar5[6] = 0;
    plVar5[5] = (long)(plVar5 + 6);
    FUN_00112ec0(param_1,(long)plVar3,plVar4,plVar5);
  }
  auVar6[8] = bVar1;
  auVar6._0_8_ = plVar5;
  auVar6._9_7_ = 0;
  return auVar6;
}


// ==== 00116eb0  std::map<int,android::sp<oculus::internal::IVrFocusListener>,std::less<int>,std::allocator<std::pair<int_const,android::sp<oculus::internal::IVrFocusListener>>>>::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<int,android::sp<oculus::internal::IVrFocusListener>>,std::__tree_node<std::__value_type<int,android::sp<oculus::internal::IVrFocusListener>>,void*>*,long>>>  size=160

/* void std::map<int, android::sp<oculus::internal::IVrFocusListener>, std::less<int>,
   std::allocator<std::pair<int const, android::sp<oculus::internal::IVrFocusListener> > >
   >::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<int,
   android::sp<oculus::internal::IVrFocusListener> >, std::__tree_node<std::__value_type<int,
   android::sp<oculus::internal::IVrFocusListener> >, void*>*, long> >
   >(std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<int,
   android::sp<oculus::internal::IVrFocusListener> >, std::__tree_node<std::__value_type<int,
   android::sp<oculus::internal::IVrFocusListener> >, void*>*, long> >,
   std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<int,
   android::sp<oculus::internal::IVrFocusListener> >, std::__tree_node<std::__value_type<int,
   android::sp<oculus::internal::IVrFocusListener> >, void*>*, long> >) */

void __thiscall
std::
map<int,android::sp<oculus::internal::IVrFocusListener>,std::less<int>,std::allocator<std::pair<int_const,android::sp<oculus::internal::IVrFocusListener>>>>
::
insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<int,android::sp<oculus::internal::IVrFocusListener>>,std::__tree_node<std::__value_type<int,android::sp<oculus::internal::IVrFocusListener>>,void*>*,long>>>
          (map<int,android::sp<oculus::internal::IVrFocusListener>,std::less<int>,std::allocator<std::pair<int_const,android::sp<oculus::internal::IVrFocusListener>>>>
           *this,long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (param_1 != param_2) {
    do {
      FUN_00116f50((long *)this,(long *)(this + 8),(int *)(param_1 + 4),(undefined4 *)(param_1 + 4))
      ;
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


// ==== 00116f50  FUN_00116f50  size=144

void FUN_00116f50(long *param_1,long *param_2,int *param_3,undefined4 *param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lStack_60;
  long local_58;
  long *local_50 [3];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = FUN_00113988(param_1,param_2,&local_58,&lStack_60,param_3);
  plVar3 = (long *)*plVar2;
  if ((long *)*plVar2 == (long *)0x0) {
    FUN_00116fe0(local_50,(long)param_1,param_4);
    FUN_00112ec0(param_1,local_58,plVar2,local_50[0]);
    plVar3 = local_50[0];
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar3);
}


// ==== 00116fe0  FUN_00116fe0  size=108

void FUN_00116fe0(undefined8 *param_1,long param_2,undefined4 *param_3)

{
  void *pvVar1;
  long *plVar2;
  
  pvVar1 = operator_new(0x30);
  *param_1 = pvVar1;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)pvVar1 + 0x20) = *param_3;
  plVar2 = *(long **)(param_3 + 2);
  *(long **)((long)pvVar1 + 0x28) = plVar2;
  if (plVar2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 0011704c  FUN_0011704c  size=92

void FUN_0011704c(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_0011704c(param_1,(undefined8 *)*param_2);
    FUN_0011704c(param_1,(undefined8 *)param_2[1]);
    plVar1 = (long *)param_2[5];
    if (plVar1 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    }
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 001170a8  OVR::OS::VrFocusService::~VrFocusService  size=180

/* OVR::OS::VrFocusService::~VrFocusService() */

void __thiscall OVR::OS::VrFocusService::~VrFocusService(VrFocusService *this,long *param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[0xf];
  *(long *)(this + 8) = param_1[0x10];
  std::mutex::~mutex((mutex *)(this + 0x98));
  FUN_0011704c(this + 0x80,*(undefined8 **)(this + 0x88));
  std::mutex::~mutex((mutex *)(this + 0x58));
  FUN_0011715c(this + 0x40,*(undefined8 **)(this + 0x48));
  plVar2 = *(long **)(this + 0x38);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  FUN_001171a8(this + 0x20,*(undefined8 **)(this + 0x28));
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::IVrFocusService::~IVrFocusService((IVrFocusService *)this);
  return;
}


// ==== 0011715c  FUN_0011715c  size=76

void FUN_0011715c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0011715c(param_1,(undefined8 *)*param_2);
    FUN_0011715c(param_1,(undefined8 *)param_2[1]);
    FUN_0011704c(param_2 + 5,(undefined8 *)param_2[6]);
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 001171a8  FUN_001171a8  size=84

void FUN_001171a8(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_001171a8(param_1,(undefined8 *)*param_2);
    FUN_001171a8(param_1,(undefined8 *)param_2[1]);
    if (param_2[4] != 0) {
      android::RefBase::weakref_type::decWeak((void *)param_2[5]);
    }
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 001171fc  Json::Writer::~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(void)

{
  return;
}


// ==== 00117200  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3>,void(int,int,OVR::OS::AndroidEvent)>::~__func  size=4

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_3,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_3>, void (int, int, OVR::OS::AndroidEvent)>::~__func() */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3>,void(int,int,OVR::OS::AndroidEvent)>
::~__func(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__3>,void(int,int,OVR::OS::AndroidEvent)>
          *this)

{
  (*(code *)PTR_operator_delete_0012cf78)();
  return;
}


// ==== 00117204  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0>,void()>::__clone  size=56

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_0,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_0>, void ()>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0>,void()>
::__clone(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__0,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__0>,void()>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__Writer_0012bd30;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011723c  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0>,void()>::__clone  size=24

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_0,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_0>, void ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0>,void()>
::__clone(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__0,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__0>,void()>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR__Writer_0012bd30;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00117254  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0>,void()>::operator()  size=8

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_0,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_0>, void ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_0>,void()>
::operator()(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__0,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__0>,void()>
             *this)

{
  OVR::OS::VrFocusService::notifyListeners(*(VrFocusService **)(this + 8));
  return;
}


// ==== 0011725c  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1>,void(int,int,bool)>::__clone  size=56

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_1,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_1>, void (int, int, bool)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1>,void(int,int,bool)>
::__clone(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__1,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__1>,void(int,int,bool)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__Writer_0012bd78;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00117294  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1>,void(int,int,bool)>::__clone  size=24

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_1,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_1>, void (int, int, bool)>::__clone(std::__function::__base<void (int,
   int, bool)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1>,void(int,int,bool)>
::__clone(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__1,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__1>,void(int,int,bool)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR__Writer_0012bd78;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 001172ac  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1>,void(int,int,bool)>::operator()  size=104

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_1,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_1>, void (int, int, bool)>::TEMPNAMEPLACEHOLDERVALUE(int&&, int&&,
   bool&&) */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_1>,void(int,int,bool)>
::operator()(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__1,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__1>,void(int,int,bool)>
             *this,undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  long lVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_2c = *param_2;
  local_30 = *param_1;
  (**(code **)(**(long **)(*(long *)(this + 8) + 200) + 0x20))
            (*(long **)(*(long *)(this + 8) + 200),&local_30,*param_3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117314  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2>,void(int,int,bool)>::__clone  size=56

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_2,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_2>, void (int, int, bool)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2>,void(int,int,bool)>
::__clone(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__2,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__2>,void(int,int,bool)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__Writer_0012bdc0;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011734c  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2>,void(int,int,bool)>::__clone  size=24

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_2,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_2>, void (int, int, bool)>::__clone(std::__function::__base<void (int,
   int, bool)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2>,void(int,int,bool)>
::__clone(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__2,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__2>,void(int,int,bool)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR__Writer_0012bdc0;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00117364  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2>,void(int,int,bool)>::operator()  size=104

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_2,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_2>, void (int, int, bool)>::TEMPNAMEPLACEHOLDERVALUE(int&&, int&&,
   bool&&) */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_2>,void(int,int,bool)>
::operator()(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__2,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__2>,void(int,int,bool)>
             *this,undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  long lVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_2c = *param_2;
  local_30 = *param_1;
  (**(code **)(**(long **)(*(long *)(this + 8) + 200) + 0x28))
            (*(long **)(*(long *)(this + 8) + 200),&local_30,*param_3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001173cc  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3>,void(int,int,OVR::OS::AndroidEvent)>::__clone  size=56

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_3,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_3>, void (int, int, OVR::OS::AndroidEvent)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3>,void(int,int,OVR::OS::AndroidEvent)>
::__clone(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__3>,void(int,int,OVR::OS::AndroidEvent)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR__Writer_0012be08;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00117404  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3>,void(int,int,OVR::OS::AndroidEvent)>::__clone  size=24

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_3,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_3>, void (int, int,
   OVR::OS::AndroidEvent)>::__clone(std::__function::__base<void (int, int,
   OVR::OS::AndroidEvent)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3>,void(int,int,OVR::OS::AndroidEvent)>
::__clone(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__3>,void(int,int,OVR::OS::AndroidEvent)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR__Writer_0012be08;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011741c  std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3>,void(int,int,OVR::OS::AndroidEvent)>::operator()  size=108

/* std::__function::__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_3,
   std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,
   OVR::OS::IFocusPolicy*)::$_3>, void (int, int,
   OVR::OS::AndroidEvent)>::TEMPNAMEPLACEHOLDERVALUE(int&&, int&&, OVR::OS::AndroidEvent&&) */

void __thiscall
std::__function::
__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::$_3>,void(int,int,OVR::OS::AndroidEvent)>
::operator()(__func<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__3,std::allocator<OVR::OS::VrFocusService::VrFocusService(OVR::OS::ConnectionManager&,OVR::OS::IFocusPolicy*)::__3>,void(int,int,OVR::OS::AndroidEvent)>
             *this,undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  long lVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*param_3 == 0) {
    uStack_2c = *param_2;
    local_30 = *param_1;
    (**(code **)(**(long **)(*(long *)(this + 8) + 200) + 0x18))
              (*(long **)(*(long *)(this + 8) + 200),&local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117488  std::__vector_base<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>::~__vector_base  size=112

/* std::__vector_base<oculus::internal::ClientStatus, std::allocator<oculus::internal::ClientStatus>
   >::~__vector_base() */

void __thiscall
std::__vector_base<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>::
~__vector_base(__vector_base<oculus::internal::ClientStatus,std::allocator<oculus::internal::ClientStatus>>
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
      puVar2 = puVar2 + -2;
      (**(code **)*puVar2)(puVar2);
    } while (puVar3 != puVar2);
    puVar1 = *(undefined8 **)this;
  }
  *(undefined8 **)(this + 8) = puVar3;
  operator_delete(puVar1);
  return;
}


// ==== 001174f8  FUN_001174f8  size=412

void FUN_001174f8(long *param_1,long param_2,long param_3)

{
  undefined1 *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  
  puVar11 = (undefined8 *)*param_1;
  uVar12 = param_3 - param_2 >> 4;
  if ((ulong)(param_1[2] - (long)puVar11 >> 4) < uVar12) {
    FUN_00117694(param_1);
    if (uVar12 >> 0x3c != 0) {
      puVar11 = (undefined8 *)std::__vector_base_common<true>::__throw_length_error();
      puVar10 = (undefined8 *)*puVar11;
      if (puVar10 != (undefined8 *)0x0) {
        puVar9 = (undefined8 *)puVar11[1];
        puVar5 = puVar10;
        if (puVar9 != puVar10) {
          do {
            puVar9 = puVar9 + -2;
            (**(code **)*puVar9)(puVar9);
          } while (puVar10 != puVar9);
          puVar5 = (undefined8 *)*puVar11;
        }
        puVar11[1] = puVar10;
        operator_delete(puVar5);
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
      }
      return;
    }
    if ((ulong)(param_1[2] - *param_1 >> 4) < 0x7ffffffffffffff) {
      uVar6 = param_1[2] - *param_1 >> 3;
      if (uVar12 <= uVar6) {
        uVar12 = uVar6;
      }
    }
    else {
      uVar12 = 0xfffffffffffffff;
    }
    FUN_00117700(param_1,uVar12);
    if (param_2 != param_3) {
      plVar8 = (long *)param_1[1];
      puVar2 = PTR_vtable_0012cd90 + 0x10;
      do {
        *plVar8 = (long)puVar2;
        puVar1 = (undefined1 *)(param_2 + 0xc);
        uVar4 = *(undefined4 *)(param_2 + 8);
        param_2 = param_2 + 0x10;
        *(undefined1 *)((long)plVar8 + 0xc) = *puVar1;
        *(undefined4 *)(plVar8 + 1) = uVar4;
        plVar8 = (long *)(param_1[1] + 0x10);
        param_1[1] = (long)plVar8;
      } while (param_3 != param_2);
    }
  }
  else {
    lVar7 = param_2 + (param_1[1] - (long)puVar11);
    uVar6 = param_1[1] - (long)puVar11 >> 4;
    lVar3 = lVar7;
    if (uVar12 <= uVar6) {
      lVar3 = param_3;
    }
    if (lVar3 != param_2) {
      do {
        puVar1 = (undefined1 *)(param_2 + 0xc);
        uVar4 = *(undefined4 *)(param_2 + 8);
        param_2 = param_2 + 0x10;
        *(undefined1 *)((long)puVar11 + 0xc) = *puVar1;
        *(undefined4 *)(puVar11 + 1) = uVar4;
        puVar11 = puVar11 + 2;
      } while (lVar3 != param_2);
    }
    if (uVar6 < uVar12) {
      if (lVar3 != param_3) {
        plVar8 = (long *)param_1[1];
        puVar2 = PTR_vtable_0012cd90 + 0x10;
        do {
          *plVar8 = (long)puVar2;
          puVar1 = (undefined1 *)(lVar7 + 0xc);
          uVar4 = *(undefined4 *)(lVar7 + 8);
          lVar7 = lVar7 + 0x10;
          *(undefined1 *)((long)plVar8 + 0xc) = *puVar1;
          *(undefined4 *)(plVar8 + 1) = uVar4;
          plVar8 = (long *)(param_1[1] + 0x10);
          param_1[1] = (long)plVar8;
        } while (param_3 != lVar7);
      }
    }
    else {
      puVar10 = (undefined8 *)param_1[1];
      while (puVar10 != puVar11) {
        puVar10 = puVar10 + -2;
        (**(code **)*puVar10)(puVar10);
      }
      param_1[1] = (long)puVar11;
    }
  }
  return;
}


// ==== 00117694  FUN_00117694  size=108

void FUN_00117694(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[1];
    puVar1 = puVar3;
    if (puVar2 != puVar3) {
      do {
        puVar2 = puVar2 + -2;
        (**(code **)*puVar2)(puVar2);
      } while (puVar3 != puVar2);
      puVar1 = (undefined8 *)*param_1;
    }
    param_1[1] = puVar3;
    operator_delete(puVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


// ==== 00117700  FUN_00117700  size=68

void FUN_00117700(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  String16 *pSVar3;
  String16 *this;
  String16 *pSVar4;
  
  if (param_2 >> 0x3c == 0) {
    pvVar1 = operator_new(param_2 << 4);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((long)pvVar1 + param_2 * 0x10);
    return;
  }
  puVar2 = (undefined8 *)std::__vector_base_common<true>::__throw_length_error();
  pSVar4 = (String16 *)*puVar2;
  if (pSVar4 == (String16 *)0x0) {
    return;
  }
  this = (String16 *)puVar2[1];
  pSVar3 = pSVar4;
  if (this != pSVar4) {
    do {
      this = this + -8;
      android::String16::~String16(this);
    } while (pSVar4 != this);
    pSVar3 = (String16 *)*puVar2;
  }
  puVar2[1] = pSVar4;
  operator_delete(pSVar3);
  return;
}


// ==== 00117744  std::__vector_base<android::String16,std::allocator<android::String16>>::~__vector_base  size=108

/* std::__vector_base<android::String16, std::allocator<android::String16> >::~__vector_base() */

void __thiscall
std::__vector_base<android::String16,std::allocator<android::String16>>::~__vector_base
          (__vector_base<android::String16,std::allocator<android::String16>> *this)

{
  String16 *pSVar1;
  String16 *this_00;
  String16 *pSVar2;
  
  pSVar2 = *(String16 **)this;
  if (pSVar2 == (String16 *)0x0) {
    return;
  }
  this_00 = *(String16 **)(this + 8);
  pSVar1 = pSVar2;
  if (this_00 != pSVar2) {
    do {
      this_00 = this_00 + -8;
      android::String16::~String16(this_00);
    } while (pSVar2 != this_00);
    pSVar1 = *(String16 **)this;
  }
  *(String16 **)(this + 8) = pSVar2;
  operator_delete(pSVar1);
  return;
}


// ==== 001177b0  std::vector<android::String16,std::allocator<android::String16>>::__vdeallocate  size=104

/* std::vector<android::String16, std::allocator<android::String16> >::__vdeallocate() */

void __thiscall
std::vector<android::String16,std::allocator<android::String16>>::__vdeallocate
          (vector<android::String16,std::allocator<android::String16>> *this)

{
  String16 *pSVar1;
  String16 *this_00;
  String16 *pSVar2;
  
  pSVar2 = *(String16 **)this;
  if (pSVar2 != (String16 *)0x0) {
    this_00 = *(String16 **)(this + 8);
    pSVar1 = pSVar2;
    if (this_00 != pSVar2) {
      do {
        this_00 = this_00 + -8;
        android::String16::~String16(this_00);
      } while (pSVar2 != this_00);
      pSVar1 = *(String16 **)this;
    }
    *(String16 **)(this + 8) = pSVar2;
    operator_delete(pSVar1);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  return;
}


// ==== 00117818  FUN_00117818  size=228

void FUN_00117818(long *param_1,int *param_2,undefined4 *param_3,long *param_4)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *local_50 [3];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar4 = param_1 + 1;
  plVar5 = plVar4;
  if ((long *)*plVar4 != (long *)0x0) {
    plVar3 = (long *)*plVar4;
    plVar5 = param_1 + 1;
    do {
      while (plVar4 = plVar3, *param_2 < (int)plVar4[4]) {
        plVar3 = (long *)*plVar4;
        plVar5 = plVar4;
        if ((long *)*plVar4 == (long *)0x0) goto LAB_00117894;
      }
      if (*param_2 <= (int)plVar4[4]) break;
      plVar5 = plVar4 + 1;
      plVar3 = (long *)*plVar5;
    } while ((long *)*plVar5 != (long *)0x0);
  }
LAB_00117894:
  plVar3 = (long *)*plVar5;
  bVar1 = plVar3 == (long *)0x0;
  if (bVar1) {
    FUN_001178fc(local_50,(long)param_1,param_3,param_4);
    FUN_00112ec0(param_1,(long)plVar4,plVar5,local_50[0]);
    plVar3 = local_50[0];
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar3,bVar1);
  }
  return;
}


// ==== 001178fc  FUN_001178fc  size=112

void FUN_001178fc(undefined8 *param_1,long param_2,undefined4 *param_3,long *param_4)

{
  void *pvVar1;
  long *plVar2;
  
  pvVar1 = operator_new(0x30);
  *param_1 = pvVar1;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)pvVar1 + 0x20) = *param_3;
  plVar2 = (long *)*param_4;
  *(long **)((long)pvVar1 + 0x28) = plVar2;
  if (plVar2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 0011796c  FUN_0011796c  size=168

void FUN_0011796c(long *param_1,ulong *param_2,long *param_3,undefined4 *param_4)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long local_68;
  long *local_60 [3];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar3 = FUN_00117a14((long)param_1,&local_68,param_2);
  plVar4 = (long *)*plVar3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    FUN_00117a90(local_60,(long)param_1,param_3,param_4);
    FUN_00112ec0(param_1,local_68,plVar3,local_60[0]);
    plVar4 = local_60[0];
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar4,bVar1);
  }
  return;
}


// ==== 00117a14  FUN_00117a14  size=124

long * FUN_00117a14(long param_1,long *param_2,ulong *param_3)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  
  plVar2 = (long *)(param_1 + 8);
  if ((long *)*plVar2 == (long *)0x0) {
    *param_2 = (long)plVar2;
    return plVar2;
  }
  uVar1 = *param_3;
  plVar3 = (long *)(param_1 + 8);
  plVar2 = (long *)*plVar2;
  do {
    while( true ) {
      plVar5 = plVar2;
      uVar4 = plVar5[4];
      if (uVar1 != uVar4) break;
      if ((ulong)plVar5[5] <= param_3[1]) {
        if ((ulong)plVar5[5] < param_3[1]) goto LAB_00117a68;
        goto LAB_00117a88;
      }
LAB_00117a50:
      plVar3 = plVar5;
      plVar2 = (long *)*plVar5;
      if ((long *)*plVar5 == (long *)0x0) goto LAB_00117a88;
    }
    if (uVar1 < uVar4) goto LAB_00117a50;
    if (uVar1 <= uVar4) break;
LAB_00117a68:
    plVar3 = plVar5 + 1;
    plVar2 = (long *)*plVar3;
  } while ((long *)*plVar3 != (long *)0x0);
LAB_00117a88:
  *param_2 = (long)plVar5;
  return plVar3;
}


// ==== 00117a90  FUN_00117a90  size=120

void FUN_00117a90(undefined8 *param_1,long param_2,long *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  
  pvVar2 = operator_new(0x38);
  *param_1 = pvVar2;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  lVar4 = *param_3;
  *(long *)((long)pvVar2 + 0x20) = lVar4;
  pvVar3 = (void *)param_3[1];
  *(void **)((long)pvVar2 + 0x28) = pvVar3;
  if (lVar4 != 0) {
    android::RefBase::weakref_type::incWeak(pvVar3);
  }
  uVar1 = *param_4;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined4 *)((long)pvVar2 + 0x30) = uVar1;
  return;
}


// ==== 00117b08  FUN_00117b08  size=76

long * FUN_00117b08(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                    *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = std::
           __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
           ::__remove_node_pointer(param_1,param_2);
  plVar2 = (long *)param_2[5];
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  operator_delete(param_2);
  return plVar1;
}


// ==== 00117b54  FUN_00117b54  size=116

long * FUN_00117b54(long param_1,ulong *param_2)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  plVar4 = (long *)(param_1 + 8);
  plVar6 = (long *)*plVar4;
  if (plVar6 != (long *)0x0) {
    uVar2 = *param_2;
    plVar5 = plVar4;
    do {
      bVar3 = uVar2 <= (ulong)plVar6[4];
      if (plVar6[4] == uVar2) {
        bVar3 = param_2[1] <= (ulong)plVar6[5];
      }
      lVar1 = 8;
      if (bVar3) {
        lVar1 = 0;
        plVar5 = plVar6;
      }
      plVar6 = *(long **)((long)plVar6 + lVar1);
    } while (plVar6 != (long *)0x0);
    if (plVar5 != plVar4) {
      if (uVar2 == plVar5[4]) {
        if ((ulong)plVar5[5] <= param_2[1]) {
          return plVar5;
        }
      }
      else if ((ulong)plVar5[4] <= uVar2) {
        return plVar5;
      }
    }
  }
  return plVar4;
}


// ==== 00117bc8  FUN_00117bc8  size=96

undefined8
FUN_00117bc8(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
             *param_1,int *param_2)

{
  int iVar1;
  __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
  *p_Var2;
  __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
  *p_Var3;
  __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
  *p_Var4;
  
  p_Var3 = param_1 + 8;
  p_Var4 = *(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
             **)p_Var3;
  if (p_Var4 != (__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                 *)0x0) {
    iVar1 = *param_2;
    p_Var2 = p_Var3;
    do {
      if (iVar1 <= *(int *)(p_Var4 + 0x20)) {
        p_Var2 = p_Var4;
      }
      p_Var4 = *(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                 **)(p_Var4 + (ulong)(*(int *)(p_Var4 + 0x20) < iVar1) * 8);
    } while (p_Var4 != (__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                        *)0x0);
    if ((p_Var2 != p_Var3) && (*(int *)(p_Var2 + 0x20) <= iVar1)) {
      FUN_00117b08(param_1,(long *)p_Var2);
      return 1;
    }
  }
  return 0;
}


// ==== 00117c28  FUN_00117c28  size=68

long * FUN_00117c28(__tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
                    *param_1,long *param_2)

{
  long *plVar1;
  
  plVar1 = std::
           __tree<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::__map_value_compare<int,std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>,std::less<int>,true>,std::allocator<std::__value_type<int,android::sp<oculus::internal::IVrTopActivityListener>>>>
           ::__remove_node_pointer(param_1,param_2);
  if (param_2[4] != 0) {
    android::RefBase::weakref_type::decWeak((void *)param_2[5]);
  }
  operator_delete(param_2);
  return plVar1;
}


// ==== 00117c6c  _GLOBAL__sub_I_VrFocusService.cpp  size=124

void _GLOBAL__sub_I_VrFocusService_cpp(void)

{
  undefined *puVar1;
  
  android::String16::String16((String16 *)&DAT_0012eac8,"com.oculus.permission.READ_FOCUS_STATE");
  puVar1 = PTR__String16_0012cda8;
  __cxa_atexit(PTR__String16_0012cda8,&DAT_0012eac8,&DAT_0012ea60);
  android::String16::String16((String16 *)&DAT_0012ead0,"android.permission.DUMP");
  __cxa_atexit(puVar1,&DAT_0012ead0,&DAT_0012ea60);
  return;
}


// ==== 00117ce8  main  size=276

undefined8 main(void)

{
  long lVar1;
  VrFocusService *this;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char *local_3c8;
  ServiceHost aSStack_3c0 [8];
  VrFocusService *local_3b8;
  long alStack_3b0 [5];
  pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
  apStack_388 [16];
  long *local_378;
  FocusPolicy aFStack_370 [576];
  ConnectionManager aCStack_130 [248];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  OVR::OS::ConnectionManager::ConnectionManager(aCStack_130);
  OVR::OS::FocusPolicy::FocusPolicy(aFStack_370,aCStack_130);
  this = (VrFocusService *)operator_new(0xe0);
  OVR::OS::VrFocusService::VrFocusService
            (this,aCStack_130,aFStack_370,in_x3,in_x4,in_x5,in_x6,in_x7);
  local_3b8 = this;
  android::RefBase::incStrong(this + 0xd0);
  local_3c8 = "vrfocus";
  std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>
  ::pair<char_const*,android::sp<OVR::OS::VrFocusService>&,false>
            (apStack_388,&local_3c8,(long *)&local_3b8);
  FUN_00117e64(alStack_3b0,(undefined8 *)apStack_388,1);
  OVR::OS::ServiceHost::ServiceHost(aSStack_3c0,(long)alStack_3b0);
  FUN_001181dc(alStack_3b0);
  if (local_378 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_378 + *(long *)(*local_378 + -0x18)));
  }
  OVR::OS::ServiceHost::startThreadPool(aSStack_3c0);
  if (local_3b8 != (VrFocusService *)0x0) {
    android::RefBase::decStrong(local_3b8 + 0xd0);
  }
  OVR::OS::FocusPolicy::~FocusPolicy(aFStack_370);
  OVR::OS::ConnectionManager::~ConnectionManager(aCStack_130);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117dfc  std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>::pair<char_const*,android::sp<OVR::OS::VrFocusService>&,false>  size=104

/* std::pair<std::basic_string_view<char, std::char_traits<char> > const,
   android::sp<android::IBinder> >::pair<char const*, android::sp<OVR::OS::VrFocusService>&,
   false>(char const*&&, android::sp<OVR::OS::VrFocusService>&) */

void __thiscall
std::pair<std::basic_string_view<char,std::char_traits<char>>const,android::sp<android::IBinder>>::
pair<char_const*,android::sp<OVR::OS::VrFocusService>&,false>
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


// ==== 00117e64  FUN_00117e64  size=96

void FUN_00117e64(long *param_1,undefined8 *param_2,long param_3)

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
      FUN_001182d4(param_1,param_2,param_2);
      lVar1 = lVar1 + -0x18;
      param_2 = param_2 + 3;
    } while (lVar1 != 0);
  }
  return;
}


// ==== 00117ec4  OVR::OS::ServiceHost::ServiceHost  size=308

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
    __android_log_print(3,(byte *)"VrFocus","Registering %.*s",(ulong)*(uint *)(plVar4 + 3),
                        plVar4[2],in_x5,in_x6,in_x7);
    plVar2 = local_60;
    android::String16::String16(aSStack_68,(char *)plVar4[2]);
    uVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,aSStack_68,plVar4 + 4,0,8);
    uVar5 = android::String16::~String16(aSStack_68);
    if (uVar3 != 0) {
      in_x5 = plVar4[2];
      __android_log_assert
                (uVar5,(undefined8 *)"status != android::NO_ERROR",(byte *)"VrFocus",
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


// ==== 00117ff8  OVR::OS::ServiceHost::startThreadPool  size=116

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


// ==== 0011806c  OVR::OS::ConnectionManager::~ConnectionManager  size=368

/* OVR::OS::ConnectionManager::~ConnectionManager() */

void __thiscall OVR::OS::ConnectionManager::~ConnectionManager(ConnectionManager *this)

{
  ConnectionManager *pCVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  std::mutex::~mutex((mutex *)(this + 200));
  plVar2 = *(long **)(this + 0xc0);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  plVar2 = *(long **)(this + 0xb8);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  plVar2 = *(long **)(this + 0xb0);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  plVar2 = *(long **)(this + 0xa8);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  plVar2 = *(long **)(this + 0xa0);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  plVar2 = *(long **)(this + 0x98);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  plVar2 = *(long **)(this + 0x90);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  pCVar1 = *(ConnectionManager **)(this + 0x80);
  if (this + 0x60 == pCVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pCVar1 + 0x20);
LAB_00118170:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (pCVar1 != (ConnectionManager *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pCVar1 + 0x28);
    goto LAB_00118170;
  }
  pCVar1 = *(ConnectionManager **)(this + 0x50);
  if (this + 0x30 == pCVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pCVar1 + 0x20);
  }
  else {
    if (pCVar1 == (ConnectionManager *)0x0) goto LAB_001181a0;
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pCVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_001181a0:
  pCVar1 = *(ConnectionManager **)(this + 0x20);
  if (this == pCVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pCVar1 + 0x20);
  }
  else {
    if (pCVar1 == (ConnectionManager *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pCVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x001181cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 001181dc  FUN_001181dc  size=60

void FUN_001181dc(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00118218(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00118218  FUN_00118218  size=80

void FUN_00118218(undefined8 param_1,undefined8 *param_2)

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


// ==== 00118268  std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::{lambda()#1}&&>>  size=108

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


// ==== 001182d4  FUN_001182d4  size=624

long * FUN_001182d4(long *param_1,undefined8 *param_2,undefined8 *param_3)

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
        if (plVar7 == (long *)0x0) goto LAB_001183dc;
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
          if (uVar5 != unaff_x27) goto LAB_001183dc;
        }
        uVar5 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()
                          (param_1 + 4,plVar7 + 2,param_2);
      } while ((uVar5 & 1) == 0);
      uVar4 = 0;
      local_80[0] = plVar7;
      goto LAB_0011850c;
    }
  }
LAB_001183dc:
  uVar5 = FUN_00118544(local_80,(long)param_1,uVar3,param_3);
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
    uVar5 = FUN_001185c4(param_1,uVar6);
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
LAB_0011850c:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return local_80[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5,uVar4);
}


// ==== 00118544  FUN_00118544  size=128

void FUN_00118544(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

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


// ==== 001185c4  FUN_001185c4  size=228

void FUN_001185c4(long *param_1,ulong param_2)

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
      if (uVar1 < uVar2) goto LAB_00118688;
    }
    return;
  }
LAB_00118688:
  FUN_00118bfc(param_1,param_2);
  return;
}


// ==== 001186a8  std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  size=536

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


// ==== 001188c0  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  size=260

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


// ==== 001189c4  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  size=184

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


// ==== 00118a7c  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  size=192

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


// ==== 00118b3c  std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()  size=112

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


// ==== 00118bac  std::basic_string_view<char,std::char_traits<char>>::compare  size=80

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


// ==== 00118bfc  FUN_00118bfc  size=468

void FUN_00118bfc(long *param_1,ulong param_2)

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


// ==== 00118dd0  android::app::IActivityManager::getInterfaceDescriptor  size=12

/* android::app::IActivityManager::getInterfaceDescriptor() const */

undefined ** android::app::IActivityManager::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_0012cdb0;
}


// ==== 00118ddc  android::app::IActivityManager::asInterface  size=196

/* android::app::IActivityManager::asInterface(android::sp<android::IBinder> const&) */

void __thiscall android::app::IActivityManager::asInterface(long *param_1,IActivityManager *this)

{
  long lVar1;
  undefined8 *puVar2;
  BpActivityManager *this_00;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_0012cdb0);
    FUN_0010dca4(param_1,local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    if (*param_1 == 0) {
      this_00 = (BpActivityManager *)operator_new(0x38);
      BpActivityManager::BpActivityManager(this_00);
      FUN_0010dca4(param_1,(long *)this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118ea0  android::app::BpActivityManager::BpActivityManager  size=144

/* android::app::BpActivityManager::BpActivityManager(android::sp<android::IBinder> const&) */

void __thiscall android::app::BpActivityManager::BpActivityManager(BpActivityManager *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_0012cdb8;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_0012cdc0 + 0x88;
  *(undefined **)this = PTR_construction_vtable_0012cdc0 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),puVar2 + 0x30);
  puVar1 = PTR_vtable_0012cdc8 + 0x18;
  puVar2 = PTR_vtable_0012cdc8 + 0x68;
  *(undefined **)(this + 0x28) = PTR_vtable_0012cdc8 + 200;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00118f30  std::unique_ptr<oculus::internal::IWindowLayoutObserver,std::default_delete<oculus::internal::IWindowLayoutObserver>>::~unique_ptr  size=32

/* std::unique_ptr<oculus::internal::IWindowLayoutObserver,
   std::default_delete<oculus::internal::IWindowLayoutObserver> >::~unique_ptr() */

void __thiscall
std::
unique_ptr<oculus::internal::IWindowLayoutObserver,std::default_delete<oculus::internal::IWindowLayoutObserver>>
::~unique_ptr(unique_ptr<oculus::internal::IWindowLayoutObserver,std::default_delete<oculus::internal::IWindowLayoutObserver>>
              *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  *(undefined8 *)this = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00118f48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 00118f50  android::app::BpActivityManager::registerProcessObserver  size=480

/* android::app::BpActivityManager::registerProcessObserver(android::sp<android::app::IProcessObserver>
   const&) */

void android::app::BpActivityManager::registerProcessObserver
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
    iVar2 = android::Parcel::writeStrongBinder(aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_00119044;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))
                      ((long *)param_2[2],0x65,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_0012cdd0, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x20))(param_1_00,plVar3,param_3);
        goto LAB_00119064;
      }
      goto LAB_00119044;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if ((iVar2 != 0) || ((int)local_158 == 0)) goto LAB_00119044;
  }
  else {
LAB_00119044:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1_00 = local_158;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_150);
LAB_00119064:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00119130  android::app::BpActivityManager::unregisterProcessObserver  size=480

/* android::app::BpActivityManager::unregisterProcessObserver(android::sp<android::app::IProcessObserver>
   const&) */

void android::app::BpActivityManager::unregisterProcessObserver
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
    iVar2 = android::Parcel::writeStrongBinder(aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_00119224;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))
                      ((long *)param_2[2],0x66,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_0012cdd0, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x28))(param_1_00,plVar3,param_3);
        goto LAB_00119244;
      }
      goto LAB_00119224;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if ((iVar2 != 0) || ((int)local_158 == 0)) goto LAB_00119224;
  }
  else {
LAB_00119224:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1_00 = local_158;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_150);
LAB_00119244:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00119310  android::app::BpActivityManager::hasForegroundPanelService  size=424

/* android::app::BpActivityManager::hasForegroundPanelService(int, int, bool*) */

void android::app::BpActivityManager::hasForegroundPanelService
               (undefined8 *param_1,long *param_2_00,undefined4 param_3,undefined4 param_4,
               undefined8 param_5)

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
  (**(code **)(*param_2_00 + 0x18))(param_2_00);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80);
    if ((iVar2 != 0) ||
       (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80), iVar2 != 0))
    goto LAB_001193bc;
    iVar2 = (**(code **)(*(long *)param_2_00[2] + 0x28))
                      ((long *)param_2_00[2],200,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_0012cdd0, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x30))(param_1,plVar3,param_3,param_4,param_5);
        goto LAB_001193d8;
      }
      goto LAB_001193bc;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_001193bc;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_001193bc;
    }
  }
  else {
LAB_001193bc:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1 = local_158;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_150);
LAB_001193d8:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001194b8  android::BpInterface<oculus::internal::IVrFocusHelper>::onAsBinder  size=8

/* android::BpInterface<oculus::internal::IVrFocusHelper>::onAsBinder() */

undefined8 __thiscall
android::BpInterface<oculus::internal::IVrFocusHelper>::onAsBinder
          (BpInterface<oculus::internal::IVrFocusHelper> *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 001194c0  android::app::BpActivityManager::~BpActivityManager  size=64

/* android::app::BpActivityManager::~BpActivityManager() */

void __thiscall android::app::BpActivityManager::~BpActivityManager(BpActivityManager *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 00119500  android::app::BpActivityManager::~BpActivityManager  size=36

/* android::app::BpActivityManager::~BpActivityManager() */

void __thiscall android::app::BpActivityManager::~BpActivityManager(BpActivityManager *this)

{
  ~BpActivityManager(this);
  operator_delete(this);
  return;
}


// ==== 00119524  android::app::BpActivityManager::~BpActivityManager  size=8

/* non-virtual thunk to android::app::BpActivityManager::~BpActivityManager() */

void __thiscall android::app::BpActivityManager::~BpActivityManager(BpActivityManager *this)

{
  ~BpActivityManager(this + -8);
  return;
}


// ==== 0011952c  android::app::BpActivityManager::~BpActivityManager  size=40

/* non-virtual thunk to android::app::BpActivityManager::~BpActivityManager() */

void __thiscall android::app::BpActivityManager::~BpActivityManager(BpActivityManager *this)

{
  ~BpActivityManager(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 00119554  android::app::BpActivityManager::~BpActivityManager  size=16

/* virtual thunk to android::app::BpActivityManager::~BpActivityManager() */

void __thiscall android::app::BpActivityManager::~BpActivityManager(BpActivityManager *this)

{
  ~BpActivityManager(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00119564  android::app::BpActivityManager::~BpActivityManager  size=48

/* virtual thunk to android::app::BpActivityManager::~BpActivityManager() */

void __thiscall android::app::BpActivityManager::~BpActivityManager(BpActivityManager *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpActivityManager(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 00119594  _GLOBAL__sub_I_IActivityManager.cpp  size=100

void _GLOBAL__sub_I_IActivityManager_cpp(void)

{
  __cxa_atexit(PTR__String16_0012cdd8,&PTR_u_android_app_IActivityManager_0012e510,&DAT_0012ea60);
  __cxa_atexit(PTR__String16_0012cda8,PTR_descriptor_0012cdb0,&DAT_0012ea60);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IWindowLayoutObserver,std::default_delete<oculus::internal::IWindowLayoutObserver>>
               ::~unique_ptr,PTR_DAT_0012cdd0,&DAT_0012ea60);
  return;
}


// ==== 001195f8  android::app::IProcessObserver::getInterfaceDescriptor  size=12

/* android::app::IProcessObserver::getInterfaceDescriptor() const */

undefined ** android::app::IProcessObserver::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_0012cd80;
}


// ==== 00119604  android::app::IProcessObserver::IProcessObserver  size=60

/* android::app::IProcessObserver::IProcessObserver() */

void __thiscall
android::app::IProcessObserver::IProcessObserver(IProcessObserver *this,long *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  return;
}


// ==== 00119640  android::app::IProcessObserver::~IProcessObserver  size=8

/* android::app::IProcessObserver::~IProcessObserver() */

void __thiscall android::app::IProcessObserver::~IProcessObserver(IProcessObserver *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 00119648  android::app::BnProcessObserver::onTransact  size=508

/* android::app::BnProcessObserver::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int android::app::BnProcessObserver::onTransact
              (long *param_1,Parcel *param_2,IBinder *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  code *pcVar4;
  uint local_64;
  Parcel aPStack_60 [8];
  String8 aSStack_58 [8];
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar2 = (int)param_2;
  if (iVar2 == 3) {
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
LAB_001197c0:
      iVar2 = -0x7fffffff;
      goto LAB_001197dc;
    }
    iVar2 = android::Parcel::readInt32((int *)param_3);
    if (iVar2 != 0) goto LAB_001197dc;
    iVar2 = android::Parcel::readInt32((int *)param_3);
    if (iVar2 != 0) goto LAB_001197dc;
    (**(code **)(*param_1 + 0x30))(aPStack_60,param_1,uStack_4c,local_50);
  }
  else {
    if (iVar2 == 2) {
      uVar3 = android::Parcel::checkInterface(param_3);
      if ((uVar3 & 1) == 0) goto LAB_001197c0;
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if (iVar2 != 0) goto LAB_001197dc;
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if (iVar2 != 0) goto LAB_001197dc;
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if (iVar2 != 0) goto LAB_001197dc;
      pcVar4 = *(code **)(*param_1 + 0x28);
    }
    else {
      if (iVar2 != 1) {
        iVar2 = android::BBinder::onTransact((int)param_1 + 8,param_2,(Parcel *)param_3,param_4);
        goto LAB_001197dc;
      }
      uVar3 = android::Parcel::checkInterface(param_3);
      if ((uVar3 & 1) == 0) goto LAB_001197c0;
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if (iVar2 != 0) goto LAB_001197dc;
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if (iVar2 != 0) goto LAB_001197dc;
      iVar2 = android::Parcel::readBool((bool *)param_3);
      if (iVar2 != 0) goto LAB_001197dc;
      local_64 = local_64 & 0xff;
      pcVar4 = *(code **)(*param_1 + 0x20);
    }
    (*pcVar4)(aPStack_60,param_1,uStack_4c,local_50,local_64);
  }
  android::String8::~String8(aSStack_58);
LAB_001197dc:
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel(aPStack_60);
    android::String8::~String8(aSStack_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119844  android::app::BnProcessObserver::onTransact  size=8

/* non-virtual thunk to android::app::BnProcessObserver::onTransact(unsigned int, android::Parcel
   const&, android::Parcel*, unsigned int) */

int __thiscall
android::app::BnProcessObserver::onTransact
          (BnProcessObserver *this,Parcel *param_2_00,IBinder *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = onTransact((long *)(this + -8),param_2_00,param_2,param_3);
  return iVar1;
}


// ==== 0011984c  _GLOBAL__sub_I_IProcessObserver.cpp  size=100

void _GLOBAL__sub_I_IProcessObserver_cpp(void)

{
  __cxa_atexit(PTR__String16_0012cdd8,&PTR_u_android_app_IProcessObserver_0012e560,&DAT_0012ea60);
  __cxa_atexit(PTR__String16_0012cda8,PTR_descriptor_0012cd80,&DAT_0012ea60);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IWindowLayoutObserver,std::default_delete<oculus::internal::IWindowLayoutObserver>>
               ::~unique_ptr,PTR_DAT_0012cde0,&DAT_0012ea60);
  return;
}


// ==== 001198b0  Json::Value::CommentInfo::setComment  size=212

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
    uRam00000000000002cb._0_1_ = s_in_Json__Value__setComment____Co_00107211[0x31];
    uRam00000000000002cb._1_1_ = s_in_Json__Value__setComment____Co_00107211[0x32];
    uRam00000000000002cb._2_1_ = s_in_Json__Value__setComment____Co_00107211[0x33];
    uRam00000000000002cb._3_1_ = s_in_Json__Value__setComment____Co_00107211[0x34];
    uRam00000000000002cb._4_1_ = s_in_Json__Value__setComment____Co_00107211[0x35];
    uRam00000000000002cb._5_1_ = s_in_Json__Value__setComment____Co_00107211[0x36];
    uRam00000000000002cb._6_1_ = s_in_Json__Value__setComment____Co_00107211[0x37];
    uRam00000000000002cb._7_1_ = s_in_Json__Value__setComment____Co_00107211[0x38];
    DAT_000002ca = s_in_Json__Value__setComment____Co_00107211[0x30];
    cRam00000000000002c2 = s_in_Json__Value__setComment____Co_00107211[0x28];
    DAT_000002c3 = s_in_Json__Value__setComment____Co_00107211[0x29];
    DAT_000002c3_1._0_1_ = s_in_Json__Value__setComment____Co_00107211[0x2a];
    DAT_000002c3_1._1_1_ = s_in_Json__Value__setComment____Co_00107211[0x2b];
    DAT_000002c6 = s_in_Json__Value__setComment____Co_00107211[0x2c];
    DAT_000002c3_1._3_1_ = s_in_Json__Value__setComment____Co_00107211[0x2d];
    DAT_000002c3_1._4_1_ = s_in_Json__Value__setComment____Co_00107211[0x2e];
    DAT_000002c3_1._5_1_ = s_in_Json__Value__setComment____Co_00107211[0x2f];
    DAT_000002ba = s_in_Json__Value__setComment____Co_00107211[0x20];
    DAT_000002ba_1._0_1_ = s_in_Json__Value__setComment____Co_00107211[0x21];
    DAT_000002ba_1._1_1_ = s_in_Json__Value__setComment____Co_00107211[0x22];
    DAT_000002ba_1._2_1_ = s_in_Json__Value__setComment____Co_00107211[0x23];
    DAT_000002ba_1._3_1_ = s_in_Json__Value__setComment____Co_00107211[0x24];
    DAT_000002ba_1._4_1_ = s_in_Json__Value__setComment____Co_00107211[0x25];
    DAT_000002ba_1._5_1_ = s_in_Json__Value__setComment____Co_00107211[0x26];
    DAT_000002ba_1._6_1_ = s_in_Json__Value__setComment____Co_00107211[0x27];
    uRam00000000000002b2._0_1_ = s_in_Json__Value__setComment____Co_00107211[0x18];
    uRam00000000000002b2._1_1_ = s_in_Json__Value__setComment____Co_00107211[0x19];
    uRam00000000000002b2._2_1_ = s_in_Json__Value__setComment____Co_00107211[0x1a];
    uRam00000000000002b2._3_1_ = s_in_Json__Value__setComment____Co_00107211[0x1b];
    uRam00000000000002b2._4_1_ = s_in_Json__Value__setComment____Co_00107211[0x1c];
    uRam00000000000002b2._5_1_ = s_in_Json__Value__setComment____Co_00107211[0x1d];
    uRam00000000000002b2._6_1_ = s_in_Json__Value__setComment____Co_00107211[0x1e];
    DAT_000002b9 = s_in_Json__Value__setComment____Co_00107211[0x1f];
    DAT_000002aa = s_in_Json__Value__setComment____Co_00107211[0x10];
    DAT_000002aa_1._0_1_ = s_in_Json__Value__setComment____Co_00107211[0x11];
    DAT_000002aa_1._1_1_ = s_in_Json__Value__setComment____Co_00107211[0x12];
    DAT_000002aa_1._2_1_ = s_in_Json__Value__setComment____Co_00107211[0x13];
    DAT_000002aa_1._3_1_ = s_in_Json__Value__setComment____Co_00107211[0x14];
    DAT_000002aa_1._4_1_ = s_in_Json__Value__setComment____Co_00107211[0x15];
    DAT_000002aa_1._5_1_ = s_in_Json__Value__setComment____Co_00107211[0x16];
    DAT_000002aa_1._6_1_ = s_in_Json__Value__setComment____Co_00107211[0x17];
    uRam00000000000002a2._0_1_ = s_in_Json__Value__setComment____Co_00107211[8];
    uRam00000000000002a2._1_1_ = s_in_Json__Value__setComment____Co_00107211[9];
    DAT_000002a4 = s_in_Json__Value__setComment____Co_00107211[10];
    DAT_000002a5 = s_in_Json__Value__setComment____Co_00107211[0xb];
    uRam00000000000002a2._4_1_ = s_in_Json__Value__setComment____Co_00107211[0xc];
    uRam00000000000002a2._5_1_ = s_in_Json__Value__setComment____Co_00107211[0xd];
    uRam00000000000002a2._6_1_ = s_in_Json__Value__setComment____Co_00107211[0xe];
    DAT_000002a9 = s_in_Json__Value__setComment____Co_00107211[0xf];
    DAT_0000029a = s_in_Json__Value__setComment____Co_00107211[0];
    DAT_0000029a_1._0_1_ = s_in_Json__Value__setComment____Co_00107211[1];
    DAT_0000029a_1._1_1_ = s_in_Json__Value__setComment____Co_00107211[2];
    DAT_0000029a_1._2_1_ = s_in_Json__Value__setComment____Co_00107211[3];
    DAT_0000029a_1._3_1_ = s_in_Json__Value__setComment____Co_00107211[4];
    DAT_0000029a_1._4_1_ = s_in_Json__Value__setComment____Co_00107211[5];
    DAT_0000029a_1._5_1_ = s_in_Json__Value__setComment____Co_00107211[6];
    DAT_0000029a_1._6_1_ = s_in_Json__Value__setComment____Co_00107211[7];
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


// ==== 00119984  Json::Value::CZString::CZString  size=152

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


// ==== 00119a1c  Json::Value::CZString::CZString  size=180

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


// ==== 00119ad0  Json::Value::Value  size=132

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


// ==== 00119b54  Json::Value::Value  size=36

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


// ==== 00119b78  Json::Value::Value  size=184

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


// ==== 00119c30  Json::Value::Value  size=372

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


// ==== 00119da4  Json::Value::~Value  size=156

/* Json::Value::~Value() */

void __thiscall Json::Value::~Value(Value *this)

{
  uint uVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  
  uVar1 = *(ushort *)(this + 8) & 0xff;
  if (uVar1 - 6 < 2) {
    pvVar3 = *(void **)this;
    if (pvVar3 != (void *)0x0) {
      FUN_0011adc8((long)pvVar3,*(undefined8 **)((long)pvVar3 + 8));
      operator_delete(pvVar3);
    }
  }
  else if ((uVar1 == 4) && ((*(ushort *)(this + 8) >> 8 & 1) != 0)) {
    free(*(void **)this);
  }
  if (*(long *)(this + 0x10) != 0) {
    plVar2 = (long *)(*(long *)(this + 0x10) + -8);
    if (*plVar2 != 0) {
      lVar4 = *plVar2 << 3;
      do {
        if (*(void **)((long)plVar2 + lVar4) != (void *)0x0) {
          free(*(void **)((long)plVar2 + lVar4));
        }
        lVar4 = lVar4 + -8;
      } while (lVar4 != 0);
    }
    operator_delete__(plVar2);
    return;
  }
  return;
}


// ==== 00119e40  Json::Value::operator=  size=36

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value) */

Value * __thiscall Json::Value::operator=(Value *this,undefined8 *param_1)

{
  swap(this,param_1);
  return this;
}


// ==== 00119e64  Json::Value::swap  size=112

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


// ==== 00119ed4  Json::Value::type  size=8

/* Json::Value::type() const */

Value __thiscall Json::Value::type(Value *this)

{
  return this[8];
}


// ==== 00119edc  Json::Value::asCString  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asCString() const */

undefined8 __thiscall Json::Value::asCString(Value *this)

{
  if (this[8] == (Value)0x4) {
    return *(undefined8 *)this;
  }
  uRam00000000000002c2 = s_in_Json__Value__asCString____req_00106ae6._40_8_;
  _DAT_000002ba = s_in_Json__Value__asCString____req_00106ae6._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__asCString____req_00106ae6._24_8_;
  _DAT_000002aa = s_in_Json__Value__asCString____req_00106ae6._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__asCString____req_00106ae6._8_8_;
  _DAT_0000029a = s_in_Json__Value__asCString____req_00106ae6._0_8_;
  _DAT_000002ca = 0x65;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 00119f38  Json::Value::asInt64  size=252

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
      uVar5 = CONCAT71(s_LargestUInt_out_of_Int64_range_00106d3f._16_7_,
                       s_LargestUInt_out_of_Int64_range_00106d3f[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestUInt_out_of_Int64_range_00106d3f[0xf],
                    s_LargestUInt_out_of_Int64_range_00106d3f._8_7_);
      puVar3 = (undefined8 *)&DAT_000002a9;
      uVar6 = s_LargestUInt_out_of_Int64_range_00106d3f._23_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int64_range_00106d3f._0_8_;
LAB_0011a020:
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
      uVar5 = CONCAT26(s_double_out_of_Int64_range_001069e7._16_2_,
                       s_double_out_of_Int64_range_001069e7._10_6_);
      uRam00000000000002a2 =
           CONCAT62(s_double_out_of_Int64_range_001069e7._10_6_,
                    s_double_out_of_Int64_range_001069e7._8_2_);
      puVar3 = (undefined8 *)&DAT_000002a4;
      uVar6 = s_double_out_of_Int64_range_001069e7._18_8_;
      _DAT_0000029a = s_double_out_of_Int64_range_001069e7._0_8_;
      goto LAB_0011a020;
    }
    uVar2 = (ulong)dVar4;
    break;
  default:
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_Int6_00107648._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int6_00107648._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int6_00107648._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int6_00107648._0_8_;
    _DAT_000002b9 = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar2 = (ulong)(byte)*this;
  }
  return uVar2;
}


// ==== 0011a034  Json::Value::isInt64  size=140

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


// ==== 0011a0c0  Json::Value::asUInt64  size=244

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
      uVar5 = CONCAT71(s_LargestInt_out_of_UInt64_range_0010773f._16_7_,
                       s_LargestInt_out_of_UInt64_range_0010773f[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestInt_out_of_UInt64_range_0010773f[0xf],
                    s_LargestInt_out_of_UInt64_range_0010773f._8_7_);
      puVar3 = (undefined8 *)&DAT_000002a9;
      uVar6 = s_LargestInt_out_of_UInt64_range_0010773f._23_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt64_range_0010773f._0_8_;
LAB_0011a1a0:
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
      uVar5 = CONCAT35(s_double_out_of_UInt64_range_0010775e._16_3_,
                       s_double_out_of_UInt64_range_0010775e._11_5_);
      uRam00000000000002a2 =
           CONCAT53(s_double_out_of_UInt64_range_0010775e._11_5_,
                    s_double_out_of_UInt64_range_0010775e._8_3_);
      puVar3 = (undefined8 *)&DAT_000002a5;
      uVar6 = s_double_out_of_UInt64_range_0010775e._19_8_;
      _DAT_0000029a = s_double_out_of_UInt64_range_0010775e._0_8_;
      goto LAB_0011a1a0;
    }
    uVar2 = (ulong)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_00106a01._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_00106a01._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_00106a01._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_00106a01._0_8_;
    _DAT_000002ba = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar2 = (ulong)(byte)*this;
  }
  return uVar2;
}


// ==== 0011a1b4  Json::Value::isUInt64  size=132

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


// ==== 0011a238  Json::Value::asLargestInt  size=4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asLargestInt() const */

ulong __thiscall Json::Value::asLargestInt(Value *this)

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
      uVar5 = CONCAT71(s_LargestUInt_out_of_Int64_range_00106d3f._16_7_,
                       s_LargestUInt_out_of_Int64_range_00106d3f[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestUInt_out_of_Int64_range_00106d3f[0xf],
                    s_LargestUInt_out_of_Int64_range_00106d3f._8_7_);
      puVar3 = (undefined8 *)&DAT_000002a9;
      uVar6 = s_LargestUInt_out_of_Int64_range_00106d3f._23_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int64_range_00106d3f._0_8_;
LAB_0011a020:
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
      uVar5 = CONCAT26(s_double_out_of_Int64_range_001069e7._16_2_,
                       s_double_out_of_Int64_range_001069e7._10_6_);
      uRam00000000000002a2 =
           CONCAT62(s_double_out_of_Int64_range_001069e7._10_6_,
                    s_double_out_of_Int64_range_001069e7._8_2_);
      puVar3 = (undefined8 *)&DAT_000002a4;
      uVar6 = s_double_out_of_Int64_range_001069e7._18_8_;
      _DAT_0000029a = s_double_out_of_Int64_range_001069e7._0_8_;
      goto LAB_0011a020;
    }
    uVar2 = (ulong)dVar4;
    break;
  default:
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_Int6_00107648._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int6_00107648._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int6_00107648._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int6_00107648._0_8_;
    _DAT_000002b9 = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar2 = (ulong)(byte)*this;
  }
  return uVar2;
}


// ==== 0011a23c  Json::Value::asLargestUInt  size=4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asLargestUInt() const */

ulong __thiscall Json::Value::asLargestUInt(Value *this)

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
      uVar5 = CONCAT71(s_LargestInt_out_of_UInt64_range_0010773f._16_7_,
                       s_LargestInt_out_of_UInt64_range_0010773f[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestInt_out_of_UInt64_range_0010773f[0xf],
                    s_LargestInt_out_of_UInt64_range_0010773f._8_7_);
      puVar3 = (undefined8 *)&DAT_000002a9;
      uVar6 = s_LargestInt_out_of_UInt64_range_0010773f._23_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt64_range_0010773f._0_8_;
LAB_0011a1a0:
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
      uVar5 = CONCAT35(s_double_out_of_UInt64_range_0010775e._16_3_,
                       s_double_out_of_UInt64_range_0010775e._11_5_);
      uRam00000000000002a2 =
           CONCAT53(s_double_out_of_UInt64_range_0010775e._11_5_,
                    s_double_out_of_UInt64_range_0010775e._8_3_);
      puVar3 = (undefined8 *)&DAT_000002a5;
      uVar6 = s_double_out_of_UInt64_range_0010775e._19_8_;
      _DAT_0000029a = s_double_out_of_UInt64_range_0010775e._0_8_;
      goto LAB_0011a1a0;
    }
    uVar2 = (ulong)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_00106a01._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_00106a01._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_00106a01._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_00106a01._0_8_;
    _DAT_000002ba = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar2 = (ulong)(byte)*this;
  }
  return uVar2;
}


// ==== 0011a240  Json::Value::asDouble  size=160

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
    uRam00000000000002b2 = s_Value_is_not_convertible_to_doub_00106b7c._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_doub_00106b7c._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_doub_00106b7c._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_doub_00106b7c._0_8_;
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


// ==== 0011a2e0  Json::Value::asBool  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asBool() const */

bool __thiscall Json::Value::asBool(Value *this)

{
  bool bVar1;
  
  bVar1 = false;
  switch(this[8]) {
  case (Value)0x0:
    goto switchD_0011a310_caseD_0;
  case (Value)0x1:
  case (Value)0x2:
    bVar1 = *(long *)this == 0;
    break;
  case (Value)0x3:
    bVar1 = *(double *)this == 0.0;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_bool_00107703._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_bool_00107703._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_bool_00107703._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_bool_00107703._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    bVar1 = *this == (Value)0x0;
  }
  bVar1 = !bVar1;
switchD_0011a310_caseD_0:
  return bVar1;
}


// ==== 0011a370  Json::Value::size  size=108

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


// ==== 0011a3dc  Json::Value::isArray  size=16

/* Json::Value::isArray() const */

bool __thiscall Json::Value::isArray(Value *this)

{
  return this[8] == (Value)0x6;
}


// ==== 0011a3ec  Json::Value::isObject  size=16

/* Json::Value::isObject() const */

bool __thiscall Json::Value::isObject(Value *this)

{
  return this[8] == (Value)0x7;
}


// ==== 0011a3fc  Json::Value::operator[]  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](unsigned int) */

long * __thiscall Json::Value::operator[](Value *this,int param_1)

{
  ushort uVar1;
  long lVar2;
  char *__ptr;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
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
    uRam00000000000002ce = s_in_Json__Value__operator___Array_00106c45._52_8_;
    _DAT_000002ca = s_in_Json__Value__operator___Array_00106c45._48_4_;
    uRam00000000000002c2 = s_in_Json__Value__operator___Array_00106c45._40_4_;
    _DAT_000002c6 = s_in_Json__Value__operator___Array_00106c45._44_4_;
    _DAT_000002ba = s_in_Json__Value__operator___Array_00106c45._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__operator___Array_00106c45._24_8_;
    _DAT_000002aa = s_in_Json__Value__operator___Array_00106c45._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__operator___Array_00106c45._8_8_;
    _DAT_0000029a = s_in_Json__Value__operator___Array_00106c45._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  local_58 = (char *)0x0;
  plVar6 = (long *)(*(long *)this + 8);
  local_50 = param_1;
  plVar6 = (long *)FUN_0011b2f8(*(long *)this,&local_58,*plVar6,(long)plVar6);
  __ptr = local_58;
  if ((long *)(*(long *)this + 8) != plVar6) {
    plVar5 = plVar6 + 4;
    if ((char *)*plVar5 == (char *)0x0) {
      if ((int)plVar6[5] == local_50) goto joined_r0x0011a58c;
    }
    else {
      iVar3 = strcmp((char *)*plVar5,local_58);
      if (iVar3 == 0) goto joined_r0x0011a58c;
    }
  }
  CZString::CZString((CZString *)&local_90,(long *)&local_58);
  Value(aVStack_80,(undefined8 *)&DAT_00107b4f);
  plVar5 = FUN_0011aef8(*(long **)this,plVar6,&local_90,(long *)&local_90);
  plVar5 = plVar5 + 4;
  ~Value(aVStack_80);
  __ptr = local_58;
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
    __ptr = local_58;
  }
joined_r0x0011a58c:
  if ((__ptr != (char *)0x0) && (local_50 == 1)) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar5 + 2;
}


// ==== 0011a5d4  Json::Value::operator[]  size=200

/* Json::Value::operator[](unsigned int) const */

long * __thiscall Json::Value::operator[](Value *this,int param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)&DAT_00107b4f;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x6) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](ArrayIndex)const: requires arrayValue",0x41);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_48 = (void *)0x0;
    local_40 = param_1;
    plVar2 = FUN_0011b288(*(long *)this,&local_48);
    if ((long *)(*(long *)this + 8) != plVar2) {
      plVar3 = plVar2 + 6;
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a69c  Json::Value::operator[]  size=44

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


// ==== 0011a6c8  Json::Value::operator[]  size=8

/* Json::Value::operator[](char const*) */

void __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  resolveReference(this,param_1,0);
  return;
}


// ==== 0011a6d0  Json::Value::resolveReference  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::resolveReference(char const*, bool) */

long * __thiscall Json::Value::resolveReference(Value *this,char *param_1,ulong param_2)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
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
    uRam00000000000002cb = s_in_Json__Value__resolveReference_00107118._49_8_;
    DAT_000002ca = s_in_Json__Value__resolveReference_00107118[0x30];
    cRam00000000000002c2 = s_in_Json__Value__resolveReference_00107118[0x28];
    _DAT_000002c3 = s_in_Json__Value__resolveReference_00107118._41_7_;
    _DAT_000002ba = s_in_Json__Value__resolveReference_00107118._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__resolveReference_00107118._24_8_;
    _DAT_000002aa = s_in_Json__Value__resolveReference_00107118._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resolveReference_00107118._8_8_;
    _DAT_0000029a = s_in_Json__Value__resolveReference_00107118._0_8_;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  iVar3 = 0;
  if ((param_2 & 1) == 0) {
    iVar3 = 2;
  }
  CZString::CZString((CZString *)&local_58,param_1,iVar3);
  plVar6 = (long *)(*(long *)this + 8);
  plVar6 = (long *)FUN_0011b2f8(*(long *)this,&local_58,*plVar6,(long)plVar6);
  if ((long *)(*(long *)this + 8) != plVar6) {
    plVar5 = plVar6 + 4;
    if ((char *)*plVar5 == (char *)0x0) {
      if ((int)plVar6[5] == local_50) goto LAB_0011a868;
    }
    else {
      iVar3 = strcmp((char *)*plVar5,local_58);
      if (iVar3 == 0) goto LAB_0011a868;
    }
  }
  CZString::CZString((CZString *)&local_90,(long *)&local_58);
  Value(aVStack_80,(undefined8 *)&DAT_00107b4f);
  plVar5 = FUN_0011aef8(*(long **)this,plVar6,&local_90,(long *)&local_90);
  plVar5 = plVar5 + 4;
  ~Value(aVStack_80);
  if ((local_90 != (void *)0x0) && (local_88 == 1)) {
    free(local_90);
  }
LAB_0011a868:
  if ((local_58 != (char *)0x0) && (local_50 == 1)) {
    free(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar5 + 2;
}


// ==== 0011a8b0  Json::Value::operator[]  size=200

/* Json::Value::operator[](char const*) const */

long * __thiscall Json::Value::operator[](Value *this,void *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)&DAT_00107b4f;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x7) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](char const*)const: requires objectValue",0x43
            );
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_40 = 0;
    local_48 = param_1;
    plVar2 = FUN_0011b288(*(long *)this,&local_48);
    if ((long *)(*(long *)this + 8) != plVar2) {
      plVar3 = plVar2 + 6;
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a978  Json::Value::operator[]  size=20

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


// ==== 0011a98c  Json::Value::append  size=160

/* Json::Value::append(Json::Value const&) */

long * __thiscall Json::Value::append(Value *this,undefined8 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_48;
  ushort local_40;
  long local_30;
  long lStack_28;
  
  Value((Value *)&local_48,param_1);
  iVar4 = size(this);
  plVar5 = operator[](this,iVar4);
  uVar1 = *(ushort *)(plVar5 + 1);
  lVar6 = *plVar5;
  *plVar5 = local_48;
  uVar2 = local_40 & 0x100;
  uVar3 = local_40 & 0xff;
  local_40 = local_40 & 0xfe00 | uVar1 & 0xff | uVar1 & 0x100;
  *(ushort *)(plVar5 + 1) = uVar1 & 0xfe00 | uVar3 | uVar2;
  lVar8 = plVar5[4];
  lVar7 = plVar5[3];
  plVar5[4] = lStack_28;
  plVar5[3] = local_30;
  local_48 = lVar6;
  local_30 = lVar7;
  lStack_28 = lVar8;
  ~Value((Value *)&local_48);
  return plVar5;
}


// ==== 0011aa2c  Json::Value::getMemberNames  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::getMemberNames() const */

void Json::Value::getMemberNames(long *param_1,long *param_2)

{
  long lVar1;
  ulong *puVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  ulong local_68;
  ulong uStack_60;
  void *local_58;
  long local_50;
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
      uRam00000000000002ce = s_in_Json__Value__getMemberNames___0010766b._52_8_;
      _DAT_000002ca = s_in_Json__Value__getMemberNames___0010766b._48_4_;
      uRam00000000000002c2 = s_in_Json__Value__getMemberNames___0010766b._40_4_;
      _DAT_000002c6 = s_in_Json__Value__getMemberNames___0010766b._44_4_;
      _DAT_000002ba = s_in_Json__Value__getMemberNames___0010766b._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__getMemberNames___0010766b._24_8_;
      _DAT_000002aa = s_in_Json__Value__getMemberNames___0010766b._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__getMemberNames___0010766b._8_8_;
      _DAT_0000029a = s_in_Json__Value__getMemberNames___0010766b._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    puStack_48 = (ulong *)0x0;
    local_40 = (ulong *)0x0;
    local_50 = 0;
    FUN_0011abc8(&local_50,*(ulong *)(*param_2 + 0x10));
    puVar6 = (undefined8 *)*param_2;
    plVar7 = (long *)*puVar6;
    while (puVar2 = puStack_48, lVar5 = local_50, plVar7 != puVar6 + 1) {
      std::string::string<decltype(nullptr)>((string *)&local_68,(char *)plVar7[4]);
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
        FUN_0011b46c(&local_50,&local_68);
        if ((local_68 & 1) != 0) {
          operator_delete(local_58);
        }
      }
      plVar4 = (long *)plVar7[1];
      if ((long *)plVar7[1] == (long *)0x0) {
        plVar4 = plVar7 + 2;
        bVar3 = *(long **)*plVar4 != plVar7;
        plVar7 = (long *)*plVar4;
        if (bVar3) {
          do {
            lVar5 = *plVar4;
            plVar4 = (long *)(lVar5 + 0x10);
            plVar7 = (long *)*plVar4;
          } while (*plVar7 != lVar5);
        }
      }
      else {
        do {
          plVar7 = plVar4;
          plVar4 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
      }
    }
    local_50 = 0;
    puStack_48 = (ulong *)0x0;
    param_1[1] = (long)puVar2;
    *param_1 = lVar5;
    param_1[2] = (long)local_40;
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


// ==== 0011abc8  FUN_0011abc8  size=244

void FUN_0011abc8(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long local_50;
  long local_48;
  long local_40;
  long lStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ulong)((param_1[2] - *param_1 >> 3) * -0x5555555555555555) < param_2) {
    std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50,param_2,
               (param_1[1] - *param_1 >> 3) * -0x5555555555555555,param_1 + 2);
    local_50 = *param_1;
    lVar2 = param_1[1];
    if (lVar2 != local_50) {
      do {
        uVar5 = *(undefined8 *)(lVar2 + -0x10);
        uVar4 = *(undefined8 *)(lVar2 + -0x18);
        *(undefined8 *)(local_48 + -8) = *(undefined8 *)(lVar2 + -8);
        *(undefined8 *)(local_48 + -0x10) = uVar5;
        *(undefined8 *)(local_48 + -0x18) = uVar4;
        *(undefined8 *)(lVar2 + -0x10) = 0;
        *(undefined8 *)(lVar2 + -8) = 0;
        *(undefined8 *)(lVar2 + -0x18) = 0;
        lVar2 = lVar2 + -0x18;
        local_48 = local_48 + -0x18;
      } while (local_50 != lVar2);
      local_50 = *param_1;
      lVar2 = param_1[1];
    }
    *param_1 = local_48;
    lVar3 = param_1[2];
    param_1[2] = lStack_38;
    param_1[1] = local_40;
    local_48 = local_50;
    local_40 = lVar2;
    lStack_38 = lVar3;
    std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011acbc  Json::Value::hasComment  size=32

/* Json::Value::hasComment(Json::CommentPlacement) const */

bool __thiscall Json::Value::hasComment(Value *this,uint param_1)

{
  if (*(long *)(this + 0x10) != 0) {
    return *(long *)(*(long *)(this + 0x10) + (ulong)param_1 * 8) != 0;
  }
  return false;
}


// ==== 0011acdc  Json::Value::getComment  size=36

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


// ==== 0011ad00  Json::Value::toStyledString  size=112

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


// ==== 0011ad70  Json::StyledWriter::~StyledWriter  size=88

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  *(undefined **)this = PTR_vtable_0012cde8 + 0x10;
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


// ==== 0011adc8  FUN_0011adc8  size=76

void FUN_0011adc8(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_0011adc8(param_1,(undefined8 *)*param_2);
    uVar1 = FUN_0011adc8(param_1,(undefined8 *)param_2[1]);
    std::
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
    ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(uVar1,param_1 + 8,param_2 + 4);
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 0011ae14  std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>  size=68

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


// ==== 0011ae58  std::map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=160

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
      FUN_0011aef8((long *)this,(long *)(this + 8),param_1 + 4,param_1 + 4);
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


// ==== 0011aef8  FUN_0011aef8  size=192

long * FUN_0011aef8(long *param_1,long *param_2,undefined8 *param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lStack_70;
  long local_68;
  long *local_60;
  long *plStack_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = FUN_0011afb8(param_1,param_2,&local_68,&lStack_70,param_3);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x58);
    local_60 = plVar3;
    plStack_58 = param_1 + 1;
    Json::Value::CZString::CZString((CZString *)(plVar3 + 4),param_4);
    Json::Value::Value((Value *)(plVar3 + 6),param_4 + 2);
    plVar3 = local_60;
    local_50 = 1;
    FUN_00112ec0(param_1,local_68,plVar2,local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011afb8  FUN_0011afb8  size=496

long * FUN_0011afb8(undefined8 *param_1,long *param_2,long *param_3,long *param_4,
                   undefined8 *param_5)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  char *__s1;
  long *plVar6;
  char *__s2;
  long *plVar7;
  
  if (param_1 + 1 == param_2) {
LAB_0011b04c:
    plVar7 = (long *)*param_2;
    plVar4 = param_2;
    if ((long *)*param_1 != param_2) {
      plVar1 = plVar7;
      plVar6 = param_2;
      if (plVar7 == (long *)0x0) {
        do {
          plVar4 = (long *)plVar6[2];
          bVar2 = (long *)*plVar4 == plVar6;
          plVar6 = plVar4;
        } while (bVar2);
      }
      else {
        do {
          plVar4 = plVar1;
          plVar1 = (long *)plVar4[1];
        } while ((long *)plVar4[1] != (long *)0x0);
      }
      if ((char *)plVar4[4] == (char *)0x0) {
        if (*(uint *)(param_5 + 1) <= *(uint *)(plVar4 + 5)) goto LAB_0011b164;
      }
      else {
        iVar3 = strcmp((char *)plVar4[4],(char *)*param_5);
        if (-1 < iVar3) goto LAB_0011b164;
      }
    }
    if (plVar7 == (long *)0x0) {
      *param_3 = (long)param_2;
    }
    else {
      *param_3 = (long)plVar4;
      param_2 = plVar4 + 1;
    }
  }
  else {
    __s1 = (char *)*param_5;
    if (__s1 == (char *)0x0) {
      if (*(uint *)(param_5 + 1) < *(uint *)(param_2 + 5)) goto LAB_0011b04c;
      __s2 = (char *)param_2[4];
      if (__s2 == (char *)0x0) goto LAB_0011b0dc;
LAB_0011b010:
      iVar3 = strcmp(__s2,__s1);
      if (-1 < iVar3) {
LAB_0011b0ec:
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
    }
    else {
      __s2 = (char *)param_2[4];
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 < 0) goto LAB_0011b04c;
      if (__s2 != (char *)0x0) goto LAB_0011b010;
LAB_0011b0dc:
      if (*(uint *)(param_5 + 1) <= *(uint *)(param_2 + 5)) goto LAB_0011b0ec;
    }
    plVar4 = (long *)param_2[1];
    if (plVar4 == (long *)0x0) {
      plVar4 = param_2 + 2;
      plVar7 = (long *)*plVar4;
      if ((long *)*plVar7 != param_2) {
        do {
          lVar5 = *plVar4;
          plVar4 = (long *)(lVar5 + 0x10);
          plVar7 = (long *)*plVar4;
        } while (*plVar7 != lVar5);
      }
    }
    else {
      do {
        plVar7 = plVar4;
        plVar4 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
    }
    if (plVar7 != param_1 + 1) {
      if (__s1 == (char *)0x0) {
        if (*(uint *)(plVar7 + 5) <= *(uint *)(param_5 + 1)) goto LAB_0011b164;
      }
      else {
        iVar3 = strcmp(__s1,(char *)plVar7[4]);
        if (-1 < iVar3) {
LAB_0011b164:
          plVar4 = FUN_0011b1a8((long)param_1,param_3,param_5);
          return plVar4;
        }
      }
    }
    if (param_2[1] == 0) {
      *param_3 = (long)param_2;
      param_2 = param_2 + 1;
    }
    else {
      *param_3 = (long)plVar7;
      param_2 = plVar7;
    }
  }
  return param_2;
}


// ==== 0011b1a8  FUN_0011b1a8  size=224

long * FUN_0011b1a8(long param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  char *__s1;
  char *__s2;
  long *plVar3;
  long *plVar4;
  
  plVar2 = (long *)(param_1 + 8);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)0x0) {
    *param_2 = (long)plVar2;
  }
  else {
    __s1 = (char *)*param_3;
    plVar2 = (long *)(param_1 + 8);
    if (__s1 == (char *)0x0) goto LAB_0011b208;
LAB_0011b1dc:
    __s2 = (char *)plVar3[4];
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 < 0) goto LAB_0011b218;
    if (__s2 == (char *)0x0) goto LAB_0011b230;
    while (iVar1 = strcmp(__s2,__s1), plVar4 = plVar3, iVar1 < 0) {
      while( true ) {
        plVar2 = plVar4 + 1;
        plVar3 = (long *)*plVar2;
        if (plVar3 == (long *)0x0) goto LAB_0011b258;
        while( true ) {
          if (__s1 != (char *)0x0) goto LAB_0011b1dc;
LAB_0011b208:
          if (*(uint *)(plVar3 + 5) <= *(uint *)(param_3 + 1)) break;
LAB_0011b218:
          plVar2 = plVar3;
          plVar3 = (long *)*plVar2;
          if (plVar3 == (long *)0x0) {
            *param_2 = (long)plVar2;
            return plVar2;
          }
        }
        __s2 = (char *)plVar3[4];
        if (__s2 != (char *)0x0) break;
LAB_0011b230:
        plVar4 = plVar3;
        if (*(uint *)(param_3 + 1) <= *(uint *)(plVar3 + 5)) goto LAB_0011b258;
      }
    }
LAB_0011b258:
    *param_2 = (long)plVar4;
  }
  return plVar2;
}


// ==== 0011b288  FUN_0011b288  size=112

long * FUN_0011b288(long param_1,undefined8 *param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  
  plVar3 = (long *)(param_1 + 8);
  plVar2 = (long *)FUN_0011b2f8(param_1,param_2,*plVar3,(long)plVar3);
  if (plVar3 != plVar2) {
    if ((char *)*param_2 == (char *)0x0) {
      if (*(uint *)(plVar2 + 5) <= *(uint *)(param_2 + 1)) {
        return plVar2;
      }
    }
    else {
      iVar1 = strcmp((char *)*param_2,(char *)plVar2[4]);
      if (-1 < iVar1) {
        return plVar2;
      }
    }
  }
  return plVar3;
}


// ==== 0011b2f8  FUN_0011b2f8  size=116

long FUN_0011b2f8(undefined8 param_1,undefined8 *param_2,long param_3,long param_4)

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


// ==== 0011b36c  std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer  size=116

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


// ==== 0011b3e0  std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer  size=56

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


// ==== 0011b418  std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end  size=84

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


// ==== 0011b46c  FUN_0011b46c  size=352

void FUN_0011b46c(long *param_1,undefined8 *param_2)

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
  long local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555;
  uVar1 = lVar4 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar7 = param_1[2] - *param_1 >> 3;
    uVar6 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,lVar4,
               param_1 + 2);
    uVar9 = param_2[1];
    uVar8 = *param_2;
    local_50[2] = param_2[2];
    local_50[1] = uVar9;
    *local_50 = uVar8;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    puVar2 = local_50 + 3;
    local_60 = (undefined8 *)*param_1;
    local_50 = (undefined8 *)param_1[1];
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
      local_60 = (undefined8 *)*param_1;
      local_50 = (undefined8 *)param_1[1];
    }
    *param_1 = (long)local_58;
    param_1[1] = (long)puVar2;
    lVar4 = param_1[2];
    param_1[2] = local_48;
    local_58 = local_60;
    local_48 = lVar4;
    std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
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


// ==== 0011b5cc  Json::valueToString  size=160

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


// ==== 0011b66c  Json::valueToString  size=232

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


// ==== 0011b754  snprintf  size=152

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


// ==== 0011b7ec  Json::valueToQuotedString  size=1060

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
          goto LAB_0011bb5c;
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
    puVar1 = PTR_vtable_0012cdf0 + 0x10;
    do {
      uVar9 = (uint)(byte)*this;
      switch(*this) {
      case (Json)0x0:
        goto switchD_0011b90c_caseD_0;
      case (Json)0x1:
      case (Json)0x2:
      case (Json)0x3:
      case (Json)0x4:
      case (Json)0x5:
      case (Json)0x6:
      case (Json)0x7:
      case (Json)0xb:
        goto switchD_0011b90c_caseD_1;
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
        goto switchD_0011b90c_caseD_1;
      }
      std::string::append((char *)&local_198);
LAB_0011bb10:
      this = this + 1;
    } while( true );
  }
  std::string::string<decltype(nullptr)>(param_1,"");
LAB_0011bb5c:
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
switchD_0011b90c_caseD_1:
  if (uVar9 - 1 < 0x1f) {
    local_180 = PTR_DAT_0012ce00 + 0x18;
    local_110[0] = PTR_DAT_0012ce00 + 0x40;
    std::ios_base::init((ios *)local_110);
    local_80 = 0xffffffff;
    local_88 = 0;
    puVar2 = PTR_DAT_0012ce08 + 0x18;
    puVar3 = PTR_DAT_0012ce08 + 0x40;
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
                        ((ostream *)&local_180,0x106d5e,2);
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
    puStack_178 = PTR_vtable_0012cdf0 + 0x10;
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
  goto LAB_0011bb10;
switchD_0011b90c_caseD_0:
  std::string::append((char *)&local_198);
  *(undefined8 *)(param_1 + 8) = uStack_190;
  *(ulong *)param_1 = local_198;
  *(void **)(param_1 + 0x10) = local_188;
  goto LAB_0011bb5c;
}


// ==== 0011bc10  std::ostringstream::~ostringstream  size=132

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_DAT_0012ce08 + 0x40;
  puVar2 = PTR_vtable_0012cdf0 + 0x10;
  *(undefined **)this = PTR_DAT_0012ce08 + 0x18;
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


// ==== 0011bc94  Json::StyledWriter::StyledWriter  size=60

/* Json::StyledWriter::StyledWriter() */

void __thiscall Json::StyledWriter::StyledWriter(StyledWriter *this)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  uVar2 = DAT_00107b90;
  puVar1 = PTR_vtable_0012cde8 + 0x10;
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


// ==== 0011bcd0  Json::StyledWriter::write  size=152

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


// ==== 0011bd68  Json::StyledWriter::writeCommentBeforeValue  size=332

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


// ==== 0011beb4  Json::StyledWriter::writeValue  size=748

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
    goto LAB_0011c0d0;
  case (Value)0x1:
    pJVar6 = (Json *)Value::asLargestInt(param_1);
    valueToString(&local_78,pJVar6);
    break;
  case (Value)0x2:
    uVar4 = Value::asLargestUInt(param_1);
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
    if (((byte)local_90[0] & 1) == 0) goto switchD_0011bf0c_default;
    goto LAB_0011c0f0;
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
LAB_0011c0d0:
    std::string::string<decltype(nullptr)>(&local_78,pcVar8);
    break;
  case (Value)0x6:
    writeArrayValue(this,param_1);
    goto switchD_0011bf0c_default;
  case (Value)0x7:
    Value::getMemberNames((long *)&local_78,(long *)param_1);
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
    goto switchD_0011bf0c_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_0011c0f0:
    operator_delete(local_80);
  }
switchD_0011bf0c_default:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011c1a0  Json::StyledWriter::writeCommentAfterValueOnSameLine  size=412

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


// ==== 0011c33c  Json::StyledWriter::pushValue  size=116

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
      FUN_0011d36c((long *)(this + 8),param_1);
      return;
    }
    std::string::string(*(string **)(this + 0x10),param_1);
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 0x18;
  }
  return;
}


// ==== 0011c3b0  Json::StyledWriter::writeArrayValue  size=552

/* Json::StyledWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeArrayValue(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  bool bVar7;
  uint uVar8;
  Value *pVVar9;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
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
    bVar7 = isMultineArray(this,param_1);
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
      goto LAB_0011c5a4;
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
      pVVar9 = (Value *)Value::operator[](param_1,(int)uVar10);
      writeCommentBeforeValue(this,pVVar9);
      if (lVar3 == lVar4) {
        writeIndent(this);
        writeValue(this,pVVar9,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      }
      else {
        writeWithIndent(this,(byte *)(*(long *)(this + 8) + lVar11));
      }
      if (uVar8 - 1 == uVar10) break;
      std::string::push_back((char)this + ' ');
      writeCommentAfterValueOnSameLine(this,pVVar9);
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 0x18;
    }
    writeCommentAfterValueOnSameLine(this,pVVar9);
    unindent(this);
    std::string::string<decltype(nullptr)>(local_80,"]");
    writeWithIndent(this,(byte *)local_80);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0011c5a4:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c5d8  Json::StyledWriter::writeWithIndent  size=64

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


// ==== 0011c618  Json::StyledWriter::indent  size=248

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
    if (uVar1 == 0) goto LAB_0011c6a8;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
  }
  memset(pvVar3,0x20,__n);
LAB_0011c6a8:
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


// ==== 0011c710  Json::StyledWriter::unindent  size=40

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


// ==== 0011c738  Json::StyledWriter::isMultineArray  size=348

/* Json::StyledWriter::isMultineArray(Json::Value const&) */

bool __thiscall Json::StyledWriter::isMultineArray(StyledWriter *this,Value *param_1)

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
    FUN_0011abc8((long *)(this + 8),(long)(int)uVar3);
    this[0x58] = (StyledWriter)0x1;
    iVar9 = uVar3 * 2 + 2;
    if (0 < (int)uVar3) {
      lVar10 = 0;
      uVar7 = 0;
      do {
        pVVar5 = (Value *)Value::operator[](param_1,(int)uVar7);
        writeValue(this,pVVar5,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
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


// ==== 0011c894  Json::StyledWriter::writeIndent  size=152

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
    if ((byte)SVar1 >> 1 == 0) goto LAB_0011c8fc;
  }
  else if (*(long *)(this + 0x28) == 0) goto LAB_0011c8fc;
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
LAB_0011c8fc:
  pSVar3 = this + 0x39;
  if (((byte)this[0x38] & 1) != 0) {
    pSVar3 = *(StyledWriter **)(this + 0x48);
  }
  std::string::append((char *)pSVar4,(ulong)pSVar3);
  return;
}


// ==== 0011c92c  Json::StyledWriter::normalizeEOL  size=168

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


// ==== 0011c9d4  Json::StyledWriter::~StyledWriter  size=36

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  ~StyledWriter(this);
  operator_delete(this);
  return;
}


// ==== 0011c9f8  std::ostringstream::~ostringstream  size=140

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_DAT_0012ce08 + 0x40;
  puVar2 = PTR_vtable_0012cdf0 + 0x10;
  *(undefined **)this_00 = PTR_DAT_0012ce08 + 0x18;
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


// ==== 0011ca84  std::ostringstream::~ostringstream  size=140

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_DAT_0012ce08 + 0x40;
  puVar2 = PTR_vtable_0012cdf0 + 0x10;
  *(undefined **)this = PTR_DAT_0012ce08 + 0x18;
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


// ==== 0011cb10  std::ostringstream::~ostringstream  size=148

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_DAT_0012ce08 + 0x40;
  puVar2 = PTR_vtable_0012cdf0 + 0x10;
  *(undefined **)this_00 = PTR_DAT_0012ce08 + 0x18;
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


// ==== 0011cba4  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0012cdf0 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 0011cbe4  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_0012cdf0 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 0011cc2c  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_0011cc90;
LAB_0011cc7c:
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
      if (param_2 == 0) goto LAB_0011cc7c;
LAB_0011cc90:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_0011ccec;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_0011ccf0;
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
      goto LAB_0011ccf0;
    }
  }
LAB_0011ccec:
  uVar3 = 0xffffffffffffffff;
LAB_0011ccf0:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 0011cd20  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0011cd30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 0011cd34  std::stringbuf::underflow  size=80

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


// ==== 0011cd84  std::stringbuf::pbackfail  size=112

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


// ==== 0011cdf4  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x0011cf70. Too many branches */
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


// ==== 0011cf74  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 0011d0a4  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_0011d1fc;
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
      if (uVar3 != __n) goto LAB_0011d1f8;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_0011d1fc;
    }
  }
LAB_0011d1f8:
  param_1 = (long *)0x0;
LAB_0011d1fc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d234  std::stringbuf::str  size=312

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
LAB_0011d364:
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
    if (0xffffffffffffffef < uVar5) goto LAB_0011d364;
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


// ==== 0011d36c  FUN_0011d36c  size=336

void FUN_0011d36c(long *param_1,string *param_2)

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
  long local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555;
  uVar1 = lVar4 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar7 = param_1[2] - *param_1 >> 3;
    uVar6 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,lVar4,
               param_1 + 2);
    std::string::string(local_50,param_2);
    psVar2 = local_50 + 0x18;
    local_60 = (string *)*param_1;
    local_50 = (string *)param_1[1];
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
      local_60 = (string *)*param_1;
      local_50 = (string *)param_1[1];
    }
    *param_1 = (long)local_58;
    param_1[1] = (long)psVar2;
    lVar4 = param_1[2];
    param_1[2] = local_48;
    local_58 = local_60;
    local_48 = lVar4;
    std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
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


// ==== 0011d4bc  __android_log_cache_available  size=152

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


// ==== 0011d554  __android_log_close  size=220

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
  puVar5 = PTR___android_log_persist_write_0012ce18;
  uVar10 = (ulong)uVar9;
  PTR___write_to_log_init_0012e5b0 = __write_to_log_init;
  plVar8 = (long *)*(long *)PTR___android_log_persist_write_0012ce18;
  puVar4 = (undefined8 *)PTR___android_log_transport_write_0012ce20;
  while ((plVar3 = plVar8, PTR___android_log_transport_write_0012ce20 = (undefined *)puVar4,
         plVar3 != (long *)puVar5 && (plVar3 != (long *)*plVar3))) {
    plVar8 = (long *)*plVar3;
    if ((code *)plVar3[7] != (code *)0x0) {
      uVar10 = (*(code *)plVar3[7])(uVar10);
      plVar8 = (long *)*plVar3;
      puVar4 = (undefined8 *)PTR___android_log_transport_write_0012ce20;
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
    pEVar6 = DAT_0012eae8;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12eae8,0x10);
    if (bVar2) {
      DAT_0012eae8 = (EventTagMap *)0x0;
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


// ==== 0011d630  __write_to_log_init  size=468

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
  if ((code *)PTR___write_to_log_init_0012e5b0 == __write_to_log_init) {
    __android_log_config_write();
    puVar2 = PTR___android_log_transport_write_0012ce20;
    if (*(long **)PTR___android_log_transport_write_0012ce20 ==
        (long *)PTR___android_log_transport_write_0012ce20) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      plVar6 = *(long **)PTR___android_log_transport_write_0012ce20;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_0011d6dc:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar3 = (*(code *)plVar6[6])(), iVar3 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_0011d6dc;
          }
          iVar7 = iVar7 + 1;
        }
        plVar6 = plVar8;
      } while (plVar8 != (long *)puVar2);
    }
    puVar2 = PTR___android_log_persist_write_0012ce18;
    if (*(long **)PTR___android_log_persist_write_0012ce18 ==
        (long *)PTR___android_log_persist_write_0012ce18) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      plVar6 = *(long **)PTR___android_log_persist_write_0012ce18;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_0011d758:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar4 = (*(code *)plVar6[6])(), iVar4 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_0011d758;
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
      goto LAB_0011d7bc;
    }
    PTR___write_to_log_init_0012e5b0 = __write_to_log_daemon;
  }
  __android_log_unlock();
  iVar4 = (*(code *)PTR___write_to_log_init_0012e5b0)(param_1 & 0xffffffff,param_2,param_3);
LAB_0011d7bc:
  *puVar5 = uVar1;
  return iVar4;
}


// ==== 0011d804  ___android_log_write  size=20

void ___android_log_write
               (int param_1,byte *param_2,char *param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ___android_log_buf_write(0,param_1,param_2,param_3,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0011d818  ___android_log_buf_write  size=476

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
  __s = &DAT_00107797;
  if (param_3 != (byte *)0x0) {
    __s = param_3;
  }
  local_9c = param_2;
  if (param_1 == 1) goto switchD_0011d888_caseD_42;
  switch(*__s) {
  case 0x41:
    pcVar4 = "T";
    break;
  default:
    goto switchD_0011d888_caseD_42;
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
    goto LAB_0011d90c;
  case 0x50:
    pcVar4 = "HONE";
    break;
  case 0x51:
    pcVar4 = "C_RIL";
    sVar3 = 5;
    goto LAB_0011d910;
  case 0x52:
    pcVar4 = "IL";
LAB_0011d90c:
    sVar3 = 2;
LAB_0011d910:
    iVar2 = strncmp((char *)(__s + 1),pcVar4,sVar3);
    uVar5 = extraout_d0;
    if (iVar2 != 0) goto switchD_0011d888_caseD_42;
    goto LAB_0011d948;
  case 0x53:
    iVar2 = strcmp((char *)(__s + 1),"TK");
    uVar5 = extraout_d0_00;
    if (iVar2 != 0) {
      pcVar4 = "MS";
      break;
    }
    goto LAB_0011d948;
  }
  iVar2 = strcmp((char *)(__s + 1),pcVar4);
  uVar5 = extraout_d0_01;
  if (iVar2 == 0) {
LAB_0011d948:
    snprintf(uVar5,abStack_98,0x20,0x20,"use-Rlog/RLOG-%s",__s,param_6,param_7,param_8);
    param_1 = 1;
    __s = abStack_98;
    param_2 = local_9c;
  }
switchD_0011d888_caseD_42:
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
  (*(code *)PTR___write_to_log_init_0012e5b0)(param_1,&local_78,3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d9f4  snprintf  size=164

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


// ==== 0011da98  ___android_log_vprint  size=124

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


// ==== 0011db14  __android_log_print  size=188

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


// ==== 0011dbd0  __android_log_buf_print  size=204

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


// ==== 0011dc9c  __android_log_assert  size=104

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


// ==== 0011dd04  __android_log_buf_vassert  size=264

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
      acStack_448 = (char  [5])s_Unspecified_assertion_failed_00106a2d._8_5_;
      local_450 = (char  [8])s_Unspecified_assertion_failed_00106a2d._0_8_;
      acStack_43b._0_8_ = s_Unspecified_assertion_failed_00106a2d._21_8_;
      acStack_443 = (char  [3])s_Unspecified_assertion_failed_00106a2d._13_3_;
      acStack_440 = (char  [5])s_Unspecified_assertion_failed_00106a2d._16_5_;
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
    lVar2 = __write_chk(2,&DAT_0010756c,1,2);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  ___android_log_buf_write(param_2,7,param_4,local_450,param_6,param_7,param_8,param_9);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0011de0c  __android_log_buf_assert  size=80

void __android_log_buf_assert
               (undefined8 param_1,int param_2,undefined8 *param_3,byte *param_4,char *param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert
            (param_1,param_2,param_3,param_4,param_5,(undefined8 *)&stack0xffffffffffffffd0,param_7,
             param_8,param_9);
}


// ==== 0011de5c  ___android_log_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_0012e5b0)(2,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011dec8  ___android_log_btwrite  size=124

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
  (*(code *)PTR___write_to_log_init_0012e5b0)(2,&local_58,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011df44  ___android_log_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_0012e5b0)(2,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011dfe0  ___android_log_security_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_0012e5b0)(6,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e07c  __write_to_log_daemon  size=748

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
          pEVar16 = DAT_0012eae8;
          if (DAT_0012eae8 == (EventTagMap *)0x0) {
            iVar12 = __android_log_trylock();
            if (DAT_0012eae8 != (EventTagMap *)0x0) {
              pEVar16 = DAT_0012eae8;
              if (iVar12 == 0) goto LAB_0011e35c;
              goto LAB_0011e14c;
            }
            pEVar16 = android_openEventTagMap((char *)0x0);
            pEVar21 = pEVar16;
            if (iVar12 == 0) {
              DAT_0012eae8 = pEVar16;
              if (pEVar16 == (EventTagMap *)0x0) {
                DAT_0012eae8 = (EventTagMap *)0xffffffffffffffff;
              }
LAB_0011e35c:
              pEVar16 = DAT_0012eae8;
              __android_log_unlock();
              goto LAB_0011e14c;
            }
          }
          else {
LAB_0011e14c:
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
          if (!bVar9) goto LAB_0011e208;
LAB_0011e23c:
          puVar6 = PTR___android_log_transport_write_0012ce20;
          uVar2 = 1 << (ulong)(uVar2 & 0x1f);
          plVar17 = (long *)*(long *)PTR___android_log_transport_write_0012ce20;
          uVar8 = 0;
          puVar5 = (undefined8 *)PTR___android_log_persist_write_0012ce18;
          while ((uVar11 = uVar8, plVar4 = plVar17,
                 PTR___android_log_persist_write_0012ce18 = (undefined *)puVar5,
                 plVar4 != (long *)puVar6 && (plVar4 != (long *)*plVar4))) {
            plVar17 = (long *)*plVar4;
            uVar8 = uVar11;
            if ((*(uint *)(plVar4 + 3) & uVar2) != 0) {
              uVar15 = (*(code *)plVar4[8])(param_1 & 0xffffffff,&tStack_78,param_2,param_3);
              plVar17 = (long *)*plVar4;
              uVar8 = (uint)uVar15;
              puVar5 = (undefined8 *)PTR___android_log_persist_write_0012ce18;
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
            goto LAB_0011e11c;
          }
          uVar11 = check_log_uid_permissions();
          uVar15 = (ulong)uVar11;
          if ((int)uVar11 < 0) goto LAB_0011e304;
          bVar10 = __android_log_security();
          uVar15 = (ulong)bVar10;
          if (bVar10 != 0) goto LAB_0011e23c;
        }
        else {
          __string = (byte *)*param_2;
          uVar11 = 2;
          uVar15 = 0;
          if ((__string == (byte *)0x0) || (param_2[1] == 0)) {
LAB_0011e194:
            if (__string != (byte *)0x0) goto LAB_0011e214;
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
              goto LAB_0011e194;
            }
            __string = __string + 1;
LAB_0011e214:
            sVar14 = strnlen((char *)__string,uVar15);
            if (uVar15 <= sVar14) {
              __string = (byte *)0x0;
            }
          }
          bVar9 = __android_log_is_loggable_len(uVar11,(char *)__string,uVar15 - 1,2);
          uVar15 = (ulong)bVar9;
          if (bVar9) goto LAB_0011e23c;
        }
LAB_0011e208:
        uVar11 = 0xffffffff;
      }
LAB_0011e304:
      *puVar13 = uVar1;
      goto LAB_0011e308;
    }
  }
LAB_0011e11c:
  uVar11 = 0xffffffea;
LAB_0011e308:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar15);
}


// ==== 0011e368  check_log_uid_permissions  size=268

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
LAB_0011e46c:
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
                  goto LAB_0011e46c;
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


// ==== 0011e474  __android_log_config_write  size=200

void __android_log_config_write(void)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  
  puVar2 = PTR_DAT_0012ce28;
  uVar1 = *(uint *)PTR_DAT_0012ce28;
  if ((uVar1 == 0) || ((uVar1 & 1) != 0)) {
    __android_log_add_transport
              ((long *)PTR___android_log_transport_write_0012ce20,
               (long *)PTR_logdLoggerWrite_0012ce30);
    __android_log_add_transport
              ((long *)PTR___android_log_persist_write_0012ce18,(long *)PTR_pmsgLoggerWrite_0012ce38
              );
    uVar1 = *(uint *)puVar2;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    plVar5 = *(long **)PTR___android_log_transport_write_0012ce20;
    plVar4 = (long *)PTR___android_log_transport_write_0012ce20;
    if (plVar5 == (long *)PTR___android_log_transport_write_0012ce20) {
LAB_0011e528:
      __android_log_add_transport(plVar4,(long *)PTR_stderrLoggerWrite_0012ce40);
      return;
    }
    do {
      plVar4 = (long *)PTR___android_log_persist_write_0012ce18;
      if ((plVar5 == (long *)PTR___android_log_transport_write_0012ce20) ||
         (plVar5 == (long *)*plVar5)) goto LAB_0011e528;
      bVar3 = plVar5 != (long *)PTR_stderrLoggerWrite_0012ce40;
      plVar5 = (long *)*plVar5;
    } while (bVar3);
  }
  return;
}


// ==== 0011e53c  __android_log_add_transport  size=204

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
LAB_0011e5e0:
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
              (iVar1 = (*(code *)param_2[5])(uVar2), -1 < iVar1)))) goto LAB_0011e5e0;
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


// ==== 0011e608  __android_log_config_write_close  size=132

void __android_log_config_write_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_write_0012ce20;
  puVar1 = *(undefined8 **)PTR___android_log_transport_write_0012ce20;
  puVar2 = (undefined8 *)PTR___android_log_persist_write_0012ce18;
  while ((PTR___android_log_persist_write_0012ce18 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_write_0012ce18;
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


// ==== 0011e68c  __android_log_lock  size=12

int __android_log_lock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0012eaf4);
  return iVar1;
}


// ==== 0011e698  __android_log_trylock  size=12

int __android_log_trylock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0012eaf4);
  return iVar1;
}


// ==== 0011e6a4  __android_log_unlock  size=12

int __android_log_unlock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0012eaf4);
  return iVar1;
}


// ==== 0011e6b0  stderrAvailable  size=28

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


// ==== 0011e6cc  stderrOpen  size=380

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
  
  puVar3 = PTR_stderr_0012ce48;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(FILE **)PTR_stderr_0012ce48 == (FILE *)0x0) ||
     (iVar4 = fileno(*(FILE **)PTR_stderr_0012ce48), puVar2 = PTR_stderrLoggerWrite_0012ce40,
     iVar4 < 0)) {
    iVar4 = -9;
    goto LAB_0011e72c;
  }
  if (*(long *)(PTR_stderrLoggerWrite_0012ce40 + 0x20) == 0) {
    __ptr = (long *)calloc(1,0x10);
    if (__ptr != (long *)0x0) {
      puVar6 = android_log_format_new();
      *__ptr = (long)puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        pcVar7 = getenv("ANDROID_PRINTF_LOG");
        if (pcVar7 == (char *)0x0) {
LAB_0011e7f0:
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
          if (!bVar9) goto LAB_0011e7f0;
        }
        pcVar7 = getenv("ANDROID_LOG_TAGS");
        if (pcVar7 != (char *)0x0) {
          android_log_addFilterString((uint *)*__ptr,pcVar7);
        }
        __stream = *(FILE **)puVar3;
        *(long **)(puVar2 + 0x20) = __ptr;
        goto LAB_0011e720;
      }
      free(__ptr);
    }
    iVar4 = -0xc;
  }
  else {
    __stream = *(FILE **)puVar3;
LAB_0011e720:
    iVar4 = fileno(__stream);
  }
LAB_0011e72c:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 0011e848  stderrClose  size=76

/* stderrClose() */

void stderrClose(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(PTR_stderrLoggerWrite_0012ce40 + 0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined8 *)(PTR_stderrLoggerWrite_0012ce40 + 0x20) = 0;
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


// ==== 0011e894  stderrWrite  size=480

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
  plVar12 = *(long **)(PTR_stderrLoggerWrite_0012ce40 + 0x20);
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
          iVar3 = fileno(*(FILE **)PTR_stderr_0012ce48);
          uVar9 = android_log_printLogLine
                            (extraout_d0,lVar10,iVar3,alStack_18b0,puVar8,param_5,param_6,param_7,
                             param_8);
          if ((int)uVar9 < 0) {
            piVar6 = (int *)__errno();
            uVar4 = 0xffffffea;
            if (*piVar6 != 0) {
              uVar4 = -*piVar6;
            }
            goto LAB_0011ea3c;
          }
        }
        uVar4 = local_1470 & 0xffff;
      }
    }
  }
LAB_0011ea3c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0011ea74  android_log_shouldPrintLine  size=104

bool android_log_shouldPrintLine(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 2);
  do {
    if (puVar2 == (undefined8 *)0x0) {
LAB_0011eac0:
      iVar1 = *param_1;
LAB_0011eac4:
      return iVar1 <= param_3;
    }
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(puVar2 + 1);
      if (iVar1 != 1) goto LAB_0011eac4;
      goto LAB_0011eac0;
    }
    puVar2 = (undefined8 *)puVar2[2];
  } while( true );
}


// ==== 0011eadc  android_log_format_new  size=88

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
  DAT_0012eb1c = 0;
  return puVar2;
}


// ==== 0011eb34  android_log_format_free  size=188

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
  if ((undefined **)PTR_LOOP_0012e620 != &PTR_LOOP_0012e620) {
    do {
      __ptr_00 = PTR_LOOP_0012e620;
      *(undefined8 *)(*(long *)PTR_LOOP_0012e620 + 8) = *(undefined8 *)(PTR_LOOP_0012e620 + 8);
      **(undefined8 **)(__ptr_00 + 8) = *(undefined8 *)__ptr_00;
      if (__ptr_00 == PTR_LOOP_0012e620) {
        __android_log_assert
                  (uVar2,(undefined8 *)"node == list_head(&convertHead)",(byte *)0x0,
                   "corrupted list",param_4,param_5,param_6,param_7,param_8);
      }
      free(__ptr_00);
      uVar2 = extraout_d0_00;
    } while ((undefined **)PTR_LOOP_0012e620 != &PTR_LOOP_0012e620);
  }
  return;
}


// ==== 0011ebf0  android_log_setPrintFormat  size=224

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
    DAT_0012eb1c = 1;
    return 0;
  case 0x12:
    *(undefined1 *)(param_1 + 0x16) = 1;
    return 0;
  default:
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return 1;
  }
}


// ==== 0011ecd0  android_log_formatFromString  size=852

undefined4 android_log_formatFromString(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  
  iVar1 = strcmp(param_1,"brief");
  if (iVar1 == 0) {
    DAT_0012eb20 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"process");
    if (iVar1 == 0) {
      DAT_0012eb20 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"tag");
      if (iVar1 == 0) {
        DAT_0012eb20 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"thread");
        if (iVar1 == 0) {
          DAT_0012eb20 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"raw");
          if (iVar1 == 0) {
            DAT_0012eb20 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"time");
            if (iVar1 == 0) {
              DAT_0012eb20 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"threadtime");
              if (iVar1 == 0) {
                DAT_0012eb20 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"long");
                if (iVar1 == 0) {
                  DAT_0012eb20 = 8;
                }
                else {
                  iVar1 = strcmp(param_1,"color");
                  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"colour"), iVar1 == 0)) {
                    DAT_0012eb20 = 9;
                  }
                  else {
                    iVar1 = strcmp(param_1,"usec");
                    if (iVar1 == 0) {
                      DAT_0012eb20 = 10;
                    }
                    else {
                      iVar1 = strcmp(param_1,"nsec");
                      if (iVar1 == 0) {
                        DAT_0012eb20 = 0x12;
                      }
                      else {
                        iVar1 = strcmp(param_1,"printable");
                        if (iVar1 == 0) {
                          DAT_0012eb20 = 0xb;
                        }
                        else {
                          iVar1 = strcmp(param_1,"year");
                          if (iVar1 == 0) {
                            DAT_0012eb20 = 0xc;
                          }
                          else {
                            iVar1 = strcmp(param_1,"zone");
                            if (iVar1 == 0) {
                              DAT_0012eb20 = 0xd;
                            }
                            else {
                              iVar1 = strcmp(param_1,"epoch");
                              if (iVar1 == 0) {
                                DAT_0012eb20 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(param_1,"monotonic");
                                if (iVar1 == 0) {
                                  DAT_0012eb20 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"uid");
                                  if (iVar1 == 0) {
                                    DAT_0012eb20 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"descriptive");
                                    if (iVar1 == 0) {
                                      DAT_0012eb20 = 0x11;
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
                                      __s1 = *(char **)PTR_tzname_0012ce50;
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
                                        DAT_0012eb20 = 0;
                                      }
                                      else {
                                        DAT_0012eb20 = 0xd;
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
  return DAT_0012eb20;
}


// ==== 0011f024  android_log_addFilterRule  size=408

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
LAB_0011f098:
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
          goto switchD_0011f0cc_caseD_67;
        case 0x69:
          uVar7 = 4;
          break;
        default:
          if (uVar1 != 0x2a) {
            return 0xffffffff;
          }
          goto LAB_0011f10c;
        }
      }
      else if (uVar1 == 0x73) {
        uVar7 = 8;
      }
      else {
        if (uVar1 == 0x76) goto LAB_0011f098;
        if (uVar1 != 0x77) {
          return 0xffffffff;
        }
        uVar7 = 5;
      }
    }
  }
  else {
LAB_0011f10c:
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
switchD_0011f0cc_caseD_67:
  return uVar3;
}


// ==== 0011f1bc  android_log_addFilterString  size=188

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
LAB_0011f244:
      free(__ptr);
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return uVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if ((*pcVar3 != '\0') && (iVar2 = android_log_addFilterRule(param_1,pcVar3), iVar2 < 0)) {
      uVar4 = 0xffffffff;
      goto LAB_0011f244;
    }
    pcVar3 = strsep(&local_40," \t,");
  } while( true );
}


// ==== 0011f278  android_log_processLogBuffer  size=368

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
LAB_0011f3d4:
    fwrite(__ptr,__size,1,*(FILE **)PTR_stderr_0012ce48);
    return 0xffffffff;
  }
  uVar2 = param_1[1];
  if ((ulong)uVar2 == 0) {
    puVar3 = param_1 + 10;
    goto LAB_0011f2f8;
  }
  if (8 < (ushort)(uVar2 - 0x14)) {
    __ptr = "+++ LOG: entry illegal hdr_size\n";
    __size = 0x20;
    goto LAB_0011f3d4;
  }
  puVar3 = (ushort *)((long)param_1 + (ulong)uVar2);
  if (uVar2 == 0x1c) {
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (ulong)*param_1;
    if (1 < *param_1) goto LAB_0011f2f8;
  }
  else {
LAB_0011f2f8:
    iVar5 = -1;
    uVar6 = 1;
    do {
      if (*(byte *)((long)puVar3 + uVar6) == 0) {
        if (iVar5 != -1) goto LAB_0011f378;
        iVar5 = (int)uVar6 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
    if (iVar5 != -1) goto LAB_0011f370;
    uVar6 = 1;
    do {
      if ((*(byte *)((long)puVar3 + uVar6) == 0x3a) ||
         (0x5d < (byte)(*(byte *)((long)puVar3 + uVar6) - 0x21))) {
        *(byte *)((long)puVar3 + (uVar6 & 0xffffffff)) = 0;
        uVar4 = (ulong)*param_1;
        iVar5 = (int)uVar6 + 1;
        goto LAB_0011f370;
      }
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  iVar5 = (int)uVar4 + -1;
LAB_0011f370:
  uVar6 = uVar4 - 1;
  *(byte *)((long)puVar3 + uVar6) = 0;
LAB_0011f378:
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


// ==== 0011f3e8  android_log_processBinaryLogBuffer  size=828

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
  
  lVar16 = DAT_00107b88;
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
LAB_0011f4b0:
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
LAB_0011f500:
        puVar8 = &DAT_001077f4;
        param_5 = (ulong)uVar1;
        uVar5 = snprintf(lVar16,param_4,0xffffffffffffffff,(long)(int)uVar6,&DAT_001077f4,param_5,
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
        if (plVar7 == (long *)0x0) goto LAB_0011f500;
      }
      local_78 = 0;
      local_70 = (long *)0x0;
      if ((param_3 != (EventTagMap *)0x0) && (DAT_0012eb1c != '\0')) {
        local_70 = android_lookupEventFormat_len
                             (param_3,&local_78,(ulong)uVar1,puVar8,param_5,param_6,param_7,param_8)
        ;
        lVar16 = extraout_d0_01;
      }
      lVar12 = (long)(int)(uVar6 - 1);
      local_98 = lVar12;
      local_90 = param_4;
      if (local_78 == 0 && uVar11 == 0) {
joined_r0x0011f618:
        if (uVar11 != 0) {
          if ((uVar11 == 1) && ((char)*local_88 == '\n')) {
            local_88 = (uint *)((long)local_88 + 1);
            uVar6 = 0;
            local_80 = 0;
            goto LAB_0011f6b8;
          }
          fprintf(*(FILE **)PTR_stderr_0012ce48,"Warning: leftover binary log data (%zu bytes)\n",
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
          fwrite("Binary log entry conversion failed\n",0x23,1,*(FILE **)PTR_stderr_0012ce48);
          uVar9 = 0x21;
        }
        else {
          uVar11 = local_80;
          if (uVar6 == 0) goto joined_r0x0011f618;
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
LAB_0011f6b8:
      *local_90 = 0;
      param_2[6] = (long)local_90 - (long)param_4;
      param_2[7] = (long)param_4;
      goto LAB_0011f6c8;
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
      goto LAB_0011f4b0;
    }
    fwrite("+++ LOG: entry illegal hdr_size\n",0x20,1,*(FILE **)PTR_stderr_0012ce48);
  }
  uVar6 = 0xffffffff;
LAB_0011f6c8:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0011f724  android_log_printBinaryEvent  size=3284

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
    if (param_6 == (undefined8 *)0x0) goto LAB_0011f880;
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
                if (lVar13 == 0) goto LAB_0011f884;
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
                      goto LAB_0011fd1c;
                    }
                    pcVar9 = (char *)0x0;
                    bVar11 = false;
                    goto LAB_00120020;
                  }
                  local_a0 = local_a0 + -1;
                  local_90 = local_90 + 1;
                } while (local_a0 != 0);
              }
              bVar11 = true;
              local_90 = pbVar1;
              goto joined_r0x00120034;
            }
            local_a0 = 0;
            lVar13 = local_a0;
            local_e8 = pbVar16;
            goto LAB_0011f890;
          }
        }
LAB_0011f880:
        local_90 = (byte *)0x0;
LAB_0011f884:
        local_a0 = 0;
        lVar13 = local_a0;
        local_e8 = local_90;
      }
    }
    goto LAB_0011f890;
  }
  goto LAB_0011fb3c;
  while( true ) {
    if (local_d0 == (char *)0x0) {
      local_d0 = (char *)0x0;
      uVar18 = 1;
      goto LAB_0011fdf4;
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
      goto LAB_00120020;
    }
    uVar20 = (uint)*pbVar16;
    if (uVar20 == 0) break;
LAB_0011fd1c:
    pbVar16 = local_90 + 1;
    if ((uVar20 == 0x29) || (uVar20 == 0x7c)) {
      bVar11 = false;
      goto LAB_00120020;
    }
  }
  bVar11 = false;
LAB_00120020:
  if (pcVar9 != (char *)0x0) {
    local_78 = pcVar15 + ((long)local_d0 - (long)pcVar9);
    local_d0 = local_78;
    pcVar15 = pcVar9;
    local_70 = pcVar9;
  }
joined_r0x00120034:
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
      goto LAB_0011f890;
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
        if (bVar3 != 0x7c) goto LAB_0011f890;
        if (local_a0 + -1 == lVar21) {
          local_a0 = 0;
          lVar13 = local_a0;
          local_e8 = local_e8 + 1;
          goto LAB_0011f890;
        }
        local_e8 = local_e8 + (local_a0 - lVar21);
        goto LAB_00120074;
      }
      lVar21 = lVar21 + 1;
    } while (local_a0 != lVar21);
    goto LAB_0011fda8;
  }
LAB_0011fdec:
  local_d0 = (char *)0x0;
LAB_0011fdf0:
  uVar18 = 1;
  goto LAB_0011fdf4;
LAB_0011fdc4:
  bVar2 = local_90[lVar21 + 1];
  iVar5 = isspace((uint)bVar2);
  pcVar12 = local_70;
  pcVar23 = local_78;
  if (iVar5 != 0) goto code_r0x0011fdd8;
  pcVar10 = (char *)0x0;
  if (bVar2 < 0x36) {
    if (bVar2 == 0x32) {
      if ((puVar22 == (undefined8 *)0x0) || (((ulong)puVar22 & 0x3ff) != 0)) {
        puVar6 = &DAT_00106986;
        goto LAB_00120210;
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
      if (bVar2 != 0x33) goto LAB_00120380;
      if ((long)puVar22 + 999U < 1999) {
LAB_0012017c:
        puVar6 = &DAT_001076c7;
        goto LAB_00120210;
      }
      if (local_d0 == (char *)0x0) {
        if (local_70[-1] != '0') goto LAB_0012017c;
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
      iVar5 = snprintf(extraout_d0_05,pcVar12,0xffffffffffffffff,local_d0,&DAT_00106e1d,puVar7,
                       plVar8,param_8,param_9);
    }
  }
  else {
    if (bVar2 == 0x36) {
      puVar6 = &DAT_00106d65;
LAB_00120210:
      iVar5 = snprintf(extraout_d0_05,local_70,0xffffffffffffffff,local_d0,puVar6,puVar7,plVar8,
                       param_8,param_9);
      goto LAB_0012037c;
    }
    if (bVar2 != 0x73) goto LAB_00120380;
    local_d0 = local_d0 + lVar13;
    pcVar12 = local_70 + -lVar13;
    if (puVar22 < (undefined8 *)0x15180) {
      if ((undefined8 *)0x3b < puVar22) {
        uVar24 = extraout_d0_05;
        if ((undefined8 *)0xe0f < puVar22) goto LAB_00120198;
        pcVar23 = "%lu:";
        goto LAB_001202f4;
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
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00120380;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      puVar22 = (undefined8 *)((ulong)puVar22 % 0x15180 + 0x15180);
      uVar24 = extraout_d0_06;
LAB_00120198:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0xe10 & 0xff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,&DAT_00107800,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x18) * -0x18),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00120380;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      pcVar23 = "%02lu:";
      uVar24 = extraout_d0_08;
LAB_001202f4:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0x3c & 0xffff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,pcVar23,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x3c) * -0x3c),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00120380;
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
LAB_0012037c:
  pcVar10 = (char *)(long)iVar5;
LAB_00120380:
  local_90 = local_90 + lVar21 + 2;
  pcVar12 = local_d0 + -(long)pcVar10;
  lVar14 = (local_a0 - lVar21) + -2;
  if (local_d0 < pcVar10 || pcVar12 == (char *)0x0) {
    if (pcVar10 == (char *)0x0) goto LAB_001203cc;
    uVar18 = 1;
    local_a0 = lVar14;
  }
  else {
    local_70 = local_70 + (long)pcVar10;
    local_d0 = pcVar12;
    local_78 = pcVar12;
LAB_001203cc:
    pbVar16 = local_90;
    if (local_a0 + -2 == lVar21) {
      uVar18 = 0;
      local_a0 = 0;
    }
    else {
LAB_0011fba0:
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
          goto LAB_0011fdf4;
        }
      }
      pbVar19 = pbVar16 + lVar13;
      if (bVar2 == 0x29) {
        if (lVar14 + -1 == lVar13) {
LAB_0011fcf4:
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
              goto LAB_0011fdf4;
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
LAB_0011fdf4:
  *param_2 = (long)local_80;
  *param_3 = local_88;
  *param_4 = local_70;
  *param_5 = local_d0;
  if (local_90 != (byte *)0x0) {
    *param_6 = local_90;
    *param_7 = local_a0;
  }
  goto LAB_0011fe2c;
code_r0x0011fdd8:
  lVar21 = lVar21 + 1;
  if (local_a0 + -1 == lVar21) goto LAB_0011fb0c;
  goto LAB_0011fdc4;
  while (lVar21 = lVar21 + 1, local_a0 + -1 != lVar21) {
LAB_00120074:
    bVar3 = local_90[lVar21 + 1];
    iVar5 = isspace((uint)bVar3);
    param_1_00 = extraout_d0_07;
    if (iVar5 == 0) {
      if (((byte)(bVar3 - 0x31) < 5) && (bVar2 != (&DAT_00107bc8)[bVar3])) {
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
      goto LAB_0011f890;
    }
  }
LAB_0011fda8:
  local_a0 = 0;
  local_90 = local_e8;
  lVar13 = local_a0;
  local_e8 = local_90;
LAB_0011f890:
  local_90 = local_e8;
  local_a0 = lVar13;
  switch((ulong)bVar2) {
  case 0:
    if (3 < uVar17) {
      puVar22 = (undefined8 *)(long)*(int *)(pbVar19 + 1);
      local_80 = pbVar19 + 5;
      lVar13 = -5;
LAB_0011fa8c:
      local_88 = uVar18 + lVar13;
      puVar7 = puVar22;
      iVar5 = snprintf(param_1_00,pcVar10,0xffffffffffffffff,local_d0,&DAT_00106b67,puVar22,plVar8,
                       param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_0011fdf0;
      lVar13 = (long)iVar5;
      local_70 = pcVar10 + lVar13;
      local_78 = local_d0 + -lVar13;
LAB_0011fad8:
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
            if (bVar2 != 0x7c) goto LAB_0011fba0;
            if (local_a0 + -1 == lVar21) goto LAB_0011fcf4;
            pbVar19 = pbVar19 + lVar14;
            goto LAB_0011fdc4;
          }
          lVar21 = lVar21 + 1;
        } while (local_a0 != lVar21);
LAB_0011fb0c:
        uVar18 = 0;
        local_a0 = 0;
        local_90 = pbVar19;
      }
      goto LAB_0011fdf4;
    }
    break;
  case 1:
    if (7 < uVar17) {
      puVar22 = *(undefined8 **)(pbVar19 + 1);
      local_80 = pbVar19 + 9;
      lVar13 = -9;
      goto LAB_0011fa8c;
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
          goto LAB_0011fad8;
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
      goto LAB_0011fdf4;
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
            if ((int)uVar18 != 0) goto LAB_0011fdf4;
            if ((int)uVar20 < (int)(bVar2 - 1)) {
              if (local_78 == (char *)0x0) goto LAB_0011fdec;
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
          goto LAB_0011fad8;
        }
        goto LAB_0011fdec;
      }
      local_d0 = (char *)0x0;
      goto LAB_0011fdf0;
    }
    break;
  case 4:
    if (3 < uVar17) {
      local_80 = pbVar19 + 5;
      local_88 = uVar18 - 5;
      iVar5 = snprintf((double)*(float *)(pbVar19 + 1),pcVar10,0xffffffffffffffff,local_d0,
                       &DAT_00106fc9,puVar7,plVar8,param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_0011fdf0;
      lVar13 = (long)iVar5;
      local_78 = local_d0 + -lVar13;
      puVar22 = (undefined8 *)0x0;
      local_70 = pcVar10 + lVar13;
      goto LAB_0011fad8;
    }
    break;
  default:
    fprintf(*(FILE **)PTR_stderr_0012ce48,"Unknown binary event type %d\n",(ulong)bVar2);
  }
LAB_0011fb3c:
  uVar18 = 0xffffffff;
LAB_0011fe2c:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar18);
}


// ==== 001203f8  FUN_001203f8  size=172

ulong FUN_001203f8(byte *param_1,ulong param_2)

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


// ==== 001204a4  android_log_formatLogLine  size=3956

/* WARNING: Removing unreachable block (ram,0x00120738) */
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
    uVar33 = *(uint *)(&DAT_00107c4c + (long)(int)uVar33 * 4);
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
      if ((undefined **)PTR_LOOP_0012e620 == &PTR_LOOP_0012e620) {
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
          lVar25 = _UNK_00107bd8;
          lVar27 = _DAT_00107bd0;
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
                        goto LAB_00120624;
                      }
                      pcVar8 = strstr(pcVar10,"healthd");
                      if ((pcVar8 != (char *)0x0) &&
                         (pcVar8 = strstr(pcVar8 + 7,": battery "), pcVar8 != (char *)0x0)) {
                        pcVar8 = pcVar8 + 10;
                        goto LAB_00120624;
                      }
                      pcVar8 = strstr(pcVar10,"Suspended for ");
                      if ((pcVar8 == (char *)0x0) ||
                         (pbVar9 = readSeconds(pcVar8 + 0xe,(ulong *)local_1c0),
                         pbVar9 == (byte *)0x0)) goto LAB_0012064c;
                      bVar5 = true;
                      local_248._0_4_ = local_210.tm_hour;
                      local_248._4_4_ = local_210.tm_mday;
                      local_240._0_4_ = local_210.tm_sec;
                      local_240._4_4_ = local_210.tm_min;
                      local_238 = (undefined *)local_1c0[0].tv_nsec;
                      local_230 = (undefined *)local_1c0[0].tv_sec;
LAB_001207ec:
                      puVar18 = PTR_PTR_LOOP_0012e628;
                      if ((undefined **)PTR_LOOP_0012e620 != &PTR_LOOP_0012e620) {
                        lVar22 = *(long *)(PTR_PTR_LOOP_0012e628 + 0x18) -
                                 *(long *)(PTR_PTR_LOOP_0012e628 + 0x28);
                        lVar20 = *(long *)(PTR_PTR_LOOP_0012e628 + 0x20);
                        lVar30 = *(long *)(PTR_PTR_LOOP_0012e628 + 0x10) - lVar20;
                        if (lVar22 < 0) {
                          lVar22 = lVar22 + 1000000000;
                          lVar30 = lVar30 + -1;
                        }
                        lVar30 = lVar30 - local_240;
                        if (lVar22 - local_248 < 0) {
                          lVar30 = lVar30 + -1;
                        }
                        if (lVar30 < 1) {
                          local_c0[0].tv_nsec = *(long *)(PTR_PTR_LOOP_0012e628 + 0x28);
                          local_c0[0].tv_sec = *(__time_t *)(PTR_PTR_LOOP_0012e628 + 0x20);
                        }
                        else {
                          local_c0[0].tv_nsec =
                               *(long *)(PTR_PTR_LOOP_0012e628 + 0x28) - (long)local_238;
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
                        *puVar11 = &PTR_LOOP_0012e620;
                        puVar11[1] = puVar18;
                        puVar11[3] = local_1c0[0].tv_nsec;
                        puVar11[2] = local_1c0[0].tv_sec;
                        puVar11[5] = local_c0[0].tv_nsec;
                        puVar11[4] = local_c0[0].tv_sec;
                        *(undefined8 **)puVar18 = puVar11;
                        PTR_PTR_LOOP_0012e628 = (undefined *)puVar11;
                        PTR_PTR_LOOP_0012e628 = (undefined *)calloc(1,0x30);
                        *(undefined **)PTR_PTR_LOOP_0012e628 = PTR_PTR_LOOP_0012e628;
                        *(undefined **)((long)PTR_PTR_LOOP_0012e628 + 8) = PTR_PTR_LOOP_0012e628;
                        *(long *)((long)PTR_PTR_LOOP_0012e628 + 0x18) = local_1c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_0012e628 + 0x10) = local_1c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_0012e628 + 0x10);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_0012e628 + 0x18);
                        *(undefined **)((long)PTR_PTR_LOOP_0012e628 + 0x10) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_0012e628 + 0x18) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_0012e628 + 0x10) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_0012e628 + 0x18) =
                               puVar18 + -1000000000;
                        }
                        *(long *)((long)PTR_PTR_LOOP_0012e628 + 0x28) = local_c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_0012e628 + 0x20) = local_c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_0012e628 + 0x20);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_0012e628 + 0x28);
                        *(undefined **)((long)PTR_PTR_LOOP_0012e628 + 0x20) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_0012e628 + 0x28) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_0012e628 + 0x20) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_0012e628 + 0x28) =
                               puVar18 + -1000000000;
                        }
                        bVar5 = false;
                        *(undefined ***)PTR_PTR_LOOP_0012e628 = &PTR_LOOP_0012e620;
                        *(undefined8 **)((long)PTR_PTR_LOOP_0012e628 + 8) = puVar11;
                        *puVar11 = PTR_PTR_LOOP_0012e628;
                      }
                    }
                    else {
                      pcVar8 = pcVar8 + 0x12;
LAB_00120624:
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
                        *puVar11 = &PTR_LOOP_0012e620;
                        puVar11[1] = PTR_PTR_LOOP_0012e628;
                        *(undefined8 **)PTR_PTR_LOOP_0012e628 = puVar11;
                        PTR_PTR_LOOP_0012e628 = (undefined *)puVar11;
                        if (bVar5) goto LAB_001207ec;
                      }
                    }
                  }
                }
              }
LAB_0012064c:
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
        *puVar11 = &PTR_LOOP_0012e620;
        puVar11[1] = PTR_PTR_LOOP_0012e628;
        *(undefined8 **)PTR_PTR_LOOP_0012e628 = puVar11;
        PTR_PTR_LOOP_0012e628 = (undefined *)puVar11;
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
          puVar18 = PTR_LOOP_0012e620;
          *puVar11 = PTR_LOOP_0012e620;
          *(undefined8 **)(puVar18 + 8) = puVar11;
          PTR_LOOP_0012e620 = (undefined *)calloc(1,0x30);
          *(undefined8 **)PTR_LOOP_0012e620 = puVar11;
          *(undefined ***)((long)PTR_LOOP_0012e620 + 8) = &PTR_LOOP_0012e620;
          puVar11[1] = PTR_LOOP_0012e620;
          *(long *)((long)PTR_LOOP_0012e620 + 0x18) = local_1c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_0012e620 + 0x10) = local_1c0[0].tv_sec;
          *(long *)((long)PTR_LOOP_0012e620 + 0x28) = local_c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_0012e620 + 0x20) = local_c0[0].tv_sec;
          goto LAB_00120bb0;
        }
        if ((undefined **)PTR_LOOP_0012e620 != &PTR_LOOP_0012e620) goto LAB_00120bb0;
        local_c0[0].tv_nsec = (long)DAT_0012e648;
        puVar18 = (undefined *)*param_5;
        param_1 = DAT_0012e640;
LAB_00120d1c:
        lVar22 = param_5[1];
        local_c0[0].tv_sec = (__time_t)param_1;
      }
      else {
LAB_00120bb0:
        puVar18 = (undefined *)*param_5;
        ppuVar4 = (undefined **)PTR_LOOP_0012e620;
        ppuVar21 = (undefined **)PTR_LOOP_0012e620;
        do {
          ppuVar12 = ppuVar4;
          if ((long)puVar18 < (long)ppuVar12[2]) {
            local_c0[0].tv_nsec = (long)ppuVar21[5];
            local_c0[0].tv_sec = (__time_t)ppuVar21[4];
            param_1 = (undefined *)local_c0[0].tv_sec;
            if (ppuVar12 == (undefined **)0x0) goto LAB_00120d1c;
            goto LAB_00120c08;
          }
        } while (((puVar18 != ppuVar12[2]) || ((long)ppuVar12[3] <= param_5[1])) &&
                (ppuVar4 = (undefined **)*ppuVar12, ppuVar21 = ppuVar12,
                (undefined **)*ppuVar12 != &PTR_LOOP_0012e620));
        local_c0[0].tv_nsec = (long)ppuVar21[5];
        local_c0[0].tv_sec = (__time_t)ppuVar21[4];
LAB_00120c08:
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
      goto LAB_00120d60;
    }
    __tp = localtime_r((time_t *)&local_218,&local_210);
    lVar27 = 3;
    if (*(char *)(param_2 + 0x18) != '\0') {
      lVar27 = 0;
    }
    strftime((char *)local_c0,0x40,"%Y-%m-%d %H:%M:%S" + lVar27,__tp);
  }
  else {
LAB_00120d60:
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
      ptVar23 = (timespec *)(ulong)*(uint *)(&DAT_00107c68 + (long)(int)uVar2 * 4);
    }
    else {
      ptVar23 = (timespec *)0xe7;
    }
    pcVar8 = &DAT_00106b26;
    iVar6 = snprintf(uVar37,atStack_140,0x80,0x80,&DAT_00106b26,ptVar23,param_7,param_8,param_9);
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
        pcVar8 = &DAT_0010753e;
        uVar37 = snprintf(uVar37,&local_1d0,0x10,0x10,&DAT_0010753e,ptVar23,param_7,param_8,param_9)
        ;
      }
      else {
        ptVar23 = (timespec *)ppVar14->pw_name;
        pcVar8 = &DAT_00107370;
        uVar37 = snprintf(extraout_d0_05,&local_1d0,0x10,0x10,&DAT_00107370,ptVar23,param_7,param_8,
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
    goto LAB_001211bc;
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
    goto LAB_001211b8;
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
    goto LAB_001211bc;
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
LAB_001211b8:
  bVar5 = false;
  uVar35 = sVar13 + 1;
LAB_001211bc:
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


// ==== 00121418  convertPrintable  size=488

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
      uVar3 = FUN_001203f8(param_2,uVar3);
      if ((long)uVar3 < 0) {
        puVar5 = &DAT_00107969;
        if ((1 < param_3) && (puVar5 = &UNK_00106e1f, 9 < param_2[1] - 0x30)) {
          puVar5 = &DAT_00107969;
        }
        snprintf(extraout_d0,&local_70,6,6,puVar5,(ulong)*param_2,param_6,param_7,param_8);
        goto LAB_00121598;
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
switchD_001214b4_caseD_a:
          if ((bVar1 < 0x20) || ((char)bVar1 < '\0')) {
            snprintf(extraout_d0,&local_70,6,6,&DAT_00107969,(ulong)bVar1,param_6,param_7,param_8);
            if ((char)local_70 != '\0') break;
          }
          goto LAB_00121540;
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
          if (bVar1 != 0x5c) goto switchD_001214b4_caseD_a;
          local_6e = 0;
          local_70 = 0x5c5c;
        }
LAB_00121598:
        uVar3 = 1;
      }
      else {
LAB_00121540:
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


// ==== 00121600  android_log_printLogLine  size=260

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
          fprintf(*(FILE **)PTR_stderr_0012ce48,"+++ LOG: write partial (%d of %d)\n",
                  uVar2 & 0xffffffff);
        }
        goto LAB_001216a0;
      }
      piVar3 = (int *)__errno();
    } while (*piVar3 == 4);
    fprintf(*(FILE **)PTR_stderr_0012ce48,"+++ LOG: write failed (errno=%d)\n");
    uVar2 = 0;
LAB_001216a0:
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


// ==== 00121704  readSeconds  size=168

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


// ==== 001217ac  EventTagMap::emplaceUnique  size=604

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
  plVar4 = FUN_00122e64((long *)(this + 0x20),&local_94);
  if (plVar4 == (long *)0x0) {
    local_90[0] = local_94;
    MapString::MapString(aMStack_88,param_2);
    MapString::MapString(aMStack_70,param_2 + 3);
    FUN_00122f18((long *)(this + 0x20),local_90,local_90);
    MapString::~MapString(aMStack_70);
    MapString::~MapString(aMStack_88);
    uVar5 = 1;
  }
  else {
    if ((param_3 & 1) != 0) {
      fprintf(*(FILE **)PTR_stderr_0012ce48,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(plVar4 + 2),(ulong)*(uint *)(plVar4 + 5),plVar4[4],
              (ulong)*(uint *)(plVar4 + 8),plVar4[7],(ulong)local_94,(int)param_2[2],param_2[1],
              (int)param_2[5],param_2[4]);
    }
    uVar5 = 0;
  }
  plVar4 = FUN_00123408((long *)(this + 0x48),(long)param_2);
  if (plVar4 == (long *)0x0) {
    MapString::MapString((MapString *)local_90,param_2);
    MapString::MapString((MapString *)local_78,param_2 + 3);
    local_60 = local_94;
    FUN_001235c8((long *)(this + 0x48),(long)local_90,(undefined8 *)local_90);
    MapString::~MapString((MapString *)local_78);
    MapString::~MapString((MapString *)local_90);
  }
  else {
    if ((param_3 & 1) != 0) {
      fprintf(*(FILE **)PTR_stderr_0012ce48,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(plVar4 + 8),(ulong)*(uint *)(plVar4 + 4),plVar4[3],
              (ulong)*(uint *)(plVar4 + 7),plVar4[6],(ulong)local_94,(int)param_2[2],param_2[1],
              (int)param_2[5],param_2[4]);
    }
    uVar5 = 0;
  }
  pEVar1 = this + 0x70;
  plVar4 = FUN_00123b8c((long *)pEVar1,(long)param_2);
  if ((plVar4 == (long *)0x0) || (param_2[5] != 0)) {
    if (plVar4 != (long *)0x0) goto LAB_00121934;
  }
  else {
    FUN_00123cc0((undefined8 *)local_90,(long *)pEVar1,plVar4);
    std::
    unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
             *)local_90,0);
  }
  MapString::MapString((MapString *)local_90,param_2);
  local_78[0] = local_94;
  FUN_00123e38((long *)pEVar1,(long)local_90,(long *)local_90);
  MapString::~MapString((MapString *)local_90);
LAB_00121934:
  iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00121a08  EventTagMap::find  size=128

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
  plVar4 = FUN_00122e64((long *)(this + 0x20),&local_3c);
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


// ==== 00121a88  EventTagMap::find  size=92

/* EventTagMap::find(std::pair<MapString, MapString>&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  plVar1 = FUN_0012436c((long *)(this + 0x48),param_1);
  if (plVar1 == (long *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (undefined4)plVar1[8];
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 00121ae4  EventTagMap::find  size=92

/* EventTagMap::find(MapString&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  plVar1 = FUN_001244bc((long *)(this + 0x70),param_1);
  if (plVar1 == (long *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (undefined4)plVar1[5];
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 00121b40  android_openEventTagMap  size=932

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
      pcVar17 = (&PTR_s__system_etc_event_log_tags_0012c3f0)[lVar20];
    }
    iVar6 = __open_2(pcVar17,0x80000);
    local_88[lVar20] = iVar6;
    if (iVar6 < 0) {
      if (lVar20 == 0) {
        piVar10 = (int *)__errno();
        iVar22 = *piVar10;
        pFVar19 = *(FILE **)PTR_stderr_0012ce48;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to open map \'%s\': %s\n",pcVar17,pcVar13);
        goto LAB_00121e60;
      }
    }
    else {
      sVar9 = lseek(iVar6,0,2);
      local_78[lVar20] = sVar9;
      piVar10 = (int *)__errno();
      iVar22 = *piVar10;
      lseek(iVar6,0,0);
      if ((lVar20 == 0) && ((long)local_78[0] < 0)) {
        pFVar19 = *(FILE **)PTR_stderr_0012ce48;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to seek map \'%s\' %s\n",pcVar17,pcVar13);
        goto LAB_00121e3c;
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
          pFVar19 = *(FILE **)PTR_stderr_0012ce48;
          pcVar17 = "/system/etc/event-log-tags";
          if (param_1 != (char *)0x0) {
            pcVar17 = param_1;
          }
          pcVar13 = strerror(iVar22);
          fprintf(pFVar19,"EventTagMap: mmap(%s) failed: %s\n",pcVar17,pcVar13);
          EventTagMap::~EventTagMap(this);
          operator_delete(this);
          iVar22 = 0x16;
LAB_00121e3c:
          lVar20 = 0;
          do {
            iVar6 = close(*(int *)((long)local_88 + lVar20));
            lVar20 = lVar20 + 4;
          } while (lVar20 != 8);
          piVar10 = (int *)__errno(iVar6);
LAB_00121e60:
          this = (EventTagMap *)0x0;
          *piVar10 = iVar22;
          goto LAB_00121e68;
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
LAB_00121ebc:
        puVar14 = (undefined4 *)__errno(piVar12);
        *puVar14 = 0x16;
LAB_00121ec8:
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
LAB_00121ce8:
          uVar7 = uVar7 + 1;
          pbVar21 = local_80;
LAB_00121cec:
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
              goto LAB_00121ce8;
              goto LAB_00121ec8;
            }
            uVar8 = isspace(uVar18);
            piVar12 = (int *)(ulong)uVar8;
            if (uVar8 != 0) goto LAB_00121cec;
            uVar7 = fprintf(*(FILE **)PTR_stderr_0012ce48,
                            "EventTagMap: unexpected chars (0x%02x) in tag number on line %d\n",
                            (ulong)uVar18,(ulong)uVar7);
            piVar12 = (int *)(ulong)uVar7;
            goto LAB_00121ebc;
          }
        }
        bVar4 = bVar5;
        pbVar21 = pbVar21 + 1;
        local_80 = pbVar21;
      } while (pbVar21 < pbVar1);
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
LAB_00121e68:
  if (*(long *)(lVar3 + 0x28) != local_78[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 00121ee4  EventTagMap::EventTagMap  size=84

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


// ==== 00121f38  EventTagMap::~EventTagMap  size=148

/* EventTagMap::~EventTagMap() */

void __thiscall EventTagMap::~EventTagMap(EventTagMap *this)

{
  long lVar1;
  
  FUN_00122bd8((long *)(this + 0x20));
  FUN_00122c7c((long *)(this + 0x48));
  FUN_00122d20((long *)(this + 0x70));
  lVar1 = 0;
  do {
    if (*(void **)(this + lVar1) != (void *)0x0) {
      munmap(*(void **)(this + lVar1),*(size_t *)(this + lVar1 + 0x10));
      *(undefined8 *)(this + lVar1) = 0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x10);
  pthread_rwlock_destroy((pthread_rwlock_t *)(this + 0x98));
  FUN_00122db0((undefined8 *)(this + 0x70));
  FUN_00122dec((undefined8 *)(this + 0x48));
  FUN_00122e28((undefined8 *)(this + 0x20));
  return;
}


// ==== 00121fcc  android_closeEventTagMap  size=44

void android_closeEventTagMap(EventTagMap *param_1)

{
  if (param_1 != (EventTagMap *)0x0) {
    EventTagMap::~EventTagMap(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00121ff8  android_lookupEventTag_len  size=100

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


// ==== 0012205c  __getEventTag  size=304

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
          goto LAB_00122148;
        }
      }
    }
    free(local_50);
  }
  plVar5 = (long *)0x0;
LAB_00122148:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar5);
  }
  return;
}


// ==== 0012218c  android_lookupEventFormat_len  size=100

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


// ==== 001221f0  android_lookupEventTagNum  size=984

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
        goto LAB_0012224c;
      }
    }
    pbVar5 = &DAT_00107797;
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
    if (uVar3 != 0xffffffff) goto LAB_00122254;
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
            if (__n_00 != (void *)0x0) goto LAB_0012250c;
          }
          else {
            uVar11 = (long)__n_00 + 0x10U & 0xfffffffffffffff0;
            pvVar14 = operator_new(uVar11);
            local_118 = uVar11 | 1;
            local_110 = __n_00;
            local_108 = pvVar14;
LAB_0012250c:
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
          goto LAB_00122254;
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
    if (uVar3 != 0xffffffff) goto LAB_00122254;
    puVar6 = (undefined4 *)__errno();
    uVar10 = 3;
  }
LAB_0012224c:
  uVar12 = 0xffffffff;
  *puVar6 = uVar10;
LAB_00122254:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12 & 0xffffffff;
}


// ==== 001225c8  endOfTag  size=100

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


// ==== 0012262c  MapString::~MapString  size=64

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


// ==== 0012266c  MapString::MapString  size=92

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


// ==== 001226c8  MapString::MapString  size=112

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


// ==== 00122738  scanTagLine  size=1184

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
LAB_00122858:
      uVar5 = fprintf(*(FILE **)PTR_stderr_0012ce48,__format,uVar11);
      uVar6 = (ulong)uVar5;
    }
LAB_0012296c:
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
          if (param_3 == 0) goto LAB_0012296c;
          __format = "EventTagMap: missing tag string on line %d\n";
          goto LAB_00122858;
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
            goto LAB_001228bc;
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
LAB_001228bc:
        do {
          bVar1 = *pbVar8;
          uVar5 = (uint)bVar1;
          if ((bVar1 == 0) || (bVar1 == 10)) goto LAB_001228dc;
          if (bVar1 == 0x23) {
            pbVar3 = pbVar8 + 1;
            goto LAB_001229e4;
          }
          pbVar8 = pbVar8 + 1;
        } while( true );
      }
      uVar6 = (ulong)uVar5;
      if (param_3 != 0) {
        uVar5 = fprintf(*(FILE **)PTR_stderr_0012ce48,
                        "EventTagMap: invalid tag char %c on line %d\n",(ulong)bVar1,uVar11);
        uVar6 = (ulong)uVar5;
      }
      goto LAB_0012296c;
    }
    if (param_3 != 0) {
      uVar5 = fprintf(*(FILE **)PTR_stderr_0012ce48,"EventTagMap: tag number too large on line %d\n"
                      ,uVar11);
      uVar6 = (ulong)uVar5;
    }
    puVar7 = (undefined4 *)__errno(uVar6);
    uVar10 = 0x22;
  }
  goto LAB_00122974;
LAB_001228dc:
  uVar11 = 1;
  goto LAB_001228e0;
  while (pbVar3 = pbVar8 + 1, iVar4 != 0) {
LAB_001229e4:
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
LAB_001228e0:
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
      if (__n != (byte *)0x0) goto LAB_00122a6c;
    }
    else {
      pbVar8 = (byte *)operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
      local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
      local_d0 = __n;
      local_c8 = pbVar8;
LAB_00122a6c:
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
      if (__n_00 != (byte *)0x0) goto LAB_00122adc;
    }
    else {
      __dest = operator_new((ulong)(__n_00 + 0x10) & 0xfffffffffffffff0);
      local_108 = (ulong)(__n_00 + 0x10) & 0xfffffffffffffff0 | 1;
      local_100 = __n_00;
      local_f8 = __dest;
LAB_00122adc:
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
LAB_00122974:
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


// ==== 00122bd8  FUN_00122bd8  size=84

void FUN_00122bd8(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_00122c2c(param_1,(undefined8 *)param_1[2]);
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


// ==== 00122c2c  FUN_00122c2c  size=80

void FUN_00122c2c(undefined8 param_1,undefined8 *param_2)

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


// ==== 00122c7c  FUN_00122c7c  size=84

void FUN_00122c7c(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_00122cd0(param_1,(undefined8 *)param_1[2]);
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


// ==== 00122cd0  FUN_00122cd0  size=80

void FUN_00122cd0(undefined8 param_1,undefined8 *param_2)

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


// ==== 00122d20  FUN_00122d20  size=84

void FUN_00122d20(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_00122d74(param_1,(undefined8 *)param_1[2]);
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


// ==== 00122d74  FUN_00122d74  size=60

void FUN_00122d74(undefined8 param_1,undefined8 *param_2)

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


// ==== 00122db0  FUN_00122db0  size=60

void FUN_00122db0(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00122d74(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00122dec  FUN_00122dec  size=60

void FUN_00122dec(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00122cd0(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00122e28  FUN_00122e28  size=60

void FUN_00122e28(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00122c2c(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00122e64  FUN_00122e64  size=180

long * FUN_00122e64(long *param_1,uint *param_2)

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


// ==== 00122f18  FUN_00122f18  size=556

void FUN_00122f18(long *param_1,uint *param_2,undefined4 *param_3)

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
        if (plVar4 == (long *)0x0) goto LAB_00122fe8;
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
          if (uVar7 != unaff_x23) goto LAB_00122fe8;
        }
      } while (*(uint *)(plVar4 + 2) != uVar1);
      uVar5 = 0;
      local_60[0] = plVar4;
      goto LAB_00123118;
    }
  }
LAB_00122fe8:
  FUN_00123144(local_60,(long)param_1,uVar8,param_3);
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar9) {
      uVar6 = uVar9;
    }
    FUN_001231b4(param_1,uVar6);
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
LAB_00123118:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_60[0],uVar5);
}


// ==== 00123144  FUN_00123144  size=112

void FUN_00123144(undefined8 *param_1,long param_2,undefined8 param_3,undefined4 *param_4)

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


// ==== 001231b4  FUN_001231b4  size=228

void FUN_001231b4(long *param_1,ulong param_2)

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
      if (uVar1 < uVar2) goto LAB_00123278;
    }
    return;
  }
LAB_00123278:
  FUN_00123298(param_1,param_2);
  return;
}


// ==== 00123298  FUN_00123298  size=368

void FUN_00123298(long *param_1,ulong param_2)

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


// ==== 00123408  FUN_00123408  size=336

long * FUN_00123408(long *param_1,long param_2)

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
            if (uVar6 != uVar10) goto LAB_0012351c;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00123520;
    }
  }
LAB_0012351c:
  plVar7 = (long *)0x0;
LAB_00123520:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 00123558  MapString::operator==  size=112

/* MapString::TEMPNAMEPLACEHOLDERVALUE(MapString const&) const */

bool __thiscall MapString::operator==(MapString *this,long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 0x10);
  if (lVar3 == *(long *)(param_1 + 0x10)) {
    if ((lVar3 != 0) && (0 < lVar3)) {
      if (**(char **)(this + 8) != **(char **)(param_1 + 8)) goto LAB_001235b4;
      if (1 < lVar3) {
        iVar2 = strncmp(*(char **)(this + 8) + 1,*(char **)(param_1 + 8) + 1,lVar3 - 1);
        return iVar2 == 0;
      }
    }
    bVar1 = true;
  }
  else {
LAB_001235b4:
    bVar1 = false;
  }
  return bVar1;
}


// ==== 001235c8  FUN_001235c8  size=656

long * FUN_001235c8(long *param_1,long param_2,undefined8 *param_3)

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
            goto LAB_00123814;
          }
        }
        plVar9 = (long *)*plVar9;
      } while (plVar9 != (long *)0x0);
    }
  }
  uVar7 = FUN_00123858(local_80,(long)param_1,uVar4,param_3);
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    uVar7 = FUN_001238c8(param_1,uVar8);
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
LAB_00123814:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar5);
}


// ==== 00123858  FUN_00123858  size=112

void FUN_00123858(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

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


// ==== 001238c8  FUN_001238c8  size=228

void FUN_001238c8(long *param_1,ulong param_2)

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
      if (uVar1 < uVar2) goto LAB_0012398c;
    }
    return;
  }
LAB_0012398c:
  FUN_001239ac(param_1,param_2);
  return;
}


// ==== 001239ac  FUN_001239ac  size=480

void FUN_001239ac(long *param_1,ulong param_2)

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


// ==== 00123b8c  FUN_00123b8c  size=308

long * FUN_00123b8c(long *param_1,long param_2)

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
            if (uVar6 != uVar10) goto LAB_00123c88;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00123c8c;
    }
  }
LAB_00123c88:
  plVar7 = (long *)0x0;
LAB_00123c8c:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 00123cc0  FUN_00123cc0  size=308

void FUN_00123cc0(undefined8 *param_1,long *param_2,long *param_3)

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
    if (uVar7 == uVar4) goto LAB_00123d8c;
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
    if (uVar7 == uVar4) goto LAB_00123d8c;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_00123d8c:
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


// ==== 00123df4  std::unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>::reset  size=68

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


// ==== 00123e38  FUN_00123e38  size=664

long * FUN_00123e38(long *param_1,long param_2,long *param_3)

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
        if (plVar11 == (long *)0x0) goto LAB_00123f38;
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
          if (uVar7 != unaff_x26) goto LAB_00123f38;
        }
        bVar4 = MapString::operator==((MapString *)(plVar11 + 2),param_2);
        uVar7 = (ulong)bVar4;
      } while (!bVar4);
      uVar6 = 0;
      goto LAB_00124098;
    }
  }
LAB_00123f38:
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
    FUN_001240d0(param_1,uVar10);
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
LAB_00124098:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar6);
}


// ==== 001240d0  FUN_001240d0  size=228

void FUN_001240d0(long *param_1,ulong param_2)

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
      if (uVar1 < uVar2) goto LAB_00124194;
    }
    return;
  }
LAB_00124194:
  FUN_001241b4(param_1,param_2);
  return;
}


// ==== 001241b4  FUN_001241b4  size=440

void FUN_001241b4(long *param_1,ulong param_2)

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


// ==== 0012436c  FUN_0012436c  size=336

long * FUN_0012436c(long *param_1,long param_2)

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
            if (uVar6 != uVar10) goto LAB_00124480;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00124484;
    }
  }
LAB_00124480:
  plVar7 = (long *)0x0;
LAB_00124484:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 001244bc  FUN_001244bc  size=308

long * FUN_001244bc(long *param_1,long param_2)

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
            if (uVar6 != uVar10) goto LAB_001245b8;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_001245bc;
    }
  }
LAB_001245b8:
  plVar7 = (long *)0x0;
LAB_001245bc:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 001245f0  __android_log_is_loggable_len  size=64

bool __android_log_is_loggable_len(int param_1,char *param_2,ulong param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = __android_log_level(param_2,param_3,param_4);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 00124630  __android_log_level  size=1040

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
  *(undefined8 *)((long)&local_88 + lVar3) = s_persist_log_tag__00107d3f._8_8_;
  *(undefined8 *)pcVar11 = s_persist_log_tag__00107d3f._0_8_;
  iVar5 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0012ebc8);
  iVar7 = 0;
  iVar9 = iVar5;
  iVar8 = iVar5;
  pcVar10 = DAT_0012eb50;
  if (iVar5 == 0) {
    lVar12 = 0;
    do {
      if ((*(long *)((long)&DAT_0012eb68 + lVar12) != 0) &&
         (iVar9 = __system_property_serial(), iVar9 != *(int *)((long)&DAT_0012eb70 + lVar12))) {
        iVar8 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    lVar12 = 0;
    iVar9 = 0;
    local_8c = param_3;
    do {
      if ((*(long *)((long)&DAT_0012eb98 + lVar12) != 0) &&
         (iVar7 = __system_property_serial(), iVar7 != *(int *)((long)&DAT_0012eba0 + lVar12))) {
        iVar9 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    iVar7 = __system_property_area_serial();
    pcVar10 = DAT_0012eb50;
    param_3 = local_8c;
    if (iVar7 != DAT_0012eb60) {
      iVar9 = 1;
      iVar8 = 1;
    }
  }
  DAT_0012eb50 = pcVar10;
  if (uVar2 != 0) {
    if ((iVar5 == 0) &&
       ((((pcVar10 == (char *)0x0 || (*pcVar10 == '\0')) || (*pcVar10 != *param_1)) ||
        (iVar6 = strncmp(pcVar10 + 1,param_1 + 1,DAT_0012eb58 - 1), iVar6 != 0)))) {
      lVar12 = 0;
      do {
        lVar1 = lVar12 + 0x18;
        *(undefined8 *)((long)&DAT_0012eb68 + lVar12) = 0;
        (&DAT_0012eb78)[lVar12] = 0;
        lVar12 = lVar1;
      } while (lVar1 != 0x30);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)calloc(1,param_2 + 1);
LAB_001247fc:
        DAT_0012eb58 = param_2 + 1;
        DAT_0012eb50 = pcVar10;
        uVar2 = 0;
        if (pcVar10 != (char *)0x0) goto LAB_0012481c;
      }
      else {
        *pcVar10 = '\0';
        if (DAT_0012eb58 <= param_2) {
          pcVar10 = (char *)realloc(pcVar10,param_2 + 1);
          goto LAB_001247fc;
        }
LAB_0012481c:
        strncpy(pcVar10,param_1,param_2);
        DAT_0012eb50[param_2] = '\0';
        uVar2 = DAT_0012eb58;
      }
      DAT_0012eb58 = uVar2;
      iVar8 = 1;
    }
    strncpy((char *)((long)&local_80 + lVar3),param_1,param_2);
    lVar12 = 0;
    pcVar11[param_2 + 0x10] = '\0';
    pcVar10 = pcVar11;
    do {
      if (iVar5 == 0) {
        plVar13 = (long *)((long)&DAT_0012eb68 + lVar12);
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
      if (*(byte *)(plVar13 + 2) != 0) goto LAB_001248a8;
      lVar12 = lVar12 + 0x18;
      pcVar10 = (char *)((long)&local_88 + lVar3);
    } while (lVar12 != 0x30);
  }
  __c = 0;
LAB_001248a8:
  iVar8 = toupper(__c);
  uVar4 = __c;
  if (((0x16 < iVar8 - 0x41U) || ((1 << (ulong)(iVar8 - 0x41U & 0x1f) & 0x640139U) == 0)) &&
     (iVar8 != 0xfe)) {
    lVar12 = 0;
    *(undefined1 *)((long)&local_88 + lVar3 + 7) = 0;
    do {
      plVar13 = (long *)((long)&DAT_0012eb98 + lVar12);
      if (iVar5 != 0) {
        uStack_78 = *(undefined8 *)((long)&DAT_0012eba0 + lVar12);
        local_80 = *plVar13;
        local_70 = *(ulong *)((long)&DAT_0012eba8 + lVar12);
        if (local_80 != *plVar13) {
          local_80 = 0;
          local_70 = *(ulong *)((long)&DAT_0012eba8 + lVar12) & 0xffffffffffffff00;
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
    DAT_0012eb60 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0012ebc8);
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
    goto switchD_0012491c_caseD_42;
  }
  if (iVar9 < 0x57) {
    if (iVar9 != 0x53) {
      if (iVar9 == 0x56) {
        param_3 = 2;
      }
      goto switchD_0012491c_caseD_42;
    }
  }
  else {
    if (iVar9 == 0x57) {
      param_3 = 5;
      goto switchD_0012491c_caseD_42;
    }
    if (iVar9 != 0xfe) goto switchD_0012491c_caseD_42;
  }
  param_3 = 0xffffffff;
switchD_0012491c_caseD_42:
  if (*(long *)(local_88 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


// ==== 00124a40  __android_log_is_loggable  size=108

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


// ==== 00124aac  __android_log_is_debuggable  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __android_log_is_debuggable(void)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  cVar3 = DAT_0012eb38;
  if (DAT_0012eb38 == '\0') {
    iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0012ebc8);
    if (iVar2 == 0) {
      if (DAT_0012eb28 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = __system_property_serial();
        bVar1 = iVar2 == DAT_0012eb30;
      }
      iVar2 = __system_property_area_serial();
      if ((!bVar1) || (iVar2 != DAT_0012eb24)) {
        refresh_cache(&DAT_0012eb28,"ro.debuggable");
        DAT_0012eb24 = iVar2;
      }
      cVar3 = DAT_0012eb38;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0012ebc8);
    }
    else {
      uStack_48 = _UNK_00107d10;
      local_50 = _DAT_00107d08;
      local_40 = DAT_00107d18;
      refresh_cache(&local_50,"ro.debuggable");
      cVar3 = (char)local_40;
    }
  }
  return cVar3 == '1';
}


// ==== 00124b94  refresh_cache  size=224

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
    if (lVar4 == 0) goto LAB_00124c4c;
  }
  uVar2 = __system_property_serial();
  *(undefined4 *)(param_1 + 1) = uVar2;
  __system_property_read(*param_1,0,local_94);
  bVar6 = 0xff;
  __s2 = "rue";
  bVar5 = local_94[0];
  if (local_94[0] < 0x66) {
    if (local_94[0] == 0x46) {
LAB_00124c28:
      bVar6 = 0xfe;
      __s2 = "alse";
      goto LAB_00124c34;
    }
    __s2 = "rue";
    if (local_94[0] == 0x54) goto LAB_00124c34;
  }
  else {
    if (local_94[0] != 0x74) {
      if (local_94[0] != 0x66) goto LAB_00124c48;
      goto LAB_00124c28;
    }
LAB_00124c34:
    iVar3 = strcasecmp((char *)((ulong)local_94 | 1),__s2);
    bVar5 = bVar6;
    if (iVar3 != 0) {
      bVar5 = local_94[0];
    }
  }
LAB_00124c48:
  *(byte *)(param_1 + 2) = bVar5;
LAB_00124c4c:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00124c74  android_log_clockid  size=256

bool android_log_clockid(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0012e630);
  if (iVar2 != 0) {
    uVar3 = (*(code *)PTR_evaluate_persist_ro_0012e6a0)(&DAT_0012e630);
    goto LAB_00124d54;
  }
  if (DAT_0012e668 == 0) {
LAB_00124ccc:
    if (DAT_0012e688 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = __system_property_serial();
      bVar1 = iVar2 == DAT_0012e690;
    }
  }
  else {
    iVar2 = __system_property_serial();
    if (iVar2 == DAT_0012e670) goto LAB_00124ccc;
    bVar1 = false;
  }
  iVar2 = __system_property_area_serial();
  if ((!bVar1) || (iVar2 != DAT_0012e658)) {
    refresh_cache(&DAT_0012e668,PTR_s_persist_logd_timestamp_0012e660);
    refresh_cache(&DAT_0012e688,PTR_s_ro_logd_timestamp_0012e680);
    DAT_0012e658 = iVar2;
  }
  uVar3 = (*(code *)PTR_evaluate_persist_ro_0012e6a0)(&DAT_0012e630);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0012e630);
LAB_00124d54:
  iVar2 = tolower(uVar3 & 0xff);
  return iVar2 == 0x6d;
}


// ==== 00124d74  evaluate_persist_ro  size=24

/* evaluate_persist_ro(cache2_char const*) */

char evaluate_persist_ro(long param_1)

{
  if (*(char *)(param_1 + 0x48) != '\0') {
    return *(char *)(param_1 + 0x48);
  }
  return *(char *)(param_1 + 0x68);
}


// ==== 00124d8c  __android_log_security  size=244

undefined1 __android_log_security(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0012e6a8);
  if (iVar3 == 0) {
    if ((DAT_0012e6e0 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_0012e6e8)) {
      if (DAT_0012e700 == 0) {
        bVar1 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar1 = iVar3 == DAT_0012e708;
      }
    }
    else {
      bVar1 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar1) || (iVar3 != DAT_0012e6d0)) {
      refresh_cache(&DAT_0012e6e0,PTR_s_persist_logd_security_0012e6d8);
      refresh_cache(&DAT_0012e700,PTR_s_ro_device_owner_0012e6f8);
      DAT_0012e6d0 = iVar3;
    }
    uVar2 = (*(code *)PTR_evaluate_security_0012e718)(&DAT_0012e6a8);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0012e6a8);
    return uVar2;
  }
  uVar2 = (*(code *)PTR_evaluate_security_0012e718)(&DAT_0012e6a8);
  return uVar2;
}


// ==== 00124e80  evaluate_security  size=44

/* evaluate_security(cache2_char const*) */

bool evaluate_security(long param_1)

{
  if ((*(char *)(param_1 + 0x68) != '\0') && (*(char *)(param_1 + 0x68) != -2)) {
    return *(char *)(param_1 + 0x48) == -1;
  }
  return false;
}


// ==== 00124eac  __android_logger_property_get_bool  size=480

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
        if ((uVar8 & 1) != 0) goto LAB_0012505c;
      }
      if ((uVar2 >> 2 & 1) != 0) {
        bVar5 = __android_log_is_debuggable();
        if (!bVar5) goto LAB_0012505c;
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
LAB_0012505c:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


// ==== 0012508c  refresh_cache_property  size=88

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


// ==== 001250e4  check_flag  size=132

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
      (pcVar2 = (char *)__strchr_chk(&DAT_00107d50,pcVar1[-1],9), pcVar2 != (char *)0x0)))) {
    sVar3 = strlen(param_2);
    if (pcVar1[sVar3] == '\0') {
      pcVar2 = (char *)0x1;
    }
    else {
      lVar4 = __strchr_chk(&DAT_00107d50,pcVar1[sVar3],9);
      pcVar2 = (char *)(ulong)(lVar4 != 0);
    }
  }
  return pcVar2;
}


// ==== 00125168  __android_logger_valid_buffer_size  size=200

bool __android_logger_valid_buffer_size(ulong param_1)

{
  bool bVar1;
  long lVar2;
  
  if (param_1 - 0x10000 < 0xfff0001) {
    if (DAT_0012eb40 == 0) {
      DAT_0012eb40 = sysconf(0x62);
    }
    if (DAT_0012eb40 < 1) {
      bVar1 = true;
    }
    else {
      if (DAT_0012eb48 == 0) {
        lVar2 = sysconf(0x27);
        DAT_0012eb48 = 0x1000;
        if (1 < lVar2) {
          DAT_0012eb48 = lVar2;
        }
      }
      lVar2 = DAT_0012eb40 + 0x3e;
      if (-1 < DAT_0012eb40 + 0x1f) {
        lVar2 = DAT_0012eb40 + 0x1f;
      }
      DAT_0012eb40 = lVar2 >> 5;
      bVar1 = param_1 <= (ulong)(DAT_0012eb40 * DAT_0012eb48) ||
              0xfff0000 < DAT_0012eb40 * DAT_0012eb48 - 0x10000U;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// ==== 00125230  __android_logger_get_buffer_size  size=688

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
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0012e720);
  if (iVar3 == 0) {
    if ((DAT_0012e758 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_0012e760)) {
      if (DAT_0012e7d0 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == DAT_0012e7d8;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != DAT_0012e748)) {
      refresh_cache_property(&DAT_0012e758,PTR_s_persist_logd_size_0012e750);
      refresh_cache_property(&DAT_0012e7d0,PTR_s_ro_logd_size_0012e7c8);
      DAT_0012e748 = iVar3;
    }
    lVar4 = (*(code *)PTR_evaluate_property_get_size_0012e840)(&DAT_0012e720);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0012e720);
  }
  else {
    lVar4 = (*(code *)PTR_evaluate_property_get_size_0012e840)(&DAT_0012e720);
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


// ==== 001254e0  evaluate_property_get_size  size=56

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


// ==== 00125518  property_get_size_from_cache  size=132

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
    if (bVar1 == 0) goto LAB_00125580;
    if (bVar1 != 0x4b) {
LAB_0012557c:
      uVar3 = 0;
      goto LAB_00125580;
    }
  }
  else {
    if (bVar1 != 0x6d) {
      if (bVar1 == 0x6b) goto LAB_00125574;
      if (bVar1 != 0x4d) goto LAB_0012557c;
    }
    uVar3 = uVar3 << 10;
  }
LAB_00125574:
  uVar3 = uVar3 << 10;
LAB_00125580:
  bVar2 = __android_logger_valid_buffer_size(uVar3);
  if (!bVar2) {
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 0012559c  android_log_id_to_name  size=36

undefined * android_log_id_to_name(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((7 < param_1) && (uVar1 = 0, param_1 - 0x10 < 0xe)) {
    uVar1 = param_1;
  }
  return (&PTR_DAT_0012c400)[uVar1];
}


// ==== 001255c0  android_name_to_log_id  size=160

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
         (iVar1 = strcmp(param_1,(&PTR_DAT_0012c400)[uVar3]), iVar1 == 0)) goto LAB_0012564c;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    uVar3 = 0x10;
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_0012c400)[uVar3]), iVar1 == 0)) goto LAB_0012564c;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1e);
  }
  uVar3 = 8;
LAB_0012564c:
  return uVar3 & 0xffffffff;
}


// ==== 00125660  pmsgRead  size=1056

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
LAB_00125a40:
      piVar9 = (int *)__errno(pvVar7);
      goto LAB_00125a44;
    }
    uVar13 = (ulong)pvVar7 & 0xffffffff;
    if ((int)pvVar7 == 0) {
      uVar8 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
      uVar13 = uVar8 & 0xffffffff;
      uVar5 = close(0);
      pvVar7 = (void *)(ulong)uVar5;
      if ((int)uVar8 < 0) goto LAB_00125a40;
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
    DAT_0012ebf0 = 0;
  }
LAB_0012572c:
  do {
    uVar5 = (uint)DAT_0012ebf0;
    if (DAT_0012ebf0 < 0x13) {
      uVar14 = *(undefined8 *)puVar1;
      if (0 < (int)uVar14) {
        while (pvVar7 = (void *)read((int)uVar14,&local_80 + DAT_0012ebf0,0x13 - (ulong)DAT_0012ebf0
                                    ), pvVar7 == (void *)0xffffffffffffffff) {
          piVar9 = (int *)__errno();
          if (*piVar9 != 4) goto LAB_00125a44;
        }
        if (-1 < (long)pvVar7) {
          uVar5 = (uint)DAT_0012ebf0 + (int)pvVar7;
          DAT_0012ebf0 = (byte)uVar5;
          goto LAB_00125784;
        }
        goto LAB_00125a40;
      }
LAB_001259d0:
      iVar11 = -9;
      goto LAB_00125a4c;
    }
LAB_00125784:
    if ((uVar5 & 0xff) != 0x13) {
      iVar11 = -0xb;
      if ((uVar5 & 0xff) != 0) {
        iVar11 = -5;
      }
      goto LAB_00125a4c;
    }
    if (((((local_80 != 'l') || (0xfe3 < local_7f - 0x14)) ||
         ((7 < local_79 && (0xd < local_79 - 0x10)))) || (999999999 < local_76._4_4_)) ||
       (((local_79 | 4) != 6 && (5 < local_6e - 2)))) {
      DAT_0012ebf0 = 0x13;
      do {
        DAT_0012ebf0 = DAT_0012ebf0 - 1;
        pvVar7 = (void *)__memmove_chk(&local_80,(ulong)&local_80 | 1,DAT_0012ebf0,0x13);
        if (DAT_0012ebf0 == 0) break;
      } while (local_80 != 'l');
      goto LAB_0012572c;
    }
    DAT_0012ebf0 = 0;
    if ((*(uint *)(param_2 + 0x28) >> (ulong)(local_79 & 0x1f) & 1) != 0) {
      uVar5 = *(uint *)(param_1 + 0x28);
      if ((uVar5 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
        if (((uint)local_76 < uVar5) ||
           ((uVar5 == (uint)local_76 && (local_76._4_4_ < *(uint *)(param_1 + 0x2c)))))
        goto LAB_001258b4;
      }
      if ((*(uint *)(param_1 + 0x30) == 0) || (*(uint *)(param_1 + 0x30) == (uint)local_7b)) {
        _Var6 = get_best_effective_uid((ulong)pvVar7);
        if (((_Var6 - 1000 < 0x25) && ((1L << ((ulong)(_Var6 - 1000) & 0x3f) & 0x1000000081U) != 0))
           || (_Var6 == 0)) {
          pbVar12 = (byte *)(param_3 + 0xe);
          bVar3 = true;
        }
        else {
          if (_Var6 != local_7d) goto LAB_001258b4;
          pbVar12 = (byte *)(param_3 + 0xc);
          bVar3 = false;
        }
        *pbVar12 = local_6e;
        uVar14 = *(undefined8 *)puVar1;
        if ((int)uVar14 < 1) goto LAB_001259d0;
        goto LAB_001259a0;
      }
    }
LAB_001258b4:
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_001259d0;
    while (pvVar10 = (void *)lseek((int)uVar14,0,1), pvVar10 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_00125a44;
    }
    pvVar7 = pvVar10;
    if ((long)pvVar10 < 0) goto LAB_00125a40;
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_001259d0;
    while (pvVar7 = (void *)lseek((int)uVar14,(ulong)local_7f - 0x13,1),
          pvVar7 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_00125a44;
    }
    if ((long)pvVar7 < 0) goto LAB_00125a40;
  } while ((long)pvVar7 - (long)pvVar10 == (ulong)local_7f - 0x13);
LAB_00125950:
  iVar11 = -5;
  goto LAB_00125a4c;
  while (piVar9 = (int *)__errno(), *piVar9 == 4) {
LAB_001259a0:
    pvVar7 = (void *)read((int)uVar14,pbVar12 + 1,(ulong)local_7f - 0x13);
    if (pvVar7 != (void *)0xffffffffffffffff) {
      if ((long)pvVar7 < 0) goto LAB_00125a40;
      if (pvVar7 != (void *)((ulong)local_7f - 0x13)) goto LAB_00125950;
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
      goto LAB_00125a4c;
    }
  }
LAB_00125a44:
  iVar11 = -*piVar9;
LAB_00125a4c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return;
}


// ==== 00125a80  __android_log_pmsg_file_read  size=1968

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
                    ))) goto LAB_00125bd0;
                pbVar29 = pbVar29 + 1;
                uVar15 = (uint)*pbVar29;
                lVar22 = lVar22 + -1;
              } while (uVar15 != 0);
              if (pbVar23 != (byte *)0x0) {
                if ((local_14f8 == 0) ||
                   (iVar6 = strncmp((char *)__s1,local_1500,local_14f8), iVar6 == 0)) {
LAB_00125d08:
                  iVar6 = local_1464;
                  if ((param_2 == 0) || (param_2 <= *pbVar1)) {
                    for (ppppplVar28 = (long *****)local_14f0; ppppplVar28 != &local_14f0;
                        ppppplVar28 = (long *****)*ppppplVar28) {
                      iVar7 = strcmp((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      if (((iVar7 == 0) && (*(int *)(ppppplVar28 + 4) == iVar6)) &&
                         (*(byte *)((long)ppppplVar28 + 0x24) == *pbVar1)) goto LAB_00125e70;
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
                          if (iVar6 < 1) goto LAB_00125e5c;
                          ppppplVar21 = (long *****)ppppplVar24[1];
                        } while ((long *****)ppppplVar24[1] != &local_14f0);
                        ppppplVar24 = &local_14f0;
                      }
LAB_00125e5c:
                      *ppppplVar28 = *ppppplVar24;
                      ppppplVar28[1] = (long ****)ppppplVar24;
                      (*ppppplVar24)[1] = (long ***)ppppplVar28;
                      *ppppplVar24 = (long ****)ppppplVar28;
LAB_00125e70:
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
                        goto LAB_00125bd0;
                      }
                    }
                    local_1508 = -0xc;
                    goto LAB_00125f38;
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
                                         local_14f8 - uVar16), iVar6 == 0)))) goto LAB_00125d08;
                  }
                }
              }
            }
          }
LAB_00125bd0:
          iVar6 = pmsgRead((long)&local_14e0,(long)auStack_14a8,&local_1478);
        } while (0 < iVar6);
        local_1508 = 0x7fffffffffffffff;
      }
LAB_00125f38:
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
LAB_00126098:
                *pppplVar18 = (long ***)pppplVar11;
                free(ppppplVar25);
              }
              else if (__ptr_00 == (undefined1 *)0x0) {
                __ptr_00 = (undefined1 *)malloc(1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  *__ptr_00 = 0;
                  goto LAB_00125fec;
                }
                ppppplVar26[1] = ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
LAB_00126118:
                local_1508 = -0xc;
              }
              else {
LAB_00125fec:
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
                      goto LAB_00126118;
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
                  goto LAB_00126098;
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


// ==== 00126230  get_best_effective_uid  size=444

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
  _Var1 = DAT_0012e848;
  if (DAT_0012e848 == 0xffffffff) {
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
            goto LAB_00126298;
          }
        }
      }
      _Var1 = (__uid_t)param_1;
    }
  }
LAB_00126298:
  DAT_0012e848 = _Var1;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return DAT_0012e848;
}


// ==== 001263ec  pmsgAvailable  size=108

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((int)param_1 < 7) && (((param_1 | 4) == 6 || (bVar1 = __android_log_is_debuggable(), bVar1)))
     ) {
    if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_0012ce38 + 0x20) < 0) {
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


// ==== 00126458  pmsgOpen  size=140

/* pmsgOpen() */

int pmsgOpen(void)

{
  int __fd;
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  
  puVar3 = PTR_pmsgLoggerWrite_0012ce38;
  iVar4 = (int)*(undefined8 *)(PTR_pmsgLoggerWrite_0012ce38 + 0x20);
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


// ==== 001264e4  pmsgClose  size=40

/* pmsgClose() */

int pmsgClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_pmsgLoggerWrite_0012ce38 + 0x20);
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


// ==== 0012650c  pmsgWrite  size=520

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
      goto LAB_001266c0;
    }
    if (*(int *)*param_3 != 0x534e4554) {
      iVar9 = -1;
      goto LAB_001266c0;
    }
  }
  puVar3 = PTR_pmsgLoggerWrite_0012ce38;
  if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_0012ce38 + 0x20) < 0) {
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
          goto LAB_00126664;
        }
        lVar8 = lVar8 + -1;
        plVar11 = plVar11 + 2;
        plVar12 = plVar12 + 2;
      } while (-lVar8 != param_4);
      local_80._1_2_ = (short)uVar10 + 0x12;
    }
LAB_00126664:
    local_75._0_8_ = CONCAT44((int)uVar16,(int)uVar15);
    do {
      lVar8 = writev((int)*(undefined8 *)(puVar3 + 0x20),(iovec *)(local_80 + lVar2),(int)uVar14);
      if (lVar8 != -1) {
        if (-1 < lVar8) goto LAB_001266b4;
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
LAB_001266b4:
    iVar9 = (int)lVar8 + -4;
    if (lVar8 < 0x13) {
      iVar9 = (int)lVar8;
    }
  }
LAB_001266c0:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 00126714  __android_log_pmsg_file_write  size=704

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
        puVar1 = (undefined8 *)(PTR_pmsgLoggerWrite_0012ce38 + 0x20);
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
            if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_0012ce38 + 0x20) < 0) {
              iVar6 = pmsgOpen();
              if (iVar6 < 0) {
                __android_log_unlock();
                free(__s);
                param_5 = 0xfffffffffffffff7;
                goto LAB_0012677c;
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
              piVar2 = (int *)(PTR_pmsgLoggerWrite_0012ce38 + 0x20);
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
            goto LAB_0012677c;
          }
          uVar10 = uVar10 - uVar11;
          param_4 = param_4 + uVar11;
          tStack_b0.tv_nsec = tStack_b0.tv_nsec + 1000;
        } while (uVar10 != 0);
        if (bVar5) {
          piVar2 = (int *)(PTR_pmsgLoggerWrite_0012ce38 + 0x20);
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
LAB_0012677c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_5;
}


// ==== 001269d4  __send_log_msg  size=20

void __send_log_msg(char *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  send_log_msg(0,0,param_1,param_2,param_5,param_6,param_7,param_8);
  return;
}


// ==== 001269e8  send_log_msg  size=536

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
    goto LAB_00126bc4;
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
      if (0 < lVar4) goto LAB_00126ae0;
      goto LAB_00126b90;
    }
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
  } while (iVar2 == 4);
  goto LAB_00126bac;
LAB_00126ae0:
  lVar4 = read(__fd,param_3,sVar3);
  if (lVar4 == -1) {
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
    if (iVar2 != 4) goto LAB_00126bac;
    goto LAB_00126ae0;
  }
  if (((lVar4 < 1) || (param_4 < 0x1000)) || (sVar7 = sVar3 - lVar4, sVar7 == 0)) {
LAB_00126b84:
    sVar7 = sVar3;
    if (lVar4 < 0) goto LAB_00126b90;
  }
  else {
    param_3 = param_3 + lVar4;
    local_70 = CONCAT44(1,__fd);
    while (iVar2 = __poll_chk(&local_70,1,0x14,8), sVar3 = sVar7, iVar2 == -1) {
      piVar5 = (int *)__errno();
      if (*piVar5 != 4) {
        lVar4 = -1;
        goto LAB_00126b84;
      }
    }
    if (iVar2 < 1) {
      lVar4 = (long)iVar2;
      goto LAB_00126b84;
    }
    if ((local_70 & 0x1000000000000) != 0) goto LAB_00126ae0;
    lVar4 = 0;
  }
  lVar4 = (param_4 - sVar7) + lVar4;
LAB_00126b90:
  if (lVar4 != -1) {
    close(__fd);
    goto LAB_00126bc4;
  }
  piVar5 = (int *)__errno();
  iVar2 = *piVar5;
LAB_00126bac:
  close(__fd);
  if (iVar2 != 0) {
    *piVar5 = iVar2;
  }
  lVar4 = -1;
LAB_00126bc4:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar4;
}


// ==== 00126c00  socket_local_client  size=272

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
      if (iVar4 != -1) goto LAB_00126cd4;
      close(__fd);
    }
  }
  __fd = -1;
LAB_00126cd4:
  if ((local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return __fd;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00126d10  logdAvailable  size=108

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffea;
  if ((param_1 != 7) && (param_1 - 0x10 < 0xe || param_1 < 8)) {
    if ((int)*(undefined8 *)(PTR_logdLoggerWrite_0012ce30 + 0x20) < 0) {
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


// ==== 00126d7c  logdOpen  size=376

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
  
  puVar6 = PTR_logdLoggerWrite_0012ce30;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if ((int)*(undefined8 *)(PTR_logdLoggerWrite_0012ce30 + 0x20) < 0) {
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
          local_a8.sa_data[8] = s__dev_socket_logdw_00106f0b[8];
          local_a8.sa_data[9] = s__dev_socket_logdw_00106f0b[9];
          local_a8.sa_data[10] = s__dev_socket_logdw_00106f0b[10];
          local_a8.sa_data[0xb] = s__dev_socket_logdw_00106f0b[0xb];
          local_a8.sa_data[0xc] = s__dev_socket_logdw_00106f0b[0xc];
          local_a8.sa_data[0xd] = s__dev_socket_logdw_00106f0b[0xd];
          cStack_98 = s__dev_socket_logdw_00106f0b[0xe];
          cStack_97 = s__dev_socket_logdw_00106f0b[0xf];
          local_a8.sa_data[0] = s__dev_socket_logdw_00106f0b[0];
          local_a8.sa_data[1] = s__dev_socket_logdw_00106f0b[1];
          local_a8.sa_data[2] = s__dev_socket_logdw_00106f0b[2];
          local_a8.sa_data[3] = s__dev_socket_logdw_00106f0b[3];
          local_a8.sa_data[4] = s__dev_socket_logdw_00106f0b[4];
          local_a8.sa_data[5] = s__dev_socket_logdw_00106f0b[5];
          local_a8.sa_data[6] = s__dev_socket_logdw_00106f0b[6];
          local_a8.sa_data[7] = s__dev_socket_logdw_00106f0b[7];
          goto LAB_00126e28;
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
  goto LAB_00126ec8;
LAB_00126e28:
  iVar9 = connect(uVar8,&local_a8,0x6e);
  if (iVar9 == -1) goto code_r0x00126e40;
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
    if (((int)uVar2 < 0) || (bVar7 = uVar2 == uVar8, uVar8 = uVar2, bVar7)) goto LAB_00126ec8;
    goto LAB_00126ec4;
  }
  piVar10 = (int *)__errno();
  goto LAB_00126e90;
code_r0x00126e40:
  piVar10 = (int *)__errno();
  if (*piVar10 != 4) goto LAB_00126e90;
  goto LAB_00126e28;
LAB_00126e90:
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
LAB_00126ec4:
  uVar8 = close(uVar8);
  param_1 = (int *)(ulong)uVar8;
LAB_00126ec8:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return iVar9;
}


// ==== 00126ef4  logdClose  size=40

/* logdClose() */

int logdClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_logdLoggerWrite_0012ce30 + 0x20);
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


// ==== 00126f1c  logdWrite  size=948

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
  __fd = (int)*(undefined8 *)(PTR_logdLoggerWrite_0012ce30 + 0x20);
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
          iVar6 = DAT_0012ebf8;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x12ebf8,0x10);
          if (bVar7) {
            DAT_0012ebf8 = 0;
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
              if (piVar16 == (int *)0x14) goto LAB_00127064;
              break;
            }
            piVar16 = (int *)__errno();
          } while (*piVar16 == 4);
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x12ebf8,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_0012ebf8 = DAT_0012ebf8 + iVar6;
            }
          } while (cVar2 != '\0');
        }
LAB_00127064:
        do {
          iVar6 = DAT_0012ebf4;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x12ebf4,0x10);
          if (bVar7) {
            DAT_0012ebf4 = 0;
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
                if (piVar16 == (int *)0x14) goto LAB_001270f8;
                break;
              }
              piVar16 = (int *)__errno();
            } while (*piVar16 == 4);
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x12ebf4,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_0012ebf4 = DAT_0012ebf4 + iVar6;
              }
            } while (cVar2 != '\0');
          }
        }
      }
LAB_001270f8:
      puVar5 = PTR_logdLoggerWrite_0012ce30;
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
            if (-1 < (long)param_1) goto LAB_001271b8;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_001271b8:
      if (((piVar16 == (int *)0xffffffffffffff91) || (piVar16 == (int *)0xfffffffffffffffe)) ||
         (piVar16 == (int *)0xffffffffffffff95)) {
        uVar9 = __android_log_trylock();
        param_1 = (int *)(ulong)uVar9;
        if (uVar9 != 0) goto LAB_00127298;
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
        if ((int)uVar9 < 0) goto LAB_00127298;
        do {
          param_1 = (int *)writev((int)*(undefined8 *)(puVar5 + 0x20),__iovec,(int)uVar17);
          if (param_1 != (int *)0xffffffffffffffff) {
            piVar16 = param_1;
            if (-1 < (long)param_1) goto LAB_00127244;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_00127244:
      if ((long)piVar16 < 0xc) {
        if (piVar16 == (int *)0xfffffffffffffff5) {
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x12ebf4,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_0012ebf4 = DAT_0012ebf4 + 1;
            }
          } while (cVar2 != '\0');
          if (iVar4 == 6) {
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x12ebf8,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_0012ebf8 = DAT_0012ebf8 + 1;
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
LAB_00127298:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return (ulong)piVar16 & 0xffffffff;
}


// ==== 001272d0  oculus::internal::IOculusWindowManager::getInterfaceDescriptor  size=12

/* oculus::internal::IOculusWindowManager::getInterfaceDescriptor() const */

undefined ** oculus::internal::IOculusWindowManager::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_0012ce58;
}


// ==== 001272dc  oculus::internal::IOculusWindowManager::asInterface  size=196

/* oculus::internal::IOculusWindowManager::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::IOculusWindowManager::asInterface(long *param_1,IOculusWindowManager *this)

{
  long lVar1;
  undefined8 *puVar2;
  BpOculusWindowManager *this_00;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_0012ce58);
    FUN_0010dca4(param_1,local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    if (*param_1 == 0) {
      this_00 = (BpOculusWindowManager *)operator_new(0x38);
      BpOculusWindowManager::BpOculusWindowManager(this_00);
      FUN_0010dca4(param_1,(long *)this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001273a0  oculus::internal::BpOculusWindowManager::BpOculusWindowManager  size=144

/* oculus::internal::BpOculusWindowManager::BpOculusWindowManager(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpOculusWindowManager::BpOculusWindowManager(BpOculusWindowManager *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_0012ce60;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_0012ce68 + 0x90;
  *(undefined **)this = PTR_construction_vtable_0012ce68 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),puVar2 + 0x30);
  puVar1 = PTR_vtable_0012ce70 + 0x18;
  puVar2 = PTR_vtable_0012ce70 + 0x70;
  *(undefined **)(this + 0x28) = PTR_vtable_0012ce70 + 0xd0;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00127430  oculus::internal::BpOculusWindowManager::registerWindowLayoutObserver  size=500

/* oculus::internal::BpOculusWindowManager::registerWindowLayoutObserver(android::sp<oculus::internal::IWindowLayoutObserver>
   const&, bool*) */

void oculus::internal::BpOculusWindowManager::registerWindowLayoutObserver
               (undefined8 *param_1_00,long *param_2,long *param_3,undefined8 param_4)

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
    iVar2 = android::Parcel::writeStrongBinder(aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_00127528;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],1,aPStack_d0,aPStack_148,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_0012ce78, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x20))(param_1_00,plVar3,param_3,param_4);
        goto LAB_00127548;
      }
      goto LAB_00127528;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_00127528;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_00127528;
    }
  }
  else {
LAB_00127528:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1_00 = local_158;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_150);
LAB_00127548:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00127624  oculus::internal::BpOculusWindowManager::unregisterWindowLayoutObserver  size=480

/* oculus::internal::BpOculusWindowManager::unregisterWindowLayoutObserver(android::sp<oculus::internal::IWindowLayoutObserver>
   const&) */

void oculus::internal::BpOculusWindowManager::unregisterWindowLayoutObserver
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
    iVar2 = android::Parcel::writeStrongBinder(aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_00127718;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],2,aPStack_d0,aPStack_148,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_0012ce78, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x28))(param_1_00,plVar3,param_3);
        goto LAB_00127738;
      }
      goto LAB_00127718;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if ((iVar2 != 0) || ((int)local_158 == 0)) goto LAB_00127718;
  }
  else {
LAB_00127718:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1_00 = local_158;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_150);
LAB_00127738:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00127804  oculus::internal::BpOculusWindowManager::registerSystemKeyEventHandler  size=500

/* oculus::internal::BpOculusWindowManager::registerSystemKeyEventHandler(android::sp<oculus::internal::ISystemKeyEventHandler>
   const&, bool*) */

void oculus::internal::BpOculusWindowManager::registerSystemKeyEventHandler
               (undefined8 *param_1_00,long *param_2,long *param_3,undefined8 param_4)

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
    iVar2 = android::Parcel::writeStrongBinder(aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_001278fc;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],3,aPStack_d0,aPStack_148,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_0012ce78, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x30))(param_1_00,plVar3,param_3,param_4);
        goto LAB_0012791c;
      }
      goto LAB_001278fc;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_001278fc;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_001278fc;
    }
  }
  else {
LAB_001278fc:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1_00 = local_158;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_150);
LAB_0012791c:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001279f8  oculus::internal::BpOculusWindowManager::unregisterSystemKeyEventHandler  size=500

/* oculus::internal::BpOculusWindowManager::unregisterSystemKeyEventHandler(android::sp<oculus::internal::ISystemKeyEventHandler>
   const&, bool*) */

void oculus::internal::BpOculusWindowManager::unregisterSystemKeyEventHandler
               (undefined8 *param_1_00,long *param_2,long *param_3,undefined8 param_4)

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
    iVar2 = android::Parcel::writeStrongBinder(aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_00127af0;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],4,aPStack_d0,aPStack_148,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_0012ce78, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x38))(param_1_00,plVar3,param_3,param_4);
        goto LAB_00127b10;
      }
      goto LAB_00127af0;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_00127af0;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_00127af0;
    }
  }
  else {
LAB_00127af0:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1_00 = local_158;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_150);
LAB_00127b10:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00127bec  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=64

/* oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 00127c2c  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=36

/* oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  ~BpOculusWindowManager(this);
  operator_delete(this);
  return;
}


// ==== 00127c50  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=8

/* non-virtual thunk to oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  ~BpOculusWindowManager(this + -8);
  return;
}


// ==== 00127c58  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=40

/* non-virtual thunk to oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  ~BpOculusWindowManager(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 00127c80  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=16

/* virtual thunk to oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  ~BpOculusWindowManager(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00127c90  oculus::internal::BpOculusWindowManager::~BpOculusWindowManager  size=48

/* virtual thunk to oculus::internal::BpOculusWindowManager::~BpOculusWindowManager() */

void __thiscall
oculus::internal::BpOculusWindowManager::~BpOculusWindowManager(BpOculusWindowManager *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpOculusWindowManager(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 00127cc0  _GLOBAL__sub_I_IOculusWindowManager.cpp  size=100

void _GLOBAL__sub_I_IOculusWindowManager_cpp(void)

{
  __cxa_atexit(PTR__String16_0012cdd8,&PTR_u_oculus_internal_IOculusWindowMan_0012e8e0,&DAT_0012ea60
              );
  __cxa_atexit(PTR__String16_0012cda8,PTR_descriptor_0012ce58,&DAT_0012ea60);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IWindowLayoutObserver,std::default_delete<oculus::internal::IWindowLayoutObserver>>
               ::~unique_ptr,PTR_DAT_0012ce78,&DAT_0012ea60);
  return;
}


// ==== 00127d24  _GLOBAL__sub_I_ISystemKeyEventHandler.cpp  size=100

void _GLOBAL__sub_I_ISystemKeyEventHandler_cpp(void)

{
  __cxa_atexit(PTR__String16_0012cdd8,&PTR_u_oculus_internal_ISystemKeyEventH_0012e940,&DAT_0012ea60
              );
  __cxa_atexit(PTR__String16_0012cda8,PTR_descriptor_0012ce80,&DAT_0012ea60);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IWindowLayoutObserver,std::default_delete<oculus::internal::IWindowLayoutObserver>>
               ::~unique_ptr,PTR_DAT_0012ce88,&DAT_0012ea60);
  return;
}


// ==== 00127d88  oculus::internal::IVrFocusHelper::getInterfaceDescriptor  size=12

/* oculus::internal::IVrFocusHelper::getInterfaceDescriptor() const */

undefined ** oculus::internal::IVrFocusHelper::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_0012ce90;
}


// ==== 00127d94  oculus::internal::IVrFocusHelper::asInterface  size=196

/* oculus::internal::IVrFocusHelper::asInterface(android::sp<android::IBinder> const&) */

void __thiscall oculus::internal::IVrFocusHelper::asInterface(long *param_1,IVrFocusHelper *this)

{
  long lVar1;
  undefined8 *puVar2;
  BpVrFocusHelper *this_00;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_0012ce90);
    FUN_0010dca4(param_1,local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    if (*param_1 == 0) {
      this_00 = (BpVrFocusHelper *)operator_new(0x38);
      BpVrFocusHelper::BpVrFocusHelper(this_00);
      FUN_0010dca4(param_1,(long *)this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00127e58  oculus::internal::BpVrFocusHelper::BpVrFocusHelper  size=144

/* oculus::internal::BpVrFocusHelper::BpVrFocusHelper(android::sp<android::IBinder> const&) */

void __thiscall oculus::internal::BpVrFocusHelper::BpVrFocusHelper(BpVrFocusHelper *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_0012ce98;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_0012cea0 + 0x88;
  *(undefined **)this = PTR_construction_vtable_0012cea0 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),puVar2 + 0x30);
  puVar1 = PTR_vtable_0012cea8 + 0x18;
  puVar2 = PTR_vtable_0012cea8 + 0x68;
  *(undefined **)(this + 0x28) = PTR_vtable_0012cea8 + 200;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00127ee8  oculus::internal::BpVrFocusHelper::onFocusChanged  size=324

/* oculus::internal::BpVrFocusHelper::onFocusChanged(int) */

void oculus::internal::BpVrFocusHelper::onFocusChanged
               (undefined8 *param_1,long *param_2,undefined4 param_3)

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
  if ((((iVar2 == 0) &&
       (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffc0 + -0x80), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))
                         ((long *)param_2[2],1,aPStack_c0,aPStack_138,1), iVar2 == -0x4a)) &&
     (plVar3 = *(long **)PTR_DAT_0012ceb0, plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 0x20))(param_1,plVar3,param_3);
  }
  else {
    android::binder::Status::setFromStatusT((int)&local_148);
    *param_1 = local_148;
    android::String8::String8((String8 *)(param_1 + 1),aSStack_140);
  }
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012802c  oculus::internal::BpVrFocusHelper::onTopActivityChanged  size=324

/* oculus::internal::BpVrFocusHelper::onTopActivityChanged(std::unique_ptr<android::String16,
   std::default_delete<android::String16> > const&) */

void oculus::internal::BpVrFocusHelper::onTopActivityChanged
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
  if ((((iVar2 == 0) && (iVar2 = android::Parcel::writeString16(aPStack_c0), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))
                         ((long *)param_2[2],2,aPStack_c0,aPStack_138,1), iVar2 == -0x4a)) &&
     (plVar3 = *(long **)PTR_DAT_0012ceb0, plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 0x28))(param_1_00,plVar3,param_3);
  }
  else {
    android::binder::Status::setFromStatusT((int)&local_148);
    *param_1_00 = local_148;
    android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
  }
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00128170  oculus::internal::BpVrFocusHelper::onImmersiveAppChanged  size=324

/* oculus::internal::BpVrFocusHelper::onImmersiveAppChanged(std::unique_ptr<android::String16,
   std::default_delete<android::String16> > const&) */

void oculus::internal::BpVrFocusHelper::onImmersiveAppChanged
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
  if ((((iVar2 == 0) && (iVar2 = android::Parcel::writeString16(aPStack_c0), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))
                         ((long *)param_2[2],3,aPStack_c0,aPStack_138,1), iVar2 == -0x4a)) &&
     (plVar3 = *(long **)PTR_DAT_0012ceb0, plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 0x30))(param_1_00,plVar3,param_3);
  }
  else {
    android::binder::Status::setFromStatusT((int)&local_148);
    *param_1_00 = local_148;
    android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
  }
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001282b4  oculus::internal::BpVrFocusHelper::~BpVrFocusHelper  size=64

/* oculus::internal::BpVrFocusHelper::~BpVrFocusHelper() */

void __thiscall oculus::internal::BpVrFocusHelper::~BpVrFocusHelper(BpVrFocusHelper *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 001282f4  oculus::internal::BpVrFocusHelper::~BpVrFocusHelper  size=36

/* oculus::internal::BpVrFocusHelper::~BpVrFocusHelper() */

void __thiscall oculus::internal::BpVrFocusHelper::~BpVrFocusHelper(BpVrFocusHelper *this)

{
  ~BpVrFocusHelper(this);
  operator_delete(this);
  return;
}


// ==== 00128318  oculus::internal::BpVrFocusHelper::~BpVrFocusHelper  size=8

/* non-virtual thunk to oculus::internal::BpVrFocusHelper::~BpVrFocusHelper() */

void __thiscall oculus::internal::BpVrFocusHelper::~BpVrFocusHelper(BpVrFocusHelper *this)

{
  ~BpVrFocusHelper(this + -8);
  return;
}


// ==== 00128320  oculus::internal::BpVrFocusHelper::~BpVrFocusHelper  size=40

/* non-virtual thunk to oculus::internal::BpVrFocusHelper::~BpVrFocusHelper() */

void __thiscall oculus::internal::BpVrFocusHelper::~BpVrFocusHelper(BpVrFocusHelper *this)

{
  ~BpVrFocusHelper(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 00128348  oculus::internal::BpVrFocusHelper::~BpVrFocusHelper  size=16

/* virtual thunk to oculus::internal::BpVrFocusHelper::~BpVrFocusHelper() */

void __thiscall oculus::internal::BpVrFocusHelper::~BpVrFocusHelper(BpVrFocusHelper *this)

{
  ~BpVrFocusHelper(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00128358  oculus::internal::BpVrFocusHelper::~BpVrFocusHelper  size=48

/* virtual thunk to oculus::internal::BpVrFocusHelper::~BpVrFocusHelper() */

void __thiscall oculus::internal::BpVrFocusHelper::~BpVrFocusHelper(BpVrFocusHelper *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpVrFocusHelper(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 00128388  _GLOBAL__sub_I_IVrFocusHelper.cpp  size=100

void _GLOBAL__sub_I_IVrFocusHelper_cpp(void)

{
  __cxa_atexit(PTR__String16_0012cdd8,&PTR_u_oculus_internal_IVrFocusHelper_0012e9a8,&DAT_0012ea60);
  __cxa_atexit(PTR__String16_0012cda8,PTR_descriptor_0012ce90,&DAT_0012ea60);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IWindowLayoutObserver,std::default_delete<oculus::internal::IWindowLayoutObserver>>
               ::~unique_ptr,PTR_DAT_0012ceb0,&DAT_0012ea60);
  return;
}


// ==== 001283ec  oculus::internal::IWindowLayoutObserver::getInterfaceDescriptor  size=12

/* oculus::internal::IWindowLayoutObserver::getInterfaceDescriptor() const */

undefined ** oculus::internal::IWindowLayoutObserver::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_0012cd88;
}


// ==== 001283f8  oculus::internal::BnWindowLayoutObserver::onTransact  size=348

/* oculus::internal::BnWindowLayoutObserver::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnWindowLayoutObserver::onTransact
              (long *param_1,Parcel *param_2,IBinder *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  Parcel aPStack_68 [8];
  String8 aSStack_60 [8];
  undefined4 local_58;
  undefined4 local_54;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((int)param_2 == 1) {
    local_50 = (long *)0x0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readStrongBinder(param_3);
      if (iVar2 == 0) {
        iVar2 = android::Parcel::readInt32((int *)param_3);
        if (iVar2 == 0) {
          iVar2 = android::Parcel::readInt32((int *)param_3);
          if (iVar2 == 0) {
            (**(code **)(*param_1 + 0x20))(aPStack_68,param_1,&local_50,local_54,local_58);
            android::String8::~String8(aSStack_60);
            iVar2 = 0;
          }
        }
      }
    }
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
  }
  else {
    iVar2 = android::BBinder::onTransact((int)param_1 + 8,param_2,(Parcel *)param_3,param_4);
  }
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel(aPStack_68);
    android::String8::~String8(aSStack_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00128554  oculus::internal::BnWindowLayoutObserver::onTransact  size=8

/* non-virtual thunk to oculus::internal::BnWindowLayoutObserver::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

int __thiscall
oculus::internal::BnWindowLayoutObserver::onTransact
          (BnWindowLayoutObserver *this,Parcel *param_2_00,IBinder *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = onTransact((long *)(this + -8),param_2_00,param_2,param_3);
  return iVar1;
}


// ==== 0012855c  _GLOBAL__sub_I_IWindowLayoutObserver.cpp  size=100

void _GLOBAL__sub_I_IWindowLayoutObserver_cpp(void)

{
  __cxa_atexit(PTR__String16_0012cdd8,&PTR_u_oculus_internal_IWindowLayoutObs_0012ea00,&DAT_0012ea60
              );
  __cxa_atexit(PTR__String16_0012cda8,PTR_descriptor_0012cd88,&DAT_0012ea60);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IWindowLayoutObserver,std::default_delete<oculus::internal::IWindowLayoutObserver>>
               ::~unique_ptr,PTR_DAT_0012ceb8,&DAT_0012ea60);
  return;
}


// ==== 001285c0  FUN_001285c0  size=20

void FUN_001285c0(void)

{
  (*(code *)PTR_0012ced0)();
  return;
}


