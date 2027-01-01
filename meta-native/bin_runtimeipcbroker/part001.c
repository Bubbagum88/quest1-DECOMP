// bin_runtimeipcbroker decompiled by Ghidra; functions in address order

// ==== 0010374c  _start  size=8

void _start(void)

{
  _start_main(&stack0x00000000);
  return;
}


// ==== 00103754  _start_main  size=72

void _start_main(undefined8 param_1)

{
  ulong *puVar1;
  size_t __n;
  BnRuntimeIpcBroker *this;
  undefined *puVar2;
  qword **ppqVar3;
  void *__dest;
  ulong uVar4;
  undefined1 auVar5 [16];
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  ppqVar3 = &local_30;
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  puVar2 = PTR_main_00106d58;
  auVar5 = __libc_init(param_1,0,PTR_main_00106d58);
  puVar1 = auVar5._0_8_;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  __n = strlen(auVar5._8_8_);
  if (0xffffffffffffffef < __n) {
    auVar5 = std::__basic_string_common<true>::__throw_length_error();
    this = auVar5._0_8_;
    aidl::oculus::internal::BnRuntimeIpcBroker::BnRuntimeIpcBroker(this);
    *(qword ***)(this + 0x50) = ppqVar3;
    *(undefined ***)this = &PTR__RuntimeIpcBroker_001069f8;
    *(undefined8 *)(this + 0x60) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x68) = 0;
    *(undefined4 *)(this + 0x78) = 0x3f800000;
    *(undefined8 *)(this + 0x88) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x98) = 0;
    *(undefined8 *)(this + 0x90) = 0;
    *(undefined8 *)(this + 0xa0) = 0;
    RuntimeIPCServiceImpl_Init(auVar5._8_8_,puVar2);
    return;
  }
  if (__n < 0x17) {
    __dest = (void *)((long)puVar1 + 1);
    *(char *)puVar1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00103818;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar4);
    puVar1[1] = __n;
    puVar1[2] = (ulong)__dest;
    *puVar1 = uVar4 | 1;
  }
  memcpy(__dest,auVar5._8_8_,__n);
LAB_00103818:
  *(undefined1 *)((long)__dest + __n) = 0;
  return;
}


// ==== 0010379c  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall
std::string::string<decltype(nullptr)>
          (string *this,char *param_1,undefined8 param_2,undefined8 param_3)

{
  size_t __n;
  BnRuntimeIpcBroker *this_00;
  string *__dest;
  ulong uVar1;
  undefined1 auVar2 [16];
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
    auVar2 = std::__basic_string_common<true>::__throw_length_error();
    this_00 = auVar2._0_8_;
    aidl::oculus::internal::BnRuntimeIpcBroker::BnRuntimeIpcBroker(this_00);
    *(undefined8 *)(this_00 + 0x50) = param_3;
    *(undefined ***)this_00 = &PTR__RuntimeIpcBroker_001069f8;
    *(undefined8 *)(this_00 + 0x60) = 0;
    *(undefined8 *)(this_00 + 0x58) = 0;
    *(undefined8 *)(this_00 + 0x70) = 0;
    *(undefined8 *)(this_00 + 0x68) = 0;
    *(undefined4 *)(this_00 + 0x78) = 0x3f800000;
    *(undefined8 *)(this_00 + 0x88) = 0;
    *(undefined8 *)(this_00 + 0x80) = 0;
    *(undefined8 *)(this_00 + 0x98) = 0;
    *(undefined8 *)(this_00 + 0x90) = 0;
    *(undefined8 *)(this_00 + 0xa0) = 0;
    RuntimeIPCServiceImpl_Init(auVar2._8_8_,param_2);
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_00103818;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00103818:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 00103834  OVR::OS::RuntimeIpcBroker::RuntimeIpcBroker  size=104

/* OVR::OS::RuntimeIpcBroker::RuntimeIpcBroker(void* (*)(void*), void (*)(void*),
   AIBinder_DeathRecipient*) */

void __thiscall
OVR::OS::RuntimeIpcBroker::RuntimeIpcBroker
          (RuntimeIpcBroker *this,undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  aidl::oculus::internal::BnRuntimeIpcBroker::BnRuntimeIpcBroker((BnRuntimeIpcBroker *)this);
  *(undefined8 *)(this + 0x50) = param_3;
  *(undefined ***)this = &PTR__RuntimeIpcBroker_001069f8;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x78) = 0x3f800000;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  RuntimeIPCServiceImpl_Init(param_1,param_2);
  return;
}


// ==== 0010389c  OVR::OS::RuntimeIpcBroker::binderDied  size=136

/* OVR::OS::RuntimeIpcBroker::binderDied(int) */

void __thiscall OVR::OS::RuntimeIpcBroker::binderDied(RuntimeIpcBroker *this,int param_1)

{
  long lVar1;
  long *plVar2;
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_1;
  std::mutex::lock();
  plVar2 = FUN_00104918((long *)(this + 0x58),&local_3c);
  if (plVar2 != (long *)0x0) {
    RuntimeIpcConnection::shutdownClientId((RuntimeIpcConnection *)(plVar2 + 3));
    FUN_001049cc((long *)(this + 0x58),&local_3c);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00103924  OVR::OS::RuntimeIpcBroker::disconnect  size=76

/* OVR::OS::RuntimeIpcBroker::disconnect(ndk::SpAIBinder const&) */

void OVR::OS::RuntimeIpcBroker::disconnect
               (undefined8 *param_1_00,RuntimeIpcBroker *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  AIBinder_unlinkToDeath(*param_3,*(undefined8 *)(param_2 + 0x50),0);
  android::IPCThreadState::self();
  iVar1 = android::IPCThreadState::getCallingPid();
  binderDied(param_2,iVar1);
  uVar2 = AStatus_newOk();
  *param_1_00 = uVar2;
  return;
}


// ==== 00103970  OVR::OS::RuntimeIpcBroker::connect  size=1840

/* OVR::OS::RuntimeIpcBroker::connect(std::string const&, ndk::SpAIBinder const&) */

void OVR::OS::RuntimeIpcBroker::connect
               (undefined8 *param_1_00,long param_2,string *param_3,undefined8 *param_4,
               String16 *param_5)

{
  char *pcVar1;
  String16 *pSVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  string sVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined7 uVar12;
  __uid_t __uid;
  int iVar13;
  long lVar14;
  String16 *pSVar15;
  size_t sVar16;
  passwd *ppVar17;
  string *psVar18;
  long *plVar19;
  long *plVar20;
  undefined8 uVar21;
  size_t sVar22;
  char *pcVar23;
  char *pcVar24;
  char *pcVar25;
  char *pcVar26;
  undefined **local_158;
  String16 *local_150;
  void *local_148;
  long *local_e8;
  undefined8 uStack_e0;
  void *local_d8;
  string local_d0 [8];
  size_t local_c8;
  char *local_c0;
  string local_b8;
  undefined1 uStack_b7;
  undefined6 uStack_b6;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  char *local_a8;
  int local_9c;
  char *local_98;
  long *local_90;
  long *local_88;
  undefined7 local_80;
  undefined1 uStack_79;
  undefined7 uStack_78;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  android::IPCThreadState::self();
  local_9c = android::IPCThreadState::getCallingPid();
  __uid = android::IPCThreadState::getCallingUid();
  std::string::string(local_d0,param_3);
  sVar22 = (size_t)((byte)local_d0[0] >> 1);
  sVar16 = sVar22;
  if (((byte)local_d0[0] & 1) != 0) {
    sVar16 = local_c8;
  }
  sVar4 = (ulong)(DAT_00107f98 >> 1);
  if ((DAT_00107f98 & 1) != 0) {
    sVar4 = DAT_00107fa0;
  }
  if (sVar16 == sVar4) {
    pcVar23 = (char *)((ulong)local_d0 | 1);
    pcVar5 = pcVar23;
    if (((byte)local_d0[0] & 1) != 0) {
      pcVar5 = local_c0;
    }
    pcVar1 = (char *)0x107f99;
    if ((DAT_00107f98 & 1) != 0) {
      pcVar1 = DAT_00107fa8;
    }
    if (((byte)local_d0[0] & 1) == 0) {
      while (sVar16 != 0) {
        if (*pcVar23 != *pcVar1) goto LAB_00103a6c;
        pcVar23 = pcVar23 + 1;
        pcVar1 = pcVar1 + 1;
        sVar22 = sVar22 - 1;
        sVar16 = sVar22;
      }
    }
    else if ((sVar16 != 0) && (iVar13 = memcmp(pcVar5,pcVar1,sVar16), iVar13 != 0))
    goto LAB_00103a6c;
    std::string::string(&local_b8,(string *)&DAT_00107fb0);
    goto LAB_00103d88;
  }
LAB_00103a6c:
  uVar21 = 0;
  lVar14 = std::string::find((char)&stack0xffffffffffffffa0 + -0x70,0x2e);
  if (lVar14 == -1) {
    std::string::string<decltype(nullptr)>(&local_b8,"",uVar21,param_5);
    goto LAB_00103d88;
  }
  android::defaultServiceManager();
  plVar20 = local_e8;
  android::String16::String16((String16 *)&local_158,"permission");
  (**(code **)(*plVar20 + 0x20))(&local_80,plVar20,&local_158);
  android::String16::~String16((String16 *)&local_158);
  android::String16::String16((String16 *)&local_88);
  if (CONCAT17(uStack_79,local_80) == 0) {
    pcVar23 = "Cannot get permission service";
    __android_log_print(6,"RuntimeIpcBroker");
LAB_00103d28:
    android::String8::String8((String8 *)&local_158,(String16 *)&local_88);
    std::string::string<decltype(nullptr)>(&local_b8,(char *)local_158,pcVar23,param_5);
    android::String8::~String8((String8 *)&local_158);
  }
  else {
    android::IPermissionController::asInterface((sp *)&local_80);
    android::VectorImpl::VectorImpl((VectorImpl *)&local_158,8,0);
    local_158 = &PTR__Vector_00106a78;
    pcVar23 = (char *)&local_158;
    (**(code **)(*local_90 + 0x30))(local_90,__uid);
    if (local_148 != (void *)0x1) {
      pSVar15 = (String16 *)android::VectorImpl::editArrayImpl();
      lVar14 = android::VectorImpl::editArrayImpl();
      pSVar2 = (String16 *)(lVar14 + (long)local_148 * 8);
      if (pSVar2 != pSVar15) {
        do {
          android::String8::String8((String8 *)&local_b8,pSVar15);
          pcVar1 = (char *)CONCAT62(uStack_b6,CONCAT11(uStack_b7,local_b8));
          uVar6 = (ulong)((byte)local_d0[0] >> 1);
          pcVar5 = (char *)((ulong)local_d0 | 1);
          if (((byte)local_d0[0] & 1) != 0) {
            uVar6 = local_c8;
            pcVar5 = local_c0;
          }
          sVar16 = strlen(pcVar1);
          uVar7 = sVar16;
          if (uVar6 <= sVar16) {
            uVar7 = uVar6;
          }
          pcVar3 = pcVar5 + uVar7;
          pcVar26 = pcVar3;
          if ((sVar16 != 0) && ((long)sVar16 <= (long)uVar7)) {
            pcVar25 = pcVar3;
            while (pcVar24 = pcVar25, pcVar5 + (sVar16 - 1) != pcVar24) {
              pcVar25 = pcVar24 + -1;
              if (*pcVar25 == pcVar1[sVar16 - 1]) {
                lVar14 = 0;
                do {
                  if (1 - sVar16 == lVar14) {
                    pcVar26 = pcVar25 + (1 - sVar16);
                    goto LAB_00103ca4;
                  }
                  lVar11 = lVar14 + -2;
                  lVar10 = lVar14 + (sVar16 - 2);
                  lVar14 = lVar14 + -1;
                } while (pcVar24[lVar11] == pcVar1[lVar10]);
              }
            }
          }
LAB_00103ca4:
          android::String8::~String8((String8 *)&local_b8);
          if ((pcVar26 == pcVar5) && (sVar16 == 0 || pcVar26 != pcVar3)) {
            android::String16::setTo((String16 *)&local_88);
          }
          pSVar15 = pSVar15 + 8;
        } while (pSVar15 != pSVar2);
      }
      local_158 = &PTR__Vector_00106a78;
      android::VectorImpl::finish_vector();
      android::VectorImpl::~VectorImpl((VectorImpl *)&local_158);
      if (local_90 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
      }
      goto LAB_00103d28;
    }
    android::String8::String8((String8 *)&local_98,local_150);
    std::string::string<decltype(nullptr)>(&local_b8,local_98,pcVar23,param_5);
    android::String8::~String8((String8 *)&local_98);
    local_158 = &PTR__Vector_00106a78;
    android::VectorImpl::finish_vector();
    android::VectorImpl::~VectorImpl((VectorImpl *)&local_158);
    if (local_90 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
    }
  }
  android::String16::~String16((String16 *)&local_88);
  plVar20 = (long *)CONCAT17(uStack_79,local_80);
  if (plVar20 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar20 + *(long *)(*plVar20 + -0x18)));
  }
  if (local_e8 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_e8 + *(long *)(*local_e8 + -0x18)));
  }
LAB_00103d88:
  if (((byte)local_d0[0] & 1) != 0) {
    operator_delete(local_c0);
  }
  android::defaultServiceManager();
  plVar20 = (long *)CONCAT17(uStack_79,local_80);
  android::String16::String16((String16 *)&local_158,"package_native");
  (**(code **)(*plVar20 + 0x20))(&local_88,plVar20,&local_158);
  android::String16::~String16((String16 *)&local_158);
  local_e8 = (long *)0x0;
  uStack_e0 = 0;
  local_d8 = (void *)0x0;
  if (local_88 == (long *)0x0) {
    pcVar23 = "Cannot get package_native service";
    __android_log_print(6,"RuntimeIpcBroker");
  }
  else {
    android::content::pm::IPackageManagerNative::asInterface((sp *)&local_88);
    plVar20 = local_90;
    pcVar23 = (char *)((ulong)&local_b8 | 1);
    if (((byte)local_b8 & 1) != 0) {
      pcVar23 = local_a8;
    }
    android::String16::String16((String16 *)&local_98,pcVar23);
    pcVar23 = (char *)&local_e8;
    (**(code **)(*plVar20 + 0x58))(&local_158,plVar20,&local_98);
    android::String16::~String16((String16 *)&local_98);
    if ((int)local_158 != 0) {
      pcVar23 = "package_native::getVersionNameForPackage failed: %s";
      __android_log_print(6,"RuntimeIpcBroker");
      param_5 = local_150;
    }
    android::String8::~String8((String8 *)&local_150);
    if (local_90 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_90 + *(long *)(*local_90 + -0x18)));
    }
  }
  if (local_88 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_88 + *(long *)(*local_88 + -0x18)));
  }
  plVar20 = (long *)CONCAT17(uStack_79,local_80);
  if (plVar20 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar20 + *(long *)(*plVar20 + -0x18)));
  }
  uVar6 = (ulong)((byte)local_b8 >> 1);
  if (((byte)local_b8 & 1) != 0) {
    uVar6 = CONCAT71(uStack_af,uStack_b0);
  }
  if (uVar6 == 0) {
    ppVar17 = getpwuid(__uid);
    std::string::string<decltype(nullptr)>((string *)&local_158,ppVar17->pw_name,pcVar23,param_5);
    psVar18 = (string *)std::string::insert((ulong)&local_158,(char *)0x0);
    pcVar23 = *(char **)(psVar18 + 0x10);
    sVar8 = *psVar18;
    uStack_78 = (undefined7)((ulong)*(undefined8 *)(psVar18 + 8) >> 8);
    local_80 = (undefined7)*(undefined8 *)(psVar18 + 1);
    uStack_79 = (undefined1)((ulong)*(undefined8 *)(psVar18 + 1) >> 0x38);
    *(undefined8 *)psVar18 = 0;
    *(undefined8 *)(psVar18 + 8) = 0;
    *(undefined8 *)(psVar18 + 0x10) = 0;
    if (((byte)local_b8 & 1) != 0) {
      *local_a8 = '\0';
      uStack_b0 = 0;
      uStack_af = 0;
      if (((byte)local_b8 & 1) != 0) {
        operator_delete(local_a8);
      }
    }
    uVar12 = local_80;
    local_80 = 0;
    uStack_b7 = (undefined1)uVar12;
    uStack_b6 = (undefined6)((uint7)uVar12 >> 8);
    uStack_b0 = uStack_79;
    uStack_af = uStack_78;
    uStack_79 = 0;
    uStack_78 = 0;
    local_b8 = sVar8;
    local_a8 = pcVar23;
    if (((ulong)local_158 & 1) != 0) {
      operator_delete(local_148);
    }
  }
  plVar20 = (long *)(param_2 + 0x58);
  std::mutex::lock();
  plVar19 = FUN_00104918(plVar20,&local_9c);
  if (plVar19 == (long *)0x0) {
    RuntimeIpcConnection::RuntimeIpcConnection
              ((RuntimeIpcConnection *)&local_158,&local_b8,(string *)&local_e8,param_3,local_9c,
               __uid,param_2);
    FUN_00104bb0(plVar20,&local_9c,&local_9c,(long)&local_158);
    RuntimeIpcConnection::~RuntimeIpcConnection((RuntimeIpcConnection *)&local_158);
    plVar20 = FUN_00104918(plVar20,&local_9c);
    RuntimeIpcConnection::initClientId((RuntimeIpcConnection *)(plVar20 + 3),param_4);
    iVar13 = AIBinder_linkToDeath(*param_4,*(undefined8 *)(param_2 + 0x50),(long)local_9c);
    if (iVar13 != 0) {
      __android_log_print(6,"RuntimeIpcBroker","Failed to register death notification for client");
    }
  }
  uVar21 = AStatus_newOk();
  *param_1_00 = uVar21;
  std::mutex::unlock();
  if (((ulong)local_e8 & 1) != 0) {
    operator_delete(local_d8);
  }
  if (((byte)local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar9 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001040a0  OVR::OS::RuntimeIpcConnection::~RuntimeIpcConnection  size=104

/* OVR::OS::RuntimeIpcConnection::~RuntimeIpcConnection() */

void __thiscall OVR::OS::RuntimeIpcConnection::~RuntimeIpcConnection(RuntimeIpcConnection *this)

{
  *(undefined ***)this = &PTR__RuntimeIpcConnection_00106ac8;
  ndk::SpAIBinder::set((SpAIBinder *)(this + 0x50),0);
  if (((byte)this[0x38] & 1) != 0) {
    operator_delete(*(void **)(this + 0x48));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 00104108  OVR::OS::RuntimeIpcBroker::getConnectionForCaller  size=104

/* OVR::OS::RuntimeIpcBroker::getConnectionForCaller(std::unordered_map<int,
   OVR::OS::RuntimeIpcConnection, std::hash<int>, std::equal_to<int>, std::allocator<std::pair<int
   const, OVR::OS::RuntimeIpcConnection> > >&) */

void __thiscall
OVR::OS::RuntimeIpcBroker::getConnectionForCaller(undefined8 param_1_00,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  int local_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  android::IPCThreadState::self();
  local_2c = android::IPCThreadState::getCallingPid();
  plVar3 = FUN_00104918(param_2,&local_2c);
  plVar1 = (long *)0x0;
  if (plVar3 != (long *)0x0) {
    plVar1 = plVar3 + 3;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar1);
}


// ==== 00104170  OVR::OS::RuntimeIpcBroker::setFileDescriptor  size=124

/* OVR::OS::RuntimeIpcBroker::setFileDescriptor(std::vector<signed char, std::allocator<signed char>
   > const&, ndk::ScopedFileDescriptor const&, int*) */

void OVR::OS::RuntimeIpcBroker::setFileDescriptor
               (undefined8 *param_1_00,long param_2,undefined8 *param_3,int *param_4,
               undefined4 *param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  RuntimeIpcConnection *this;
  
  uVar2 = std::mutex::lock();
  this = (RuntimeIpcConnection *)getConnectionForCaller(uVar2,(long *)(param_2 + 0x58));
  if (this == (RuntimeIpcConnection *)0x0) {
    uVar2 = AStatus_fromExceptionCode(0xfffffffc);
  }
  else {
    uVar1 = RuntimeIpcConnection::setFileDescriptor(this,param_3,param_4);
    *param_5 = uVar1;
    uVar2 = AStatus_newOk();
  }
  *param_1_00 = uVar2;
  std::mutex::unlock();
  return;
}


// ==== 001041ec  OVR::OS::RuntimeIpcBroker::getFileDescriptor  size=140

/* OVR::OS::RuntimeIpcBroker::getFileDescriptor(std::vector<signed char, std::allocator<signed char>
   > const&, ndk::ScopedFileDescriptor*) */

void OVR::OS::RuntimeIpcBroker::getFileDescriptor
               (undefined8 *param_1_00,long param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  RuntimeIpcConnection *this;
  
  uVar3 = std::mutex::lock();
  this = (RuntimeIpcConnection *)getConnectionForCaller(uVar3,(long *)(param_2 + 0x58));
  if ((this == (RuntimeIpcConnection *)0x0) ||
     (iVar1 = RuntimeIpcConnection::getFileDescriptor(this,param_3), iVar1 < 0)) {
    uVar3 = AStatus_fromExceptionCode(0xfffffffc);
  }
  else {
    iVar1 = dup(iVar1);
    iVar2 = close(*param_4);
    *param_4 = iVar1;
    uVar3 = AStatus_newOk(iVar2);
  }
  *param_1_00 = uVar3;
  std::mutex::unlock();
  return;
}


// ==== 00104278  OVR::OS::RuntimeIpcBroker::clearFileDescriptor  size=116

/* OVR::OS::RuntimeIpcBroker::clearFileDescriptor(std::vector<signed char, std::allocator<signed
   char> > const&, int*) */

void OVR::OS::RuntimeIpcBroker::clearFileDescriptor
               (undefined8 *param_1_00,long param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  RuntimeIpcConnection *this;
  
  uVar2 = std::mutex::lock();
  this = (RuntimeIpcConnection *)getConnectionForCaller(uVar2,(long *)(param_2 + 0x58));
  if (this == (RuntimeIpcConnection *)0x0) {
    uVar2 = AStatus_fromExceptionCode(0xfffffffc);
  }
  else {
    uVar1 = RuntimeIpcConnection::clearFileDescriptor(this,param_3);
    *param_4 = uVar1;
    uVar2 = AStatus_newOk();
  }
  *param_1_00 = uVar2;
  std::mutex::unlock();
  return;
}


// ==== 001042ec  OVR::OS::RuntimeIpcBroker::setBinder  size=124

/* OVR::OS::RuntimeIpcBroker::setBinder(std::vector<signed char, std::allocator<signed char> >
   const&, ndk::SpAIBinder const&, int*) */

void OVR::OS::RuntimeIpcBroker::setBinder
               (undefined8 *param_1_00,long param_2,undefined8 *param_3,undefined8 *param_4,
               undefined4 *param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  RuntimeIpcConnection *this;
  
  uVar2 = std::mutex::lock();
  this = (RuntimeIpcConnection *)getConnectionForCaller(uVar2,(long *)(param_2 + 0x58));
  if (this == (RuntimeIpcConnection *)0x0) {
    uVar2 = AStatus_fromExceptionCode(0xfffffffc);
  }
  else {
    uVar1 = RuntimeIpcConnection::setBinder(this,param_3,param_4);
    *param_5 = uVar1;
    uVar2 = AStatus_newOk();
  }
  *param_1_00 = uVar2;
  std::mutex::unlock();
  return;
}


// ==== 00104368  OVR::OS::RuntimeIpcBroker::getBinder  size=204

/* OVR::OS::RuntimeIpcBroker::getBinder(std::vector<signed char, std::allocator<signed char> >
   const&, ndk::SpAIBinder*) */

void OVR::OS::RuntimeIpcBroker::getBinder
               (undefined8 *param_1_00,long param_2,undefined8 *param_3,SpAIBinder *param_4)

{
  long lVar1;
  undefined8 uVar2;
  RuntimeIpcConnection *this;
  long lVar3;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = std::mutex::lock();
  this = (RuntimeIpcConnection *)getConnectionForCaller(uVar2,(long *)(param_2 + 0x58));
  if (this == (RuntimeIpcConnection *)0x0) {
    uVar2 = AStatus_fromExceptionCode(0xfffffffc);
  }
  else {
    lVar3 = RuntimeIpcConnection::getBinder(this,param_3);
    if (lVar3 != 0) {
      AIBinder_incStrong();
      local_50 = lVar3;
      AIBinder_incStrong(lVar3);
      ndk::SpAIBinder::set(param_4,lVar3);
      ndk::SpAIBinder::set((SpAIBinder *)&local_50,0);
    }
    uVar2 = AStatus_newOk();
  }
  *param_1_00 = uVar2;
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104434  OVR::OS::RuntimeIpcBroker::clearBinder  size=116

/* OVR::OS::RuntimeIpcBroker::clearBinder(std::vector<signed char, std::allocator<signed char> >
   const&, int*) */

void OVR::OS::RuntimeIpcBroker::clearBinder
               (undefined8 *param_1_00,long param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  RuntimeIpcConnection *this;
  
  uVar2 = std::mutex::lock();
  this = (RuntimeIpcConnection *)getConnectionForCaller(uVar2,(long *)(param_2 + 0x58));
  if (this == (RuntimeIpcConnection *)0x0) {
    uVar2 = AStatus_fromExceptionCode(0xfffffffc);
  }
  else {
    uVar1 = RuntimeIpcConnection::clearBinder(this,param_3);
    *param_4 = uVar1;
    uVar2 = AStatus_newOk();
  }
  *param_1_00 = uVar2;
  std::mutex::unlock();
  return;
}


// ==== 001044a8  OVR::OS::RuntimeIpcBroker::dump  size=128

/* OVR::OS::RuntimeIpcBroker::dump(int, char const**, unsigned int) */

undefined8 OVR::OS::RuntimeIpcBroker::dump(long param_1,int param_2)

{
  long *plVar1;
  
  dprintf(param_2,"********RuntimeIpcBroker********\n");
  std::mutex::lock();
  dprintf(param_2,"Connections (%d):\n",(ulong)*(uint *)(param_1 + 0x70));
  for (plVar1 = *(long **)(param_1 + 0x68); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    RuntimeIpcConnection::dumpState((RuntimeIpcConnection *)(plVar1 + 3),param_2);
  }
  std::mutex::unlock();
  return 0;
}


// ==== 00104528  OVR::OS::RuntimeIpcBroker::~RuntimeIpcBroker  size=60

/* OVR::OS::RuntimeIpcBroker::~RuntimeIpcBroker() */

void __thiscall OVR::OS::RuntimeIpcBroker::~RuntimeIpcBroker(RuntimeIpcBroker *this)

{
  *(undefined ***)this = &PTR__RuntimeIpcBroker_001069f8;
  std::mutex::~mutex((mutex *)(this + 0x80));
  FUN_001048a0((undefined8 *)(this + 0x58));
  aidl::oculus::internal::BnRuntimeIpcBroker::~BnRuntimeIpcBroker((BnRuntimeIpcBroker *)this);
  return;
}


// ==== 00104564  OVR::OS::RuntimeIpcBroker::~RuntimeIpcBroker  size=36

/* OVR::OS::RuntimeIpcBroker::~RuntimeIpcBroker() */

void __thiscall OVR::OS::RuntimeIpcBroker::~RuntimeIpcBroker(RuntimeIpcBroker *this)

{
  ~RuntimeIpcBroker(this);
  operator_delete(this);
  return;
}


// ==== 00104588  ndk::BnCInterface<aidl::oculus::internal::IRuntimeIpcBroker>::asBinder  size=216

/* ndk::BnCInterface<aidl::oculus::internal::IRuntimeIpcBroker>::asBinder() */

void ndk::BnCInterface<aidl::oculus::internal::IRuntimeIpcBroker>::asBinder
               (SpAIBinder *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  *(undefined8 *)param_1 = 0;
  if (param_2[9] != 0) {
    uVar2 = AIBinder_Weak_promote();
    SpAIBinder::set(param_1,uVar2);
    if (*(long *)param_1 != 0) goto LAB_00104630;
  }
  (**(code **)(*param_2 + 0x68))(&local_40,param_2);
  AIBinder_incStrong(local_40);
  SpAIBinder::set(param_1,local_40);
  SpAIBinder::set((SpAIBinder *)&local_40,0);
  lVar3 = AIBinder_Weak_new(*(undefined8 *)param_1);
  AIBinder_Weak_delete(param_2[9]);
  param_2[9] = lVar3;
LAB_00104630:
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104660  ndk::BnCInterface<aidl::oculus::internal::IRuntimeIpcBroker>::isRemote  size=8

/* ndk::BnCInterface<aidl::oculus::internal::IRuntimeIpcBroker>::isRemote() */

undefined8 ndk::BnCInterface<aidl::oculus::internal::IRuntimeIpcBroker>::isRemote(void)

{
  return 0;
}


// ==== 00104668  android::Vector<android::String16>::~Vector  size=48

/* android::Vector<android::String16>::~Vector() */

void __thiscall android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined ***)this = &PTR__Vector_00106a78;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return;
}


// ==== 00104698  android::Vector<android::String16>::~Vector  size=56

/* android::Vector<android::String16>::~Vector() */

void __thiscall android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined ***)this = &PTR__Vector_00106a78;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  operator_delete(this);
  return;
}


// ==== 001046d0  android::Vector<android::String16>::do_construct  size=56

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


// ==== 00104708  android::Vector<android::String16>::do_destroy  size=56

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


// ==== 00104740  android::Vector<android::String16>::do_copy  size=76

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


// ==== 0010478c  android::Vector<android::String16>::do_splat  size=72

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


// ==== 001047d4  android::Vector<android::String16>::do_move_forward  size=36

/* android::Vector<android::String16>::do_move_forward(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_move_forward
          (undefined8 param_1_00,void *param_2,void *param_3,long param_4)

{
  memmove(param_2,param_3,param_4 << 3);
  return;
}


// ==== 001047f8  android::Vector<android::String16>::do_move_backward  size=36

/* android::Vector<android::String16>::do_move_backward(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_move_backward
          (undefined8 param_1_00,void *param_2,void *param_3,long param_4)

{
  memmove(param_2,param_3,param_4 << 3);
  return;
}


// ==== 0010481c  OVR::OS::RuntimeIpcConnection::~RuntimeIpcConnection  size=36

/* OVR::OS::RuntimeIpcConnection::~RuntimeIpcConnection() */

void __thiscall OVR::OS::RuntimeIpcConnection::~RuntimeIpcConnection(RuntimeIpcConnection *this)

{
  ~RuntimeIpcConnection(this);
  operator_delete(this);
  return;
}


// ==== 00104840  ndk::SpAIBinder::set  size=96

/* ndk::SpAIBinder::set(AIBinder*) */

void __thiscall ndk::SpAIBinder::set(SpAIBinder *this,undefined8 param_1)

{
  undefined8 *extraout_x0;
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)this;
  if (lVar2 != 0) {
    AIBinder_decStrong(lVar2);
  }
  if (lVar2 == *(long *)this) {
    *(undefined8 *)this = param_1;
    return;
  }
  __assert("frameworks/native/libs/binder/ndk/include_ndk/android/binder_auto_utils.h",(char *)0x53,
           0x101de1);
  FUN_001048dc(extraout_x0,(undefined8 *)extraout_x0[2]);
  pvVar1 = (void *)*extraout_x0;
  *extraout_x0 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 001048a0  FUN_001048a0  size=60

void FUN_001048a0(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_001048dc(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 001048dc  FUN_001048dc  size=60

void FUN_001048dc(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      OVR::OS::RuntimeIpcConnection::~RuntimeIpcConnection((RuntimeIpcConnection *)(param_2 + 3));
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00104918  FUN_00104918  size=180

long * FUN_00104918(long *param_1,int *param_2)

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
  
  uVar2 = param_1[1];
  if (uVar2 != 0) {
    uVar3 = (ulong)*param_2;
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
    plVar5 = *(long **)(*param_1 + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if ((int)plVar5[2] == *param_2) {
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


// ==== 001049cc  FUN_001049cc  size=108

void FUN_001049cc(long *param_1,int *param_2)

{
  long lVar1;
  long *plVar2;
  unique_ptr<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>>>>
  auStack_40 [24];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = FUN_00104918(param_1,param_2);
  if (plVar2 != (long *)0x0) {
    FUN_00104a38((undefined8 *)auStack_40,param_1,plVar2);
    std::
    unique_ptr<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>>>>
    ::reset(auStack_40,0);
    plVar2 = (long *)0x1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar2);
}


// ==== 00104a38  FUN_00104a38  size=308

void FUN_00104a38(undefined8 *param_1,long *param_2,long *param_3)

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
    if (uVar7 == uVar4) goto LAB_00104b04;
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
    if (uVar7 == uVar4) goto LAB_00104b04;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_00104b04:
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


// ==== 00104b6c  std::unique_ptr<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>>>>::reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<int, OVR::OS::RuntimeIpcConnection>,
   void*>, std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,
   OVR::OS::RuntimeIpcConnection>, void*> > > >::reset(std::__hash_node<std::__hash_value_type<int,
   OVR::OS::RuntimeIpcConnection>, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>>>>
        *this,undefined8 param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(undefined8 *)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>>>>
         )0x0) {
      OVR::OS::RuntimeIpcConnection::~RuntimeIpcConnection
                ((RuntimeIpcConnection *)((long)pvVar1 + 0x18));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00104bb0  FUN_00104bb0  size=572

long * FUN_00104bb0(long *param_1,int *param_2,undefined4 *param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  long *local_60 [3];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar9 = param_1[1];
  uVar7 = (ulong)*param_2;
  if (uVar9 != 0) {
    uVar3 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar9 >> 
                                                  8)),POPCOUNT((char)uVar9))))))));
    uVar10 = NEON_uaddlv(uVar3,1);
    uVar5 = CONCAT62((int6)((ulong)uVar3 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar9 - 1 & uVar7;
    }
    else {
      unaff_x24 = uVar7;
      if (uVar9 <= uVar7) {
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar7 / uVar9;
        }
        unaff_x24 = uVar7 - uVar6 * uVar9;
      }
    }
    plVar8 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      do {
        plVar8 = (long *)*plVar8;
        if (plVar8 == (long *)0x0) goto LAB_00104c80;
        uVar6 = plVar8[1];
        if (uVar6 != uVar7) {
          if (uVar5 < 2) {
            uVar6 = uVar6 & uVar9 - 1;
          }
          else if (uVar9 <= uVar6) {
            uVar1 = 0;
            if (uVar9 != 0) {
              uVar1 = uVar6 / uVar9;
            }
            uVar6 = uVar6 - uVar1 * uVar9;
          }
          if (uVar6 != unaff_x24) goto LAB_00104c80;
        }
      } while ((int)plVar8[2] != *param_2);
      uVar3 = 0;
      goto LAB_00104dbc;
    }
  }
LAB_00104c80:
  FUN_00104dec(local_60,(long)param_1,uVar7,param_3,param_4);
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar9) {
      uVar5 = uVar9;
    }
    FUN_00104ea8(param_1,uVar5);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = uVar9 - 1 & uVar7;
    }
    else {
      unaff_x24 = uVar7;
      if (uVar9 <= uVar7) {
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = uVar7 / uVar9;
        }
        unaff_x24 = uVar7 - uVar5 * uVar9;
      }
    }
  }
  plVar8 = local_60[0];
  plVar4 = *(long **)(*param_1 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *local_60[0] = *plVar4;
    *plVar4 = (long)local_60[0];
    *(long **)(*param_1 + unaff_x24 * 8) = plVar4;
    if (*local_60[0] != 0) {
      uVar7 = *(ulong *)(*local_60[0] + 8);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar7 = uVar7 & uVar9 - 1;
      }
      else if (uVar9 <= uVar7) {
        uVar5 = 0;
        if (uVar9 != 0) {
          uVar5 = uVar7 / uVar9;
        }
        uVar7 = uVar7 - uVar5 * uVar9;
      }
      *(long **)(*param_1 + uVar7 * 8) = local_60[0];
    }
  }
  else {
    *local_60[0] = *plVar4;
    *plVar4 = (long)local_60[0];
  }
  local_60[0] = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  param_1 = (long *)std::
                    unique_ptr<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>>>>
                    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::RuntimeIpcConnection>,void*>>>>
                             *)local_60,0);
  uVar3 = 1;
LAB_00104dbc:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return plVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar3);
}


// ==== 00104dec  FUN_00104dec  size=188

void FUN_00104dec(undefined8 *param_1,long param_2,undefined8 param_3,undefined4 *param_4,
                 long param_5)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar2 = (undefined8 *)operator_new(0x88);
  *param_1 = puVar2;
  param_1[1] = param_2 + 0x10;
  uVar1 = *param_4;
  puVar2[3] = &PTR__RuntimeIpcConnection_00106ac8;
  *(undefined4 *)(puVar2 + 2) = uVar1;
  std::string::string((string *)(puVar2 + 4),(string *)(param_5 + 8));
  std::string::string((string *)(puVar2 + 7),(string *)(param_5 + 0x20));
  std::string::string((string *)(puVar2 + 10),(string *)(param_5 + 0x38));
  puVar2[0xd] = 0;
  AIBinder_incStrong(*(undefined8 *)(param_5 + 0x50));
  ndk::SpAIBinder::set((SpAIBinder *)(puVar2 + 0xd),*(undefined8 *)(param_5 + 0x50));
  uVar3 = *(undefined8 *)(param_5 + 0x68);
  uVar5 = *(undefined8 *)(param_5 + 0x60);
  uVar4 = *(undefined8 *)(param_5 + 0x58);
  *(undefined1 *)(param_1 + 2) = 1;
  puVar2[0x10] = uVar3;
  puVar2[0xf] = uVar5;
  puVar2[0xe] = uVar4;
  *puVar2 = 0;
  puVar2[1] = param_3;
  return;
}


// ==== 00104ea8  FUN_00104ea8  size=228

void FUN_00104ea8(long *param_1,ulong param_2)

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
      if (uVar1 < uVar2) goto LAB_00104f6c;
    }
    return;
  }
LAB_00104f6c:
  FUN_00104f8c(param_1,param_2);
  return;
}


// ==== 00104f8c  FUN_00104f8c  size=368

void FUN_00104f8c(long *param_1,ulong param_2)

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


// ==== 001050fc  _GLOBAL__sub_I_RuntimeIpcBroker.cpp  size=124

void _GLOBAL__sub_I_RuntimeIpcBroker_cpp
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  
  std::string::string<decltype(nullptr)>((string *)&DAT_00107f98,"system_server",param_3,param_4);
  puVar1 = PTR__string_00106d60;
  puVar2 = &DAT_00107f90;
  __cxa_atexit(PTR__string_00106d60,&DAT_00107f98);
  std::string::string<decltype(nullptr)>
            ((string *)&DAT_00107fb0,"android.uid.system:1000",puVar2,param_4);
  __cxa_atexit(puVar1,&DAT_00107fb0,&DAT_00107f90);
  return;
}


// ==== 00105178  OVR::OS::RuntimeIpcConnection::RuntimeIpcConnection  size=120

/* OVR::OS::RuntimeIpcConnection::RuntimeIpcConnection(std::string const&, std::string const&,
   std::string const&, int, int, OVR::OS::RuntimeIpcBroker*) */

void __thiscall
OVR::OS::RuntimeIpcConnection::RuntimeIpcConnection
          (RuntimeIpcConnection *this,string *param_1,string *param_2,string *param_3,
          undefined4 param_4,undefined4 param_5,undefined8 param_6)

{
  *(undefined ***)this = &PTR__RuntimeIpcConnection_00106ac8;
  std::string::string((string *)(this + 8),param_1);
  std::string::string((string *)(this + 0x20),param_2);
  std::string::string((string *)(this + 0x38),param_3);
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = param_4;
  *(undefined4 *)(this + 0x5c) = param_5;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = param_6;
  return;
}


// ==== 001051f0  OVR::OS::RuntimeIpcConnection::initClientId  size=160

/* OVR::OS::RuntimeIpcConnection::initClientId(ndk::SpAIBinder const&) */

bool __thiscall
OVR::OS::RuntimeIpcConnection::initClientId(RuntimeIpcConnection *this,undefined8 *param_1)

{
  undefined4 uVar1;
  RuntimeIpcConnection *pRVar2;
  RuntimeIpcConnection *pRVar3;
  RuntimeIpcConnection *pRVar4;
  
  if (((byte)this[8] & 1) == 0) {
    pRVar2 = this + 9;
  }
  else {
    pRVar2 = *(RuntimeIpcConnection **)(this + 0x18);
  }
  if (((byte)this[0x20] & 1) == 0) {
    pRVar3 = this + 0x21;
  }
  else {
    pRVar3 = *(RuntimeIpcConnection **)(this + 0x30);
  }
  if (((byte)this[0x38] & 1) == 0) {
    pRVar4 = this + 0x39;
  }
  else {
    pRVar4 = *(RuntimeIpcConnection **)(this + 0x48);
  }
  uVar1 = RuntimeIPCServiceImpl_InitClientId2
                    (pRVar2,pRVar3,pRVar4,*(undefined4 *)(this + 0x58),*(undefined4 *)(this + 0x5c))
  ;
  *(undefined4 *)(this + 0x60) = uVar1;
  AIBinder_incStrong(*param_1);
  ndk::SpAIBinder::set((SpAIBinder *)(this + 0x50),*param_1);
  return *(int *)(this + 0x60) != 0;
}


// ==== 00105290  OVR::OS::RuntimeIpcConnection::shutdownClientId  size=80

/* OVR::OS::RuntimeIpcConnection::shutdownClientId() */

uint __thiscall OVR::OS::RuntimeIpcConnection::shutdownClientId(RuntimeIpcConnection *this)

{
  uint uVar1;
  
  if (*(int *)(this + 0x60) == 0) {
    __android_log_print(5,"RuntimeIpcBroker","shutdownClientId: Already shutdown.");
    uVar1 = 0;
  }
  else {
    uVar1 = RuntimeIPCServiceImpl_ShutdownClientId();
    uVar1 = uVar1 & 1;
    *(undefined4 *)(this + 0x60) = 0;
  }
  return uVar1;
}


// ==== 001052e0  OVR::OS::RuntimeIpcConnection::setFileDescriptor  size=68

/* OVR::OS::RuntimeIpcConnection::setFileDescriptor(std::vector<signed char, std::allocator<signed
   char> > const&, ndk::ScopedFileDescriptor const&) */

void __thiscall
OVR::OS::RuntimeIpcConnection::setFileDescriptor
          (RuntimeIpcConnection *this,undefined8 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = dup(*param_2);
  RuntimeIPCServiceImpl_SetFileDescriptor
            (*(undefined4 *)(this + 0x60),*param_1,*(int *)(param_1 + 1) - (int)*param_1,iVar1);
  return;
}


// ==== 00105324  OVR::OS::RuntimeIpcConnection::getFileDescriptor  size=24

/* OVR::OS::RuntimeIpcConnection::getFileDescriptor(std::vector<signed char, std::allocator<signed
   char> > const&) */

void __thiscall
OVR::OS::RuntimeIpcConnection::getFileDescriptor(RuntimeIpcConnection *this,undefined8 *param_1)

{
  RuntimeIPCServiceImpl_GetFileDescriptor
            (*(undefined4 *)(this + 0x60),*param_1,*(int *)(param_1 + 1) - (int)*param_1);
  return;
}


// ==== 0010533c  OVR::OS::RuntimeIpcConnection::clearFileDescriptor  size=28

/* OVR::OS::RuntimeIpcConnection::clearFileDescriptor(std::vector<signed char, std::allocator<signed
   char> > const&) */

void __thiscall
OVR::OS::RuntimeIpcConnection::clearFileDescriptor(RuntimeIpcConnection *this,undefined8 *param_1)

{
  RuntimeIPCServiceImpl_SetFileDescriptor
            (*(undefined4 *)(this + 0x60),*param_1,*(int *)(param_1 + 1) - (int)*param_1,0xffffffff)
  ;
  return;
}


// ==== 00105358  OVR::OS::RuntimeIpcConnection::setBinder  size=28

/* OVR::OS::RuntimeIpcConnection::setBinder(std::vector<signed char, std::allocator<signed char> >
   const&, ndk::SpAIBinder const&) */

void __thiscall
OVR::OS::RuntimeIpcConnection::setBinder
          (RuntimeIpcConnection *this,undefined8 *param_1,undefined8 *param_2)

{
  RuntimeIPCServiceImpl_SetBinder
            (*(undefined4 *)(this + 0x60),*param_1,*(int *)(param_1 + 1) - (int)*param_1,*param_2);
  return;
}


// ==== 00105374  OVR::OS::RuntimeIpcConnection::getBinder  size=24

/* OVR::OS::RuntimeIpcConnection::getBinder(std::vector<signed char, std::allocator<signed char> >
   const&) */

void __thiscall
OVR::OS::RuntimeIpcConnection::getBinder(RuntimeIpcConnection *this,undefined8 *param_1)

{
  RuntimeIPCServiceImpl_GetBinder
            (*(undefined4 *)(this + 0x60),*param_1,*(int *)(param_1 + 1) - (int)*param_1);
  return;
}


// ==== 0010538c  OVR::OS::RuntimeIpcConnection::clearBinder  size=28

/* OVR::OS::RuntimeIpcConnection::clearBinder(std::vector<signed char, std::allocator<signed char> >
   const&) */

void __thiscall
OVR::OS::RuntimeIpcConnection::clearBinder(RuntimeIpcConnection *this,undefined8 *param_1)

{
  RuntimeIPCServiceImpl_SetBinder
            (*(undefined4 *)(this + 0x60),*param_1,*(int *)(param_1 + 1) - (int)*param_1,0);
  return;
}


// ==== 001053a8  OVR::OS::RuntimeIpcConnection::dumpState  size=180

/* OVR::OS::RuntimeIpcConnection::dumpState(int) const */

void __thiscall OVR::OS::RuntimeIpcConnection::dumpState(RuntimeIpcConnection *this,int param_1)

{
  RuntimeIpcConnection *pRVar1;
  
  dprintf(param_1,"ClientID: %u\n",(ulong)*(uint *)(this + 0x60));
  dprintf(param_1,"    UID: %d\n",(ulong)*(uint *)(this + 0x5c));
  dprintf(param_1,"    PID: %d\n",(ulong)*(uint *)(this + 0x58));
  if (((byte)this[8] & 1) == 0) {
    pRVar1 = this + 9;
  }
  else {
    pRVar1 = *(RuntimeIpcConnection **)(this + 0x18);
  }
  dprintf(param_1,"    Package Name: %s\n",pRVar1);
  if (((byte)this[0x38] & 1) == 0) {
    pRVar1 = this + 0x39;
  }
  else {
    pRVar1 = *(RuntimeIpcConnection **)(this + 0x48);
  }
  dprintf(param_1,"    Process Name: %s\n",pRVar1);
  RuntimeIPCServiceImpl_DumpConnectedClients(*(undefined4 *)(this + 0x60),param_1);
  return;
}


// ==== 0010545c  main  size=212

int main(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  RuntimeIpcBroker *this;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  signal(0xd,(__sighandler_t)0x1);
  uVar3 = AIBinder_DeathRecipient_new(main::$_0::__invoke);
  this = (RuntimeIpcBroker *)operator_new(0xa8);
  OVR::OS::RuntimeIpcBroker::RuntimeIpcBroker
            (this,(anonymous_namespace)::CreateGlobalBinderRef,
             (anonymous_namespace)::DeleteGlobalBinderRef,uVar3);
  DAT_00107fc8 = this;
  (**(code **)(*(long *)this + 0x10))(&local_40,this);
  iVar2 = AServiceManager_addService(local_40,"RuntimeIpcBroker");
  ndk::SpAIBinder::set((SpAIBinder *)&local_40,0);
  if (iVar2 == 0) {
    ABinderProcess_startThreadPool();
    ABinderProcess_joinThreadPool();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105530  (anonymous_namespace)::CreateGlobalBinderRef  size=36

/* (anonymous namespace)::CreateGlobalBinderRef(void*) */

undefined8 (anonymous_namespace)::CreateGlobalBinderRef(undefined8 param_1)

{
  AIBinder_incStrong();
  return param_1;
}


// ==== 00105554  (anonymous_namespace)::DeleteGlobalBinderRef  size=4

/* (anonymous namespace)::DeleteGlobalBinderRef(void*) */

void (anonymous_namespace)::DeleteGlobalBinderRef(void)

{
  (*(code *)PTR_AIBinder_decStrong_00106f08)();
  return;
}


// ==== 00105558  main::$_0::__invoke  size=20

/* __invoke(void*) */

void main::$_0::__invoke(int param_1)

{
  OVR::OS::RuntimeIpcBroker::binderDied(DAT_00107fc8,param_1);
  return;
}


// ==== 00105570  FUN_00105570  size=20

void FUN_00105570(void)

{
  (*(code *)PTR_00106d78)();
  return;
}


