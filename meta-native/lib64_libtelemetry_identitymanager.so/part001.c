// lib64_libtelemetry_identitymanager.so decompiled by Ghidra; functions in address order

// ==== 001068fd  FUN_001068fd  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_001068fd(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00109e64  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00117ef0);
  return;
}


// ==== 00109e70  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00109e78  OVR::OS::Telemetry::IdentityManager::IdentityManager  size=208

/* OVR::OS::Telemetry::IdentityManager::IdentityManager(std::shared_ptr<OSSDK::Accounts::v1::IVrAccountManager>)
    */

void __thiscall
OVR::OS::Telemetry::IdentityManager::IdentityManager(IdentityManager *this,undefined8 *param_1)

{
  long *plVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  byte bVar8;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar7 = tpidr_el0;
  local_38 = *(long *)(lVar7 + 0x28);
  uVar3 = *param_1;
  lVar4 = param_1[1];
  if (lVar4 != 0) {
    plVar1 = (long *)(lVar4 + 8);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *plVar1 = *plVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  std::string::string<decltype(nullptr)>(local_50,"ro.config.telemetry_skip_identity_manager");
  bVar8 = android::base::GetBoolProperty(local_50,false);
  puVar2 = PTR_vtable_00118270 + 0x10;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x58) = uVar3;
  *(long *)(this + 0x60) = lVar4;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x50) = 0x3f800000;
  *(undefined **)this = puVar2;
  this[0x68] = (IdentityManager)(bVar8 & 1);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar7 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109f48  std::string::string<decltype(nullptr)>  size=152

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
    if (__n == 0) goto LAB_00109fc4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00109fc4:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 00109fe0  OVR::OS::Telemetry::IdentityManager::IdentityManager  size=80

/* OVR::OS::Telemetry::IdentityManager::IdentityManager(std::shared_ptr<OSSDK::Accounts::v1::IVrAccountManager>,
   bool) */

void __thiscall
OVR::OS::Telemetry::IdentityManager::IdentityManager
          (IdentityManager *this,undefined8 *param_1,byte param_2)

{
  undefined *puVar1;
  
  *(undefined4 *)(this + 0x50) = 0x3f800000;
  puVar1 = PTR_vtable_00118270;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 0x58) = *param_1;
  *(undefined8 *)(this + 0x60) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  this[0x68] = (IdentityManager)(param_2 & 1);
  return;
}


// ==== 0010a030  std::shared_ptr<OSSDK::Accounts::v1::IVrAccountManager>::~shared_ptr  size=88

/* std::shared_ptr<OSSDK::Accounts::v1::IVrAccountManager>::~shared_ptr() */

void __thiscall
std::shared_ptr<OSSDK::Accounts::v1::IVrAccountManager>::~shared_ptr
          (shared_ptr<OSSDK::Accounts::v1::IVrAccountManager> *this)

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


// ==== 0010a088  OVR::OS::Telemetry::IdentityManager::getOculusUserId  size=892

/* OVR::OS::Telemetry::IdentityManager::getOculusUserId(unsigned int) */

void OVR::OS::Telemetry::IdentityManager::getOculusUserId
               (string *param_1,long param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  __hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
  *this;
  char cVar1;
  bool bVar2;
  long lVar3;
  code *pcVar4;
  void *pvVar5;
  undefined4 uVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  void *__dest;
  ulong local_e0;
  long *local_d8;
  void *local_d0;
  long local_c8;
  code *pcStack_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  code *local_90;
  char local_88;
  uint local_84;
  void *local_80;
  long *local_78;
  undefined8 local_70;
  code *local_68;
  char local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  std::mutex::lock();
  local_84 = multiuser_get_user_id(param_3);
  this = (__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
          *)(param_2 + 0x30);
  plVar7 = std::
           __hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
           ::find<unsigned_int>(this,&local_84);
  if (plVar7 != (long *)0x0) {
    plVar7 = std::
             __hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
             ::find<unsigned_int>(this,&local_84);
    std::string::string(param_1,(string *)(plVar7 + 3));
    goto LAB_0010a3c4;
  }
  if (*(char *)(param_2 + 0x68) != '\0') {
LAB_0010a10c:
    std::string::string<decltype(nullptr)>(param_1,"0");
    goto LAB_0010a3c4;
  }
  puVar11 = *(undefined8 **)(param_2 + 0x58);
  if (puVar11 == (undefined8 *)0x0) {
    OSSDK::internal::
    Factory<OSSDK::Accounts::v1::IVrAccountManager,OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,1l>
    ::create(&local_c8);
    OSSDK::Ptr<OSSDK::Accounts::v1::IVrAccountManager>::
    toShared<OSSDK::Accounts::v1::IVrAccountManager>((long *)&local_80,&local_c8);
    pcVar4 = pcStack_c0;
    lVar10 = local_c8;
    local_c8 = 0;
    pcStack_c0 = (code *)0x0;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(lVar10);
    }
    plVar7 = local_78;
    pvVar5 = local_80;
    local_80 = (void *)0x0;
    local_78 = (long *)0x0;
    plVar12 = *(long **)(param_2 + 0x60);
    *(void **)(param_2 + 0x58) = pvVar5;
    *(long **)(param_2 + 0x60) = plVar7;
    if (plVar12 != (long *)0x0) {
      plVar7 = plVar12 + 1;
      do {
        lVar10 = *plVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
        if (bVar2) {
          *plVar7 = lVar10 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (lVar10 == 0) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (local_78 != (long *)0x0) {
      plVar7 = local_78 + 1;
      do {
        lVar10 = *plVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
        if (bVar2) {
          *plVar7 = lVar10 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (lVar10 == 0) {
        (**(code **)(*local_78 + 0x10))(local_78);
        std::__shared_weak_count::__release_weak();
      }
    }
    puVar11 = *(undefined8 **)(param_2 + 0x58);
    if (puVar11 == (undefined8 *)0x0) {
      __android_log_print(6,(byte *)"telemetry","Could not create VrAccountManager",param_5,param_6,
                          param_7,param_8,param_9);
      goto LAB_0010a10c;
    }
  }
  uVar6 = multiuser_get_user_id(param_3);
  (**(code **)*puVar11)(&local_c8,puVar11,"com.oculus",0,uVar6);
  if (local_88 == '\0') {
    std::string::string<decltype(nullptr)>(param_1,"0");
  }
  else {
    plVar7 = *(long **)(param_2 + 0x58);
    uVar8 = multiuser_get_user_id(param_3);
    uVar8 = uVar8 & 0xffffffff;
    uVar9 = 0;
    (**(code **)(*plVar7 + 0x10))(&local_80,plVar7,&local_c8,"user_id");
    plVar7 = local_78;
    pvVar5 = local_80;
    if (local_60 == '\0') {
      __android_log_print(6,(byte *)"telemetry","Could not obtain token",uVar9,uVar8,param_7,param_8
                          ,param_9);
      std::string::string<decltype(nullptr)>(param_1,"0");
    }
    else {
      local_d8 = (long *)0x0;
      local_d0 = (void *)0x0;
      local_e0 = 0;
      if ((long *)0xffffffffffffffef < local_78) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (local_78 < (long *)0x17) {
        __dest = (void *)((ulong)&local_e0 | 1);
        local_e0 = (ulong)(byte)((int)local_78 << 1);
        if (local_78 != (long *)0x0) goto LAB_0010a2d8;
      }
      else {
        plVar12 = local_78 + 2;
        __dest = operator_new((ulong)plVar12 & 0xfffffffffffffff0);
        local_e0 = (ulong)plVar12 & 0xfffffffffffffff0 | 1;
        local_d8 = plVar7;
        local_d0 = __dest;
LAB_0010a2d8:
        memcpy(__dest,pvVar5,(size_t)plVar7);
      }
      *(undefined1 *)((long)__dest + (long)plVar7) = 0;
      plVar7 = (long *)(local_e0 >> 1 & 0x7f);
      if ((local_e0 & 1) != 0) {
        plVar7 = local_d8;
      }
      if (plVar7 == (long *)0x0) {
        std::string::string<decltype(nullptr)>(param_1,"0");
      }
      else {
        std::
        __hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
        ::__emplace_unique_key_args<unsigned_int,unsigned_int_const&,std::string&>
                  (this,&local_84,&local_84,(string *)&local_e0);
        plVar7 = std::
                 __hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
                 ::find<unsigned_int>(this,&local_84);
        std::string::string(param_1,(string *)(plVar7 + 3));
      }
      if ((local_e0 & 1) != 0) {
        operator_delete(local_d0);
      }
    }
    if (local_60 != '\0') {
      if (local_68 != (code *)0x0) {
        (*local_68)(local_80,local_78,local_70);
      }
      local_60 = '\0';
    }
  }
  if (local_88 != '\0') {
    if (local_90 != (code *)0x0) {
      (*local_90)(local_a8,uStack_a0,local_98);
    }
    if (local_b0 != (code *)0x0) {
      (*local_b0)(local_c8,pcStack_c0,local_b8);
    }
    local_88 = '\0';
  }
LAB_0010a3c4:
  std::mutex::unlock();
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010a404  OVR::OS::Telemetry::IdentityManager::~IdentityManager  size=68

/* OVR::OS::Telemetry::IdentityManager::~IdentityManager() */

void __thiscall OVR::OS::Telemetry::IdentityManager::~IdentityManager(IdentityManager *this)

{
  *(undefined **)this = PTR_vtable_00118270 + 0x10;
  std::shared_ptr<OSSDK::Accounts::v1::IVrAccountManager>::~shared_ptr
            ((shared_ptr<OSSDK::Accounts::v1::IVrAccountManager> *)(this + 0x58));
  std::
  __hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
                   *)(this + 0x30));
  std::mutex::~mutex((mutex *)(this + 8));
  return;
}


// ==== 0010a448  OVR::OS::Telemetry::IdentityManager::~IdentityManager  size=36

/* OVR::OS::Telemetry::IdentityManager::~IdentityManager() */

void __thiscall OVR::OS::Telemetry::IdentityManager::~IdentityManager(IdentityManager *this)

{
  ~IdentityManager(this);
  operator_delete(this);
  return;
}


// ==== 0010a46c  OSSDK::Ptr<OSSDK::Accounts::v1::IVrAccountManager>::toShared<OSSDK::Accounts::v1::IVrAccountManager>  size=116

/* std::shared_ptr<OSSDK::Accounts::v1::IVrAccountManager>
   OSSDK::Ptr<OSSDK::Accounts::v1::IVrAccountManager>::toShared<OSSDK::Accounts::v1::IVrAccountManager>()
    */

void OSSDK::Ptr<OSSDK::Accounts::v1::IVrAccountManager>::
     toShared<OSSDK::Accounts::v1::IVrAccountManager>(long *param_1,long *param_2)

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
    pcVar2 = toShared<OSSDK::Accounts::v1::IVrAccountManager>()::
             {lambda(OSSDK::Accounts::v1::IVrAccountManager*)#1}::IVrAccountManager__;
    if (pcVar4 != (code *)0x0) {
      pcVar2 = pcVar4;
    }
    puVar1 = PTR_vtable_00118278 + 0x10;
    plVar5[2] = 0;
    plVar5[3] = lVar3;
    *plVar5 = (long)puVar1;
    plVar5[1] = 0;
    plVar5[4] = (long)pcVar2;
    param_1[1] = (long)plVar5;
  }
  return;
}


// ==== 0010a4e0  OSSDK::internal::Factory<OSSDK::Accounts::v1::IVrAccountManager,OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,1l>::create  size=96

/* OSSDK::internal::Factory<OSSDK::Accounts::v1::IVrAccountManager,
   OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,
   OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName, 1l>::create() */

void __thiscall
OSSDK::internal::
Factory<OSSDK::Accounts::v1::IVrAccountManager,OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,1l>
::create(long *param_1)

{
  long lVar1;
  
  MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,void*(long)>::init
            ((MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,void*(long)>
              *)&DAT_00119d30);
  if (DAT_00119d30 != (code *)0x0) {
    MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,void*(long)>::init
              ((MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,void*(long)>
                *)&DAT_00119d30);
    lVar1 = (*DAT_00119d30)(1);
    if (lVar1 != 0) {
      *param_1 = lVar1;
      param_1[1] = (long)PtrFactory<OSSDK::Accounts::v1::IVrAccountManager,OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,1l>
                         ::destroy;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0010a540  OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,void*(long)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName, void*
   (long)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,void*(long)>::init
          (MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,void*(long)>
           *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,void*(long)> *local_40;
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
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a5b0  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,void*(long)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,
   void* (long)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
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
  if (DAT_00119d40 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00119d40,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00119d48;
  dlerror();
  uVar2 = dlsym(uVar2,"createVrAccountManager");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a65c  std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>>  size=224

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
    if (DAT_00119d48 != 0) goto LAB_0010a718;
  }
  else {
    local_58 = 0x200;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    local_30 = lVar3;
    DAT_00119d48 = android_dlopen_ext("libossdk.oculus.so",1,&local_58);
    if (DAT_00119d48 != 0) goto LAB_0010a718;
    DAT_00119d48 = 0;
  }
  DAT_00119d48 = dlopen("libossdk.oculus.so",1);
  if (DAT_00119d48 == 0) {
    __android_log_print(6,(byte *)"OsSdkLoader","libossdk not found",in_x3,in_x4,in_x5,in_x6,in_x7);
  }
LAB_0010a718:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a73c  OSSDK::internal::PtrFactory<OSSDK::Accounts::v1::IVrAccountManager,OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,1l>::destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::Accounts::v1::IVrAccountManager,
   OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,
   1l>::destroy(OSSDK::Accounts::v1::IVrAccountManager*) */

void OSSDK::internal::
     PtrFactory<OSSDK::Accounts::v1::IVrAccountManager,OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,1l>
     ::destroy(undefined8 param_1)

{
  MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,void(long,void*)>::init
            ((MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,void(long,void*)>
              *)&DAT_00119d50);
                    /* WARNING: Could not recover jumptable at 0x0010a770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00119d50)(1,param_1);
  return;
}


// ==== 0010a774  OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,void(long,void*)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName, void
   (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,void(long,void*)>::init
          (MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,void(long,void*)>
           *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,void(long,void*)>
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
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a7e4  std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Accounts::v1::createVrAccountManagerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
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
  if (DAT_00119d40 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00119d40,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00119d48;
  dlerror();
  uVar2 = dlsym(uVar2,"destroyVrAccountManager");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a890  OSSDK::Ptr<OSSDK::Accounts::v1::IVrAccountManager>::toShared<OSSDK::Accounts::v1::IVrAccountManager>()::{lambda(OSSDK::Accounts::v1::IVrAccountManager*)#1}::IVrAccountManager*)  size=4

/* OSSDK::Ptr<OSSDK::Accounts::v1::IVrAccountManager>::toShared<OSSDK::Accounts::v1::IVrAccountManager>()::{lambda(OSSDK::Accounts::v1::IVrAccountManager*)#1}::__invoke(OSSDK::Accounts::v1::IVrAccountManager*)
    */

void OSSDK::Ptr<OSSDK::Accounts::v1::IVrAccountManager>::
     toShared<OSSDK::Accounts::v1::IVrAccountManager>()::
     {lambda(OSSDK::Accounts::v1::IVrAccountManager*)#1}::IVrAccountManager__(void)

{
  return;
}


// ==== 0010a894  std::__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*,void(*)(OSSDK::Accounts::v1::IVrAccountManager*),std::allocator<OSSDK::Accounts::v1::IVrAccountManager>>::~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*, void
   (*)(OSSDK::Accounts::v1::IVrAccountManager*),
   std::allocator<OSSDK::Accounts::v1::IVrAccountManager> >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*,void(*)(OSSDK::Accounts::v1::IVrAccountManager*),std::allocator<OSSDK::Accounts::v1::IVrAccountManager>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*,void(*)(OSSDK::Accounts::v1::IVrAccountManager*),std::allocator<OSSDK::Accounts::v1::IVrAccountManager>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0010a8b8  std::__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*,void(*)(OSSDK::Accounts::v1::IVrAccountManager*),std::allocator<OSSDK::Accounts::v1::IVrAccountManager>>::__on_zero_shared  size=12

/* std::__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*, void
   (*)(OSSDK::Accounts::v1::IVrAccountManager*),
   std::allocator<OSSDK::Accounts::v1::IVrAccountManager> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*,void(*)(OSSDK::Accounts::v1::IVrAccountManager*),std::allocator<OSSDK::Accounts::v1::IVrAccountManager>>
::__on_zero_shared(__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*,void(*)(OSSDK::Accounts::v1::IVrAccountManager*),std::allocator<OSSDK::Accounts::v1::IVrAccountManager>>
                   *this)

{
                    /* WARNING: Could not recover jumptable at 0x0010a8c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x20))(*(undefined8 *)(this + 0x18));
  return;
}


// ==== 0010a8c4  std::__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*,void(*)(OSSDK::Accounts::v1::IVrAccountManager*),std::allocator<OSSDK::Accounts::v1::IVrAccountManager>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*, void
   (*)(OSSDK::Accounts::v1::IVrAccountManager*),
   std::allocator<OSSDK::Accounts::v1::IVrAccountManager> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*,void(*)(OSSDK::Accounts::v1::IVrAccountManager*),std::allocator<OSSDK::Accounts::v1::IVrAccountManager>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<OSSDK::Accounts::v1::IVrAccountManager*,void(*)(OSSDK::Accounts::v1::IVrAccountManager*),std::allocator<OSSDK::Accounts::v1::IVrAccountManager>>
           *this)

{
  (*(code *)PTR_operator_delete_00118308)();
  return;
}


// ==== 0010a8c8  std::__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>::find<unsigned_int>  size=180

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<unsigned int, std::string >,
   void*>*> std::__hash_table<std::__hash_value_type<unsigned int, std::string >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, std::string >,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, std::string >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::string > > >::find<unsigned
   int>(unsigned int const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
::find<unsigned_int>
          (__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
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


// ==== 0010a97c  std::__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>::find<unsigned_int>  size=180

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, std::string >,
   void*>*> std::__hash_table<std::__hash_value_type<unsigned int, std::string >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, std::string >,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, std::string >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::string > > >::find<unsigned
   int>(unsigned int const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
::find<unsigned_int>
          (__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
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


// ==== 0010aa30  std::__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>::__emplace_unique_key_args<unsigned_int,unsigned_int_const&,std::string&>  size=596

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, std::string
   >, void*>*>, bool> std::__hash_table<std::__hash_value_type<unsigned int, std::string >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, std::string >,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, std::string >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::string > >
   >::__emplace_unique_key_args<unsigned int, unsigned int const&, std::string&>(unsigned int
   const&, unsigned int const&, std::string&) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
::__emplace_unique_key_args<unsigned_int,unsigned_int_const&,std::string&>
          (__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
           *this,uint *param_1,undefined4 *param_2,string *param_3)

{
  uint uVar1;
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
  ulong unaff_x26;
  undefined2 uVar12;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  uVar10 = *(ulong *)(this + 8);
  uVar1 = *param_1;
  uVar11 = (ulong)uVar1;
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
      unaff_x26 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x26 = uVar11;
      if (uVar10 <= uVar11) {
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar11 / uVar10;
        }
        unaff_x26 = uVar11 - uVar9 * uVar10;
      }
    }
    plVar4 = *(long **)(*(long *)this + unaff_x26 * 8);
    if (plVar4 != (long *)0x0) {
      do {
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) goto LAB_0010ab10;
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
          if (uVar9 != unaff_x26) goto LAB_0010ab10;
        }
      } while (*(uint *)(plVar4 + 2) != uVar1);
      uVar5 = 0;
      goto LAB_0010ac50;
    }
  }
LAB_0010ab10:
  plVar4 = (long *)operator_new(0x30);
  *(undefined4 *)(plVar4 + 2) = *param_2;
  std::string::string((string *)(plVar4 + 3),param_3);
  *plVar4 = 0;
  plVar4[1] = uVar11;
  if ((uVar10 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar10 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    rehash(this,uVar8);
    uVar10 = *(ulong *)(this + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x26 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x26 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x26 = uVar11 - uVar8 * uVar10;
      }
    }
  }
  plVar7 = *(long **)(*(long *)this + unaff_x26 * 8);
  if (plVar7 == (long *)0x0) {
    *plVar4 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = plVar4;
    *(__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
      **)(*(long *)this + unaff_x26 * 8) = this + 0x10;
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
      *(long **)(*(long *)this + uVar11 * 8) = plVar4;
    }
  }
  else {
    *plVar4 = *plVar7;
    *plVar7 = (long)plVar4;
  }
  uVar5 = 1;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
LAB_0010ac50:
  if (*(long *)(lVar3 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar4,uVar5);
}


// ==== 0010ac84  std::__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<unsigned int, std::string >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, std::string >,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, std::string >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::string > > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
::rehash(__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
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
      if (uVar1 < uVar2) goto LAB_0010ad48;
    }
    return;
  }
LAB_0010ad48:
  __rehash(this,param_1);
  return;
}


// ==== 0010ad68  std::__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>::__rehash  size=368

/* std::__hash_table<std::__hash_value_type<unsigned int, std::string >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, std::string >,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, std::string >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::string > > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
::__rehash(__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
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
      *(__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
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


// ==== 0010aed8  std::__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>::~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<unsigned int, std::string >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, std::string >,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, std::string >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::string > > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
::~__hash_table(__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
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


// ==== 0010af14  std::__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>::__deallocate_node  size=68

/* std::__hash_table<std::__hash_value_type<unsigned int, std::string >,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, std::string >,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, std::string >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, std::string > >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned int,
   std::string >, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::string>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::string>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::string>>>
::__deallocate_node(undefined8 param_1_00,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      if ((*(byte *)(param_2 + 3) & 1) != 0) {
        operator_delete((void *)param_2[5]);
      }
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 0010af58  __android_log_dev_available  size=104

undefined8 __android_log_dev_available(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR___android_log_transport_write_00118280;
  puVar3 = *(undefined8 **)PTR___android_log_transport_write_00118280;
  if (puVar3 == (undefined8 *)PTR___android_log_transport_write_00118280) {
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


// ==== 0010afc0  __android_log_cache_available  size=152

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


// ==== 0010b058  __android_log_close  size=220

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
  puVar5 = PTR___android_log_persist_write_00118288;
  uVar10 = (ulong)uVar9;
  PTR___write_to_log_init_001198f0 = __write_to_log_init;
  plVar8 = (long *)*(long *)PTR___android_log_persist_write_00118288;
  puVar4 = (undefined8 *)PTR___android_log_transport_write_00118280;
  while ((plVar3 = plVar8, PTR___android_log_transport_write_00118280 = (undefined *)puVar4,
         plVar3 != (long *)puVar5 && (plVar3 != (long *)*plVar3))) {
    plVar8 = (long *)*plVar3;
    if ((code *)plVar3[7] != (code *)0x0) {
      uVar10 = (*(code *)plVar3[7])(uVar10);
      plVar8 = (long *)*plVar3;
      puVar4 = (undefined8 *)PTR___android_log_transport_write_00118280;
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
    pEVar6 = DAT_00119d60;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x119d60,0x10);
    if (bVar2) {
      DAT_00119d60 = (EventTagMap *)0x0;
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


// ==== 0010b134  __write_to_log_init  size=468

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
  if ((code *)PTR___write_to_log_init_001198f0 == __write_to_log_init) {
    __android_log_config_write();
    puVar2 = PTR___android_log_transport_write_00118280;
    if (*(long **)PTR___android_log_transport_write_00118280 ==
        (long *)PTR___android_log_transport_write_00118280) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      plVar6 = *(long **)PTR___android_log_transport_write_00118280;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_0010b1e0:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar3 = (*(code *)plVar6[6])(), iVar3 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_0010b1e0;
          }
          iVar7 = iVar7 + 1;
        }
        plVar6 = plVar8;
      } while (plVar8 != (long *)puVar2);
    }
    puVar2 = PTR___android_log_persist_write_00118288;
    if (*(long **)PTR___android_log_persist_write_00118288 ==
        (long *)PTR___android_log_persist_write_00118288) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      plVar6 = *(long **)PTR___android_log_persist_write_00118288;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_0010b25c:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar4 = (*(code *)plVar6[6])(), iVar4 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_0010b25c;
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
      goto LAB_0010b2c0;
    }
    PTR___write_to_log_init_001198f0 = __write_to_log_daemon;
  }
  __android_log_unlock();
  iVar4 = (*(code *)PTR___write_to_log_init_001198f0)(param_1 & 0xffffffff,param_2,param_3);
LAB_0010b2c0:
  *puVar5 = uVar1;
  return iVar4;
}


// ==== 0010b308  ___android_log_write  size=20

void ___android_log_write
               (int param_1,byte *param_2,char *param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ___android_log_buf_write(0,param_1,param_2,param_3,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0010b31c  ___android_log_buf_write  size=476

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
  __s = &UNK_00106c11;
  if (param_3 != (byte *)0x0) {
    __s = param_3;
  }
  local_9c = param_2;
  if (param_1 == 1) goto switchD_0010b38c_caseD_42;
  switch(*__s) {
  case 0x41:
    pcVar4 = "T";
    break;
  default:
    goto switchD_0010b38c_caseD_42;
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
    goto LAB_0010b410;
  case 0x50:
    pcVar4 = "HONE";
    break;
  case 0x51:
    pcVar4 = "C_RIL";
    sVar3 = 5;
    goto LAB_0010b414;
  case 0x52:
    pcVar4 = "IL";
LAB_0010b410:
    sVar3 = 2;
LAB_0010b414:
    iVar2 = strncmp((char *)(__s + 1),pcVar4,sVar3);
    uVar5 = extraout_d0;
    if (iVar2 != 0) goto switchD_0010b38c_caseD_42;
    goto LAB_0010b44c;
  case 0x53:
    iVar2 = strcmp((char *)(__s + 1),"TK");
    uVar5 = extraout_d0_00;
    if (iVar2 != 0) {
      pcVar4 = "MS";
      break;
    }
    goto LAB_0010b44c;
  }
  iVar2 = strcmp((char *)(__s + 1),pcVar4);
  uVar5 = extraout_d0_01;
  if (iVar2 == 0) {
LAB_0010b44c:
    snprintf(uVar5,abStack_98,0x20,0x20,"use-Rlog/RLOG-%s",__s,param_6,param_7,param_8);
    param_1 = 1;
    __s = abStack_98;
    param_2 = local_9c;
  }
switchD_0010b38c_caseD_42:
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
  (*(code *)PTR___write_to_log_init_001198f0)(param_1,&local_78,3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b4f8  snprintf  size=164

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


// ==== 0010b59c  ___android_log_vprint  size=124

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


// ==== 0010b618  __android_log_print  size=188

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


// ==== 0010b6d4  __android_log_buf_print  size=204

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


// ==== 0010b7a0  __android_log_assert  size=104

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


// ==== 0010b808  __android_log_buf_vassert  size=264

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
      acStack_448 = (char  [5])s_Unspecified_assertion_failed_001065d6._8_5_;
      local_450 = (char  [8])s_Unspecified_assertion_failed_001065d6._0_8_;
      acStack_43b._0_8_ = s_Unspecified_assertion_failed_001065d6._21_8_;
      acStack_443 = (char  [3])s_Unspecified_assertion_failed_001065d6._13_3_;
      acStack_440 = (char  [5])s_Unspecified_assertion_failed_001065d6._16_5_;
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
    lVar2 = __write_chk(2,&DAT_00106b02,1,2);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  ___android_log_buf_write(param_2,7,param_4,local_450,param_6,param_7,param_8,param_9);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010b910  __android_log_buf_assert  size=80

void __android_log_buf_assert
               (undefined8 param_1,int param_2,undefined8 *param_3,byte *param_4,char *param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert
            (param_1,param_2,param_3,param_4,param_5,(undefined8 *)&stack0xffffffffffffffd0,param_7,
             param_8,param_9);
}


// ==== 0010b960  ___android_log_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_001198f0)(2,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b9cc  ___android_log_stats_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_001198f0)(5,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ba38  ___android_log_security_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_001198f0)(6,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010baa4  ___android_log_btwrite  size=124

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
  (*(code *)PTR___write_to_log_init_001198f0)(2,&local_58,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010bb20  ___android_log_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_001198f0)(2,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010bbbc  ___android_log_security_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_001198f0)(6,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010bc58  android_set_log_transport  size=200

uint android_set_log_transport(uint param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  if ((int)param_1 < 0) {
    return 0xffffffea;
  }
  __android_log_lock();
  puVar1 = PTR___android_log_transport_00118290;
  if ((param_1 >> 2 & 1) == 0) {
    uVar2 = *(uint *)PTR___android_log_transport_00118290 & 0x11;
    *(uint *)PTR___android_log_transport_00118290 = uVar2;
    if (uVar2 == (param_1 & 0x11)) {
      if (((code *)PTR___write_to_log_init_001198f0 == __write_to_log_init) ||
         ((code *)PTR___write_to_log_init_001198f0 == __write_to_log_daemon)) goto LAB_0010bd08;
    }
    else {
      *(uint *)puVar1 = param_1 & 0x11;
      __android_log_config_write_close();
      __android_log_config_read_close();
      uVar2 = *(uint *)puVar1;
    }
    PTR___write_to_log_init_001198f0 = __write_to_log_init;
  }
  else {
    PTR___write_to_log_init_001198f0 = __write_to_log_null;
    uVar2 = 4;
  }
LAB_0010bd08:
  __android_log_unlock();
  return uVar2;
}


// ==== 0010bd20  __write_to_log_null  size=64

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


// ==== 0010bd60  __write_to_log_daemon  size=748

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
          pEVar16 = DAT_00119d60;
          if (DAT_00119d60 == (EventTagMap *)0x0) {
            iVar12 = __android_log_trylock();
            if (DAT_00119d60 != (EventTagMap *)0x0) {
              pEVar16 = DAT_00119d60;
              if (iVar12 == 0) goto LAB_0010c040;
              goto LAB_0010be30;
            }
            pEVar16 = android_openEventTagMap((char *)0x0);
            pEVar21 = pEVar16;
            if (iVar12 == 0) {
              DAT_00119d60 = pEVar16;
              if (pEVar16 == (EventTagMap *)0x0) {
                DAT_00119d60 = (EventTagMap *)0xffffffffffffffff;
              }
LAB_0010c040:
              pEVar16 = DAT_00119d60;
              __android_log_unlock();
              goto LAB_0010be30;
            }
          }
          else {
LAB_0010be30:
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
          if (!bVar9) goto LAB_0010beec;
LAB_0010bf20:
          puVar6 = PTR___android_log_transport_write_00118280;
          uVar2 = 1 << (ulong)(uVar2 & 0x1f);
          plVar17 = (long *)*(long *)PTR___android_log_transport_write_00118280;
          uVar8 = 0;
          puVar5 = (undefined8 *)PTR___android_log_persist_write_00118288;
          while ((uVar11 = uVar8, plVar4 = plVar17,
                 PTR___android_log_persist_write_00118288 = (undefined *)puVar5,
                 plVar4 != (long *)puVar6 && (plVar4 != (long *)*plVar4))) {
            plVar17 = (long *)*plVar4;
            uVar8 = uVar11;
            if ((*(uint *)(plVar4 + 3) & uVar2) != 0) {
              uVar15 = (*(code *)plVar4[8])(param_1 & 0xffffffff,&tStack_78,param_2,param_3);
              plVar17 = (long *)*plVar4;
              uVar8 = (uint)uVar15;
              puVar5 = (undefined8 *)PTR___android_log_persist_write_00118288;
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
            goto LAB_0010be00;
          }
          uVar11 = check_log_uid_permissions();
          uVar15 = (ulong)uVar11;
          if ((int)uVar11 < 0) goto LAB_0010bfe8;
          bVar10 = __android_log_security();
          uVar15 = (ulong)bVar10;
          if (bVar10 != 0) goto LAB_0010bf20;
        }
        else {
          __string = (byte *)*param_2;
          uVar11 = 2;
          uVar15 = 0;
          if ((__string == (byte *)0x0) || (param_2[1] == 0)) {
LAB_0010be78:
            if (__string != (byte *)0x0) goto LAB_0010bef8;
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
              goto LAB_0010be78;
            }
            __string = __string + 1;
LAB_0010bef8:
            sVar14 = strnlen((char *)__string,uVar15);
            if (uVar15 <= sVar14) {
              __string = (byte *)0x0;
            }
          }
          bVar9 = __android_log_is_loggable_len(uVar11,(char *)__string,uVar15 - 1,2);
          uVar15 = (ulong)bVar9;
          if (bVar9) goto LAB_0010bf20;
        }
LAB_0010beec:
        uVar11 = 0xffffffff;
      }
LAB_0010bfe8:
      *puVar13 = uVar1;
      goto LAB_0010bfec;
    }
  }
LAB_0010be00:
  uVar11 = 0xffffffea;
LAB_0010bfec:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar15);
}


// ==== 0010c04c  android_get_log_transport  size=124

uint android_get_log_transport(void)

{
  uint uVar1;
  
  __android_log_lock();
  if ((code *)PTR___write_to_log_init_001198f0 == __write_to_log_null) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xffffffea;
    if ((code *)PTR___write_to_log_init_001198f0 == __write_to_log_daemon ||
        (code *)PTR___write_to_log_init_001198f0 == __write_to_log_init) {
      uVar1 = *(uint *)PTR___android_log_transport_00118290 & 0x11;
    }
    *(uint *)PTR___android_log_transport_00118290 =
         *(uint *)PTR___android_log_transport_00118290 & 0x11;
  }
  __android_log_unlock();
  return uVar1;
}


// ==== 0010c0c8  check_log_uid_permissions  size=268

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
LAB_0010c1cc:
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
                  goto LAB_0010c1cc;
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


// ==== 0010c1d4  __android_log_config_read  size=80

void __android_log_config_read(void)

{
  if ((*(uint *)PTR___android_log_transport_00118290 != 0) &&
     ((*(uint *)PTR___android_log_transport_00118290 & 1) == 0)) {
    return;
  }
  __android_log_add_transport
            ((long *)PTR___android_log_transport_read_00118298,(long *)PTR_logdLoggerRead_001182a0);
  __android_log_add_transport
            ((long *)PTR___android_log_persist_read_001182a8,(long *)PTR_pmsgLoggerRead_001182b0);
  return;
}


// ==== 0010c224  __android_log_add_transport  size=204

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
LAB_0010c2c8:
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
              (iVar1 = (*(code *)param_2[3])(uVar2), -1 < iVar1)))) goto LAB_0010c2c8;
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


// ==== 0010c2f0  __android_log_config_read_close  size=124

void __android_log_config_read_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_read_00118298;
  puVar1 = *(undefined8 **)PTR___android_log_transport_read_00118298;
  puVar2 = (undefined8 *)PTR___android_log_persist_read_001182a8;
  while ((PTR___android_log_persist_read_001182a8 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_read_001182a8;
  }
  puVar1 = (undefined8 *)*puVar2;
  while ((puVar1 != puVar2 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
  }
  return;
}


// ==== 0010c36c  __android_log_config_write  size=200

void __android_log_config_write(void)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  
  puVar2 = PTR___android_log_transport_00118290;
  uVar1 = *(uint *)PTR___android_log_transport_00118290;
  if ((uVar1 == 0) || ((uVar1 & 1) != 0)) {
    __android_log_add_transport
              ((long *)PTR___android_log_transport_write_00118280,
               (long *)PTR_logdLoggerWrite_001182b8);
    __android_log_add_transport
              ((long *)PTR___android_log_persist_write_00118288,(long *)PTR_pmsgLoggerWrite_001182c0
              );
    uVar1 = *(uint *)puVar2;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    plVar5 = *(long **)PTR___android_log_transport_write_00118280;
    plVar4 = (long *)PTR___android_log_transport_write_00118280;
    if (plVar5 == (long *)PTR___android_log_transport_write_00118280) {
LAB_0010c420:
      __android_log_add_transport(plVar4,(long *)PTR_stderrLoggerWrite_001182c8);
      return;
    }
    do {
      plVar4 = (long *)PTR___android_log_persist_write_00118288;
      if ((plVar5 == (long *)PTR___android_log_transport_write_00118280) ||
         (plVar5 == (long *)*plVar5)) goto LAB_0010c420;
      bVar3 = plVar5 != (long *)PTR_stderrLoggerWrite_001182c8;
      plVar5 = (long *)*plVar5;
    } while (bVar3);
  }
  return;
}


// ==== 0010c434  __android_log_add_transport  size=204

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
LAB_0010c4d8:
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
              (iVar1 = (*(code *)param_2[5])(uVar2), -1 < iVar1)))) goto LAB_0010c4d8;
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


// ==== 0010c500  __android_log_config_write_close  size=132

void __android_log_config_write_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_write_00118280;
  puVar1 = *(undefined8 **)PTR___android_log_transport_write_00118280;
  puVar2 = (undefined8 *)PTR___android_log_persist_write_00118288;
  while ((PTR___android_log_persist_write_00118288 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_write_00118288;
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


// ==== 0010c584  __android_log_lock  size=12

int __android_log_lock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00119d6c);
  return iVar1;
}


// ==== 0010c590  __android_log_trylock  size=12

int __android_log_trylock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00119d6c);
  return iVar1;
}


// ==== 0010c59c  __android_log_unlock  size=12

int __android_log_unlock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00119d6c);
  return iVar1;
}


// ==== 0010c5a8  stderrAvailable  size=28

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


// ==== 0010c5c4  stderrOpen  size=380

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
  
  puVar3 = PTR_stderr_001182d0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(FILE **)PTR_stderr_001182d0 == (FILE *)0x0) ||
     (iVar4 = fileno(*(FILE **)PTR_stderr_001182d0), puVar2 = PTR_stderrLoggerWrite_001182c8,
     iVar4 < 0)) {
    iVar4 = -9;
    goto LAB_0010c624;
  }
  if (*(long *)(PTR_stderrLoggerWrite_001182c8 + 0x20) == 0) {
    __ptr = (long *)calloc(1,0x10);
    if (__ptr != (long *)0x0) {
      puVar6 = android_log_format_new();
      *__ptr = (long)puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        pcVar7 = getenv("ANDROID_PRINTF_LOG");
        if (pcVar7 == (char *)0x0) {
LAB_0010c6e8:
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
          if (!bVar9) goto LAB_0010c6e8;
        }
        pcVar7 = getenv("ANDROID_LOG_TAGS");
        if (pcVar7 != (char *)0x0) {
          android_log_addFilterString((uint *)*__ptr,pcVar7);
        }
        __stream = *(FILE **)puVar3;
        *(long **)(puVar2 + 0x20) = __ptr;
        goto LAB_0010c618;
      }
      free(__ptr);
    }
    iVar4 = -0xc;
  }
  else {
    __stream = *(FILE **)puVar3;
LAB_0010c618:
    iVar4 = fileno(__stream);
  }
LAB_0010c624:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 0010c740  stderrClose  size=76

/* stderrClose() */

void stderrClose(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(PTR_stderrLoggerWrite_001182c8 + 0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined8 *)(PTR_stderrLoggerWrite_001182c8 + 0x20) = 0;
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


// ==== 0010c78c  stderrWrite  size=480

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
  plVar12 = *(long **)(PTR_stderrLoggerWrite_001182c8 + 0x20);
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
          iVar3 = fileno(*(FILE **)PTR_stderr_001182d0);
          uVar9 = android_log_printLogLine
                            (extraout_d0,lVar10,iVar3,alStack_18b0,puVar8,param_5,param_6,param_7,
                             param_8);
          if ((int)uVar9 < 0) {
            piVar6 = (int *)__errno();
            uVar4 = 0xffffffea;
            if (*piVar6 != 0) {
              uVar4 = -*piVar6;
            }
            goto LAB_0010c934;
          }
        }
        uVar4 = local_1470 & 0xffff;
      }
    }
  }
LAB_0010c934:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0010c96c  android_log_shouldPrintLine  size=104

bool android_log_shouldPrintLine(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 2);
  do {
    if (puVar2 == (undefined8 *)0x0) {
LAB_0010c9b8:
      iVar1 = *param_1;
LAB_0010c9bc:
      return iVar1 <= param_3;
    }
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(puVar2 + 1);
      if (iVar1 != 1) goto LAB_0010c9bc;
      goto LAB_0010c9b8;
    }
    puVar2 = (undefined8 *)puVar2[2];
  } while( true );
}


// ==== 0010c9d4  android_log_format_new  size=88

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
  DAT_00119d94 = 0;
  return puVar2;
}


// ==== 0010ca2c  android_log_format_free  size=188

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
  if ((undefined **)PTR_LOOP_00119980 != &PTR_LOOP_00119980) {
    do {
      __ptr_00 = PTR_LOOP_00119980;
      *(undefined8 *)(*(long *)PTR_LOOP_00119980 + 8) = *(undefined8 *)(PTR_LOOP_00119980 + 8);
      **(undefined8 **)(__ptr_00 + 8) = *(undefined8 *)__ptr_00;
      if (__ptr_00 == PTR_LOOP_00119980) {
        __android_log_assert
                  (uVar2,(undefined8 *)"node == list_head(&convertHead)",(byte *)0x0,
                   "corrupted list",param_4,param_5,param_6,param_7,param_8);
      }
      free(__ptr_00);
      uVar2 = extraout_d0_00;
    } while ((undefined **)PTR_LOOP_00119980 != &PTR_LOOP_00119980);
  }
  return;
}


// ==== 0010cae8  android_log_setPrintFormat  size=224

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
    DAT_00119d94 = 1;
    return 0;
  case 0x12:
    *(undefined1 *)(param_1 + 0x16) = 1;
    return 0;
  default:
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return 1;
  }
}


// ==== 0010cbc8  android_log_formatFromString  size=852

undefined4 android_log_formatFromString(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  
  iVar1 = strcmp(param_1,"brief");
  if (iVar1 == 0) {
    DAT_00119d98 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"process");
    if (iVar1 == 0) {
      DAT_00119d98 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"tag");
      if (iVar1 == 0) {
        DAT_00119d98 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"thread");
        if (iVar1 == 0) {
          DAT_00119d98 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"raw");
          if (iVar1 == 0) {
            DAT_00119d98 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"time");
            if (iVar1 == 0) {
              DAT_00119d98 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"threadtime");
              if (iVar1 == 0) {
                DAT_00119d98 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"long");
                if (iVar1 == 0) {
                  DAT_00119d98 = 8;
                }
                else {
                  iVar1 = strcmp(param_1,"color");
                  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"colour"), iVar1 == 0)) {
                    DAT_00119d98 = 9;
                  }
                  else {
                    iVar1 = strcmp(param_1,"usec");
                    if (iVar1 == 0) {
                      DAT_00119d98 = 10;
                    }
                    else {
                      iVar1 = strcmp(param_1,"nsec");
                      if (iVar1 == 0) {
                        DAT_00119d98 = 0x12;
                      }
                      else {
                        iVar1 = strcmp(param_1,"printable");
                        if (iVar1 == 0) {
                          DAT_00119d98 = 0xb;
                        }
                        else {
                          iVar1 = strcmp(param_1,"year");
                          if (iVar1 == 0) {
                            DAT_00119d98 = 0xc;
                          }
                          else {
                            iVar1 = strcmp(param_1,"zone");
                            if (iVar1 == 0) {
                              DAT_00119d98 = 0xd;
                            }
                            else {
                              iVar1 = strcmp(param_1,"epoch");
                              if (iVar1 == 0) {
                                DAT_00119d98 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(param_1,"monotonic");
                                if (iVar1 == 0) {
                                  DAT_00119d98 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"uid");
                                  if (iVar1 == 0) {
                                    DAT_00119d98 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"descriptive");
                                    if (iVar1 == 0) {
                                      DAT_00119d98 = 0x11;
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
                                      __s1 = *(char **)PTR_tzname_001182d8;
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
                                        DAT_00119d98 = 0;
                                      }
                                      else {
                                        DAT_00119d98 = 0xd;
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
  return DAT_00119d98;
}


// ==== 0010cf1c  android_log_addFilterRule  size=408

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
LAB_0010cf90:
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
          goto switchD_0010cfc4_caseD_67;
        case 0x69:
          uVar7 = 4;
          break;
        default:
          if (uVar1 != 0x2a) {
            return 0xffffffff;
          }
          goto LAB_0010d004;
        }
      }
      else if (uVar1 == 0x73) {
        uVar7 = 8;
      }
      else {
        if (uVar1 == 0x76) goto LAB_0010cf90;
        if (uVar1 != 0x77) {
          return 0xffffffff;
        }
        uVar7 = 5;
      }
    }
  }
  else {
LAB_0010d004:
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
switchD_0010cfc4_caseD_67:
  return uVar3;
}


// ==== 0010d0b4  android_log_addFilterString  size=188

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
LAB_0010d13c:
      free(__ptr);
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return uVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if ((*pcVar3 != '\0') && (iVar2 = android_log_addFilterRule(param_1,pcVar3), iVar2 < 0)) {
      uVar4 = 0xffffffff;
      goto LAB_0010d13c;
    }
    pcVar3 = strsep(&local_40," \t,");
  } while( true );
}


// ==== 0010d170  android_log_processLogBuffer  size=368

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
LAB_0010d2cc:
    fwrite(__ptr,__size,1,*(FILE **)PTR_stderr_001182d0);
    return 0xffffffff;
  }
  uVar2 = param_1[1];
  if ((ulong)uVar2 == 0) {
    puVar3 = param_1 + 10;
    goto LAB_0010d1f0;
  }
  if (8 < (ushort)(uVar2 - 0x14)) {
    __ptr = "+++ LOG: entry illegal hdr_size\n";
    __size = 0x20;
    goto LAB_0010d2cc;
  }
  puVar3 = (ushort *)((long)param_1 + (ulong)uVar2);
  if (uVar2 == 0x1c) {
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (ulong)*param_1;
    if (1 < *param_1) goto LAB_0010d1f0;
  }
  else {
LAB_0010d1f0:
    iVar5 = -1;
    uVar6 = 1;
    do {
      if (*(byte *)((long)puVar3 + uVar6) == 0) {
        if (iVar5 != -1) goto LAB_0010d270;
        iVar5 = (int)uVar6 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
    if (iVar5 != -1) goto LAB_0010d268;
    uVar6 = 1;
    do {
      if ((*(byte *)((long)puVar3 + uVar6) == 0x3a) ||
         (0x5d < (byte)(*(byte *)((long)puVar3 + uVar6) - 0x21))) {
        *(byte *)((long)puVar3 + (uVar6 & 0xffffffff)) = 0;
        uVar4 = (ulong)*param_1;
        iVar5 = (int)uVar6 + 1;
        goto LAB_0010d268;
      }
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  iVar5 = (int)uVar4 + -1;
LAB_0010d268:
  uVar6 = uVar4 - 1;
  *(byte *)((long)puVar3 + uVar6) = 0;
LAB_0010d270:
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


// ==== 0010d2e0  android_log_processBinaryLogBuffer  size=828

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
  
  lVar16 = DAT_00106e20;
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
LAB_0010d3a8:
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
LAB_0010d3f8:
        puVar8 = &DAT_00106c45;
        param_5 = (ulong)uVar1;
        uVar5 = snprintf(lVar16,param_4,0xffffffffffffffff,(long)(int)uVar6,&DAT_00106c45,param_5,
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
        if (plVar7 == (long *)0x0) goto LAB_0010d3f8;
      }
      local_78 = 0;
      local_70 = (long *)0x0;
      if ((param_3 != (EventTagMap *)0x0) && (DAT_00119d94 != '\0')) {
        local_70 = android_lookupEventFormat_len
                             (param_3,&local_78,(ulong)uVar1,puVar8,param_5,param_6,param_7,param_8)
        ;
        lVar16 = extraout_d0_01;
      }
      lVar12 = (long)(int)(uVar6 - 1);
      local_98 = lVar12;
      local_90 = param_4;
      if (local_78 == 0 && uVar11 == 0) {
joined_r0x0010d510:
        if (uVar11 != 0) {
          if ((uVar11 == 1) && ((char)*local_88 == '\n')) {
            local_88 = (uint *)((long)local_88 + 1);
            uVar6 = 0;
            local_80 = 0;
            goto LAB_0010d5b0;
          }
          fprintf(*(FILE **)PTR_stderr_001182d0,"Warning: leftover binary log data (%zu bytes)\n",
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
          fwrite("Binary log entry conversion failed\n",0x23,1,*(FILE **)PTR_stderr_001182d0);
          uVar9 = 0x21;
        }
        else {
          uVar11 = local_80;
          if (uVar6 == 0) goto joined_r0x0010d510;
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
LAB_0010d5b0:
      *local_90 = 0;
      param_2[6] = (long)local_90 - (long)param_4;
      param_2[7] = (long)param_4;
      goto LAB_0010d5c0;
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
      goto LAB_0010d3a8;
    }
    fwrite("+++ LOG: entry illegal hdr_size\n",0x20,1,*(FILE **)PTR_stderr_001182d0);
  }
  uVar6 = 0xffffffff;
LAB_0010d5c0:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0010d61c  android_log_printBinaryEvent  size=3284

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
    if (param_6 == (undefined8 *)0x0) goto LAB_0010d778;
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
                if (lVar13 == 0) goto LAB_0010d77c;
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
                      goto LAB_0010dc14;
                    }
                    pcVar9 = (char *)0x0;
                    bVar11 = false;
                    goto LAB_0010df18;
                  }
                  local_a0 = local_a0 + -1;
                  local_90 = local_90 + 1;
                } while (local_a0 != 0);
              }
              bVar11 = true;
              local_90 = pbVar1;
              goto joined_r0x0010df2c;
            }
            local_a0 = 0;
            lVar13 = local_a0;
            local_e8 = pbVar16;
            goto LAB_0010d788;
          }
        }
LAB_0010d778:
        local_90 = (byte *)0x0;
LAB_0010d77c:
        local_a0 = 0;
        lVar13 = local_a0;
        local_e8 = local_90;
      }
    }
    goto LAB_0010d788;
  }
  goto LAB_0010da34;
  while( true ) {
    if (local_d0 == (char *)0x0) {
      local_d0 = (char *)0x0;
      uVar18 = 1;
      goto LAB_0010dcec;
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
      goto LAB_0010df18;
    }
    uVar20 = (uint)*pbVar16;
    if (uVar20 == 0) break;
LAB_0010dc14:
    pbVar16 = local_90 + 1;
    if ((uVar20 == 0x29) || (uVar20 == 0x7c)) {
      bVar11 = false;
      goto LAB_0010df18;
    }
  }
  bVar11 = false;
LAB_0010df18:
  if (pcVar9 != (char *)0x0) {
    local_78 = pcVar15 + ((long)local_d0 - (long)pcVar9);
    local_d0 = local_78;
    pcVar15 = pcVar9;
    local_70 = pcVar9;
  }
joined_r0x0010df2c:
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
      goto LAB_0010d788;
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
        if (bVar3 != 0x7c) goto LAB_0010d788;
        if (local_a0 + -1 == lVar21) {
          local_a0 = 0;
          lVar13 = local_a0;
          local_e8 = local_e8 + 1;
          goto LAB_0010d788;
        }
        local_e8 = local_e8 + (local_a0 - lVar21);
        goto LAB_0010df6c;
      }
      lVar21 = lVar21 + 1;
    } while (local_a0 != lVar21);
    goto LAB_0010dca0;
  }
LAB_0010dce4:
  local_d0 = (char *)0x0;
LAB_0010dce8:
  uVar18 = 1;
  goto LAB_0010dcec;
LAB_0010dcbc:
  bVar2 = local_90[lVar21 + 1];
  iVar5 = isspace((uint)bVar2);
  pcVar12 = local_70;
  pcVar23 = local_78;
  if (iVar5 != 0) goto code_r0x0010dcd0;
  pcVar10 = (char *)0x0;
  if (bVar2 < 0x36) {
    if (bVar2 == 0x32) {
      if ((puVar22 == (undefined8 *)0x0) || (((ulong)puVar22 & 0x3ff) != 0)) {
        puVar6 = &DAT_001065ca;
        goto LAB_0010e108;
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
      if (bVar2 != 0x33) goto LAB_0010e278;
      if ((long)puVar22 + 999U < 1999) {
LAB_0010e074:
        puVar6 = &DAT_00106ba4;
        goto LAB_0010e108;
      }
      if (local_d0 == (char *)0x0) {
        if (local_70[-1] != '0') goto LAB_0010e074;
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
      iVar5 = snprintf(extraout_d0_05,pcVar12,0xffffffffffffffff,local_d0,&DAT_0010674d,puVar7,
                       plVar8,param_8,param_9);
    }
  }
  else {
    if (bVar2 == 0x36) {
      puVar6 = &DAT_001066e8;
LAB_0010e108:
      iVar5 = snprintf(extraout_d0_05,local_70,0xffffffffffffffff,local_d0,puVar6,puVar7,plVar8,
                       param_8,param_9);
      goto LAB_0010e274;
    }
    if (bVar2 != 0x73) goto LAB_0010e278;
    local_d0 = local_d0 + lVar13;
    pcVar12 = local_70 + -lVar13;
    if (puVar22 < (undefined8 *)0x15180) {
      if ((undefined8 *)0x3b < puVar22) {
        uVar24 = extraout_d0_05;
        if ((undefined8 *)0xe0f < puVar22) goto LAB_0010e090;
        pcVar23 = "%lu:";
        goto LAB_0010e1ec;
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
      if (local_d0 <= (char *)(long)iVar5) goto LAB_0010e278;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      puVar22 = (undefined8 *)((ulong)puVar22 % 0x15180 + 0x15180);
      uVar24 = extraout_d0_06;
LAB_0010e090:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0xe10 & 0xff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,&DAT_00106c51,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x18) * -0x18),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_0010e278;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      pcVar23 = "%02lu:";
      uVar24 = extraout_d0_08;
LAB_0010e1ec:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0x3c & 0xffff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,pcVar23,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x3c) * -0x3c),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_0010e278;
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
LAB_0010e274:
  pcVar10 = (char *)(long)iVar5;
LAB_0010e278:
  local_90 = local_90 + lVar21 + 2;
  pcVar12 = local_d0 + -(long)pcVar10;
  lVar14 = (local_a0 - lVar21) + -2;
  if (local_d0 < pcVar10 || pcVar12 == (char *)0x0) {
    if (pcVar10 == (char *)0x0) goto LAB_0010e2c4;
    uVar18 = 1;
    local_a0 = lVar14;
  }
  else {
    local_70 = local_70 + (long)pcVar10;
    local_d0 = pcVar12;
    local_78 = pcVar12;
LAB_0010e2c4:
    pbVar16 = local_90;
    if (local_a0 + -2 == lVar21) {
      uVar18 = 0;
      local_a0 = 0;
    }
    else {
LAB_0010da98:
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
          goto LAB_0010dcec;
        }
      }
      pbVar19 = pbVar16 + lVar13;
      if (bVar2 == 0x29) {
        if (lVar14 + -1 == lVar13) {
LAB_0010dbec:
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
              goto LAB_0010dcec;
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
LAB_0010dcec:
  *param_2 = (long)local_80;
  *param_3 = local_88;
  *param_4 = local_70;
  *param_5 = local_d0;
  if (local_90 != (byte *)0x0) {
    *param_6 = local_90;
    *param_7 = local_a0;
  }
  goto LAB_0010dd24;
code_r0x0010dcd0:
  lVar21 = lVar21 + 1;
  if (local_a0 + -1 == lVar21) goto LAB_0010da04;
  goto LAB_0010dcbc;
  while (lVar21 = lVar21 + 1, local_a0 + -1 != lVar21) {
LAB_0010df6c:
    bVar3 = local_90[lVar21 + 1];
    iVar5 = isspace((uint)bVar3);
    param_1_00 = extraout_d0_07;
    if (iVar5 == 0) {
      if (((byte)(bVar3 - 0x31) < 5) && (bVar2 != (&switchD_0010d7a4::switchdataD_00106e28)[bVar3]))
      {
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
      goto LAB_0010d788;
    }
  }
LAB_0010dca0:
  local_a0 = 0;
  local_90 = local_e8;
  lVar13 = local_a0;
  local_e8 = local_90;
LAB_0010d788:
  local_90 = local_e8;
  local_a0 = lVar13;
  switch((ulong)bVar2) {
  case 0:
    if (3 < uVar17) {
      puVar22 = (undefined8 *)(long)*(int *)(pbVar19 + 1);
      local_80 = pbVar19 + 5;
      lVar13 = -5;
LAB_0010d984:
      local_88 = uVar18 + lVar13;
      puVar7 = puVar22;
      iVar5 = snprintf(param_1_00,pcVar10,0xffffffffffffffff,local_d0,&DAT_0010664b,puVar22,plVar8,
                       param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_0010dce8;
      lVar13 = (long)iVar5;
      local_70 = pcVar10 + lVar13;
      local_78 = local_d0 + -lVar13;
LAB_0010d9d0:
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
            if (bVar2 != 0x7c) goto LAB_0010da98;
            if (local_a0 + -1 == lVar21) goto LAB_0010dbec;
            pbVar19 = pbVar19 + lVar14;
            goto LAB_0010dcbc;
          }
          lVar21 = lVar21 + 1;
        } while (local_a0 != lVar21);
LAB_0010da04:
        uVar18 = 0;
        local_a0 = 0;
        local_90 = pbVar19;
      }
      goto LAB_0010dcec;
    }
    break;
  case 1:
    if (7 < uVar17) {
      puVar22 = *(undefined8 **)(pbVar19 + 1);
      local_80 = pbVar19 + 9;
      lVar13 = -9;
      goto LAB_0010d984;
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
          goto LAB_0010d9d0;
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
      goto LAB_0010dcec;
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
            if ((int)uVar18 != 0) goto LAB_0010dcec;
            if ((int)uVar20 < (int)(bVar2 - 1)) {
              if (local_78 == (char *)0x0) goto LAB_0010dce4;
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
          goto LAB_0010d9d0;
        }
        goto LAB_0010dce4;
      }
      local_d0 = (char *)0x0;
      goto LAB_0010dce8;
    }
    break;
  case 4:
    if (3 < uVar17) {
      local_80 = pbVar19 + 5;
      local_88 = uVar18 - 5;
      iVar5 = snprintf((double)*(float *)(pbVar19 + 1),pcVar10,0xffffffffffffffff,local_d0,
                       &DAT_00106826,puVar7,plVar8,param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_0010dce8;
      lVar13 = (long)iVar5;
      local_78 = local_d0 + -lVar13;
      puVar22 = (undefined8 *)0x0;
      local_70 = pcVar10 + lVar13;
      goto LAB_0010d9d0;
    }
    break;
  default:
    fprintf(*(FILE **)PTR_stderr_001182d0,"Unknown binary event type %d\n",(ulong)bVar2);
  }
LAB_0010da34:
  uVar18 = 0xffffffff;
LAB_0010dd24:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar18);
}


// ==== 0010e2f0  utf8_character_length  size=172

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


// ==== 0010e39c  android_log_formatLogLine  size=3956

/* WARNING: Removing unreachable block (ram,0x0010e630) */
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
    uVar33 = *(uint *)(&DAT_00106eac + (long)(int)uVar33 * 4);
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
      if ((undefined **)PTR_LOOP_00119980 == &PTR_LOOP_00119980) {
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
          lVar25 = _UNK_00106e38;
          lVar27 = _DAT_00106e30;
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
                        goto LAB_0010e51c;
                      }
                      pcVar8 = strstr(pcVar10,"healthd");
                      if ((pcVar8 != (char *)0x0) &&
                         (pcVar8 = strstr(pcVar8 + 7,": battery "), pcVar8 != (char *)0x0)) {
                        pcVar8 = pcVar8 + 10;
                        goto LAB_0010e51c;
                      }
                      pcVar8 = strstr(pcVar10,"Suspended for ");
                      if ((pcVar8 == (char *)0x0) ||
                         (pbVar9 = readSeconds(pcVar8 + 0xe,(ulong *)local_1c0),
                         pbVar9 == (byte *)0x0)) goto LAB_0010e544;
                      bVar5 = true;
                      local_248._0_4_ = local_210.tm_hour;
                      local_248._4_4_ = local_210.tm_mday;
                      local_240._0_4_ = local_210.tm_sec;
                      local_240._4_4_ = local_210.tm_min;
                      local_238 = (undefined *)local_1c0[0].tv_nsec;
                      local_230 = (undefined *)local_1c0[0].tv_sec;
LAB_0010e6e4:
                      puVar18 = PTR_PTR_LOOP_00119988;
                      if ((undefined **)PTR_LOOP_00119980 != &PTR_LOOP_00119980) {
                        lVar22 = *(long *)(PTR_PTR_LOOP_00119988 + 0x18) -
                                 *(long *)(PTR_PTR_LOOP_00119988 + 0x28);
                        lVar20 = *(long *)(PTR_PTR_LOOP_00119988 + 0x20);
                        lVar30 = *(long *)(PTR_PTR_LOOP_00119988 + 0x10) - lVar20;
                        if (lVar22 < 0) {
                          lVar22 = lVar22 + 1000000000;
                          lVar30 = lVar30 + -1;
                        }
                        lVar30 = lVar30 - local_240;
                        if (lVar22 - local_248 < 0) {
                          lVar30 = lVar30 + -1;
                        }
                        if (lVar30 < 1) {
                          local_c0[0].tv_nsec = *(long *)(PTR_PTR_LOOP_00119988 + 0x28);
                          local_c0[0].tv_sec = *(__time_t *)(PTR_PTR_LOOP_00119988 + 0x20);
                        }
                        else {
                          local_c0[0].tv_nsec =
                               *(long *)(PTR_PTR_LOOP_00119988 + 0x28) - (long)local_238;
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
                        *puVar11 = &PTR_LOOP_00119980;
                        puVar11[1] = puVar18;
                        puVar11[3] = local_1c0[0].tv_nsec;
                        puVar11[2] = local_1c0[0].tv_sec;
                        puVar11[5] = local_c0[0].tv_nsec;
                        puVar11[4] = local_c0[0].tv_sec;
                        *(undefined8 **)puVar18 = puVar11;
                        PTR_PTR_LOOP_00119988 = (undefined *)puVar11;
                        PTR_PTR_LOOP_00119988 = (undefined *)calloc(1,0x30);
                        *(undefined **)PTR_PTR_LOOP_00119988 = PTR_PTR_LOOP_00119988;
                        *(undefined **)((long)PTR_PTR_LOOP_00119988 + 8) = PTR_PTR_LOOP_00119988;
                        *(long *)((long)PTR_PTR_LOOP_00119988 + 0x18) = local_1c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_00119988 + 0x10) = local_1c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_00119988 + 0x10);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_00119988 + 0x18);
                        *(undefined **)((long)PTR_PTR_LOOP_00119988 + 0x10) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_00119988 + 0x18) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_00119988 + 0x10) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_00119988 + 0x18) =
                               puVar18 + -1000000000;
                        }
                        *(long *)((long)PTR_PTR_LOOP_00119988 + 0x28) = local_c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_00119988 + 0x20) = local_c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_00119988 + 0x20);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_00119988 + 0x28);
                        *(undefined **)((long)PTR_PTR_LOOP_00119988 + 0x20) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_00119988 + 0x28) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_00119988 + 0x20) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_00119988 + 0x28) =
                               puVar18 + -1000000000;
                        }
                        bVar5 = false;
                        *(undefined ***)PTR_PTR_LOOP_00119988 = &PTR_LOOP_00119980;
                        *(undefined8 **)((long)PTR_PTR_LOOP_00119988 + 8) = puVar11;
                        *puVar11 = PTR_PTR_LOOP_00119988;
                      }
                    }
                    else {
                      pcVar8 = pcVar8 + 0x12;
LAB_0010e51c:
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
                        *puVar11 = &PTR_LOOP_00119980;
                        puVar11[1] = PTR_PTR_LOOP_00119988;
                        *(undefined8 **)PTR_PTR_LOOP_00119988 = puVar11;
                        PTR_PTR_LOOP_00119988 = (undefined *)puVar11;
                        if (bVar5) goto LAB_0010e6e4;
                      }
                    }
                  }
                }
              }
LAB_0010e544:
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
        *puVar11 = &PTR_LOOP_00119980;
        puVar11[1] = PTR_PTR_LOOP_00119988;
        *(undefined8 **)PTR_PTR_LOOP_00119988 = puVar11;
        PTR_PTR_LOOP_00119988 = (undefined *)puVar11;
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
          puVar18 = PTR_LOOP_00119980;
          *puVar11 = PTR_LOOP_00119980;
          *(undefined8 **)(puVar18 + 8) = puVar11;
          PTR_LOOP_00119980 = (undefined *)calloc(1,0x30);
          *(undefined8 **)PTR_LOOP_00119980 = puVar11;
          *(undefined ***)((long)PTR_LOOP_00119980 + 8) = &PTR_LOOP_00119980;
          puVar11[1] = PTR_LOOP_00119980;
          *(long *)((long)PTR_LOOP_00119980 + 0x18) = local_1c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_00119980 + 0x10) = local_1c0[0].tv_sec;
          *(long *)((long)PTR_LOOP_00119980 + 0x28) = local_c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_00119980 + 0x20) = local_c0[0].tv_sec;
          goto LAB_0010eaa8;
        }
        if ((undefined **)PTR_LOOP_00119980 != &PTR_LOOP_00119980) goto LAB_0010eaa8;
        local_c0[0].tv_nsec = (long)DAT_001199a8;
        puVar18 = (undefined *)*param_5;
        param_1 = DAT_001199a0;
LAB_0010ec14:
        lVar22 = param_5[1];
        local_c0[0].tv_sec = (__time_t)param_1;
      }
      else {
LAB_0010eaa8:
        puVar18 = (undefined *)*param_5;
        ppuVar4 = (undefined **)PTR_LOOP_00119980;
        ppuVar21 = (undefined **)PTR_LOOP_00119980;
        do {
          ppuVar12 = ppuVar4;
          if ((long)puVar18 < (long)ppuVar12[2]) {
            local_c0[0].tv_nsec = (long)ppuVar21[5];
            local_c0[0].tv_sec = (__time_t)ppuVar21[4];
            param_1 = (undefined *)local_c0[0].tv_sec;
            if (ppuVar12 == (undefined **)0x0) goto LAB_0010ec14;
            goto LAB_0010eb00;
          }
        } while (((puVar18 != ppuVar12[2]) || ((long)ppuVar12[3] <= param_5[1])) &&
                (ppuVar4 = (undefined **)*ppuVar12, ppuVar21 = ppuVar12,
                (undefined **)*ppuVar12 != &PTR_LOOP_00119980));
        local_c0[0].tv_nsec = (long)ppuVar21[5];
        local_c0[0].tv_sec = (__time_t)ppuVar21[4];
LAB_0010eb00:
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
      goto LAB_0010ec58;
    }
    __tp = localtime_r((time_t *)&local_218,&local_210);
    lVar27 = 3;
    if (*(char *)(param_2 + 0x18) != '\0') {
      lVar27 = 0;
    }
    strftime((char *)local_c0,0x40,"%Y-%m-%d %H:%M:%S" + lVar27,__tp);
  }
  else {
LAB_0010ec58:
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
      ptVar23 = (timespec *)(ulong)*(uint *)(&DAT_00106ec8 + (long)(int)uVar2 * 4);
    }
    else {
      ptVar23 = (timespec *)0xe7;
    }
    pcVar8 = &DAT_0010660a;
    iVar6 = snprintf(uVar37,atStack_140,0x80,0x80,&DAT_0010660a,ptVar23,param_7,param_8,param_9);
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
        pcVar8 = &DAT_00106ae3;
        uVar37 = snprintf(uVar37,&local_1d0,0x10,0x10,&DAT_00106ae3,ptVar23,param_7,param_8,param_9)
        ;
      }
      else {
        ptVar23 = (timespec *)ppVar14->pw_name;
        pcVar8 = &DAT_001069d6;
        uVar37 = snprintf(extraout_d0_05,&local_1d0,0x10,0x10,&DAT_001069d6,ptVar23,param_7,param_8,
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
    goto LAB_0010f0b4;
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
    goto LAB_0010f0b0;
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
    goto LAB_0010f0b4;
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
LAB_0010f0b0:
  bVar5 = false;
  uVar35 = sVar13 + 1;
LAB_0010f0b4:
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


// ==== 0010f310  convertPrintable  size=488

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
        puVar5 = &DAT_00106d4a;
        if ((1 < param_3) && (puVar5 = &UNK_0010674f, 9 < param_2[1] - 0x30)) {
          puVar5 = &DAT_00106d4a;
        }
        snprintf(extraout_d0,&local_70,6,6,puVar5,(ulong)*param_2,param_6,param_7,param_8);
        goto LAB_0010f490;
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
switchD_0010f3ac_caseD_a:
          if ((bVar1 < 0x20) || ((char)bVar1 < '\0')) {
            snprintf(extraout_d0,&local_70,6,6,&DAT_00106d4a,(ulong)bVar1,param_6,param_7,param_8);
            if ((char)local_70 != '\0') break;
          }
          goto LAB_0010f438;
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
          if (bVar1 != 0x5c) goto switchD_0010f3ac_caseD_a;
          local_6e = 0;
          local_70 = 0x5c5c;
        }
LAB_0010f490:
        uVar3 = 1;
      }
      else {
LAB_0010f438:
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


// ==== 0010f4f8  android_log_printLogLine  size=260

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
          fprintf(*(FILE **)PTR_stderr_001182d0,"+++ LOG: write partial (%d of %d)\n",
                  uVar2 & 0xffffffff);
        }
        goto LAB_0010f598;
      }
      piVar3 = (int *)__errno();
    } while (*piVar3 == 4);
    fprintf(*(FILE **)PTR_stderr_001182d0,"+++ LOG: write failed (errno=%d)\n");
    uVar2 = 0;
LAB_0010f598:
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


// ==== 0010f5fc  readSeconds  size=168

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


// ==== 0010f6a4  EventTagMap::emplaceUnique  size=604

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
      fprintf(*(FILE **)PTR_stderr_001182d0,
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
      fprintf(*(FILE **)PTR_stderr_001182d0,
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
    if (plVar3 != (long *)0x0) goto LAB_0010f82c;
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
LAB_0010f82c:
  iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0010f900  EventTagMap::find  size=128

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


// ==== 0010f980  EventTagMap::find  size=92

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


// ==== 0010f9dc  EventTagMap::find  size=92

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


// ==== 0010fa38  android_openEventTagMap  size=932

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
      pcVar17 = (&PTR_s__system_etc_event_log_tags_00117f50)[lVar20];
    }
    iVar6 = __open_2(pcVar17,0x80000);
    local_88[lVar20] = iVar6;
    if (iVar6 < 0) {
      if (lVar20 == 0) {
        piVar10 = (int *)__errno();
        iVar22 = *piVar10;
        pFVar19 = *(FILE **)PTR_stderr_001182d0;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to open map \'%s\': %s\n",pcVar17,pcVar13);
        goto LAB_0010fd58;
      }
    }
    else {
      sVar9 = lseek(iVar6,0,2);
      local_78[lVar20] = sVar9;
      piVar10 = (int *)__errno();
      iVar22 = *piVar10;
      lseek(iVar6,0,0);
      if ((lVar20 == 0) && ((long)local_78[0] < 0)) {
        pFVar19 = *(FILE **)PTR_stderr_001182d0;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to seek map \'%s\' %s\n",pcVar17,pcVar13);
        goto LAB_0010fd34;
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
          pFVar19 = *(FILE **)PTR_stderr_001182d0;
          pcVar17 = "/system/etc/event-log-tags";
          if (param_1 != (char *)0x0) {
            pcVar17 = param_1;
          }
          pcVar13 = strerror(iVar22);
          fprintf(pFVar19,"EventTagMap: mmap(%s) failed: %s\n",pcVar17,pcVar13);
          EventTagMap::~EventTagMap(this);
          operator_delete(this);
          iVar22 = 0x16;
LAB_0010fd34:
          lVar20 = 0;
          do {
            iVar6 = close(*(int *)((long)local_88 + lVar20));
            lVar20 = lVar20 + 4;
          } while (lVar20 != 8);
          piVar10 = (int *)__errno(iVar6);
LAB_0010fd58:
          this = (EventTagMap *)0x0;
          *piVar10 = iVar22;
          goto LAB_0010fd60;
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
LAB_0010fdb4:
        puVar14 = (undefined4 *)__errno(piVar12);
        *puVar14 = 0x16;
LAB_0010fdc0:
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
LAB_0010fbe0:
          uVar7 = uVar7 + 1;
          pbVar21 = local_80;
LAB_0010fbe4:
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
              goto LAB_0010fbe0;
              goto LAB_0010fdc0;
            }
            uVar8 = isspace(uVar18);
            piVar12 = (int *)(ulong)uVar8;
            if (uVar8 != 0) goto LAB_0010fbe4;
            uVar7 = fprintf(*(FILE **)PTR_stderr_001182d0,
                            "EventTagMap: unexpected chars (0x%02x) in tag number on line %d\n",
                            (ulong)uVar18,(ulong)uVar7);
            piVar12 = (int *)(ulong)uVar7;
            goto LAB_0010fdb4;
          }
        }
        bVar4 = bVar5;
        pbVar21 = pbVar21 + 1;
        local_80 = pbVar21;
      } while (pbVar21 < pbVar1);
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
LAB_0010fd60:
  if (*(long *)(lVar3 + 0x28) != local_78[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 0010fddc  EventTagMap::EventTagMap  size=84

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


// ==== 0010fe30  EventTagMap::~EventTagMap  size=148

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


// ==== 0010fec4  android_closeEventTagMap  size=44

void android_closeEventTagMap(EventTagMap *param_1)

{
  if (param_1 != (EventTagMap *)0x0) {
    EventTagMap::~EventTagMap(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0010fef0  android_lookupEventTag_len  size=100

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


// ==== 0010ff54  __getEventTag  size=304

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
          goto LAB_00110040;
        }
      }
    }
    free(local_50);
  }
  plVar5 = (long *)0x0;
LAB_00110040:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar5);
  }
  return;
}


// ==== 00110084  android_lookupEventFormat_len  size=100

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


// ==== 001100e8  android_lookupEventTag  size=96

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


// ==== 00110148  android_lookupEventTagNum  size=984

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
        goto LAB_001101a4;
      }
    }
    pbVar5 = &UNK_00106c11;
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
    if (uVar3 != 0xffffffff) goto LAB_001101ac;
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
            if (__n_00 != (void *)0x0) goto LAB_00110464;
          }
          else {
            uVar11 = (long)__n_00 + 0x10U & 0xfffffffffffffff0;
            pvVar14 = operator_new(uVar11);
            local_118 = uVar11 | 1;
            local_110 = __n_00;
            local_108 = pvVar14;
LAB_00110464:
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
          goto LAB_001101ac;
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
    if (uVar3 != 0xffffffff) goto LAB_001101ac;
    puVar6 = (undefined4 *)__errno();
    uVar10 = 3;
  }
LAB_001101a4:
  uVar12 = 0xffffffff;
  *puVar6 = uVar10;
LAB_001101ac:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12 & 0xffffffff;
}


// ==== 00110520  endOfTag  size=100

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


// ==== 00110584  MapString::~MapString  size=64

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


// ==== 001105c4  MapString::MapString  size=92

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


// ==== 00110620  MapString::MapString  size=112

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


// ==== 00110690  scanTagLine  size=1184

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
LAB_001107b0:
      uVar5 = fprintf(*(FILE **)PTR_stderr_001182d0,__format,uVar11);
      uVar6 = (ulong)uVar5;
    }
LAB_001108c4:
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
          if (param_3 == 0) goto LAB_001108c4;
          __format = "EventTagMap: missing tag string on line %d\n";
          goto LAB_001107b0;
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
            goto LAB_00110814;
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
LAB_00110814:
        do {
          bVar1 = *pbVar8;
          uVar5 = (uint)bVar1;
          if ((bVar1 == 0) || (bVar1 == 10)) goto LAB_00110834;
          if (bVar1 == 0x23) {
            pbVar3 = pbVar8 + 1;
            goto LAB_0011093c;
          }
          pbVar8 = pbVar8 + 1;
        } while( true );
      }
      uVar6 = (ulong)uVar5;
      if (param_3 != 0) {
        uVar5 = fprintf(*(FILE **)PTR_stderr_001182d0,
                        "EventTagMap: invalid tag char %c on line %d\n",(ulong)bVar1,uVar11);
        uVar6 = (ulong)uVar5;
      }
      goto LAB_001108c4;
    }
    if (param_3 != 0) {
      uVar5 = fprintf(*(FILE **)PTR_stderr_001182d0,"EventTagMap: tag number too large on line %d\n"
                      ,uVar11);
      uVar6 = (ulong)uVar5;
    }
    puVar7 = (undefined4 *)__errno(uVar6);
    uVar10 = 0x22;
  }
  goto LAB_001108cc;
LAB_00110834:
  uVar11 = 1;
  goto LAB_00110838;
  while (pbVar3 = pbVar8 + 1, iVar4 != 0) {
LAB_0011093c:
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
LAB_00110838:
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
      if (__n != (byte *)0x0) goto LAB_001109c4;
    }
    else {
      pbVar8 = (byte *)operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
      local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
      local_d0 = __n;
      local_c8 = pbVar8;
LAB_001109c4:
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
      if (__n_00 != (byte *)0x0) goto LAB_00110a34;
    }
    else {
      __dest = operator_new((ulong)(__n_00 + 0x10) & 0xfffffffffffffff0);
      local_108 = (ulong)(__n_00 + 0x10) & 0xfffffffffffffff0 | 1;
      local_100 = __n_00;
      local_f8 = __dest;
LAB_00110a34:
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
LAB_001108cc:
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


// ==== 00110b30  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::clear  size=84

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


// ==== 00110b84  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__deallocate_node  size=80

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


// ==== 00110bd4  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::clear  size=84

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


// ==== 00110c28  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__deallocate_node  size=80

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


// ==== 00110c78  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::clear  size=84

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


// ==== 00110ccc  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::__deallocate_node  size=60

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


// ==== 00110d08  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::~__hash_table  size=60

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


// ==== 00110d44  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::~__hash_table  size=60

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


// ==== 00110d80  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::~__hash_table  size=60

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


// ==== 00110dbc  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::find<unsigned_int>  size=180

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


// ==== 00110e70  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=556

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
        if (plVar4 == (long *)0x0) goto LAB_00110f40;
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
          if (uVar8 != unaff_x23) goto LAB_00110f40;
        }
      } while (*(uint *)(plVar4 + 2) != uVar1);
      uVar5 = 0;
      local_60[0] = plVar4;
      goto LAB_00111070;
    }
  }
LAB_00110f40:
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
LAB_00111070:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_60[0],uVar5);
}


// ==== 0011109c  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=112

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


// ==== 0011110c  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::rehash  size=228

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
      if (uVar1 < uVar2) goto LAB_001111d0;
    }
    return;
  }
LAB_001111d0:
  __rehash(this,param_1);
  return;
}


// ==== 001111f0  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__rehash  size=368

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


// ==== 00111360  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::find<std::pair<MapString,MapString>>  size=336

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
            if (uVar6 != uVar10) goto LAB_00111474;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00111478;
    }
  }
LAB_00111474:
  plVar7 = (long *)0x0;
LAB_00111478:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 001114b0  std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  size=536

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


// ==== 001116c8  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  size=260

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


// ==== 001117cc  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  size=184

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


// ==== 00111884  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  size=192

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


// ==== 00111944  MapString::operator==  size=112

/* MapString::TEMPNAMEPLACEHOLDERVALUE(MapString const&) const */

bool __thiscall MapString::operator==(MapString *this,long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 0x10);
  if (lVar3 == *(long *)(param_1 + 0x10)) {
    if ((lVar3 != 0) && (0 < lVar3)) {
      if (**(char **)(this + 8) != **(char **)(param_1 + 8)) goto LAB_001119a0;
      if (1 < lVar3) {
        iVar2 = strncmp(*(char **)(this + 8) + 1,*(char **)(param_1 + 8) + 1,lVar3 - 1);
        return iVar2 == 0;
      }
    }
    bVar1 = true;
  }
  else {
LAB_001119a0:
    bVar1 = false;
  }
  return bVar1;
}


// ==== 001119b4  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=656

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
            goto LAB_00111c00;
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
LAB_00111c00:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar5);
}


// ==== 00111c44  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=112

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


// ==== 00111cb4  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::rehash  size=228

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
      if (uVar1 < uVar2) goto LAB_00111d78;
    }
    return;
  }
LAB_00111d78:
  __rehash(this,param_1);
  return;
}


// ==== 00111d98  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__rehash  size=480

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


// ==== 00111f78  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::find<MapString>  size=308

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
            if (uVar6 != uVar10) goto LAB_00112074;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00112078;
    }
  }
LAB_00112074:
  plVar7 = (long *)0x0;
LAB_00112078:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 001120ac  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::remove  size=308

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
    if (uVar7 == uVar4) goto LAB_00112178;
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
    if (uVar7 == uVar4) goto LAB_00112178;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_00112178:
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


// ==== 001121e0  std::unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>::reset  size=68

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


// ==== 00112224  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::__emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>  size=664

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
        if (plVar11 == (long *)0x0) goto LAB_00112324;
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
          if (uVar7 != unaff_x26) goto LAB_00112324;
        }
        bVar4 = MapString::operator==((MapString *)(plVar11 + 2),param_1);
        uVar7 = (ulong)bVar4;
      } while (!bVar4);
      uVar6 = 0;
      goto LAB_00112484;
    }
  }
LAB_00112324:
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
LAB_00112484:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar6);
}


// ==== 001124bc  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::rehash  size=228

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
      if (uVar1 < uVar2) goto LAB_00112580;
    }
    return;
  }
LAB_00112580:
  __rehash(this,param_1);
  return;
}


// ==== 001125a0  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::__rehash  size=440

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


// ==== 00112758  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::find<unsigned_int>  size=180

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


// ==== 0011280c  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::find<std::pair<MapString,MapString>>  size=336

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
            if (uVar6 != uVar10) goto LAB_00112920;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00112924;
    }
  }
LAB_00112920:
  plVar7 = (long *)0x0;
LAB_00112924:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 0011295c  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::find<MapString>  size=308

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
            if (uVar6 != uVar10) goto LAB_00112a58;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00112a5c;
    }
  }
LAB_00112a58:
  plVar7 = (long *)0x0;
LAB_00112a5c:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 00112a90  __android_log_is_loggable_len  size=64

bool __android_log_is_loggable_len(int param_1,char *param_2,ulong param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = __android_log_level(param_2,param_3,param_4);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 00112ad0  __android_log_level  size=1040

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
  *(undefined8 *)((long)&local_88 + lVar3) = s_persist_log_tag__00106f9f._8_8_;
  *(undefined8 *)pcVar11 = s_persist_log_tag__00106f9f._0_8_;
  iVar5 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00119e40);
  iVar7 = 0;
  iVar9 = iVar5;
  iVar8 = iVar5;
  pcVar10 = DAT_00119dc8;
  if (iVar5 == 0) {
    lVar12 = 0;
    do {
      if ((*(long *)((long)&DAT_00119de0 + lVar12) != 0) &&
         (iVar9 = __system_property_serial(), iVar9 != *(int *)((long)&DAT_00119de8 + lVar12))) {
        iVar8 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    lVar12 = 0;
    iVar9 = 0;
    local_8c = param_3;
    do {
      if ((*(long *)((long)&DAT_00119e10 + lVar12) != 0) &&
         (iVar7 = __system_property_serial(), iVar7 != *(int *)((long)&DAT_00119e18 + lVar12))) {
        iVar9 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    iVar7 = __system_property_area_serial();
    pcVar10 = DAT_00119dc8;
    param_3 = local_8c;
    if (iVar7 != DAT_00119dd8) {
      iVar9 = 1;
      iVar8 = 1;
    }
  }
  DAT_00119dc8 = pcVar10;
  if (uVar2 != 0) {
    if ((iVar5 == 0) &&
       ((((pcVar10 == (char *)0x0 || (*pcVar10 == '\0')) || (*pcVar10 != *param_1)) ||
        (iVar6 = strncmp(pcVar10 + 1,param_1 + 1,DAT_00119dd0 - 1), iVar6 != 0)))) {
      lVar12 = 0;
      do {
        lVar1 = lVar12 + 0x18;
        *(undefined8 *)((long)&DAT_00119de0 + lVar12) = 0;
        (&DAT_00119df0)[lVar12] = 0;
        lVar12 = lVar1;
      } while (lVar1 != 0x30);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)calloc(1,param_2 + 1);
LAB_00112c9c:
        DAT_00119dd0 = param_2 + 1;
        DAT_00119dc8 = pcVar10;
        uVar2 = 0;
        if (pcVar10 != (char *)0x0) goto LAB_00112cbc;
      }
      else {
        *pcVar10 = '\0';
        if (DAT_00119dd0 <= param_2) {
          pcVar10 = (char *)realloc(pcVar10,param_2 + 1);
          goto LAB_00112c9c;
        }
LAB_00112cbc:
        strncpy(pcVar10,param_1,param_2);
        DAT_00119dc8[param_2] = '\0';
        uVar2 = DAT_00119dd0;
      }
      DAT_00119dd0 = uVar2;
      iVar8 = 1;
    }
    strncpy((char *)((long)&local_80 + lVar3),param_1,param_2);
    lVar12 = 0;
    pcVar11[param_2 + 0x10] = '\0';
    pcVar10 = pcVar11;
    do {
      if (iVar5 == 0) {
        plVar13 = (long *)((long)&DAT_00119de0 + lVar12);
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
      if (*(byte *)(plVar13 + 2) != 0) goto LAB_00112d48;
      lVar12 = lVar12 + 0x18;
      pcVar10 = (char *)((long)&local_88 + lVar3);
    } while (lVar12 != 0x30);
  }
  __c = 0;
LAB_00112d48:
  iVar8 = toupper(__c);
  uVar4 = __c;
  if (((0x16 < iVar8 - 0x41U) || ((1 << (ulong)(iVar8 - 0x41U & 0x1f) & 0x640139U) == 0)) &&
     (iVar8 != 0xfe)) {
    lVar12 = 0;
    *(undefined1 *)((long)&local_88 + lVar3 + 7) = 0;
    do {
      plVar13 = (long *)((long)&DAT_00119e10 + lVar12);
      if (iVar5 != 0) {
        uStack_78 = *(undefined8 *)((long)&DAT_00119e18 + lVar12);
        local_80 = *plVar13;
        local_70 = *(ulong *)((long)&DAT_00119e20 + lVar12);
        if (local_80 != *plVar13) {
          local_80 = 0;
          local_70 = *(ulong *)((long)&DAT_00119e20 + lVar12) & 0xffffffffffffff00;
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
    DAT_00119dd8 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00119e40);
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
    goto switchD_00112dbc_caseD_42;
  }
  if (iVar9 < 0x57) {
    if (iVar9 != 0x53) {
      if (iVar9 == 0x56) {
        param_3 = 2;
      }
      goto switchD_00112dbc_caseD_42;
    }
  }
  else {
    if (iVar9 == 0x57) {
      param_3 = 5;
      goto switchD_00112dbc_caseD_42;
    }
    if (iVar9 != 0xfe) goto switchD_00112dbc_caseD_42;
  }
  param_3 = 0xffffffff;
switchD_00112dbc_caseD_42:
  if (*(long *)(local_88 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


// ==== 00112ee0  __android_log_is_loggable  size=108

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


// ==== 00112f4c  __android_log_is_debuggable  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __android_log_is_debuggable(void)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  cVar3 = DAT_00119db0;
  if (DAT_00119db0 == '\0') {
    iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00119e40);
    if (iVar2 == 0) {
      if (DAT_00119da0 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = __system_property_serial();
        bVar1 = iVar2 == DAT_00119da8;
      }
      iVar2 = __system_property_area_serial();
      if ((!bVar1) || (iVar2 != DAT_00119d9c)) {
        refresh_cache(&DAT_00119da0,"ro.debuggable");
        DAT_00119d9c = iVar2;
      }
      cVar3 = DAT_00119db0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00119e40);
    }
    else {
      uStack_48 = _UNK_00106f70;
      local_50 = _DAT_00106f68;
      local_40 = DAT_00106f78;
      refresh_cache(&local_50,"ro.debuggable");
      cVar3 = (char)local_40;
    }
  }
  return cVar3 == '1';
}


// ==== 00113034  refresh_cache  size=224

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
    if (lVar4 == 0) goto LAB_001130ec;
  }
  uVar2 = __system_property_serial();
  *(undefined4 *)(param_1 + 1) = uVar2;
  __system_property_read(*param_1,0,local_94);
  bVar6 = 0xff;
  __s2 = "rue";
  bVar5 = local_94[0];
  if (local_94[0] < 0x66) {
    if (local_94[0] == 0x46) {
LAB_001130c8:
      bVar6 = 0xfe;
      __s2 = "alse";
      goto LAB_001130d4;
    }
    __s2 = "rue";
    if (local_94[0] == 0x54) goto LAB_001130d4;
  }
  else {
    if (local_94[0] != 0x74) {
      if (local_94[0] != 0x66) goto LAB_001130e8;
      goto LAB_001130c8;
    }
LAB_001130d4:
    iVar3 = strcasecmp((char *)((ulong)local_94 | 1),__s2);
    bVar5 = bVar6;
    if (iVar3 != 0) {
      bVar5 = local_94[0];
    }
  }
LAB_001130e8:
  *(byte *)(param_1 + 2) = bVar5;
LAB_001130ec:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00113114  android_log_clockid  size=256

bool android_log_clockid(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00119990);
  if (iVar2 != 0) {
    uVar3 = (*(code *)PTR_evaluate_persist_ro_00119a00)(&DAT_00119990);
    goto LAB_001131f4;
  }
  if (DAT_001199c8 == 0) {
LAB_0011316c:
    if (DAT_001199e8 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = __system_property_serial();
      bVar1 = iVar2 == DAT_001199f0;
    }
  }
  else {
    iVar2 = __system_property_serial();
    if (iVar2 == DAT_001199d0) goto LAB_0011316c;
    bVar1 = false;
  }
  iVar2 = __system_property_area_serial();
  if ((!bVar1) || (iVar2 != DAT_001199b8)) {
    refresh_cache(&DAT_001199c8,PTR_s_persist_logd_timestamp_001199c0);
    refresh_cache(&DAT_001199e8,PTR_s_ro_logd_timestamp_001199e0);
    DAT_001199b8 = iVar2;
  }
  uVar3 = (*(code *)PTR_evaluate_persist_ro_00119a00)(&DAT_00119990);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00119990);
LAB_001131f4:
  iVar2 = tolower(uVar3 & 0xff);
  return iVar2 == 0x6d;
}


// ==== 00113214  evaluate_persist_ro  size=24

/* evaluate_persist_ro(cache2_char const*) */

char evaluate_persist_ro(long param_1)

{
  if (*(char *)(param_1 + 0x48) != '\0') {
    return *(char *)(param_1 + 0x48);
  }
  return *(char *)(param_1 + 0x68);
}


// ==== 0011322c  __android_log_security  size=244

undefined1 __android_log_security(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00119a08);
  if (iVar3 == 0) {
    if ((DAT_00119a40 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_00119a48)) {
      if (DAT_00119a60 == 0) {
        bVar1 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar1 = iVar3 == DAT_00119a68;
      }
    }
    else {
      bVar1 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar1) || (iVar3 != DAT_00119a30)) {
      refresh_cache(&DAT_00119a40,PTR_s_persist_logd_security_00119a38);
      refresh_cache(&DAT_00119a60,PTR_s_ro_device_owner_00119a58);
      DAT_00119a30 = iVar3;
    }
    uVar2 = (*(code *)PTR_evaluate_security_00119a78)(&DAT_00119a08);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00119a08);
    return uVar2;
  }
  uVar2 = (*(code *)PTR_evaluate_security_00119a78)(&DAT_00119a08);
  return uVar2;
}


// ==== 00113320  evaluate_security  size=44

/* evaluate_security(cache2_char const*) */

bool evaluate_security(long param_1)

{
  if ((*(char *)(param_1 + 0x68) != '\0') && (*(char *)(param_1 + 0x68) != -2)) {
    return *(char *)(param_1 + 0x48) == -1;
  }
  return false;
}


// ==== 0011334c  __android_logger_property_get_bool  size=480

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
        if ((uVar8 & 1) != 0) goto LAB_001134fc;
      }
      if ((uVar2 >> 2 & 1) != 0) {
        bVar5 = __android_log_is_debuggable();
        if (!bVar5) goto LAB_001134fc;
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
LAB_001134fc:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


// ==== 0011352c  refresh_cache_property  size=88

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


// ==== 00113584  check_flag  size=132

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
      (pcVar2 = (char *)__strchr_chk(&DAT_00106fb0,pcVar1[-1],9), pcVar2 != (char *)0x0)))) {
    sVar3 = strlen(param_2);
    if (pcVar1[sVar3] == '\0') {
      pcVar2 = (char *)0x1;
    }
    else {
      lVar4 = __strchr_chk(&DAT_00106fb0,pcVar1[sVar3],9);
      pcVar2 = (char *)(ulong)(lVar4 != 0);
    }
  }
  return pcVar2;
}


// ==== 00113608  __android_logger_valid_buffer_size  size=200

bool __android_logger_valid_buffer_size(ulong param_1)

{
  bool bVar1;
  long lVar2;
  
  if (param_1 - 0x10000 < 0xfff0001) {
    if (DAT_00119db8 == 0) {
      DAT_00119db8 = sysconf(0x62);
    }
    if (DAT_00119db8 < 1) {
      bVar1 = true;
    }
    else {
      if (DAT_00119dc0 == 0) {
        lVar2 = sysconf(0x27);
        DAT_00119dc0 = 0x1000;
        if (1 < lVar2) {
          DAT_00119dc0 = lVar2;
        }
      }
      lVar2 = DAT_00119db8 + 0x3e;
      if (-1 < DAT_00119db8 + 0x1f) {
        lVar2 = DAT_00119db8 + 0x1f;
      }
      DAT_00119db8 = lVar2 >> 5;
      bVar1 = param_1 <= (ulong)(DAT_00119db8 * DAT_00119dc0) ||
              0xfff0000 < DAT_00119db8 * DAT_00119dc0 - 0x10000U;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// ==== 001136d0  __android_logger_get_buffer_size  size=688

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
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00119a80);
  if (iVar3 == 0) {
    if ((DAT_00119ab8 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_00119ac0)) {
      if (DAT_00119b30 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == DAT_00119b38;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != DAT_00119aa8)) {
      refresh_cache_property(&DAT_00119ab8,PTR_s_persist_logd_size_00119ab0);
      refresh_cache_property(&DAT_00119b30,PTR_s_ro_logd_size_00119b28);
      DAT_00119aa8 = iVar3;
    }
    lVar4 = (*(code *)PTR_evaluate_property_get_size_00119ba0)(&DAT_00119a80);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00119a80);
  }
  else {
    lVar4 = (*(code *)PTR_evaluate_property_get_size_00119ba0)(&DAT_00119a80);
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


// ==== 00113980  evaluate_property_get_size  size=56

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


// ==== 001139b8  property_get_size_from_cache  size=132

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
    if (bVar1 == 0) goto LAB_00113a20;
    if (bVar1 != 0x4b) {
LAB_00113a1c:
      uVar3 = 0;
      goto LAB_00113a20;
    }
  }
  else {
    if (bVar1 != 0x6d) {
      if (bVar1 == 0x6b) goto LAB_00113a14;
      if (bVar1 != 0x4d) goto LAB_00113a1c;
    }
    uVar3 = uVar3 << 10;
  }
LAB_00113a14:
  uVar3 = uVar3 << 10;
LAB_00113a20:
  bVar2 = __android_logger_valid_buffer_size(uVar3);
  if (!bVar2) {
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 00113a3c  android_log_id_to_name  size=36

undefined * android_log_id_to_name(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((7 < param_1) && (uVar1 = 0, param_1 - 0x10 < 0xe)) {
    uVar1 = param_1;
  }
  return (&PTR_DAT_00117f60)[uVar1];
}


// ==== 00113a60  android_name_to_log_id  size=160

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
         (iVar1 = strcmp(param_1,(&PTR_DAT_00117f60)[uVar3]), iVar1 == 0)) goto LAB_00113aec;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    uVar3 = 0x10;
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_00117f60)[uVar3]), iVar1 == 0)) goto LAB_00113aec;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1e);
  }
  uVar3 = 8;
LAB_00113aec:
  return uVar3 & 0xffffffff;
}


// ==== 00113b00  pmsgAvailable  size=60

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


// ==== 00113b3c  pmsgVersion  size=8

/* pmsgVersion(android_log_logger*, android_log_transport_context*) */

undefined8 pmsgVersion(void)

{
  return 4;
}


// ==== 00113b44  pmsgClose  size=32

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


// ==== 00113b64  pmsgRead  size=1056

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
LAB_00113f44:
      piVar9 = (int *)__errno(pvVar7);
      goto LAB_00113f48;
    }
    uVar13 = (ulong)pvVar7 & 0xffffffff;
    if ((int)pvVar7 == 0) {
      uVar8 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
      uVar13 = uVar8 & 0xffffffff;
      uVar5 = close(0);
      pvVar7 = (void *)(ulong)uVar5;
      if ((int)uVar8 < 0) goto LAB_00113f44;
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
    DAT_00119e68 = 0;
  }
LAB_00113c30:
  do {
    uVar5 = (uint)DAT_00119e68;
    if (DAT_00119e68 < 0x13) {
      uVar14 = *(undefined8 *)puVar1;
      if (0 < (int)uVar14) {
        while (pvVar7 = (void *)read((int)uVar14,&local_80 + DAT_00119e68,0x13 - (ulong)DAT_00119e68
                                    ), pvVar7 == (void *)0xffffffffffffffff) {
          piVar9 = (int *)__errno();
          if (*piVar9 != 4) goto LAB_00113f48;
        }
        if (-1 < (long)pvVar7) {
          uVar5 = (uint)DAT_00119e68 + (int)pvVar7;
          DAT_00119e68 = (byte)uVar5;
          goto LAB_00113c88;
        }
        goto LAB_00113f44;
      }
LAB_00113ed4:
      iVar11 = -9;
      goto LAB_00113f50;
    }
LAB_00113c88:
    if ((uVar5 & 0xff) != 0x13) {
      iVar11 = -0xb;
      if ((uVar5 & 0xff) != 0) {
        iVar11 = -5;
      }
      goto LAB_00113f50;
    }
    if (((((local_80 != 'l') || (0xfe3 < local_7f - 0x14)) ||
         ((7 < local_79 && (0xd < local_79 - 0x10)))) || (999999999 < local_76._4_4_)) ||
       (((local_79 | 4) != 6 && (5 < local_6e - 2)))) {
      DAT_00119e68 = 0x13;
      do {
        DAT_00119e68 = DAT_00119e68 - 1;
        pvVar7 = (void *)__memmove_chk(&local_80,(ulong)&local_80 | 1,DAT_00119e68,0x13);
        if (DAT_00119e68 == 0) break;
      } while (local_80 != 'l');
      goto LAB_00113c30;
    }
    DAT_00119e68 = 0;
    if ((*(uint *)(param_2 + 0x28) >> (ulong)(local_79 & 0x1f) & 1) != 0) {
      uVar5 = *(uint *)(param_1 + 0x28);
      if ((uVar5 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
        if (((uint)local_76 < uVar5) ||
           ((uVar5 == (uint)local_76 && (local_76._4_4_ < *(uint *)(param_1 + 0x2c)))))
        goto LAB_00113db8;
      }
      if ((*(uint *)(param_1 + 0x30) == 0) || (*(uint *)(param_1 + 0x30) == (uint)local_7b)) {
        _Var6 = get_best_effective_uid((ulong)pvVar7);
        if (((_Var6 - 1000 < 0x25) && ((1L << ((ulong)(_Var6 - 1000) & 0x3f) & 0x1000000081U) != 0))
           || (_Var6 == 0)) {
          pbVar12 = (byte *)(param_3 + 0xe);
          bVar3 = true;
        }
        else {
          if (_Var6 != local_7d) goto LAB_00113db8;
          pbVar12 = (byte *)(param_3 + 0xc);
          bVar3 = false;
        }
        *pbVar12 = local_6e;
        uVar14 = *(undefined8 *)puVar1;
        if ((int)uVar14 < 1) goto LAB_00113ed4;
        goto LAB_00113ea4;
      }
    }
LAB_00113db8:
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_00113ed4;
    while (pvVar10 = (void *)lseek((int)uVar14,0,1), pvVar10 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_00113f48;
    }
    pvVar7 = pvVar10;
    if ((long)pvVar10 < 0) goto LAB_00113f44;
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_00113ed4;
    while (pvVar7 = (void *)lseek((int)uVar14,(ulong)local_7f - 0x13,1),
          pvVar7 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_00113f48;
    }
    if ((long)pvVar7 < 0) goto LAB_00113f44;
  } while ((long)pvVar7 - (long)pvVar10 == (ulong)local_7f - 0x13);
LAB_00113e54:
  iVar11 = -5;
  goto LAB_00113f50;
  while (piVar9 = (int *)__errno(), *piVar9 == 4) {
LAB_00113ea4:
    pvVar7 = (void *)read((int)uVar14,pbVar12 + 1,(ulong)local_7f - 0x13);
    if (pvVar7 != (void *)0xffffffffffffffff) {
      if ((long)pvVar7 < 0) goto LAB_00113f44;
      if (pvVar7 != (void *)((ulong)local_7f - 0x13)) goto LAB_00113e54;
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
      goto LAB_00113f50;
    }
  }
LAB_00113f48:
  iVar11 = -*piVar9;
LAB_00113f50:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return;
}


// ==== 00113f84  pmsgClear  size=96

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


// ==== 00113fe4  __android_log_pmsg_file_read  size=1968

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
                    ))) goto LAB_00114134;
                pbVar29 = pbVar29 + 1;
                uVar15 = (uint)*pbVar29;
                lVar22 = lVar22 + -1;
              } while (uVar15 != 0);
              if (pbVar23 != (byte *)0x0) {
                if ((local_14f8 == 0) ||
                   (iVar6 = strncmp((char *)__s1,local_1500,local_14f8), iVar6 == 0)) {
LAB_0011426c:
                  iVar6 = local_1464;
                  if ((param_2 == 0) || (param_2 <= *pbVar1)) {
                    for (ppppplVar28 = (long *****)local_14f0; ppppplVar28 != &local_14f0;
                        ppppplVar28 = (long *****)*ppppplVar28) {
                      iVar7 = strcmp((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      if (((iVar7 == 0) && (*(int *)(ppppplVar28 + 4) == iVar6)) &&
                         (*(byte *)((long)ppppplVar28 + 0x24) == *pbVar1)) goto LAB_001143d4;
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
                          if (iVar6 < 1) goto LAB_001143c0;
                          ppppplVar21 = (long *****)ppppplVar24[1];
                        } while ((long *****)ppppplVar24[1] != &local_14f0);
                        ppppplVar24 = &local_14f0;
                      }
LAB_001143c0:
                      *ppppplVar28 = *ppppplVar24;
                      ppppplVar28[1] = (long ****)ppppplVar24;
                      (*ppppplVar24)[1] = (long ***)ppppplVar28;
                      *ppppplVar24 = (long ****)ppppplVar28;
LAB_001143d4:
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
                        goto LAB_00114134;
                      }
                    }
                    local_1508 = -0xc;
                    goto LAB_0011449c;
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
                                         local_14f8 - uVar16), iVar6 == 0)))) goto LAB_0011426c;
                  }
                }
              }
            }
          }
LAB_00114134:
          iVar6 = pmsgRead((long)&local_14e0,(long)auStack_14a8,&local_1478);
        } while (0 < iVar6);
        local_1508 = 0x7fffffffffffffff;
      }
LAB_0011449c:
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
LAB_001145fc:
                *pppplVar18 = (long ***)pppplVar11;
                free(ppppplVar25);
              }
              else if (__ptr_00 == (undefined1 *)0x0) {
                __ptr_00 = (undefined1 *)malloc(1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  *__ptr_00 = 0;
                  goto LAB_00114550;
                }
                ppppplVar26[1] = ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
LAB_0011467c:
                local_1508 = -0xc;
              }
              else {
LAB_00114550:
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
                      goto LAB_0011467c;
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
                  goto LAB_001145fc;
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


// ==== 00114794  get_best_effective_uid  size=444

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
  _Var1 = DAT_00119c20;
  if (DAT_00119c20 == 0xffffffff) {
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
            goto LAB_001147fc;
          }
        }
      }
      _Var1 = (__uid_t)param_1;
    }
  }
LAB_001147fc:
  DAT_00119c20 = _Var1;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return DAT_00119c20;
}


// ==== 00114950  pmsgAvailable  size=108

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((int)param_1 < 7) && (((param_1 | 4) == 6 || (bVar1 = __android_log_is_debuggable(), bVar1)))
     ) {
    if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001182c0 + 0x20) < 0) {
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


// ==== 001149bc  pmsgOpen  size=140

/* pmsgOpen() */

int pmsgOpen(void)

{
  int __fd;
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  
  puVar3 = PTR_pmsgLoggerWrite_001182c0;
  iVar4 = (int)*(undefined8 *)(PTR_pmsgLoggerWrite_001182c0 + 0x20);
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


// ==== 00114a48  pmsgClose  size=40

/* pmsgClose() */

int pmsgClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_pmsgLoggerWrite_001182c0 + 0x20);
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


// ==== 00114a70  pmsgWrite  size=520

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
      goto LAB_00114c24;
    }
    if (*(int *)*param_3 != 0x534e4554) {
      iVar9 = -1;
      goto LAB_00114c24;
    }
  }
  puVar3 = PTR_pmsgLoggerWrite_001182c0;
  if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001182c0 + 0x20) < 0) {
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
          goto LAB_00114bc8;
        }
        lVar8 = lVar8 + -1;
        plVar11 = plVar11 + 2;
        plVar12 = plVar12 + 2;
      } while (-lVar8 != param_4);
      local_80._1_2_ = (short)uVar10 + 0x12;
    }
LAB_00114bc8:
    local_75._0_8_ = CONCAT44((int)uVar16,(int)uVar15);
    do {
      lVar8 = writev((int)*(undefined8 *)(puVar3 + 0x20),(iovec *)(local_80 + lVar2),(int)uVar14);
      if (lVar8 != -1) {
        if (-1 < lVar8) goto LAB_00114c18;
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
LAB_00114c18:
    iVar9 = (int)lVar8 + -4;
    if (lVar8 < 0x13) {
      iVar9 = (int)lVar8;
    }
  }
LAB_00114c24:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 00114c78  __android_log_pmsg_file_write  size=704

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
        puVar1 = (undefined8 *)(PTR_pmsgLoggerWrite_001182c0 + 0x20);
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
            if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001182c0 + 0x20) < 0) {
              iVar6 = pmsgOpen();
              if (iVar6 < 0) {
                __android_log_unlock();
                free(__s);
                param_5 = 0xfffffffffffffff7;
                goto LAB_00114ce0;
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
              piVar2 = (int *)(PTR_pmsgLoggerWrite_001182c0 + 0x20);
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
            goto LAB_00114ce0;
          }
          uVar10 = uVar10 - uVar11;
          param_4 = param_4 + uVar11;
          tStack_b0.tv_nsec = tStack_b0.tv_nsec + 1000;
        } while (uVar10 != 0);
        if (bVar5) {
          piVar2 = (int *)(PTR_pmsgLoggerWrite_001182c0 + 0x20);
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
LAB_00114ce0:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_5;
}


// ==== 00114f38  logdAvailable  size=100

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


// ==== 00114f9c  logdVersion  size=60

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


// ==== 00114fd8  logdClose  size=36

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


// ==== 00114ffc  logdRead  size=364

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


// ==== 00115168  logdPoll  size=156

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


// ==== 00115204  logdClear  size=96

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
  uVar2 = send_log_msg(param_1,0x106c3c,acStack_228,0x200,in_x4,in_x5,in_x6,in_x7);
  check_log_success(acStack_228,uVar2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115264  logdSetSize  size=132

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


// ==== 001152e8  logdGetSize  size=120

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
  lVar2 = send_log_msg(param_1,0x106680,(char *)local_228,0x200,in_x4,in_x5,in_x6,in_x7);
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


// ==== 00115360  logdGetReadableSize  size=120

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
  lVar2 = send_log_msg(param_1,0x106d15,(char *)local_228,0x200,in_x4,in_x5,in_x6,in_x7);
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


// ==== 001153d8  logdGetPrune  size=16

/* logdGetPrune(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdGetPrune(undefined8 param_1,undefined8 param_2,char *param_3,ulong param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  send_log_msg(0,0x1068bd,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 001153e8  logdSetPrune  size=204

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
  
  uVar3 = s_setPruneList_00106701._6_2_;
  uVar2 = s_setPruneList_00106701._0_6_;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  cStack_43 = SUB61(s_setPruneList_00106701._0_6_,5);
  uStack_40 = (undefined5)s_setPruneList_00106701._8_6_;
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


// ==== 001154b4  logdGetStats  size=256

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
    iVar3 = snprintf(uVar2,pcVar1,0xffffffffffffffff,uVar5,&DAT_001069bc,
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


// ==== 001155b4  __send_log_msg  size=20

void __send_log_msg(char *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  send_log_msg(0,0,param_1,param_2,param_5,param_6,param_7,param_8);
  return;
}


// ==== 001155c8  send_log_msg  size=536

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
    goto LAB_001157a4;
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
      if (0 < lVar4) goto LAB_001156c0;
      goto LAB_00115770;
    }
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
  } while (iVar2 == 4);
  goto LAB_0011578c;
LAB_001156c0:
  lVar4 = read(__fd,param_3,sVar3);
  if (lVar4 == -1) {
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
    if (iVar2 != 4) goto LAB_0011578c;
    goto LAB_001156c0;
  }
  if (((lVar4 < 1) || (param_4 < 0x1000)) || (sVar7 = sVar3 - lVar4, sVar7 == 0)) {
LAB_00115764:
    sVar7 = sVar3;
    if (lVar4 < 0) goto LAB_00115770;
  }
  else {
    param_3 = param_3 + lVar4;
    local_70 = CONCAT44(1,__fd);
    while (iVar2 = __poll_chk(&local_70,1,0x14,8), sVar3 = sVar7, iVar2 == -1) {
      piVar5 = (int *)__errno();
      if (*piVar5 != 4) {
        lVar4 = -1;
        goto LAB_00115764;
      }
    }
    if (iVar2 < 1) {
      lVar4 = (long)iVar2;
      goto LAB_00115764;
    }
    if ((local_70 & 0x1000000000000) != 0) goto LAB_001156c0;
    lVar4 = 0;
  }
  lVar4 = (param_4 - sVar7) + lVar4;
LAB_00115770:
  if (lVar4 != -1) {
    close(__fd);
    goto LAB_001157a4;
  }
  piVar5 = (int *)__errno();
  iVar2 = *piVar5;
LAB_0011578c:
  close(__fd);
  if (iVar2 != 0) {
    *piVar5 = iVar2;
  }
  lVar4 = -1;
LAB_001157a4:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar4;
}


// ==== 001157e0  socket_local_client  size=272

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
      if (iVar4 != -1) goto LAB_001158b4;
      close(__fd);
    }
  }
  __fd = -1;
LAB_001158b4:
  if ((local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return __fd;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001158f0  check_log_success  size=68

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


// ==== 00115934  logdOpen  size=992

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
            uVar8 = snprintf(uVar18,lVar12,0xffffffffffffffff,(long)(int)uVar10,&DAT_001067da,uVar14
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


// ==== 00115d14  caught_signal  size=4

/* caught_signal(int) */

void caught_signal(void)

{
  return;
}


// ==== 00115d18  logdAvailable  size=108

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffea;
  if ((param_1 != 7) && (param_1 - 0x10 < 0xe || param_1 < 8)) {
    if ((int)*(undefined8 *)(PTR_logdLoggerWrite_001182b8 + 0x20) < 0) {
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


// ==== 00115d84  logdOpen  size=376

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
  
  puVar6 = PTR_logdLoggerWrite_001182b8;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if ((int)*(undefined8 *)(PTR_logdLoggerWrite_001182b8 + 0x20) < 0) {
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
          local_a8.sa_data[8] = s__dev_socket_logdw_001067c8[8];
          local_a8.sa_data[9] = s__dev_socket_logdw_001067c8[9];
          local_a8.sa_data[10] = s__dev_socket_logdw_001067c8[10];
          local_a8.sa_data[0xb] = s__dev_socket_logdw_001067c8[0xb];
          local_a8.sa_data[0xc] = s__dev_socket_logdw_001067c8[0xc];
          local_a8.sa_data[0xd] = s__dev_socket_logdw_001067c8[0xd];
          cStack_98 = s__dev_socket_logdw_001067c8[0xe];
          cStack_97 = s__dev_socket_logdw_001067c8[0xf];
          local_a8.sa_data[0] = s__dev_socket_logdw_001067c8[0];
          local_a8.sa_data[1] = s__dev_socket_logdw_001067c8[1];
          local_a8.sa_data[2] = s__dev_socket_logdw_001067c8[2];
          local_a8.sa_data[3] = s__dev_socket_logdw_001067c8[3];
          local_a8.sa_data[4] = s__dev_socket_logdw_001067c8[4];
          local_a8.sa_data[5] = s__dev_socket_logdw_001067c8[5];
          local_a8.sa_data[6] = s__dev_socket_logdw_001067c8[6];
          local_a8.sa_data[7] = s__dev_socket_logdw_001067c8[7];
          goto LAB_00115e30;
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
  goto LAB_00115ed0;
LAB_00115e30:
  iVar9 = connect(uVar8,&local_a8,0x6e);
  if (iVar9 == -1) goto code_r0x00115e48;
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
    if (((int)uVar2 < 0) || (bVar7 = uVar2 == uVar8, uVar8 = uVar2, bVar7)) goto LAB_00115ed0;
    goto LAB_00115ecc;
  }
  piVar10 = (int *)__errno();
  goto LAB_00115e98;
code_r0x00115e48:
  piVar10 = (int *)__errno();
  if (*piVar10 != 4) goto LAB_00115e98;
  goto LAB_00115e30;
LAB_00115e98:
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
LAB_00115ecc:
  uVar8 = close(uVar8);
  param_1 = (int *)(ulong)uVar8;
LAB_00115ed0:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return iVar9;
}


// ==== 00115efc  logdClose  size=40

/* logdClose() */

int logdClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_logdLoggerWrite_001182b8 + 0x20);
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


// ==== 00115f24  logdWrite  size=948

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
  __fd = (int)*(undefined8 *)(PTR_logdLoggerWrite_001182b8 + 0x20);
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
          iVar6 = DAT_00119e70;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x119e70,0x10);
          if (bVar7) {
            DAT_00119e70 = 0;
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
              if (piVar16 == (int *)0x14) goto LAB_0011606c;
              break;
            }
            piVar16 = (int *)__errno();
          } while (*piVar16 == 4);
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x119e70,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_00119e70 = DAT_00119e70 + iVar6;
            }
          } while (cVar2 != '\0');
        }
LAB_0011606c:
        do {
          iVar6 = DAT_00119e6c;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x119e6c,0x10);
          if (bVar7) {
            DAT_00119e6c = 0;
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
                if (piVar16 == (int *)0x14) goto LAB_00116100;
                break;
              }
              piVar16 = (int *)__errno();
            } while (*piVar16 == 4);
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x119e6c,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_00119e6c = DAT_00119e6c + iVar6;
              }
            } while (cVar2 != '\0');
          }
        }
      }
LAB_00116100:
      puVar5 = PTR_logdLoggerWrite_001182b8;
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
            if (-1 < (long)param_1) goto LAB_001161c0;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_001161c0:
      if (((piVar16 == (int *)0xffffffffffffff91) || (piVar16 == (int *)0xfffffffffffffffe)) ||
         (piVar16 == (int *)0xffffffffffffff95)) {
        uVar9 = __android_log_trylock();
        param_1 = (int *)(ulong)uVar9;
        if (uVar9 != 0) goto LAB_001162a0;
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
        if ((int)uVar9 < 0) goto LAB_001162a0;
        do {
          param_1 = (int *)writev((int)*(undefined8 *)(puVar5 + 0x20),__iovec,(int)uVar17);
          if (param_1 != (int *)0xffffffffffffffff) {
            piVar16 = param_1;
            if (-1 < (long)param_1) goto LAB_0011624c;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_0011624c:
      if ((long)piVar16 < 0xc) {
        if (piVar16 == (int *)0xfffffffffffffff5) {
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x119e6c,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_00119e6c = DAT_00119e6c + 1;
            }
          } while (cVar2 != '\0');
          if (iVar4 == 6) {
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x119e70,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_00119e70 = DAT_00119e70 + 1;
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
LAB_001162a0:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return (ulong)piVar16 & 0xffffffff;
}


// ==== 001162e0  FUN_001162e0  size=20

void FUN_001162e0(void)

{
  (*(code *)PTR_001182f0)();
  return;
}


