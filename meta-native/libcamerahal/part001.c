// libcamerahal decompiled by Ghidra; functions in address order

// ==== 00104b6c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00108a10);
  return;
}


// ==== 00104b78  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00104b80  std::weak_ptr<CameraHal::CameraHalBase>::~weak_ptr  size=16

/* std::weak_ptr<CameraHal::CameraHalBase>::~weak_ptr() */

void __thiscall
std::weak_ptr<CameraHal::CameraHalBase>::~weak_ptr(weak_ptr<CameraHal::CameraHalBase> *this)

{
  if (*(long *)(this + 8) != 0) {
    std::__shared_weak_count::__release_weak();
    return;
  }
  return;
}


// ==== 00104b90  CameraHal::CameraHalBase::CreateCameraHal  size=1752

/* CameraHal::CameraHalBase::CreateCameraHal(CameraHal::HalType, std::unordered_map<unsigned int,
   unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<std::pair<unsigned int const, unsigned int> > > const&, std::optional<std::string
   >, CameraHal::CameraHalCBs const&, bool) */

void __thiscall
CameraHal::CameraHalBase::CreateCameraHal
          (long *param_1,undefined4 param_2,
          __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
          *param_3,string *param_4,undefined8 *param_5,byte param_6)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  code *pcVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  FILE *pFVar13;
  ulong local_d8;
  undefined8 uStack_d0;
  undefined1 *local_c8;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  byte local_88;
  ulong local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  std::mutex::lock();
  if ((DAT_00109f78 != (long *)0x0) && (DAT_00109f78[1] != -1)) {
    *param_1 = 0;
    lVar7 = std::__shared_weak_count::lock();
    param_1[1] = lVar7;
    if (lVar7 != 0) {
      *param_1 = DAT_00109f70;
    }
    goto LAB_001051a4;
  }
  local_88 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  local_90 = 0x3f800000;
  std::string::string<decltype(nullptr)>((string *)&local_80,"");
  uStack_b8 = *param_5;
  if ((__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
       *)&local_b0 != param_3) {
    local_90 = *(undefined4 *)(param_3 + 0x20);
    std::
    __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
    ::
    __assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<unsigned_int,unsigned_int>,void*>*>>
              ((__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
                *)&local_b0,*(long **)(param_3 + 0x10),(undefined8 *)0x0);
  }
  local_88 = param_6 & 1;
  std::optional<std::string>::value_or<char_const(&)[1]>((string *)&local_d8,param_4,"");
  if (((byte)local_80._0_1_ & 1) != 0) {
    *local_70 = 0;
    uStack_78 = 0;
    if (((byte)local_80._0_1_ & 1) != 0) {
      operator_delete(local_70);
    }
  }
  puVar4 = PTR_gCameraHalLog_00108d20;
  local_70 = local_c8;
  uStack_78 = uStack_d0;
  local_80 = local_d8;
  switch(param_2) {
  case 0:
    if ((2 < *(int *)(PTR_gCameraHalLog_00108d20 + 4)) &&
       ((((*PTR_gCameraHalLog_00108d20 & 1) == 0 ||
         (__android_log_print(4,"libcamerahal","%s %s:%s:%d Using fastpath camera hal",
                              "CameraHalLog: ",
                              "vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp",
                              "CreateCameraHal",0x29), 2 < *(int *)(puVar4 + 4))) &&
        (((byte)*puVar4 >> 1 & 1) != 0)))) {
      fprintf(*(FILE **)(puVar4 + 8),"Info:    %s %s:%s:%d Using fastpath camera hal\n",
              "CameraHalLog: ","vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp",
              "CreateCameraHal",0x29);
    }
    pcVar8 = "libfastpathcamerahal.so";
    break;
  case 1:
    if (((2 < *(int *)(PTR_gCameraHalLog_00108d20 + 4)) &&
        (((*PTR_gCameraHalLog_00108d20 & 1) == 0 ||
         (__android_log_print(4,"libcamerahal","%s %s:%s:%d Using chicamerahal","CameraHalLog: ",
                              "vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp",
                              "CreateCameraHal",0x2e), 2 < *(int *)(puVar4 + 4))))) &&
       (((byte)*puVar4 >> 1 & 1) != 0)) {
      fprintf(*(FILE **)(puVar4 + 8),"Info:    %s %s:%s:%d Using chicamerahal\n","CameraHalLog: ",
              "vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp","CreateCameraHal",0x2e);
    }
    pcVar8 = "libchicamerahal.so";
    break;
  case 2:
    if (((2 < *(int *)(PTR_gCameraHalLog_00108d20 + 4)) &&
        (((*PTR_gCameraHalLog_00108d20 & 1) == 0 ||
         (__android_log_print(4,"libcamerahal","%s %s:%s:%d Using qcamerahal","CameraHalLog: ",
                              "vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp",
                              "CreateCameraHal",0x33), 2 < *(int *)(puVar4 + 4))))) &&
       (((byte)*puVar4 >> 1 & 1) != 0)) {
      fprintf(*(FILE **)(puVar4 + 8),"Info:    %s %s:%s:%d Using qcamerahal\n","CameraHalLog: ",
              "vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp","CreateCameraHal",0x33);
    }
    pcVar8 = "libqcamerahal.so";
    break;
  case 3:
    if ((2 < *(int *)(PTR_gCameraHalLog_00108d20 + 4)) &&
       ((((*PTR_gCameraHalLog_00108d20 & 1) == 0 ||
         (__android_log_print(4,"libcamerahal","%s %s:%s:%d Using xr camera hal","CameraHalLog: ",
                              "vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp",
                              "CreateCameraHal",0x38), 2 < *(int *)(puVar4 + 4))) &&
        (((byte)*puVar4 >> 1 & 1) != 0)))) {
      fprintf(*(FILE **)(puVar4 + 8),"Info:    %s %s:%s:%d Using xr camera hal\n","CameraHalLog: ",
              "vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp","CreateCameraHal",0x38);
    }
    pcVar8 = "libxrcamerahal.so";
    break;
  default:
    __android_log_assert(0,"libcamerahal","Invalid HalType: %d",param_2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar7 = dlopen(pcVar8,2);
  puVar4 = PTR_gCameraHalLog_00108d20;
  if (lVar7 == 0) {
    if (0 < *(int *)(PTR_gCameraHalLog_00108d20 + 4)) {
      if ((*PTR_gCameraHalLog_00108d20 & 1) != 0) {
        uVar10 = dlerror();
        __android_log_print(6,"libcamerahal","%s %s:%s:%d Error loading shared library: %s",
                            "CameraHalLog: ",
                            "vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp",
                            "CreateCameraHal",0x41,uVar10);
        if (*(int *)(puVar4 + 4) < 1) goto LAB_00105184;
      }
      if (((byte)*puVar4 >> 1 & 1) != 0) {
        pFVar13 = *(FILE **)(puVar4 + 8);
        uVar10 = dlerror();
        fprintf(pFVar13,"Error:   %s %s:%s:%d Error loading shared library: %s\n","CameraHalLog: ",
                "vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp","CreateCameraHal",0x41,
                uVar10);
      }
    }
LAB_00105184:
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    pcVar9 = (code *)dlsym(lVar7,"CreateCameraHal");
    puVar4 = PTR_gCameraHalLog_00108d20;
    if (pcVar9 == (code *)0x0) {
      if (0 < *(int *)(PTR_gCameraHalLog_00108d20 + 4)) {
        if ((*PTR_gCameraHalLog_00108d20 & 1) != 0) {
          uVar10 = dlerror();
          __android_log_print(6,"libcamerahal","%s %s:%s:%d Error loading create function: %s",
                              "CameraHalLog: ",
                              "vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp",
                              "CreateCameraHal",0x47,uVar10);
          if (*(int *)(puVar4 + 4) < 1) goto LAB_0010517c;
        }
        if (((byte)*puVar4 >> 1 & 1) != 0) {
          pFVar13 = *(FILE **)(puVar4 + 8);
          uVar10 = dlerror();
          fprintf(pFVar13,"Error:   %s %s:%s:%d Error loading create function: %s\n",
                  "CameraHalLog: ","vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp",
                  "CreateCameraHal",0x47,uVar10);
        }
      }
LAB_0010517c:
      dlclose(lVar7);
      goto LAB_00105184;
    }
    uVar6 = (*pcVar9)(&local_c0);
    lVar5 = local_c0;
    puVar4 = PTR_gCameraHalLog_00108d20;
    if (uVar6 != 0) {
      if (((0 < *(int *)(PTR_gCameraHalLog_00108d20 + 4)) &&
          (((*PTR_gCameraHalLog_00108d20 & 1) == 0 ||
           (__android_log_print(6,"libcamerahal","%s %s:%s:%d Error creating camera hal: %d",
                                "CameraHalLog: ",
                                "vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp",
                                "CreateCameraHal",0x4e,(ulong)uVar6), 0 < *(int *)(puVar4 + 4)))))
         && (((byte)*puVar4 >> 1 & 1) != 0)) {
        fprintf(*(FILE **)(puVar4 + 8),"Error:   %s %s:%s:%d Error creating camera hal: %d\n",
                "CameraHalLog: ","vendor/oculus/camera/hal_interface/src/CameraHalBase.cpp",
                "CreateCameraHal",0x4e,(ulong)uVar6);
      }
      goto LAB_0010517c;
    }
    plVar11 = (long *)operator_new(0x20);
    plVar11[1] = 0;
    puVar4 = PTR_vtable_00108d28;
    plVar12 = plVar11 + 2;
    *plVar12 = 0;
    plVar11[3] = lVar5;
    *plVar11 = (long)(puVar4 + 0x10);
    *(long *)(lVar5 + 8) = lVar7;
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar2) {
        *plVar12 = *plVar12 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    DAT_00109f70 = lVar5;
    bVar2 = DAT_00109f78 != (long *)0x0;
    DAT_00109f78 = plVar11;
    if (bVar2) {
      std::__shared_weak_count::__release_weak();
    }
    *param_1 = lVar5;
    param_1[1] = (long)plVar11;
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  std::
  __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
                   *)&local_b0);
LAB_001051a4:
  std::mutex::unlock();
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00105268  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t __n;
  string *this_00;
  string *__dest;
  ulong uVar1;
  undefined1 auVar2 [16];
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
    auVar2 = std::__basic_string_common<true>::__throw_length_error();
    if (auVar2._0_8_[0x18] == (string)0x0) {
      string<decltype(nullptr)>(this_00,auVar2._8_8_);
      return;
    }
    std::string::string(this_00,auVar2._0_8_);
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_001052e4;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_001052e4:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 00105300  std::optional<std::string>::value_or<char_const(&)[1]>  size=28

/* std::string std::optional<std::string >::value_or<char const (&) [1]>(char const (&) [1]) const &
    */

void std::optional<std::string>::value_or<char_const(&)[1]>
               (string *param_1_00,string *param_2,char *param_3)

{
  if (param_2[0x18] != (string)0x0) {
    std::string::string(param_1_00,param_2);
    return;
  }
  string::string<decltype(nullptr)>(param_1_00,param_3);
  return;
}


// ==== 0010531c  CameraHal::CameraHalBase::CreateCameraHal  size=636

/* CameraHal::CameraHalBase::CreateCameraHal(std::unordered_map<unsigned int, unsigned int,
   std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<unsigned int
   const, unsigned int> > > const&, std::optional<std::string >, CameraHal::CameraHalCBs const&,
   bool) */

void __thiscall
CameraHal::CameraHalBase::CreateCameraHal
          (long *param_1_00,CameraHalBase *this,string *param_3,undefined8 *param_4,byte param_5)

{
  ulong uVar1;
  void *pvVar2;
  string sVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined4 uVar7;
  string local_c0 [16];
  void *local_b0;
  string local_a8 [16];
  void *local_98;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  string local_78 [16];
  void *local_68;
  char local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  std::string::string<decltype(nullptr)>(local_a8,"persist.vendor.camera.hal");
  std::string::string<decltype(nullptr)>(local_c0,"");
  android::base::GetProperty(local_a8,local_c0);
  if (((byte)local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if (((byte)local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  uVar6 = (ulong)(local_90[0] >> 1);
  uVar1 = uVar6;
  if ((local_90[0] & 1) != 0) {
    uVar1 = local_88;
  }
  if (uVar1 == 8) {
    iVar5 = std::string::compare((ulong)local_90,0,(char *)0xffffffffffffffff,0x1031ba);
    if (iVar5 == 0) {
      uVar7 = 0;
      goto LAB_001054c8;
    }
    uVar6 = (ulong)(local_90[0] >> 1);
  }
  uVar1 = uVar6;
  if ((local_90[0] & 1) != 0) {
    uVar1 = local_88;
  }
  if (uVar1 == 3) {
    iVar5 = std::string::compare((ulong)local_90,0,(char *)0xffffffffffffffff,0x1031dc);
    if (iVar5 == 0) {
      uVar7 = 1;
      goto LAB_001054c8;
    }
    uVar6 = (ulong)(local_90[0] >> 1);
  }
  uVar1 = uVar6;
  if ((local_90[0] & 1) != 0) {
    uVar1 = local_88;
  }
  if (uVar1 == 7) {
    iVar5 = std::string::compare((ulong)local_90,0,(char *)0xffffffffffffffff,0x102f29);
    if (iVar5 == 0) {
      uVar7 = 2;
      goto LAB_001054c8;
    }
    uVar6 = (ulong)(local_90[0] >> 1);
  }
  if ((local_90[0] & 1) != 0) {
    uVar6 = local_88;
  }
  if ((uVar6 != 8) ||
     (iVar5 = std::string::compare((ulong)local_90,0,(char *)0xffffffffffffffff,0x102dc2),
     iVar5 != 0)) {
    pvVar2 = (void *)((ulong)local_90 | 1);
    if ((local_90[0] & 1) != 0) {
      pvVar2 = local_80;
    }
    __android_log_assert(0,"libcamerahal","Invalid HalType: %s",pvVar2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = 3;
LAB_001054c8:
  local_78[0] = (string)0x0;
  local_60 = 0;
  sVar3 = param_3[0x18];
  if (sVar3 != (string)0x0) {
    std::string::string(local_78,param_3);
  }
  local_60 = sVar3 != (string)0x0;
  CreateCameraHal(param_1_00,uVar7,
                  (__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
                   *)this,local_78,param_4,param_5 & 1);
  if ((local_60 != '\0') && (((byte)local_78[0] & 1) != 0)) {
    operator_delete(local_68);
  }
  if ((local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00105598  CameraHal::CameraHalBase::~CameraHalBase  size=4

/* CameraHal::CameraHalBase::~CameraHalBase() */

void __thiscall CameraHal::CameraHalBase::~CameraHalBase(void)

{
  return;
}


// ==== 0010559c  CameraHal::CameraHalBase::~CameraHalBase  size=4

/* CameraHal::CameraHalBase::~CameraHalBase() */

void __thiscall CameraHal::CameraHalBase::~CameraHalBase(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1055a0);
  (*pcVar1)();
}


// ==== 001055a0  std::__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>::~__hash_table  size=76

/* std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
::~__hash_table(__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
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


// ==== 001055ec  std::__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>::__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<unsigned_int,unsigned_int>,void*>*>>  size=220

/* void std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> >
   >::__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<unsigned
   int, unsigned int>, void*>*>
   >(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<unsigned int, unsigned int>,
   void*>*>, std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<unsigned int,
   unsigned int>, void*>*>) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
::
__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<unsigned_int,unsigned_int>,void*>*>>
          (__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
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
      if (param_1 == param_2) goto LAB_00105684;
      uVar1 = *(uint *)(param_1 + 2);
      *(uint *)(plVar6 + 2) = uVar1;
      uVar2 = *(undefined4 *)((long)param_1 + 0x14);
      plVar7 = (long *)*plVar6;
      plVar6[1] = (ulong)uVar1;
      *(undefined4 *)((long)plVar6 + 0x14) = uVar2;
      plVar3 = __node_insert_multi_prepare(this,(ulong)uVar1,(int *)(plVar6 + 2));
      __node_insert_multi_perform(this,plVar6,plVar3);
      param_1 = (long *)*param_1;
      plVar6 = plVar7;
    }
  }
LAB_001056ac:
  for (; param_1 != param_2; param_1 = (long *)*param_1) {
    __emplace_multi<std::pair<unsigned_int_const,unsigned_int>const&>(this,(ulong *)(param_1 + 2));
  }
  return;
LAB_00105684:
  do {
    plVar3 = (long *)*plVar6;
    operator_delete(plVar6);
    plVar6 = plVar3;
  } while (plVar3 != (long *)0x0);
  goto LAB_001056ac;
}


// ==== 001056c8  std::__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>::__node_insert_multi_prepare  size=336

/* std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> >
   >::__node_insert_multi_prepare(unsigned long, std::__hash_value_type<unsigned int, unsigned
   int>&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
::__node_insert_multi_prepare
          (__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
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


// ==== 00105818  std::__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>::__node_insert_multi_perform  size=240

/* std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> >
   >::__node_insert_multi_perform(std::__hash_node<std::__hash_value_type<unsigned int, unsigned
   int>, void*>*, std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned int,
   unsigned int>, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
::__node_insert_multi_perform
          (__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
           *this,long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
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
    *(__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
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


// ==== 00105908  std::__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
::rehash(__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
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
      if (uVar1 < uVar2) goto LAB_001059cc;
    }
    return;
  }
LAB_001059cc:
  __rehash(this,param_1);
  return;
}


// ==== 001059ec  std::__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>::__rehash  size=368

/* std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
::__rehash(__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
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
      *(__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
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


// ==== 00105b5c  std::__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>::__emplace_multi<std::pair<unsigned_int_const,unsigned_int>const&>  size=100

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, unsigned int>,
   void*>*> std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> >
   >::__emplace_multi<std::pair<unsigned int const, unsigned int> const&>(std::pair<unsigned int
   const, unsigned int> const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
::__emplace_multi<std::pair<unsigned_int_const,unsigned_int>const&>
          (__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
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
  __node_insert_multi_perform(this,plVar1,plVar2);
  return plVar1;
}


// ==== 00105bc0  std::__shared_ptr_pointer<CameraHal::CameraHalBase*,std::default_delete<CameraHal::CameraHalBase>,std::allocator<CameraHal::CameraHalBase>>::~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<CameraHal::CameraHalBase*,
   std::default_delete<CameraHal::CameraHalBase>, std::allocator<CameraHal::CameraHalBase>
   >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<CameraHal::CameraHalBase*,std::default_delete<CameraHal::CameraHalBase>,std::allocator<CameraHal::CameraHalBase>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<CameraHal::CameraHalBase*,std::default_delete<CameraHal::CameraHalBase>,std::allocator<CameraHal::CameraHalBase>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00105be4  std::__shared_ptr_pointer<CameraHal::CameraHalBase*,std::default_delete<CameraHal::CameraHalBase>,std::allocator<CameraHal::CameraHalBase>>::__on_zero_shared  size=24

/* std::__shared_ptr_pointer<CameraHal::CameraHalBase*,
   std::default_delete<CameraHal::CameraHalBase>, std::allocator<CameraHal::CameraHalBase>
   >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<CameraHal::CameraHalBase*,std::default_delete<CameraHal::CameraHalBase>,std::allocator<CameraHal::CameraHalBase>>
::__on_zero_shared(__shared_ptr_pointer<CameraHal::CameraHalBase*,std::default_delete<CameraHal::CameraHalBase>,std::allocator<CameraHal::CameraHalBase>>
                   *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00105bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// ==== 00105bfc  std::__shared_ptr_pointer<CameraHal::CameraHalBase*,std::default_delete<CameraHal::CameraHalBase>,std::allocator<CameraHal::CameraHalBase>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<CameraHal::CameraHalBase*,
   std::default_delete<CameraHal::CameraHalBase>, std::allocator<CameraHal::CameraHalBase>
   >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<CameraHal::CameraHalBase*,std::default_delete<CameraHal::CameraHalBase>,std::allocator<CameraHal::CameraHalBase>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<CameraHal::CameraHalBase*,std::default_delete<CameraHal::CameraHalBase>,std::allocator<CameraHal::CameraHalBase>>
           *this)

{
  (*(code *)PTR_operator_delete_00108d88)();
  return;
}


// ==== 00105c00  _GLOBAL__sub_I_CameraHalBase.cpp  size=76

void _GLOBAL__sub_I_CameraHalBase_cpp(void)

{
  __cxa_atexit(PTR__mutex_00108d30,&DAT_00109f48,&PTR_LOOP_00108a10);
  __cxa_atexit(PTR__weak_ptr_00108d38,&DAT_00109f70,&PTR_LOOP_00108a10);
  return;
}


// ==== 00105c4c  CameraHalC_Init  size=1208

undefined ** CameraHalC_Init(long param_1,long param_2,undefined *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  undefined ***pppuVar6;
  undefined **ppuVar7;
  int iVar8;
  undefined **ppuVar9;
  long *plVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined4 local_120 [2];
  undefined ***local_118;
  long *local_110;
  undefined **local_108 [2];
  undefined **local_f8;
  string local_f0 [16];
  void *local_e0;
  char local_d8;
  __value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
  a_Stack_d0 [32];
  __value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
  *local_b0;
  undefined **local_a0;
  undefined **ppuStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined ***local_80;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  ppuVar9 = (undefined **)operator_new(0x58);
  ppuVar9[10] = (undefined *)0x0;
  local_f8._0_4_ = 0;
  ppuVar9[7] = (undefined *)0x0;
  ppuVar9[6] = (undefined *)0x0;
  ppuVar9[9] = (undefined *)0x0;
  ppuVar9[8] = (undefined *)0x0;
  ppuVar9[1] = (undefined *)0x0;
  *ppuVar9 = (undefined *)0x0;
  ppuVar9[3] = (undefined *)0x0;
  ppuVar9[2] = (undefined *)0x0;
  ppuVar9[5] = (undefined *)0x0;
  ppuVar9[4] = (undefined *)0x0;
  *(undefined4 *)(ppuVar9 + 9) = 0x3f800000;
  ppuStack_98 = (undefined **)0x0;
  local_a0 = (undefined **)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_80 = (undefined ***)CONCAT44(local_80._4_4_,0x3f800000);
  local_108[0] = ppuVar9;
  do {
    local_118 = &local_f8;
    plVar10 = std::
              __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
              ::
              __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
                        ((__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
                          *)&local_a0,(uint *)&local_f8,&DAT_001031e0,&local_118);
    *(undefined4 *)((long)plVar10 + 0x14) = 10;
    local_f8._0_4_ = (uint)local_f8 + 1;
  } while ((uint)local_f8 < 10);
  local_f0[0] = (string)0x0;
  local_d8 = '\0';
  local_f8 = (undefined **)0x0;
  CameraHal::CameraHalBase::CreateCameraHal
            ((long *)&local_118,(CameraHalBase *)&local_a0,local_f0,&local_f8,0);
  plVar10 = local_110;
  pppuVar6 = local_118;
  plVar14 = (long *)ppuVar9[1];
  local_118 = (undefined ***)0x0;
  local_110 = (long *)0x0;
  *ppuVar9 = (undefined *)pppuVar6;
  ppuVar9[1] = (undefined *)plVar10;
  if (plVar14 != (long *)0x0) {
    plVar10 = plVar14 + 1;
    do {
      lVar12 = *plVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar3) {
        *plVar10 = lVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_110 != (long *)0x0) {
    plVar10 = local_110 + 1;
    do {
      lVar12 = *plVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar3) {
        *plVar10 = lVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar12 == 0) {
      (**(code **)(*local_110 + 0x10))(local_110);
      std::__shared_weak_count::__release_weak();
    }
  }
  if ((local_d8 != '\0') && (((byte)local_f0[0] & 1) != 0)) {
    operator_delete(local_e0);
  }
  std::
  __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
                   *)&local_a0);
  local_108[0][10] = param_3;
  if (param_2 != 0) {
    lVar12 = 0;
    do {
      local_120[0] = *(uint *)(param_1 + lVar12 * 4);
      (**(code **)(*(long *)*local_108[0] + 0x18))(&local_118);
      if (local_118 == (undefined ***)0x0) {
        __android_log_print(6,"libcamerahal","Failed to get camera with id %u",local_120[0]);
        bVar3 = true;
      }
      else {
        puVar15 = (undefined8 *)local_108[0][3];
        if (puVar15 < local_108[0][4]) {
          *puVar15 = local_118;
          puVar15[1] = local_110;
          if (local_110 != (long *)0x0) {
            plVar10 = local_110 + 1;
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
              if (bVar3) {
                *plVar10 = *plVar10 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          local_108[0][3] = local_108[0][3] + 0x10;
        }
        else {
          std::
          vector<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
          ::__emplace_back_slow_path<std::shared_ptr<CameraHal::CameraBase>&>
                    ((vector<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
                      *)(local_108[0] + 2),&local_118);
        }
        local_a0 = (undefined **)local_120;
        plVar10 = std::
                  __hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
                  ::
                  __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
                            ((__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
                              *)(local_108[0] + 5),local_120,&DAT_001031e0,&local_a0);
        std::
        vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
        ::assign<android::sp<android::GraphicBuffer>const*>
                  ((vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
                    *)(plVar10 + 3),(undefined8 *)0x0,(undefined8 *)0x0);
        (*(code *)(*local_118)[0xc])(&local_a0);
        ppuVar7 = ppuStack_98;
        for (ppuVar9 = local_a0; ppuVar9 != ppuVar7; ppuVar9 = ppuVar9 + 2) {
          local_f8 = (undefined **)local_120;
          plVar10 = std::
                    __hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
                    ::
                    __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
                              ((__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
                                *)(local_108[0] + 5),local_120,&DAT_001031e0,&local_f8);
          local_f8 = *(undefined ***)(*ppuVar9 + 0x50);
          if (local_f8 != (undefined **)0x0) {
            android::RefBase::incStrong(local_f8);
          }
          if ((undefined8 *)plVar10[4] < (undefined8 *)plVar10[5]) {
            *(undefined8 *)plVar10[4] = local_f8;
            local_f8 = (undefined **)0x0;
            plVar10[4] = plVar10[4] + 8;
          }
          else {
            std::
            vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
            ::__emplace_back_slow_path<android::sp<android::GraphicBuffer>>
                      ((vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
                        *)(plVar10 + 3),&local_f8);
            if (local_f8 != (undefined **)0x0) {
              android::RefBase::decStrong(local_f8);
            }
          }
        }
        std::
        __vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
        ::~__vector_base((__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                          *)&local_a0);
        bVar3 = false;
      }
      if (local_110 != (long *)0x0) {
        plVar10 = local_110 + 1;
        do {
          lVar13 = *plVar10;
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar4) {
            *plVar10 = lVar13 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (lVar13 == 0) {
          (**(code **)(*local_110 + 0x10))(local_110);
          std::__shared_weak_count::__release_weak();
        }
      }
      if (bVar3) {
        ppuVar9 = (undefined **)0x0;
        goto LAB_001060c0;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != param_2);
  }
  local_80 = &local_a0;
  local_a0 = &PTR____base_00108a98;
  ppuStack_98 = local_108[0];
  puVar15 = (undefined8 *)local_108[0][2];
  puVar1 = (undefined8 *)local_108[0][3];
  ppuVar9 = local_108[0];
  if (puVar15 != puVar1) {
    do {
      iVar8 = (**(code **)(*(long *)*puVar15 + 0x18))();
      if (iVar8 != 0) {
        __android_log_assert("CameraHal::retErr(halRet)","libcamerahal","Failed to enable cameras");
      }
      plVar10 = (long *)*puVar15;
      std::__function::
      __value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
      ::__value_func(a_Stack_d0,(long *)&local_a0);
      (**(code **)(*plVar10 + 0x10))(plVar10,a_Stack_d0);
      if (a_Stack_d0 == local_b0) {
        pcVar11 = *(code **)(*(long *)local_b0 + 0x20);
LAB_0010604c:
        (*pcVar11)();
      }
      else if (local_b0 !=
               (__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
                *)0x0) {
        pcVar11 = *(code **)(*(long *)local_b0 + 0x28);
        goto LAB_0010604c;
      }
      puVar15 = puVar15 + 2;
      ppuVar9 = local_108[0];
    } while (puVar1 != puVar15);
  }
  local_108[0] = (undefined **)0x0;
  if (&local_a0 == local_80) {
    pcVar11 = (code *)(*local_80)[4];
  }
  else {
    if (local_80 == (undefined ***)0x0) goto LAB_001060c0;
    pcVar11 = (code *)(*local_80)[5];
  }
  (*pcVar11)(local_80);
LAB_001060c0:
  std::unique_ptr<CameraHalC_Handle,std::default_delete<CameraHalC_Handle>>::reset
            ((unique_ptr<CameraHalC_Handle,std::default_delete<CameraHalC_Handle>> *)local_108,0);
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return ppuVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106104  std::shared_ptr<CameraHal::CameraHalBase>::~shared_ptr  size=88

/* std::shared_ptr<CameraHal::CameraHalBase>::~shared_ptr() */

void __thiscall
std::shared_ptr<CameraHal::CameraHalBase>::~shared_ptr(shared_ptr<CameraHal::CameraHalBase> *this)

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


// ==== 0010615c  std::shared_ptr<CameraHal::CameraBase>::~shared_ptr  size=88

/* std::shared_ptr<CameraHal::CameraBase>::~shared_ptr() */

void __thiscall
std::shared_ptr<CameraHal::CameraBase>::~shared_ptr(shared_ptr<CameraHal::CameraBase> *this)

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


// ==== 001061b4  CameraHalC_Start  size=92

undefined8 CameraHalC_Start(long param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  if (*(undefined8 **)(param_1 + 0x10) == puVar1) {
    uVar3 = 0;
  }
  else {
    puVar4 = *(undefined8 **)(param_1 + 0x10);
    do {
      uVar3 = (**(code **)(*(long *)*puVar4 + 0x28))();
      bVar2 = puVar1 + -2 != puVar4;
      puVar4 = puVar4 + 2;
    } while ((int)uVar3 == 0 && bVar2);
  }
  return uVar3;
}


// ==== 00106210  CameraHalC_Stop  size=96

undefined8 CameraHalC_Stop(long param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  if (*(undefined8 **)(param_1 + 0x10) == puVar1) {
    uVar3 = 0;
  }
  else {
    puVar4 = *(undefined8 **)(param_1 + 0x10);
    do {
      uVar3 = (**(code **)(*(long *)*puVar4 + 0x30))((long *)*puVar4,0);
      bVar2 = puVar1 + -2 != puVar4;
      puVar4 = puVar4 + 2;
    } while ((int)uVar3 == 0 && bVar2);
  }
  return uVar3;
}


// ==== 00106270  CameraHalC_Deinit  size=156

void CameraHalC_Deinit(shared_ptr<CameraHal::CameraHalBase> *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  
  if (param_1 != (shared_ptr<CameraHal::CameraHalBase> *)0x0) {
    puVar2 = *(undefined8 **)(param_1 + 0x18);
    for (puVar1 = *(undefined8 **)(param_1 + 0x10); puVar1 != puVar2; puVar1 = puVar1 + 2) {
      iVar3 = (**(code **)(*(long *)*puVar1 + 0x20))();
      if (iVar3 != 0) {
        __android_log_print(5,"libcamerahal","Failed to disable camera");
      }
    }
    std::
    __hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
    ::~__hash_table((__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
                     *)(param_1 + 0x28));
    std::
    __vector_base<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
    ::~__vector_base((__vector_base<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
                      *)(param_1 + 0x10));
    std::shared_ptr<CameraHal::CameraHalBase>::~shared_ptr(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0010630c  std::__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>::__emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>  size=508

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int, unsigned
   int>, void*>*>, bool> std::__hash_table<std::__hash_value_type<unsigned int, unsigned int>,
   std::__unordered_map_hasher<unsigned int, std::__hash_value_type<unsigned int, unsigned int>,
   std::hash<unsigned int>, true>, std::__unordered_map_equal<unsigned int,
   std::__hash_value_type<unsigned int, unsigned int>, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int, unsigned int> >
   >::__emplace_unique_key_args<unsigned int, std::piecewise_construct_t const&, std::tuple<unsigned
   int const&>, std::tuple<> >(unsigned int const&, std::piecewise_construct_t const&,
   std::tuple<unsigned int const&>&&, std::tuple<>&&) */

long * std::
       __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
       ::
       __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
                 (__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
                  *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  __hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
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
    *(__hash_table<std::__hash_value_type<unsigned_int,unsigned_int>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,unsigned_int>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,unsigned_int>>>
      **)(lVar7 + unaff_x24 * 8) = p_Var5;
    if (*plVar9 == 0) goto LAB_001064e0;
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
LAB_001064e0:
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  return plVar9;
}


// ==== 00106508  std::__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>::~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::__unordered_map_hasher<unsigned
   int, std::__hash_value_type<unsigned int, std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > > > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
::~__hash_table(__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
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


// ==== 00106544  std::__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>::__deallocate_node  size=60

/* std::__hash_table<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::__unordered_map_hasher<unsigned
   int, std::__hash_value_type<unsigned int, std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > > >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
::__deallocate_node(undefined8 param_1_00,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      __vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
      ::~__vector_base((__vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
                        *)(param_2 + 3));
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00106580  std::__vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>::~__vector_base  size=56

/* std::__vector_base<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > >::~__vector_base() */

void __thiscall
std::
__vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
::~__vector_base(__vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
                 *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 001065b8  std::__vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>::clear  size=84

/* std::__vector_base<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > >::clear() */

void __thiscall
std::
__vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
::clear(__vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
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


// ==== 0010660c  std::__vector_base<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>::~__vector_base  size=108

/* std::__vector_base<std::shared_ptr<CameraHal::CameraBase>,
   std::allocator<std::shared_ptr<CameraHal::CameraBase> > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
::~__vector_base(__vector_base<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
                 *this)

{
  shared_ptr<CameraHal::CameraBase> *psVar1;
  shared_ptr<CameraHal::CameraBase> *this_00;
  shared_ptr<CameraHal::CameraBase> *psVar2;
  
  psVar2 = *(shared_ptr<CameraHal::CameraBase> **)this;
  if (psVar2 == (shared_ptr<CameraHal::CameraBase> *)0x0) {
    return;
  }
  this_00 = *(shared_ptr<CameraHal::CameraBase> **)(this + 8);
  psVar1 = psVar2;
  if (this_00 != psVar2) {
    do {
      this_00 = this_00 + -0x10;
      shared_ptr<CameraHal::CameraBase>::~shared_ptr(this_00);
    } while (psVar2 != this_00);
    psVar1 = *(shared_ptr<CameraHal::CameraBase> **)this;
  }
  *(shared_ptr<CameraHal::CameraBase> **)(this + 8) = psVar2;
  operator_delete(psVar1);
  return;
}


// ==== 00106678  std::__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>::__emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>  size=612

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::__unordered_map_hasher<unsigned
   int, std::__hash_value_type<unsigned int, std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > > > >::__emplace_unique_key_args<unsigned
   int, std::piecewise_construct_t const&, std::tuple<unsigned int const&>, std::tuple<> >(unsigned
   int const&, std::piecewise_construct_t const&, std::tuple<unsigned int const&>&&, std::tuple<>&&)
    */

long * std::
       __hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
       ::
       __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
                 (__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
                  *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  __hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
  *p_Var1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong unaff_x25;
  undefined2 uVar14;
  long *local_70;
  __hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
  *p_Stack_68;
  undefined1 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar12 = *(ulong *)(param_1 + 8);
  uVar2 = *param_2;
  uVar13 = (ulong)uVar2;
  if (uVar12 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar14 = NEON_uaddlv(uVar7,1);
    uVar9 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar14) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x25 = (ulong)((int)uVar12 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar13;
      if (uVar12 <= uVar13) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar13 / uVar12;
        }
        unaff_x25 = uVar13 - uVar10 * uVar12;
      }
    }
    plVar11 = *(long **)(*(long *)param_1 + unaff_x25 * 8);
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_00106750;
        uVar10 = plVar11[1];
        if (uVar10 != uVar13) {
          if (uVar9 < 2) {
            uVar10 = uVar10 & uVar12 - 1;
          }
          else if (uVar12 <= uVar10) {
            uVar4 = 0;
            if (uVar12 != 0) {
              uVar4 = uVar10 / uVar12;
            }
            uVar10 = uVar10 - uVar4 * uVar12;
          }
          if (uVar10 != unaff_x25) goto LAB_00106750;
        }
      } while (*(uint *)(plVar11 + 2) != uVar2);
      uVar7 = 0;
      goto LAB_001068a8;
    }
  }
LAB_00106750:
  p_Var1 = param_1 + 0x10;
  plVar6 = (long *)operator_new(0x30);
  uVar3 = *(undefined4 *)*param_4;
  local_60 = 1;
  plVar6[4] = 0;
  plVar6[5] = 0;
  plVar6[3] = 0;
  *(undefined4 *)(plVar6 + 2) = uVar3;
  *plVar6 = 0;
  plVar6[1] = uVar13;
  local_70 = plVar6;
  p_Stack_68 = p_Var1;
  if ((uVar12 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar12 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar9 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar9 <= uVar12) {
      uVar9 = uVar12;
    }
    rehash(param_1,uVar9);
    uVar12 = *(ulong *)(param_1 + 8);
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar12 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar13;
      if (uVar12 <= uVar13) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar13 / uVar12;
        }
        unaff_x25 = uVar13 - uVar9 * uVar12;
      }
    }
  }
  plVar11 = local_70;
  plVar8 = *(long **)(*(long *)param_1 + unaff_x25 * 8);
  if (plVar8 == (long *)0x0) {
    *plVar6 = *(long *)(param_1 + 0x10);
    *(long **)(param_1 + 0x10) = local_70;
    *(__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
      **)(*(long *)param_1 + unaff_x25 * 8) = p_Var1;
    if (*local_70 != 0) {
      uVar13 = *(ulong *)(*local_70 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar13 = uVar13 & uVar12 - 1;
      }
      else if (uVar12 <= uVar13) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar13 / uVar12;
        }
        uVar13 = uVar13 - uVar9 * uVar12;
      }
      *(long **)(*(long *)param_1 + uVar13 * 8) = local_70;
    }
  }
  else {
    *plVar6 = *plVar8;
    *plVar8 = (long)local_70;
  }
  local_70 = (long *)0x0;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  param_1 = (__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
             *)unique_ptr<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>>>>
               ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>>>>
                        *)&local_70,0);
  uVar7 = 1;
LAB_001068a8:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar7);
}


// ==== 001068dc  std::__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::__unordered_map_hasher<unsigned
   int, std::__hash_value_type<unsigned int, std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > > > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
::rehash(__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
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
      if (uVar1 < uVar2) goto LAB_001069a0;
    }
    return;
  }
LAB_001069a0:
  __rehash(this,param_1);
  return;
}


// ==== 001069c0  std::__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>::__rehash  size=368

/* std::__hash_table<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::__unordered_map_hasher<unsigned
   int, std::__hash_value_type<unsigned int, std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::hash<unsigned int>, true>,
   std::__unordered_map_equal<unsigned int, std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, std::equal_to<unsigned int>, true>,
   std::allocator<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > > > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
::__rehash(__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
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
      *(__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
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


// ==== 00106b30  std::unique_ptr<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>>>>::reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, void*> > >
   >::reset(std::__hash_node<std::__hash_value_type<unsigned int,
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > > >, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>>>>
        *this,undefined8 param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(undefined8 *)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,void*>>>>
         )0x0) {
      __vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
      ::~__vector_base((__vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
                        *)((long)pvVar1 + 0x18));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00106b74  std::unique_ptr<CameraHalC_Handle,std::default_delete<CameraHalC_Handle>>::reset  size=76

/* std::unique_ptr<CameraHalC_Handle, std::default_delete<CameraHalC_Handle>
   >::reset(CameraHalC_Handle*) */

void __thiscall
std::unique_ptr<CameraHalC_Handle,std::default_delete<CameraHalC_Handle>>::reset
          (unique_ptr<CameraHalC_Handle,std::default_delete<CameraHalC_Handle>> *this,
          undefined8 param_1)

{
  shared_ptr<CameraHal::CameraHalBase> *this_00;
  
  this_00 = *(shared_ptr<CameraHal::CameraHalBase> **)this;
  *(undefined8 *)this = param_1;
  if (this_00 != (shared_ptr<CameraHal::CameraHalBase> *)0x0) {
    __hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
    ::~__hash_table((__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
                     *)(this_00 + 0x28));
    __vector_base<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
    ::~__vector_base((__vector_base<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
                      *)(this_00 + 0x10));
    shared_ptr<CameraHal::CameraHalBase>::~shared_ptr(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00106bc0  std::vector<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>::__emplace_back_slow_path<std::shared_ptr<CameraHal::CameraBase>&>  size=288

/* void std::vector<std::shared_ptr<CameraHal::CameraBase>,
   std::allocator<std::shared_ptr<CameraHal::CameraBase> >
   >::__emplace_back_slow_path<std::shared_ptr<CameraHal::CameraBase>&>(std::shared_ptr<CameraHal::CameraBase>&)
    */

void __thiscall
std::
vector<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
::__emplace_back_slow_path<std::shared_ptr<CameraHal::CameraBase>&>
          (vector<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
           *this,undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  void *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  void *local_58;
  vector<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
  *pvStack_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar7 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar8 = lVar7 + 1;
  if (uVar8 >> 0x3c != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00106cdc;
  }
  lVar5 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar5 >> 4) < 0x7ffffffffffffff) {
    uVar6 = lVar5 >> 3;
    if (uVar8 <= uVar6) {
      uVar8 = uVar6;
    }
    local_58 = (void *)0x0;
    if (uVar8 != 0) {
      if (uVar8 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_00106c44;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar8 = 0xfffffffffffffff;
LAB_00106c44:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar8 << 4);
  }
  puStack_68 = (undefined8 *)((long)local_70 + lVar7 * 0x10);
  local_58 = (void *)((long)local_70 + uVar8 * 0x10);
  *puStack_68 = *param_1;
  lVar7 = param_1[1];
  puStack_68[1] = lVar7;
  if (lVar7 != 0) {
    plVar1 = (long *)(lVar7 + 8);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  local_60 = puStack_68 + 2;
  __swap_out_circular_buffer(this,&local_70);
  __split_buffer<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>&>
  ::~__split_buffer((__split_buffer<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>&>
                     *)&local_70);
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
LAB_00106cdc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106ce0  std::vector<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>::__swap_out_circular_buffer  size=120

/* std::vector<std::shared_ptr<CameraHal::CameraBase>,
   std::allocator<std::shared_ptr<CameraHal::CameraBase> >
   >::__swap_out_circular_buffer(std::__split_buffer<std::shared_ptr<CameraHal::CameraBase>,
   std::allocator<std::shared_ptr<CameraHal::CameraBase> >&>&) */

void __thiscall
std::
vector<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
::__swap_out_circular_buffer
          (vector<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>>
           *this,undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar1 = *(undefined8 **)this;
  if (*(undefined8 **)(this + 8) == puVar1) {
    lVar3 = param_1[1];
  }
  else {
    lVar3 = param_1[1];
    puVar4 = *(undefined8 **)(this + 8);
    do {
      puVar5 = puVar4 + -2;
      *(undefined8 *)(lVar3 + -0x10) = *puVar5;
      *(undefined8 *)(lVar3 + -8) = puVar4[-1];
      *puVar5 = 0;
      puVar4[-1] = 0;
      lVar3 = param_1[1] + -0x10;
      param_1[1] = lVar3;
      puVar4 = puVar5;
    } while (puVar1 != puVar5);
    puVar1 = *(undefined8 **)this;
  }
  *(long *)this = lVar3;
  param_1[1] = puVar1;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar2;
  *param_1 = param_1[1];
  return;
}


// ==== 00106d58  std::__split_buffer<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>&>::~__split_buffer  size=80

/* std::__split_buffer<std::shared_ptr<CameraHal::CameraBase>,
   std::allocator<std::shared_ptr<CameraHal::CameraBase> >&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>&>
::~__split_buffer(__split_buffer<std::shared_ptr<CameraHal::CameraBase>,std::allocator<std::shared_ptr<CameraHal::CameraBase>>&>
                  *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(shared_ptr<CameraHal::CameraBase> **)(this + 0x10) =
         (shared_ptr<CameraHal::CameraBase> *)(lVar2 + -0x10);
    shared_ptr<CameraHal::CameraBase>::~shared_ptr
              ((shared_ptr<CameraHal::CameraBase> *)(lVar2 + -0x10));
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00106da8  std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>::assign<android::sp<android::GraphicBuffer>const*>  size=392

/* std::enable_if<__is_forward_iterator<android::sp<android::GraphicBuffer>
   const*>::value&&is_constructible<android::sp<android::GraphicBuffer>,
   std::iterator_traits<android::sp<android::GraphicBuffer> const*>::reference>::value, void>::type
   std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> >
   >::assign<android::sp<android::GraphicBuffer> const*>(android::sp<android::GraphicBuffer> const*,
   android::sp<android::GraphicBuffer> const*) */

void __thiscall
std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
::assign<android::sp<android::GraphicBuffer>const*>
          (vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
           *this,undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  __vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
  *this_00;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  sp<android::GraphicBuffer> *psVar5;
  sp<android::GraphicBuffer> *this_01;
  ulong uVar6;
  
  this_01 = *(sp<android::GraphicBuffer> **)this;
  uVar6 = (long)param_2 - (long)param_1 >> 3;
  if ((ulong)(*(long *)(this + 0x10) - (long)this_01 >> 3) < uVar6) {
    __vdeallocate(this);
    if (uVar6 >> 0x3d != 0) {
      this_00 = (__vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
                 *)std::__vector_base_common<true>::__throw_length_error();
      if (*(long *)this_00 != 0) {
        __vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
        ::clear(this_00);
        operator_delete(*(void **)this_00);
        *(undefined8 *)this_00 = 0;
        *(undefined8 *)(this_00 + 8) = 0;
        *(undefined8 *)(this_00 + 0x10) = 0;
      }
      return;
    }
    if ((ulong)(*(long *)(this + 0x10) - *(long *)this >> 3) < 0xfffffffffffffff) {
      uVar4 = *(long *)(this + 0x10) - *(long *)this >> 2;
      if (uVar6 <= uVar4) {
        uVar6 = uVar4;
      }
    }
    else {
      uVar6 = 0x1fffffffffffffff;
    }
    __vallocate(this,uVar6);
    if (param_1 != param_2) {
      puVar3 = *(undefined8 **)(this + 8);
      do {
        pvVar1 = (void *)*param_1;
        *puVar3 = pvVar1;
        if (pvVar1 != (void *)0x0) {
          android::RefBase::incStrong(pvVar1);
        }
        param_1 = param_1 + 1;
        puVar3 = (undefined8 *)(*(long *)(this + 8) + 8);
        *(undefined8 **)(this + 8) = puVar3;
      } while (param_2 != param_1);
    }
  }
  else {
    puVar3 = (undefined8 *)((long)param_1 + (*(long *)(this + 8) - (long)this_01));
    uVar4 = *(long *)(this + 8) - (long)this_01 >> 3;
    puVar2 = puVar3;
    if (uVar6 <= uVar4) {
      puVar2 = param_2;
    }
    if (puVar2 != param_1) {
      do {
        android::sp<android::GraphicBuffer>::operator=(this_01,param_1);
        param_1 = param_1 + 1;
        this_01 = this_01 + 8;
      } while (puVar2 != param_1);
    }
    if (uVar4 < uVar6) {
      if (puVar2 != param_2) {
        puVar2 = *(undefined8 **)(this + 8);
        do {
          pvVar1 = (void *)*puVar3;
          *puVar2 = pvVar1;
          if (pvVar1 != (void *)0x0) {
            android::RefBase::incStrong(pvVar1);
          }
          puVar3 = puVar3 + 1;
          puVar2 = (undefined8 *)(*(long *)(this + 8) + 8);
          *(undefined8 **)(this + 8) = puVar2;
        } while (param_2 != puVar3);
      }
    }
    else {
      psVar5 = *(sp<android::GraphicBuffer> **)(this + 8);
      while (psVar5 != this_01) {
        psVar5 = psVar5 + -8;
        if (*(void **)psVar5 != (void *)0x0) {
          android::RefBase::decStrong(*(void **)psVar5);
        }
      }
      *(sp<android::GraphicBuffer> **)(this + 8) = this_01;
    }
  }
  return;
}


// ==== 00106f30  std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>::__vdeallocate  size=56

/* std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > >::__vdeallocate() */

void __thiscall
std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
::__vdeallocate(vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
                *this)

{
  if (*(long *)this != 0) {
    __vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
    ::clear((__vector_base<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
             *)this);
    operator_delete(*(void **)this);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  return;
}


// ==== 00106f68  std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>::__vallocate  size=68

/* std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> > >::__vallocate(unsigned long) */

long * __thiscall
std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
::__vallocate(vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
              *this,ulong param_1)

{
  long *plVar1;
  void *pvVar2;
  void *pvVar3;
  undefined1 auVar4 [16];
  
  if (param_1 >> 0x3d == 0) {
    plVar1 = (long *)operator_new(param_1 << 3);
    *(long **)this = plVar1;
    *(long **)(this + 8) = plVar1;
    *(long **)(this + 0x10) = plVar1 + param_1;
    return plVar1;
  }
  auVar4 = std::__vector_base_common<true>::__throw_length_error();
  plVar1 = auVar4._0_8_;
  pvVar3 = (void *)*plVar1;
  pvVar2 = (void *)*auVar4._8_8_;
  if (pvVar2 != (void *)0x0) {
    android::RefBase::incStrong(pvVar2);
  }
  if (pvVar3 != (void *)0x0) {
    android::RefBase::decStrong(pvVar3);
  }
  if (pvVar3 != (void *)*plVar1) {
    android::sp_report_race();
  }
  *plVar1 = (long)pvVar2;
  return plVar1;
}


// ==== 00106fac  android::sp<android::GraphicBuffer>::operator=  size=100

/* android::sp<android::GraphicBuffer>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::GraphicBuffer>
   const&) */

sp<android::GraphicBuffer> * __thiscall
android::sp<android::GraphicBuffer>::operator=(sp<android::GraphicBuffer> *this,undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)this;
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    android::RefBase::incStrong(pvVar1);
  }
  if (pvVar2 != (void *)0x0) {
    android::RefBase::decStrong(pvVar2);
  }
  if (pvVar2 != *(void **)this) {
    android::sp_report_race();
  }
  *(void **)this = pvVar1;
  return this;
}


// ==== 00107010  std::__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>::~__vector_base  size=108

/* std::__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
::~__vector_base(__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                 *this)

{
  shared_ptr<OVR::Sensors::ImageBuffer> *psVar1;
  shared_ptr<OVR::Sensors::ImageBuffer> *this_00;
  shared_ptr<OVR::Sensors::ImageBuffer> *psVar2;
  
  psVar2 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)this;
  if (psVar2 == (shared_ptr<OVR::Sensors::ImageBuffer> *)0x0) {
    return;
  }
  this_00 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 8);
  psVar1 = psVar2;
  if (this_00 != psVar2) {
    do {
      this_00 = this_00 + -0x10;
      shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr(this_00);
    } while (psVar2 != this_00);
    psVar1 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)this;
  }
  *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 8) = psVar2;
  operator_delete(psVar1);
  return;
}


// ==== 0010707c  std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr  size=88

/* std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr(shared_ptr<OVR::Sensors::ImageBuffer> *this)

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


// ==== 001070d4  std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>::__emplace_back_slow_path<android::sp<android::GraphicBuffer>>  size=336

/* void std::vector<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> >
   >::__emplace_back_slow_path<android::sp<android::GraphicBuffer>
   >(android::sp<android::GraphicBuffer>&&) */

void __thiscall
std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
::__emplace_back_slow_path<android::sp<android::GraphicBuffer>>
          (vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
           *this,undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>
  *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar7 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar8 = lVar7 + 1;
  if (uVar8 >> 0x3d != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00107220;
  }
  lVar4 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar4 >> 3) < 0xfffffffffffffff) {
    uVar5 = lVar4 >> 2;
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    local_58 = 0;
    if (uVar8 != 0) {
      if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_00107168;
    }
    pvVar2 = (void *)0x0;
  }
  else {
    uVar8 = 0x1fffffffffffffff;
LAB_00107168:
    local_58 = 0;
    pvVar2 = operator_new(uVar8 << 3);
  }
  puVar3 = (undefined8 *)((long)pvVar2 + lVar7 * 8);
  puVar6 = puVar3 + 1;
  *puVar3 = *param_1;
  *param_1 = 0;
  local_70 = *(undefined8 **)this;
  local_60 = *(undefined8 **)(this + 8);
  if (local_60 != local_70) {
    do {
      local_60 = local_60 + -1;
      puVar3[-1] = *local_60;
      *local_60 = 0;
      puVar3 = puVar3 + -1;
    } while (local_70 != local_60);
    local_70 = *(undefined8 **)this;
    local_60 = *(undefined8 **)(this + 8);
  }
  *(undefined8 **)this = puVar3;
  *(undefined8 **)(this + 8) = puVar6;
  local_58 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar8 * 8);
  local_68 = local_70;
  __split_buffer<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>&>
  ::~__split_buffer((__split_buffer<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>&>
                     *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00107220:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00107224  std::__split_buffer<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>&>::~__split_buffer  size=56

/* std::__split_buffer<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer> >&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>&>
::~__split_buffer(__split_buffer<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>&>
                  *this)

{
  __destruct_at_end(this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0010725c  std::__split_buffer<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>&>::__destruct_at_end  size=80

/* std::__split_buffer<android::sp<android::GraphicBuffer>,
   std::allocator<android::sp<android::GraphicBuffer>
   >&>::__destruct_at_end(android::sp<android::GraphicBuffer>*) */

void __thiscall
std::
__split_buffer<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>&>
::__destruct_at_end(__split_buffer<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>&>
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


// ==== 001072ac  std::__function::__func<CameraHalC_Init::$_0,std::allocator<CameraHalC_Init::$_0>,void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>::~__func  size=4

/* std::__function::__func<CameraHalC_Init::$_0, std::allocator<CameraHalC_Init::$_0>, void
   (CameraHal::CameraBase::CameraFrame const&, CameraHal::CameraBase::CameraFrameData&)>::~__func()
    */

void __thiscall
std::__function::
__func<CameraHalC_Init::$_0,std::allocator<CameraHalC_Init::$_0>,void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
::~__func(__func<CameraHalC_Init::__0,std::allocator<CameraHalC_Init::__0>,void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
          *this)

{
  (*(code *)PTR_operator_delete_00108d88)();
  return;
}


// ==== 001072b0  std::__function::__func<CameraHalC_Init::$_0,std::allocator<CameraHalC_Init::$_0>,void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>::__clone  size=56

/* std::__function::__func<CameraHalC_Init::$_0, std::allocator<CameraHalC_Init::$_0>, void
   (CameraHal::CameraBase::CameraFrame const&, CameraHal::CameraBase::CameraFrameData&)>::__clone()
   const */

void __thiscall
std::__function::
__func<CameraHalC_Init::$_0,std::allocator<CameraHalC_Init::$_0>,void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
::__clone(__func<CameraHalC_Init::__0,std::allocator<CameraHalC_Init::__0>,void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00108a98;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 001072e8  std::__function::__func<CameraHalC_Init::$_0,std::allocator<CameraHalC_Init::$_0>,void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>::__clone  size=24

/* std::__function::__func<CameraHalC_Init::$_0, std::allocator<CameraHalC_Init::$_0>, void
   (CameraHal::CameraBase::CameraFrame const&,
   CameraHal::CameraBase::CameraFrameData&)>::__clone(std::__function::__base<void
   (CameraHal::CameraBase::CameraFrame const&, CameraHal::CameraBase::CameraFrameData&)>*) const */

void __thiscall
std::__function::
__func<CameraHalC_Init::$_0,std::allocator<CameraHalC_Init::$_0>,void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
::__clone(__func<CameraHalC_Init::__0,std::allocator<CameraHalC_Init::__0>,void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_00108a98;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00107300  std::__function::__base<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>::~__base  size=4

/* std::__function::__base<void (CameraHal::CameraBase::CameraFrame const&,
   CameraHal::CameraBase::CameraFrameData&)>::~__base() */

void __thiscall
std::__function::
__base<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>::
~__base(void)

{
  return;
}


// ==== 00107304  std::__function::__func<CameraHalC_Init::$_0,std::allocator<CameraHalC_Init::$_0>,void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>::operator()  size=552

/* std::__function::__func<CameraHalC_Init::$_0, std::allocator<CameraHalC_Init::$_0>, void
   (CameraHal::CameraBase::CameraFrame const&,
   CameraHal::CameraBase::CameraFrameData&)>::TEMPNAMEPLACEHOLDERVALUE(CameraHal::CameraBase::CameraFrame
   const&, CameraHal::CameraBase::CameraFrameData&) */

void std::__function::
     __func<CameraHalC_Init::$_0,std::allocator<CameraHalC_Init::$_0>,void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
     ::operator()(long param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 local_70 [2];
  uint *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  puVar1 = param_2 + 1;
  puVar8 = *(undefined8 **)(param_1 + 8);
  local_60 = puVar1;
  plVar6 = __hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
           ::
           __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
                     ((__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
                       *)(puVar8 + 5),puVar1,&DAT_001031e0,&local_60);
  uVar2 = *param_2;
  lVar9 = plVar6[3];
  local_70[0] = 0;
  iVar5 = android::GraphicBuffer::lock
                    ((uint)*(undefined8 *)(lVar9 + (ulong)uVar2 * 8),(void **)0x33,(int *)local_70,
                     (int *)0x0);
  if (iVar5 != 0) {
    __android_log_assert("r != ::android::OK","libcamerahal","Failed to lock GraphicBuffer");
  }
  lVar9 = *(long *)(lVar9 + (ulong)uVar2 * 8);
  uVar3 = *(uint *)(lVar9 + 0x54);
  uVar7 = (ulong)uVar3;
  uVar2 = *(uint *)(lVar9 + 0x50);
  if (uVar3 < 0x26) {
    if (uVar7 == 0x23) {
      uVar3 = *(int *)(lVar9 + 0x4c) + 0x3fU & 0xffffffc0;
      iVar5 = uVar3 * uVar2 + (uVar3 >> 1) * (uVar2 & 0xfffffffe);
      goto LAB_00107414;
    }
    if (uVar7 != 0x25) {
      if ((1L << (uVar7 & 0x3f) & 0x30000000aU) != 0) {
        __android_log_assert(0,"libcamerahal","Unsupported image format");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_001073dc;
    }
  }
  else {
LAB_001073dc:
    if ((uVar3 != 0x10d) && (uVar3 != 0x20203859)) {
      __android_log_assert
                (0,"libcamerahal","%s:%d Invalid pixel format %d","androidToOssdkPixelFormat",0x11b)
      ;
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  iVar5 = *(int *)(lVar9 + 0x4c) * uVar2;
LAB_00107414:
  (*(code *)puVar8[10])(param_2[1],local_70[0],iVar5);
  local_60 = puVar1;
  __hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
  ::
  __emplace_unique_key_args<unsigned_int,std::piecewise_construct_t_const&,std::tuple<unsigned_int_const&>,std::tuple<>>
            ((__hash_table<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::vector<android::sp<android::GraphicBuffer>,std::allocator<android::sp<android::GraphicBuffer>>>>>>
              *)(puVar8 + 5),puVar1,&DAT_001031e0,&local_60);
  iVar5 = android::GraphicBuffer::unlock();
  if (iVar5 != 0) {
    __android_log_assert("r != ::android::OK","libcamerahal","Failed to unlock GraphicBuffer");
  }
  iVar5 = (**(code **)(*(long *)*puVar8 + 0x20))((long *)*puVar8,param_2[1],*param_2);
  if (iVar5 != 0) {
    __android_log_assert("CameraHal::retErr(ret)","libcamerahal","failed to return frame");
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010752c  std::__function::__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>::__value_func  size=104

/* std::__function::__value_func<void (CameraHal::CameraBase::CameraFrame const&,
   CameraHal::CameraBase::CameraFrameData&)>::__value_func(std::__function::__value_func<void
   (CameraHal::CameraBase::CameraFrame const&, CameraHal::CameraBase::CameraFrameData&)> const&) */

void __thiscall
std::__function::
__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
::__value_func(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
               *this,long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[4];
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == plVar2) {
      *(__value_func<void(CameraHal::CameraBase::CameraFrame_const&,CameraHal::CameraBase::CameraFrameData&)>
        **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x00107590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1[4] + 0x18))((long *)param_1[4],this);
      return;
    }
    uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 00107594  CameraHal::CameraHalLogger::CameraHalLogger  size=76

/* CameraHal::CameraHalLogger::CameraHalLogger(char const*, unsigned int,
   CameraHal::CameraHalLogLevel) */

void __thiscall
CameraHal::CameraHalLogger::CameraHalLogger
          (CameraHalLogger *this,char *param_1,undefined4 param_2,undefined4 param_3)

{
  FILE *pFVar1;
  
  *(undefined4 *)this = param_2;
  *(undefined4 *)(this + 4) = param_3;
  if (param_1 != (char *)0x0) {
    pFVar1 = fopen(param_1,"w");
    *(FILE **)(this + 8) = pFVar1;
    if (pFVar1 != (FILE *)0x0) {
      *(uint *)this = *(uint *)this | 2;
    }
  }
  return;
}


// ==== 001075e0  CameraHal::CameraHalLogger::~CameraHalLogger  size=16

/* CameraHal::CameraHalLogger::~CameraHalLogger() */

int __thiscall CameraHal::CameraHalLogger::~CameraHalLogger(CameraHalLogger *this)

{
  int iVar1;
  
  if (*(FILE **)(this + 8) != (FILE *)0x0) {
    iVar1 = fclose(*(FILE **)(this + 8));
    return iVar1;
  }
  return 0;
}


// ==== 001075f0  _GLOBAL__sub_I_CameraHalLog.cpp  size=40

void _GLOBAL__sub_I_CameraHalLog_cpp(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR__CameraHalLogger_00108d40;
  puVar1 = PTR_gCameraHalLog_00108d20;
  *(undefined8 *)PTR_gCameraHalLog_00108d20 = DAT_001031e8;
  __cxa_atexit(puVar2,puVar1,&PTR_LOOP_00108a10);
  return;
}


// ==== 00107620  FUN_00107620  size=20

void FUN_00107620(void)

{
  (*(code *)PTR_00108d58)();
  return;
}


