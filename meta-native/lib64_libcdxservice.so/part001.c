// lib64_libcdxservice.so decompiled by Ghidra; functions in address order

// ==== 0011197d  FUN_0011197d  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_0011197d(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00117cec  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_001307f0);
  return;
}


// ==== 00117cf8  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00117d00  OVR::OS::CdxCategory::CdxCategory  size=164

/* OVR::OS::CdxCategory::CdxCategory(std::shared_ptr<OVR::OS::ICdxCategorySupport> const&, int,
   unsigned int) */

void __thiscall
OVR::OS::CdxCategory::CdxCategory
          (CdxCategory *this,undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  
  puVar1 = PTR_vtable_001337d8 + 0x10;
  *(undefined2 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x30) = 0x3f800000;
  *(undefined **)this = puVar1;
  std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(this + 0x50));
  *(undefined8 *)(this + 0xe0) = *param_1;
  lVar5 = param_1[1];
  *(long *)(this + 0xe8) = lVar5;
  if (lVar5 != 0) {
    plVar2 = (long *)(lVar5 + 0x10);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar4) {
        *plVar2 = *plVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xf0) = param_2;
  *(undefined4 *)(this + 0xf4) = param_3;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x118) = 0x3f800000;
  return;
}


// ==== 00117da4  OVR::OS::CdxCategory::~CdxCategory  size=132

/* OVR::OS::CdxCategory::~CdxCategory() */

void __thiscall OVR::OS::CdxCategory::~CdxCategory(CdxCategory *this)

{
  *(undefined **)this = PTR_vtable_001337d8 + 0x10;
  *(undefined4 *)(this + 8) = 0;
  std::
  __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
  ::clear((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
           *)(this + 0x10));
  std::
  __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
  ::~__hash_table((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                   *)(this + 0xf8));
  if (*(long *)(this + 0xe8) != 0) {
    std::__shared_weak_count::__release_weak();
  }
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xa8));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x78));
  std::mutex::~mutex((mutex *)(this + 0x50));
  std::
  __vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
  ::~__vector_base((__vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
                    *)(this + 0x38));
  std::
  __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
  ::~__hash_table((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                   *)(this + 0x10));
  return;
}


// ==== 00117e28  OVR::OS::CdxCategory::~CdxCategory  size=36

/* OVR::OS::CdxCategory::~CdxCategory() */

void __thiscall OVR::OS::CdxCategory::~CdxCategory(CdxCategory *this)

{
  ~CdxCategory(this);
  operator_delete(this);
  return;
}


// ==== 00117e4c  OVR::OS::CdxCategory::setOrAdd  size=252

/* OVR::OS::CdxCategory::setOrAdd(std::shared_ptr<OVR::OS::CdxSession>&) */

undefined4 __thiscall OVR::OS::CdxCategory::setOrAdd(CdxCategory *this,long *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined4 uVar5;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*param_1 == 0) {
    uVar5 = 0;
    goto LAB_00117f18;
  }
  std::__shared_mutex_base::lock();
  uVar2 = CdxSession::getSessionId((CdxSession *)*param_1);
  local_4c = uVar2;
  iVar3 = (**(code **)(*(long *)*param_1 + 0x10))();
  if (iVar3 == 1) {
    plVar4 = std::
             __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
             ::find<unsigned_int>
                       ((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                         *)(this + 0x10),&local_4c);
    if (plVar4 != (long *)0x0) goto LAB_00117ef4;
    std::
    __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
    ::__emplace_unique_key_args<unsigned_int,unsigned_int_const&>
              ((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                *)(this + 0x10),&local_4c,&local_4c);
LAB_00117f0c:
    uVar5 = 1;
  }
  else {
    if ((iVar3 == 0) && (*(int *)(this + 0xf4) == *(int *)PTR_SESSION_ID_INVALID_001337e0)) {
      *(uint *)(this + 0xf4) = uVar2;
      goto LAB_00117f0c;
    }
LAB_00117ef4:
    uVar5 = 0;
  }
  std::__shared_mutex_base::unlock();
LAB_00117f18:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117f48  OVR::OS::CdxCategory::remove  size=216

/* OVR::OS::CdxCategory::remove(unsigned int) */

undefined8 __thiscall OVR::OS::CdxCategory::remove(CdxCategory *this,uint param_1)

{
  long lVar1;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_1;
  std::__shared_mutex_base::lock();
  if (*(uint *)(this + 0xf4) == param_1) {
    *(undefined4 *)(this + 0xf4) = *(undefined4 *)PTR_SESSION_ID_INVALID_001337e0;
  }
  else {
    std::
    __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
    ::__erase_unique<unsigned_int>
              ((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                *)(this + 0x10),&local_3c);
    if (*(int *)(this + 0xf4) != *(int *)PTR_SESSION_ID_INVALID_001337e0) goto LAB_00117fd0;
  }
  if (*(long *)(this + 0x28) == 0) {
    *(undefined4 *)(this + 0xf0) = 0;
  }
LAB_00117fd0:
  std::
  __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
  ::__emplace_unique_key_args<unsigned_int,unsigned_int&>
            ((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
              *)(this + 0xf8),&local_3c,&local_3c);
  *(undefined4 *)(this + 9) = 1;
  std::__shared_mutex_base::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118020  OVR::OS::CdxCategory::getSinks  size=8

/* OVR::OS::CdxCategory::getSinks() */

CdxCategory * __thiscall OVR::OS::CdxCategory::getSinks(CdxCategory *this)

{
  return this + 0x10;
}


// ==== 00118028  OVR::OS::CdxCategory::getCategoryId  size=56

/* OVR::OS::CdxCategory::getCategoryId() const */

undefined4 __thiscall OVR::OS::CdxCategory::getCategoryId(CdxCategory *this)

{
  undefined4 uVar1;
  
  std::__shared_mutex_base::lock_shared();
  uVar1 = *(undefined4 *)(this + 0xf0);
  std::__shared_mutex_base::unlock_shared();
  return uVar1;
}


// ==== 00118060  OVR::OS::CdxCategory::getSourceId  size=56

/* OVR::OS::CdxCategory::getSourceId() const */

undefined4 __thiscall OVR::OS::CdxCategory::getSourceId(CdxCategory *this)

{
  undefined4 uVar1;
  
  std::__shared_mutex_base::lock_shared();
  uVar1 = *(undefined4 *)(this + 0xf4);
  std::__shared_mutex_base::unlock_shared();
  return uVar1;
}


// ==== 00118098  OVR::OS::CdxCategory::find  size=204

/* OVR::OS::CdxCategory::find(unsigned int) const */

void OVR::OS::CdxCategory::find(undefined8 *param_1,long param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  if ((*(long *)(param_2 + 0xe8) != 0) &&
     (plVar3 = (long *)std::__shared_weak_count::lock(), plVar3 != (long *)0x0)) {
    plVar4 = *(long **)(param_2 + 0xe0);
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 8))(param_1,plVar4,param_3);
      plVar4 = plVar3 + 1;
      do {
        lVar5 = *plVar4;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
        if (bVar2) {
          *plVar4 = lVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (lVar5 != 0) {
        return;
      }
      (**(code **)(*plVar3 + 0x10))(plVar3);
      std::__shared_weak_count::__release_weak();
      return;
    }
    plVar4 = plVar3 + 1;
    do {
      lVar5 = *plVar4;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
      if (bVar2) {
        *plVar4 = lVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar5 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      std::__shared_weak_count::__release_weak();
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 00118164  OVR::OS::CdxCategory::abort  size=176

/* OVR::OS::CdxCategory::abort(unsigned int) */

undefined4 __thiscall OVR::OS::CdxCategory::abort(CdxCategory *this,uint param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_1;
  std::__shared_mutex_base::lock();
  if ((*(uint *)(this + 0xf4) == param_1) ||
     (plVar2 = std::
               __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
               ::find<unsigned_int>
                         ((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                           *)(this + 0x10),&local_3c), plVar2 != (long *)0x0)) {
    std::
    __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
    ::__emplace_unique_key_args<unsigned_int,unsigned_int&>
              ((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                *)(this + 0xf8),&local_3c,&local_3c);
    uVar3 = 0;
    *(undefined4 *)(this + 9) = 1;
  }
  else {
    uVar3 = 0xfffffffa;
  }
  std::__shared_mutex_base::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118214  OVR::OS::CdxCategory::dispatch  size=228

/* OVR::OS::CdxCategory::dispatch(std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >&&) */

void __thiscall
OVR::OS::CdxCategory::dispatch
          (CdxCategory *this,undefined8 *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  void *pvVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  std::__shared_mutex_base::lock();
  puVar4 = *(undefined8 **)(this + 0x40);
  if (puVar4 < *(undefined8 **)(this + 0x48)) {
    uVar2 = *param_1;
    *param_1 = 0;
    *puVar4 = uVar2;
    puVar4 = (undefined8 *)(*(long *)(this + 0x40) + 8);
    *(undefined8 **)(this + 0x40) = puVar4;
  }
  else {
    std::
    vector<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
    ::
    __push_back_slow_path<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
              ((vector<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
                *)(this + 0x38),param_1);
    puVar4 = *(undefined8 **)(this + 0x40);
  }
  puVar3 = *(undefined8 **)(this + 0x38);
  if ((ulong)((long)puVar4 - (long)puVar3 >> 3) < 0x15) goto LAB_001182dc;
  if (puVar3 + 1 == puVar4) {
LAB_001182c0:
    do {
      puVar4 = puVar4 + -1;
      pvVar1 = (void *)*puVar4;
      *puVar4 = 0;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar3 != puVar4);
  }
  else {
    do {
      pvVar1 = (void *)*puVar3;
      *puVar3 = puVar3[1];
      puVar3[1] = 0;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      puVar3 = puVar3 + 1;
    } while (puVar4 + -1 != puVar3);
    puVar4 = *(undefined8 **)(this + 0x40);
    if (puVar4 != puVar3) goto LAB_001182c0;
  }
  *(undefined8 **)(this + 0x40) = puVar3;
LAB_001182dc:
  std::__shared_mutex_base::unlock();
  run(this,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 001182f8  OVR::OS::CdxCategory::run  size=2548

/* OVR::OS::CdxCategory::run() */

void __thiscall
OVR::OS::CdxCategory::run
          (CdxCategory *this,undefined8 param_1,ParcelFileDescriptor *param_2,ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  CdxCategory *pCVar1;
  __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
  *this_00;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  shared_ptr<OVR::OS::CdxSession> *psVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  void *pvVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar18;
  __vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
  *this_01;
  shared_ptr<OVR::OS::CdxSession> *psVar19;
  shared_ptr<OVR::OS::CdxSession> *psVar20;
  undefined8 *puVar21;
  shared_ptr<OVR::OS::CdxSession> *psVar22;
  undefined8 *puVar23;
  uint local_144;
  uint local_140;
  undefined4 uStack_13c;
  void *local_138;
  int local_128 [2];
  int local_120 [2];
  undefined *local_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_f8;
  long *local_f0;
  long *local_e8;
  uint local_dc;
  shared_ptr<OVR::OS::CdxSession> *local_d8;
  shared_ptr<OVR::OS::CdxSession> *local_d0;
  shared_ptr<OVR::OS::CdxSession> *psStack_c8;
  ParcelFileDescriptor aPStack_c0 [8];
  unique_fd_impl<android::base::DefaultCloser> auStack_b8 [8];
  ParcelFileDescriptor aPStack_b0 [8];
  unique_fd_impl<android::base::DefaultCloser> auStack_a8 [8];
  undefined8 local_a0;
  undefined8 uStack_98;
  long *local_90;
  long local_88;
  undefined4 local_80;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  pCVar1 = this + 8;
  do {
    if (*pCVar1 != (CdxCategory)0x0) {
      ClearExclusiveLocal();
      goto LAB_00118788;
    }
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pCVar1,0x10);
    if (bVar5) {
      *pCVar1 = (CdxCategory)0x1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  local_d0 = (shared_ptr<OVR::OS::CdxSession> *)0x0;
  psStack_c8 = (shared_ptr<OVR::OS::CdxSession> *)0x0;
  local_d8 = (shared_ptr<OVR::OS::CdxSession> *)0x0;
  uStack_98 = 0;
  local_a0 = 0;
  local_88 = 0;
  local_90 = (long *)0x0;
  local_80 = 0x3f800000;
  std::__shared_mutex_base::lock();
  if (((byte)this[9] & 1) != 0) {
    *(undefined4 *)(this + 9) = 0;
    std::
    __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
    ::clear((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
             *)(this + 0xf8));
  }
  this_01 = (__vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
             *)(this + 0x38);
  puVar21 = *(undefined8 **)this_01;
  puVar23 = *(undefined8 **)(this + 0x40);
  if (puVar21 != puVar23) {
    if ((*(int *)(this + 0xf4) != *(int *)PTR_SESSION_ID_INVALID_001337e0) &&
       (*(long *)(this + 0x28) != 0)) {
      do {
        iVar9 = CdxTaskInfo::getCategory((CdxTaskInfo *)*puVar21);
        iVar10 = CdxTaskInfo::getSessionId((CdxTaskInfo *)*puVar21);
        local_118 = (undefined *)CONCAT44(local_118._4_4_,iVar10);
        if ((iVar9 == *(int *)(this + 0xf0)) &&
           ((*(int *)(this + 0xf4) == iVar10 ||
            (plVar14 = std::
                       __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                       ::find<unsigned_int>
                                 ((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                                   *)(this + 0x10),(uint *)&local_118), plVar14 != (long *)0x0)))) {
          param_2 = (ParcelFileDescriptor *)&local_118;
          std::
          __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
          ::__emplace_unique_key_args<unsigned_int,unsigned_int_const&>
                    ((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                      *)&local_a0,(uint *)&local_118,(undefined4 *)param_2);
        }
        puVar21 = puVar21 + 1;
      } while (puVar23 != puVar21);
      std::
      __vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
      ::clear(this_01);
      std::__shared_mutex_base::unlock();
      if (local_88 == 0) {
        *(undefined4 *)pCVar1 = 0;
        goto LAB_00118778;
      }
      local_dc = *(uint *)(this + 0xf4);
      find(&local_f0,(long)this,local_dc);
      if (local_f0 == (long *)0x0) {
LAB_001187d0:
        *(undefined4 *)pCVar1 = 0;
      }
      else {
        plVar15 = std::
                  __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                  ::find<unsigned_int>
                            ((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                              *)&local_a0,&local_dc);
        plVar14 = local_90;
        if (((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
              *)&local_a0 !=
             (__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
              *)(this + 0x10)) && (plVar15 != (long *)0x0)) {
          local_80 = *(undefined4 *)(this + 0x30);
          param_2 = (ParcelFileDescriptor *)0x0;
          std::
          __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
          ::__assign_multi<std::__hash_const_iterator<std::__hash_node<unsigned_int,void*>*>>
                    ((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                      *)&local_a0,*(long **)(this + 0x20),(undefined8 *)0x0);
          plVar14 = local_90;
        }
        for (; plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
          if (local_dc != *(uint *)(plVar14 + 2)) {
            find(&local_118,(long)this,*(uint *)(plVar14 + 2));
            if (local_118 == (undefined *)0x0) {
              if (local_110 != (long *)0x0) {
                plVar15 = local_110 + 1;
                do {
                  lVar18 = *plVar15;
                  cVar4 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
                  if (bVar5) {
                    *plVar15 = lVar18 + -1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
LAB_0011851c:
                if (lVar18 == 0) {
                  (**(code **)(*local_110 + 0x10))(local_110);
                  std::__shared_weak_count::__release_weak();
                }
              }
            }
            else if (local_d0 < psStack_c8) {
              *(undefined **)local_d0 = local_118;
              *(long **)(local_d0 + 8) = local_110;
              local_118 = (undefined *)0x0;
              local_110 = (long *)0x0;
              local_d0 = local_d0 + 0x10;
            }
            else {
              std::
              vector<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>
              ::__push_back_slow_path<std::shared_ptr<OVR::OS::CdxSession>>
                        ((vector<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>
                          *)&local_d8,&local_118);
              if (local_110 != (long *)0x0) {
                plVar15 = local_110 + 1;
                do {
                  lVar18 = *plVar15;
                  cVar4 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
                  if (bVar5) {
                    *plVar15 = lVar18 + -1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                goto LAB_0011851c;
              }
            }
          }
        }
        if (local_d8 == local_d0) goto LAB_001187d0;
        uVar16 = (**(code **)(*local_f0 + 0x20))();
        if ((uVar16 & 1) == 0) {
          (**(code **)(*local_f0 + 0x50))();
          goto LAB_001187d0;
        }
        local_110 = (long *)0x0;
        uStack_108 = 0;
        local_f8 = 0xffffffffffffffff;
        local_118 = PTR_vtable_001337e8 + 0x10;
        android::os::ParcelFileDescriptor::ParcelFileDescriptor(aPStack_b0);
        android::os::ParcelFileDescriptor::ParcelFileDescriptor(aPStack_c0);
        uVar11 = getpagesize();
        uVar12 = (**(code **)(*local_f0 + 0x28))(local_f0);
        if (uVar12 == 1) {
          iVar9 = (**(code **)(*local_f0 + 0x30))();
          if (0 < iVar9) {
            uVar11 = (uVar11 + iVar9) - 1 & -uVar11;
            uVar16 = RawSharedMemoryProviderBase<unsigned_char,1,3>::init
                               ((long)&local_118,"CdxSharedMemory",(long)(int)uVar11,param_3,param_4
                                ,param_5,param_6,param_7);
            if ((uVar16 & 1) != 0) {
              iVar9 = dup(local_f8._4_4_);
              local_120[0] = -1;
              android::base::unique_fd_impl<android::base::DefaultCloser>::reset
                        ((unique_fd_impl<android::base::DefaultCloser> *)local_120,iVar9,0);
              iVar9 = local_120[0];
              local_120[0] = -1;
              android::base::unique_fd_impl<android::base::DefaultCloser>::reset
                        (auStack_a8,iVar9,local_120);
              android::base::unique_fd_impl<android::base::DefaultCloser>::reset
                        ((unique_fd_impl<android::base::DefaultCloser> *)local_120,-1,0);
              iVar9 = dup((int)local_f8);
              local_128[0] = -1;
              android::base::unique_fd_impl<android::base::DefaultCloser>::reset
                        ((unique_fd_impl<android::base::DefaultCloser> *)local_128,iVar9,0);
              iVar9 = local_128[0];
              local_128[0] = -1;
              android::base::unique_fd_impl<android::base::DefaultCloser>::reset
                        (auStack_b8,iVar9,local_128);
              param_2 = (ParcelFileDescriptor *)0x0;
              android::base::unique_fd_impl<android::base::DefaultCloser>::reset
                        ((unique_fd_impl<android::base::DefaultCloser> *)local_128,-1,0);
              goto LAB_00118680;
            }
            __android_log_print(6,(byte *)"CdxService","unable to allocate shared memory",param_3,
                                param_4,param_5,param_6,param_7);
          }
          (**(code **)(*local_f0 + 0x50))();
          *(undefined4 *)pCVar1 = 0;
        }
        else {
LAB_00118680:
          psVar22 = local_d8;
          psVar20 = local_d0;
LAB_00118684:
          for (; local_d0 = psVar20, local_d0 != psVar22; psVar22 = psVar22 + 0x10) {
            param_2 = (ParcelFileDescriptor *)(ulong)uVar12;
            uVar16 = (**(code **)(**(long **)psVar22 + 0x58))
                               (*(long **)psVar22,*(undefined4 *)(this + 0xf0));
            if ((uVar16 & 1) == 0) {
              param_2 = (ParcelFileDescriptor *)0xfffffff5;
              (**(code **)(**(long **)psVar22 + 0x70))
                        (*(long **)psVar22,*(undefined4 *)(this + 0xf0));
              psVar7 = local_d0;
              psVar19 = psVar22 + 0x10;
              psVar20 = psVar22;
              if (psVar19 != local_d0) goto LAB_001186e0;
              goto LAB_00118740;
            }
            psVar20 = local_d0;
          }
          psVar22 = local_d0;
          if ((local_d8 != local_d0) && (uVar12 == 1)) {
            param_2 = aPStack_b0;
            param_3 = (ulong)uVar11;
            (**(code **)(*local_f0 + 0x38))(local_f0,*(undefined4 *)(this + 0xf0));
            for (psVar22 = local_d8; psVar22 != local_d0; psVar22 = psVar22 + 0x10) {
              param_2 = aPStack_c0;
              param_3 = (ulong)uVar11;
              (**(code **)(**(long **)psVar22 + 0x38))
                        (*(long **)psVar22,*(undefined4 *)(this + 0xf0));
            }
          }
          if (local_d8 == psVar22) {
            local_144 = 0;
            psVar20 = psVar22;
          }
          else {
            this_00 = (__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                       *)(this + 0xf8);
            local_144 = 0;
            do {
              while (((byte)this[9] & 1) == 0) {
                if (uVar12 == 2) {
                  (**(code **)(*local_f0 + 0x48))(&local_140);
                  pvVar17 = (void *)CONCAT44(uStack_13c,local_140);
                  if (pvVar17 == local_138) {
                    bVar5 = true;
                    pvVar8 = local_138;
                  }
                  else {
                    psVar22 = local_d8;
                    if (local_d0 != local_d8) {
                      do {
                        param_2 = (ParcelFileDescriptor *)&local_140;
                        uVar16 = (**(code **)(**(long **)psVar22 + 0x60))
                                           (*(long **)psVar22,*(undefined4 *)(this + 0xf0));
                        if ((uVar16 & 1) == 0) {
                          param_2 = (ParcelFileDescriptor *)0xfffffff5;
                          (**(code **)(**(long **)psVar22 + 0x70))
                                    (*(long **)psVar22,*(undefined4 *)(this + 0xf0));
                          psVar7 = local_d0;
                          psVar20 = psVar22 + 0x10;
                          psVar19 = psVar22;
                          if (psVar20 != local_d0) {
                            do {
                              uVar2 = *(undefined8 *)psVar20;
                              uVar3 = *(undefined8 *)(psVar20 + 8);
                              *(undefined8 *)psVar20 = 0;
                              *(undefined8 *)(psVar20 + 8) = 0;
                              plVar14 = *(long **)(psVar19 + 8);
                              *(undefined8 *)psVar19 = uVar2;
                              *(undefined8 *)(psVar19 + 8) = uVar3;
                              if (plVar14 != (long *)0x0) {
                                plVar15 = plVar14 + 1;
                                do {
                                  lVar18 = *plVar15;
                                  cVar4 = '\x01';
                                  bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
                                  if (bVar5) {
                                    *plVar15 = lVar18 + -1;
                                    cVar4 = ExclusiveMonitorsStatus();
                                  }
                                } while (cVar4 != '\0');
                                if (lVar18 == 0) {
                                  (**(code **)(*plVar14 + 0x10))(plVar14);
                                  std::__shared_weak_count::__release_weak();
                                }
                              }
                              psVar20 = psVar20 + 0x10;
                              psVar19 = psVar19 + 0x10;
                            } while (psVar20 != psVar7);
                            psVar20 = local_d0;
                            if (local_d0 == psVar19) goto LAB_00118bd4;
                          }
                          do {
                            psVar20 = psVar20 + -0x10;
                            std::shared_ptr<OVR::OS::CdxSession>::~shared_ptr(psVar20);
                          } while (psVar19 != psVar20);
                        }
                        else {
                          psVar22 = psVar22 + 0x10;
                          psVar19 = local_d0;
                        }
LAB_00118bd4:
                        local_d0 = psVar19;
                      } while (local_d0 != psVar22);
                      pvVar17 = (void *)CONCAT44(uStack_13c,local_140);
                    }
                    bVar5 = false;
                    pvVar8 = local_138;
                  }
                  local_138 = pvVar17;
                  if (local_138 != (void *)0x0) {
                    operator_delete(local_138);
                    pvVar8 = local_138;
                  }
                }
                else {
                  psVar20 = local_d8;
                  psVar22 = local_d0;
                  if (uVar12 != 1) goto LAB_00118c38;
                  uVar13 = (**(code **)(*local_f0 + 0x40))();
                  uVar11 = 0xfffffff5;
                  if (-1 < (int)uVar13) {
                    uVar11 = local_144;
                  }
                  psVar20 = local_d8;
                  psVar22 = local_d0;
                  local_144 = uVar11;
                  if ((int)uVar13 < 1) goto LAB_00118c38;
                  psVar22 = local_d8;
                  if (local_d0 != local_d8) {
                    do {
                      param_2 = (ParcelFileDescriptor *)(ulong)uVar13;
                      uVar16 = (**(code **)(**(long **)psVar22 + 0x68))
                                         (*(long **)psVar22,*(undefined4 *)(this + 0xf0));
                      if ((uVar16 & 1) == 0) {
                        param_2 = (ParcelFileDescriptor *)0xfffffff5;
                        (**(code **)(**(long **)psVar22 + 0x70))
                                  (*(long **)psVar22,*(undefined4 *)(this + 0xf0));
                        psVar7 = local_d0;
                        psVar20 = psVar22 + 0x10;
                        psVar19 = psVar22;
                        if (psVar20 != local_d0) {
                          do {
                            uVar2 = *(undefined8 *)psVar20;
                            uVar3 = *(undefined8 *)(psVar20 + 8);
                            *(undefined8 *)psVar20 = 0;
                            *(undefined8 *)(psVar20 + 8) = 0;
                            plVar14 = *(long **)(psVar19 + 8);
                            *(undefined8 *)psVar19 = uVar2;
                            *(undefined8 *)(psVar19 + 8) = uVar3;
                            if (plVar14 != (long *)0x0) {
                              plVar15 = plVar14 + 1;
                              do {
                                lVar18 = *plVar15;
                                cVar4 = '\x01';
                                bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
                                if (bVar5) {
                                  *plVar15 = lVar18 + -1;
                                  cVar4 = ExclusiveMonitorsStatus();
                                }
                              } while (cVar4 != '\0');
                              if (lVar18 == 0) {
                                (**(code **)(*plVar14 + 0x10))(plVar14);
                                std::__shared_weak_count::__release_weak();
                              }
                            }
                            psVar20 = psVar20 + 0x10;
                            psVar19 = psVar19 + 0x10;
                          } while (psVar20 != psVar7);
                          psVar20 = local_d0;
                          if (local_d0 == psVar19) goto LAB_00118acc;
                        }
                        do {
                          psVar20 = psVar20 + -0x10;
                          std::shared_ptr<OVR::OS::CdxSession>::~shared_ptr(psVar20);
                        } while (psVar19 != psVar20);
                      }
                      else {
                        psVar22 = psVar22 + 0x10;
                        psVar19 = local_d0;
                      }
LAB_00118acc:
                      local_d0 = psVar19;
                    } while (local_d0 != psVar22);
                  }
                  bVar5 = false;
                  pvVar8 = local_138;
                }
                local_138 = pvVar8;
                psVar20 = local_d8;
                psVar22 = local_d0;
                if ((bVar5) || (local_d8 == local_d0)) goto LAB_00118c38;
              }
              std::__shared_mutex_base::lock();
              *(undefined4 *)(this + 9) = 0;
              plVar14 = std::
                        __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                        ::find<unsigned_int>(this_00,&local_dc);
              if (plVar14 != (long *)0x0) {
                std::
                __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                ::clear(this_00);
                std::__shared_mutex_base::unlock();
                local_144 = 0xfffffff5;
                psVar20 = local_d8;
                psVar22 = local_d0;
                break;
              }
              psVar22 = local_d8;
              if (local_d0 != local_d8) {
                do {
                  local_140 = CdxSession::getSessionId(*(CdxSession **)psVar22);
                  plVar14 = std::
                            __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                            ::find<unsigned_int>(this_00,&local_140);
                  if (plVar14 == (long *)0x0) {
                    psVar22 = psVar22 + 0x10;
                    psVar20 = local_d0;
                  }
                  else {
                    param_2 = (ParcelFileDescriptor *)0xfffffff5;
                    (**(code **)(**(long **)psVar22 + 0x70))
                              (*(long **)psVar22,*(undefined4 *)(this + 0xf0));
                    psVar7 = local_d0;
                    psVar19 = psVar22 + 0x10;
                    psVar20 = psVar22;
                    if (psVar19 != local_d0) {
                      do {
                        uVar2 = *(undefined8 *)psVar19;
                        uVar3 = *(undefined8 *)(psVar19 + 8);
                        *(undefined8 *)psVar19 = 0;
                        *(undefined8 *)(psVar19 + 8) = 0;
                        plVar14 = *(long **)(psVar20 + 8);
                        *(undefined8 *)psVar20 = uVar2;
                        *(undefined8 *)(psVar20 + 8) = uVar3;
                        if (plVar14 != (long *)0x0) {
                          plVar15 = plVar14 + 1;
                          do {
                            lVar18 = *plVar15;
                            cVar4 = '\x01';
                            bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
                            if (bVar5) {
                              *plVar15 = lVar18 + -1;
                              cVar4 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar4 != '\0');
                          if (lVar18 == 0) {
                            (**(code **)(*plVar14 + 0x10))(plVar14);
                            std::__shared_weak_count::__release_weak();
                          }
                        }
                        psVar19 = psVar19 + 0x10;
                        psVar20 = psVar20 + 0x10;
                      } while (psVar19 != psVar7);
                      psVar19 = local_d0;
                      if (local_d0 == psVar20) goto LAB_00118984;
                    }
                    do {
                      psVar19 = psVar19 + -0x10;
                      std::shared_ptr<OVR::OS::CdxSession>::~shared_ptr(psVar19);
                    } while (psVar20 != psVar19);
                  }
LAB_00118984:
                  local_d0 = psVar20;
                } while (local_d0 != psVar22);
              }
              std::
              __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
              ::clear(this_00);
              std::__shared_mutex_base::unlock();
              psVar20 = local_d8;
              psVar22 = local_d8;
            } while (local_d8 != local_d0);
          }
LAB_00118c38:
          uVar11 = 0xfffffff8;
          if (psVar20 != psVar22) {
            uVar11 = local_144;
          }
          (**(code **)(*local_f0 + 0x50))();
          psVar20 = local_d0;
          uVar2 = extraout_x1;
          for (psVar22 = local_d8; psVar22 != psVar20; psVar22 = psVar22 + 0x10) {
            param_2 = (ParcelFileDescriptor *)(ulong)uVar11;
            (**(code **)(**(long **)psVar22 + 0x70))(*(long **)psVar22,*(undefined4 *)(this + 0xf0))
            ;
            uVar2 = extraout_x1_00;
          }
          *(undefined4 *)(this + 8) = 0;
          run(this,uVar2,param_2,param_3,param_4,param_5,param_6,param_7);
        }
        android::os::ParcelFileDescriptor::~ParcelFileDescriptor(aPStack_c0);
        android::os::ParcelFileDescriptor::~ParcelFileDescriptor(aPStack_b0);
        RawSharedMemoryProviderBase<unsigned_char,1,3>::~RawSharedMemoryProviderBase
                  ((RawSharedMemoryProviderBase<unsigned_char,1,3> *)&local_118);
      }
      if (local_e8 != (long *)0x0) {
        plVar14 = local_e8 + 1;
        do {
          lVar18 = *plVar14;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar14,0x10);
          if (bVar5) {
            *plVar14 = lVar18 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (lVar18 == 0) {
          (**(code **)(*local_e8 + 0x10))(local_e8);
          std::__shared_weak_count::__release_weak();
        }
      }
      goto LAB_00118778;
    }
    std::
    __vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
    ::clear(this_01);
  }
  *(undefined4 *)pCVar1 = 0;
  std::__shared_mutex_base::unlock();
LAB_00118778:
  std::
  __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
  ::~__hash_table((__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
                   *)&local_a0);
  std::
  __vector_base<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>
  ::~__vector_base((__vector_base<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>
                    *)&local_d8);
LAB_00118788:
  if (*(long *)(lVar6 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_001186e0:
  do {
    uVar2 = *(undefined8 *)psVar19;
    uVar3 = *(undefined8 *)(psVar19 + 8);
    *(undefined8 *)psVar19 = 0;
    *(undefined8 *)(psVar19 + 8) = 0;
    plVar14 = *(long **)(psVar20 + 8);
    *(undefined8 *)psVar20 = uVar2;
    *(undefined8 *)(psVar20 + 8) = uVar3;
    if (plVar14 != (long *)0x0) {
      plVar15 = plVar14 + 1;
      do {
        lVar18 = *plVar15;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar5) {
          *plVar15 = lVar18 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (lVar18 == 0) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        std::__shared_weak_count::__release_weak();
      }
    }
    psVar19 = psVar19 + 0x10;
    psVar20 = psVar20 + 0x10;
  } while (psVar19 != psVar7);
  psVar19 = local_d0;
  if (local_d0 != psVar20) {
LAB_00118740:
    do {
      psVar19 = psVar19 + -0x10;
      std::shared_ptr<OVR::OS::CdxSession>::~shared_ptr(psVar19);
    } while (psVar20 != psVar19);
  }
  goto LAB_00118684;
}


// ==== 00118cec  OVR::OS::CdxCategory::dump  size=288

/* OVR::OS::CdxCategory::dump(int, android::Vector<android::String16> const&) */

undefined8 OVR::OS::CdxCategory::dump(long param_1,int param_2)

{
  long *plVar1;
  
  std::__shared_mutex_base::lock_shared();
  dprintf(param_2,"  Category: categoryId %d, sourceId %u, dispatching %d, resync %d\n",
          (ulong)*(uint *)(param_1 + 0xf0),(ulong)*(uint *)(param_1 + 0xf4),
          (ulong)(*(byte *)(param_1 + 8) & 1),(ulong)(*(byte *)(param_1 + 9) & 1));
  dprintf(param_2,"     ---sinks:");
  for (plVar1 = *(long **)(param_1 + 0x20); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    dprintf(param_2,"%u, ",(ulong)*(uint *)(plVar1 + 2));
  }
  dprintf(param_2,"\n");
  dprintf(param_2,"     ---abortList:");
  for (plVar1 = *(long **)(param_1 + 0x108); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    dprintf(param_2,"%u, ",(ulong)*(uint *)(plVar1 + 2));
  }
  dprintf(param_2,"\n");
  dprintf(param_2,"     ---number of pending tasks: %zu \n",
          *(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38) >> 3);
  std::__shared_mutex_base::unlock_shared();
  return 0;
}


// ==== 00118e0c  std::shared_ptr<OVR::OS::CdxSession>::~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::CdxSession>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::CdxSession>::~shared_ptr(shared_ptr<OVR::OS::CdxSession> *this)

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


// ==== 00118e64  OVR::OS::RawSharedMemoryProviderBase<unsigned_char,1,3>::~RawSharedMemoryProviderBase  size=84

/* OVR::OS::RawSharedMemoryProviderBase<unsigned char, 1, 3>::~RawSharedMemoryProviderBase() */

void __thiscall
OVR::OS::RawSharedMemoryProviderBase<unsigned_char,1,3>::~RawSharedMemoryProviderBase
          (RawSharedMemoryProviderBase<unsigned_char,1,3> *this)

{
  *(undefined **)this = PTR_vtable_001337f0 + 0x10;
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(this + 0x24),-1,0);
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(this + 0x20),-1,0);
  std::shared_ptr<unsigned_char>::~shared_ptr((shared_ptr<unsigned_char> *)(this + 8));
  return;
}


// ==== 00118eb8  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::~__hash_table  size=76

/* std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<unsigned int> >::~__hash_table() */

void __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::~__hash_table(__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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


// ==== 00118f04  OVR::OS::RawArrayReverseSharedMemoryProvider<unsigned_char>::~RawArrayReverseSharedMemoryProvider  size=36

/* OVR::OS::RawArrayReverseSharedMemoryProvider<unsigned
   char>::~RawArrayReverseSharedMemoryProvider() */

void __thiscall
OVR::OS::RawArrayReverseSharedMemoryProvider<unsigned_char>::~RawArrayReverseSharedMemoryProvider
          (RawArrayReverseSharedMemoryProvider<unsigned_char> *this)

{
  RawSharedMemoryProviderBase<unsigned_char,1,3>::~RawSharedMemoryProviderBase
            ((RawSharedMemoryProviderBase<unsigned_char,1,3> *)this);
  operator_delete(this);
  return;
}


// ==== 00118f28  std::shared_ptr<unsigned_char>::~shared_ptr  size=88

/* std::shared_ptr<unsigned char>::~shared_ptr() */

void __thiscall std::shared_ptr<unsigned_char>::~shared_ptr(shared_ptr<unsigned_char> *this)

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


// ==== 00118f80  android::base::unique_fd_impl<android::base::DefaultCloser>::reset  size=120

/* android::base::unique_fd_impl<android::base::DefaultCloser>::reset(int, void*) */

void __thiscall
android::base::unique_fd_impl<android::base::DefaultCloser>::reset
          (unique_fd_impl<android::base::DefaultCloser> *this,int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)__errno();
  uVar1 = *puVar2;
  if (*(int *)this != -1) {
    DefaultCloser::Close(*(int *)this);
  }
  *(int *)this = param_1;
  if (param_1 != -1) {
    DefaultCloser::Tag(param_1,param_2,this);
  }
  *puVar2 = uVar1;
  return;
}


// ==== 00118ff8  android::base::DefaultCloser::Close  size=76

/* android::base::DefaultCloser::Close(int, void*) */

ulong android::base::DefaultCloser::Close(int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (PTR_android_fdsan_close_with_tag_001337f8 != (undefined *)0x0) {
    uVar2 = android_fdsan_create_owner_tag(3);
    uVar3 = android_fdsan_close_with_tag(param_1,uVar2);
    return uVar3;
  }
  uVar1 = close(param_1);
  return (ulong)uVar1;
}


// ==== 00119044  android::base::DefaultCloser::Tag  size=92

/* android::base::DefaultCloser::Tag(int, void*, void*) */

void android::base::DefaultCloser::Tag(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (PTR_android_fdsan_exchange_owner_tag_00133800 != (undefined *)0x0) {
    uVar1 = android_fdsan_create_owner_tag(3);
    uVar2 = android_fdsan_create_owner_tag(3,param_3);
    android_fdsan_exchange_owner_tag(param_1,uVar1,uVar2);
  }
  return;
}


// ==== 001190a0  std::__vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>::~__vector_base  size=56

/* std::__vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >, std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> > > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
::~__vector_base(__vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
                 *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 001190d8  std::__vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>::clear  size=76

/* std::__vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >, std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> > > >::clear() */

void __thiscall
std::
__vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
::clear(__vector_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
        *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  puVar1 = *(undefined8 **)this;
  puVar3 = *(undefined8 **)(this + 8);
  while (puVar3 != puVar1) {
    puVar3 = puVar3 + -1;
    pvVar2 = (void *)*puVar3;
    *puVar3 = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
  }
  *(undefined8 **)(this + 8) = puVar1;
  return;
}


// ==== 00119124  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::clear  size=100

/* std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<unsigned int> >::clear() */

void __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::clear(__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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


// ==== 00119188  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::find<unsigned_int>  size=180

/* std::__hash_iterator<std::__hash_node<unsigned int, void*>*> std::__hash_table<unsigned int,
   std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<unsigned int>
   >::find<unsigned int>(unsigned int const&) */

long * __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::find<unsigned_int>
          (__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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


// ==== 0011923c  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::__emplace_unique_key_args<unsigned_int,unsigned_int_const&>  size=504

/* std::pair<std::__hash_iterator<std::__hash_node<unsigned int, void*>*>, bool>
   std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<unsigned int> >::__emplace_unique_key_args<unsigned int, unsigned int
   const&>(unsigned int const&, unsigned int const&) */

long * __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::__emplace_unique_key_args<unsigned_int,unsigned_int_const&>
          (__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
           *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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
  
  uVar10 = *(ulong *)(this + 8);
  uVar1 = *param_1;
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
    plVar9 = *(long **)(*(long *)this + unaff_x24 * 8);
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
  uVar2 = *param_2;
  *plVar9 = 0;
  plVar9[1] = uVar11;
  *(undefined4 *)(plVar9 + 2) = uVar2;
  if ((uVar10 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar10 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar6 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar6 <= uVar10) {
      uVar6 = uVar10;
    }
    rehash(this,uVar6);
    uVar10 = *(ulong *)(this + 8);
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
  lVar7 = *(long *)this;
  plVar4 = *(long **)(lVar7 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    p_Var5 = this + 0x10;
    *plVar9 = *(long *)p_Var5;
    *(long **)p_Var5 = plVar9;
    *(__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
      **)(lVar7 + unaff_x24 * 8) = p_Var5;
    if (*plVar9 == 0) goto LAB_0011940c;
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
    plVar4 = (long *)(*(long *)this + uVar11 * 8);
  }
  else {
    *plVar9 = *plVar4;
  }
  *plVar4 = (long)plVar9;
LAB_0011940c:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar9;
}


// ==== 00119434  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::rehash  size=228

/* std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<unsigned int> >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::rehash(__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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
      if (uVar1 < uVar2) goto LAB_001194f8;
    }
    return;
  }
LAB_001194f8:
  __rehash(this,param_1);
  return;
}


// ==== 00119518  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::__rehash  size=368

/* std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<unsigned int> >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::__rehash(__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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
      *(__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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


// ==== 00119688  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::__erase_unique<unsigned_int>  size=52

/* unsigned long std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned
   int>, std::allocator<unsigned int> >::__erase_unique<unsigned int>(unsigned int const&) */

long * __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::__erase_unique<unsigned_int>
          (__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
           *this,uint *param_1)

{
  long *plVar1;
  
  plVar1 = find<unsigned_int>(this,param_1);
  if (plVar1 != (long *)0x0) {
    erase(this,plVar1);
    plVar1 = (long *)0x1;
  }
  return plVar1;
}


// ==== 001196bc  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::erase  size=96

/* std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<unsigned int> >::erase(std::__hash_const_iterator<std::__hash_node<unsigned int,
   void*>*>) */

long __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::erase(__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
        *this,long *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  void *local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar3 = *param_1;
  remove(local_40,(long *)this,param_1);
  pvVar2 = local_40[0];
  local_40[0] = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011971c  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::remove  size=308

/* std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<unsigned int> >::remove(std::__hash_const_iterator<std::__hash_node<unsigned int,
   void*>*>) */

void std::
     __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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
    if (uVar7 == uVar4) goto LAB_001197e8;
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
    if (uVar7 == uVar4) goto LAB_001197e8;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_001197e8:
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


// ==== 00119850  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::__emplace_unique_key_args<unsigned_int,unsigned_int&>  size=504

/* std::pair<std::__hash_iterator<std::__hash_node<unsigned int, void*>*>, bool>
   std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<unsigned int> >::__emplace_unique_key_args<unsigned int, unsigned int&>(unsigned
   int const&, unsigned int&) */

long * __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::__emplace_unique_key_args<unsigned_int,unsigned_int&>
          (__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
           *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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
  
  uVar10 = *(ulong *)(this + 8);
  uVar1 = *param_1;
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
    plVar9 = *(long **)(*(long *)this + unaff_x24 * 8);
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
  uVar2 = *param_2;
  *plVar9 = 0;
  plVar9[1] = uVar11;
  *(undefined4 *)(plVar9 + 2) = uVar2;
  if ((uVar10 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar10 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar6 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar6 <= uVar10) {
      uVar6 = uVar10;
    }
    rehash(this,uVar6);
    uVar10 = *(ulong *)(this + 8);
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
  lVar7 = *(long *)this;
  plVar4 = *(long **)(lVar7 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    p_Var5 = this + 0x10;
    *plVar9 = *(long *)p_Var5;
    *(long **)p_Var5 = plVar9;
    *(__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
      **)(lVar7 + unaff_x24 * 8) = p_Var5;
    if (*plVar9 == 0) goto LAB_00119a20;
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
    plVar4 = (long *)(*(long *)this + uVar11 * 8);
  }
  else {
    *plVar9 = *plVar4;
  }
  *plVar4 = (long)plVar9;
LAB_00119a20:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar9;
}


// ==== 00119a48  std::vector<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>::__push_back_slow_path<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>  size=336

/* void std::vector<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >, std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   > > >::__push_back_slow_path<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> > >(std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >&&) */

void __thiscall
std::
vector<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
::
__push_back_slow_path<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
          (vector<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
           *this,undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  vector<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
  *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar8 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar9 = lVar8 + 1;
  if (uVar9 >> 0x3d != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00119b94;
  }
  lVar5 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar5 >> 3) < 0xfffffffffffffff) {
    uVar6 = lVar5 >> 2;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    local_58 = 0;
    if (uVar9 != 0) {
      if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_00119adc;
    }
    pvVar2 = (void *)0x0;
  }
  else {
    uVar9 = 0x1fffffffffffffff;
LAB_00119adc:
    local_58 = 0;
    pvVar2 = operator_new(uVar9 << 3);
  }
  puVar3 = (undefined8 *)((long)pvVar2 + lVar8 * 8);
  uVar4 = *param_1;
  *param_1 = 0;
  puVar7 = puVar3 + 1;
  *puVar3 = uVar4;
  local_70 = *(undefined8 **)this;
  local_60 = *(undefined8 **)(this + 8);
  if (local_60 != local_70) {
    do {
      local_60 = local_60 + -1;
      uVar4 = *local_60;
      *local_60 = 0;
      puVar3[-1] = uVar4;
      puVar3 = puVar3 + -1;
    } while (local_70 != local_60);
    local_70 = *(undefined8 **)this;
    local_60 = *(undefined8 **)(this + 8);
  }
  *(undefined8 **)this = puVar3;
  *(undefined8 **)(this + 8) = puVar7;
  local_58 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar9 * 8);
  local_68 = local_70;
  __split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>&>
  ::~__split_buffer((__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>&>
                     *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00119b94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119b98  std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>&>::~__split_buffer  size=56

/* std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >, std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> > >&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>&>
::~__split_buffer(__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>&>
                  *this)

{
  __destruct_at_end(this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00119bd0  std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>&>::__destruct_at_end  size=80

/* std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >, std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >
   >&>::__destruct_at_end(std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >*) */

void __thiscall
std::
__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>&>
::__destruct_at_end(__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>&>
                    *this,long param_1)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != param_1) {
    *(long *)(this + 0x10) = lVar2 + -8;
    pvVar1 = *(void **)(lVar2 + -8);
    *(undefined8 *)(lVar2 + -8) = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    lVar2 = *(long *)(this + 0x10);
  }
  return;
}


// ==== 00119c20  std::__vector_base<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>::~__vector_base  size=108

/* std::__vector_base<std::shared_ptr<OVR::OS::CdxSession>,
   std::allocator<std::shared_ptr<OVR::OS::CdxSession> > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>
::~__vector_base(__vector_base<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>
                 *this)

{
  shared_ptr<OVR::OS::CdxSession> *psVar1;
  shared_ptr<OVR::OS::CdxSession> *this_00;
  shared_ptr<OVR::OS::CdxSession> *psVar2;
  
  psVar2 = *(shared_ptr<OVR::OS::CdxSession> **)this;
  if (psVar2 == (shared_ptr<OVR::OS::CdxSession> *)0x0) {
    return;
  }
  this_00 = *(shared_ptr<OVR::OS::CdxSession> **)(this + 8);
  psVar1 = psVar2;
  if (this_00 != psVar2) {
    do {
      this_00 = this_00 + -0x10;
      shared_ptr<OVR::OS::CdxSession>::~shared_ptr(this_00);
    } while (psVar2 != this_00);
    psVar1 = *(shared_ptr<OVR::OS::CdxSession> **)this;
  }
  *(shared_ptr<OVR::OS::CdxSession> **)(this + 8) = psVar2;
  operator_delete(psVar1);
  return;
}


// ==== 00119c8c  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::__assign_multi<std::__hash_const_iterator<std::__hash_node<unsigned_int,void*>*>>  size=212

/* void std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<unsigned int>
   >::__assign_multi<std::__hash_const_iterator<std::__hash_node<unsigned int, void*>*>
   >(std::__hash_const_iterator<std::__hash_node<unsigned int, void*>*>,
   std::__hash_const_iterator<std::__hash_node<unsigned int, void*>*>) */

void __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::__assign_multi<std::__hash_const_iterator<std::__hash_node<unsigned_int,void*>*>>
          (__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
           *this,long *param_1,undefined8 *param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  lVar3 = *(long *)(this + 8);
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      *(undefined8 *)(*(long *)this + lVar4 * 8) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar3 != lVar4);
    plVar5 = *(long **)(this + 0x10);
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    while (plVar5 != (long *)0x0) {
      if (param_1 == param_2) goto LAB_00119d1c;
      uVar1 = *(uint *)(param_1 + 2);
      *(uint *)(plVar5 + 2) = uVar1;
      plVar6 = (long *)*plVar5;
      plVar5[1] = (ulong)uVar1;
      plVar2 = __node_insert_multi_prepare(this,(ulong)uVar1,(int *)(plVar5 + 2));
      __node_insert_multi_perform(this,plVar5,plVar2);
      param_1 = (long *)*param_1;
      plVar5 = plVar6;
    }
  }
LAB_00119d44:
  for (; param_1 != param_2; param_1 = (long *)*param_1) {
    __emplace_multi<unsigned_int_const&>(this,(uint *)(param_1 + 2));
  }
  return;
LAB_00119d1c:
  do {
    plVar2 = (long *)*plVar5;
    operator_delete(plVar5);
    plVar5 = plVar2;
  } while (plVar2 != (long *)0x0);
  goto LAB_00119d44;
}


// ==== 00119d60  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::__node_insert_multi_prepare  size=336

/* std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<unsigned int> >::__node_insert_multi_prepare(unsigned long, unsigned int&) */

long * __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::__node_insert_multi_prepare
          (__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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


// ==== 00119eb0  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::__node_insert_multi_perform  size=240

/* std::__hash_table<unsigned int, std::hash<unsigned int>, std::equal_to<unsigned int>,
   std::allocator<unsigned int> >::__node_insert_multi_perform(std::__hash_node<unsigned int,
   void*>*, std::__hash_node_base<std::__hash_node<unsigned int, void*>*>*) */

void __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::__node_insert_multi_perform
          (__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
           *this,long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  __hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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
    *(__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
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


// ==== 00119fa0  std::__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>::__emplace_multi<unsigned_int_const&>  size=96

/* std::__hash_iterator<std::__hash_node<unsigned int, void*>*> std::__hash_table<unsigned int,
   std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<unsigned int>
   >::__emplace_multi<unsigned int const&>(unsigned int const&) */

long * __thiscall
std::
__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
::__emplace_multi<unsigned_int_const&>
          (__hash_table<unsigned_int,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<unsigned_int>>
           *this,uint *param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  
  plVar2 = (long *)operator_new(0x18);
  uVar1 = *param_1;
  *(uint *)(plVar2 + 2) = uVar1;
  *plVar2 = 0;
  plVar2[1] = (ulong)uVar1;
  plVar3 = __node_insert_multi_prepare(this,(ulong)uVar1,(int *)(plVar2 + 2));
  __node_insert_multi_perform(this,plVar2,plVar3);
  return plVar2;
}


// ==== 0011a000  std::vector<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>::__push_back_slow_path<std::shared_ptr<OVR::OS::CdxSession>>  size=248

/* void std::vector<std::shared_ptr<OVR::OS::CdxSession>,
   std::allocator<std::shared_ptr<OVR::OS::CdxSession> >
   >::__push_back_slow_path<std::shared_ptr<OVR::OS::CdxSession>
   >(std::shared_ptr<OVR::OS::CdxSession>&&) */

void __thiscall
std::
vector<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>::
__push_back_slow_path<std::shared_ptr<OVR::OS::CdxSession>>
          (vector<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>
           *this,undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  void *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  void *local_58;
  vector<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>
  *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3c != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_0011a0f4;
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 4) < 0x7ffffffffffffff) {
    uVar3 = lVar2 >> 3;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 != 0) {
      if (uVar5 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0011a084;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0xfffffffffffffff;
LAB_0011a084:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 4);
  }
  puStack_68 = (undefined8 *)((long)local_70 + lVar4 * 0x10);
  uVar6 = *param_1;
  local_58 = (void *)((long)local_70 + uVar5 * 0x10);
  local_60 = puStack_68 + 2;
  puStack_68[1] = param_1[1];
  *puStack_68 = uVar6;
  *param_1 = 0;
  param_1[1] = 0;
  __swap_out_circular_buffer(this,&local_70);
  __split_buffer<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>&>
  ::~__split_buffer((__split_buffer<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>&>
                     *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0011a0f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a0f8  std::vector<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>::__swap_out_circular_buffer  size=120

/* std::vector<std::shared_ptr<OVR::OS::CdxSession>,
   std::allocator<std::shared_ptr<OVR::OS::CdxSession> >
   >::__swap_out_circular_buffer(std::__split_buffer<std::shared_ptr<OVR::OS::CdxSession>,
   std::allocator<std::shared_ptr<OVR::OS::CdxSession> >&>&) */

void __thiscall
std::
vector<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>::
__swap_out_circular_buffer
          (vector<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>>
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


// ==== 0011a170  std::__split_buffer<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>&>::~__split_buffer  size=80

/* std::__split_buffer<std::shared_ptr<OVR::OS::CdxSession>,
   std::allocator<std::shared_ptr<OVR::OS::CdxSession> >&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>&>
::~__split_buffer(__split_buffer<std::shared_ptr<OVR::OS::CdxSession>,std::allocator<std::shared_ptr<OVR::OS::CdxSession>>&>
                  *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(shared_ptr<OVR::OS::CdxSession> **)(this + 0x10) =
         (shared_ptr<OVR::OS::CdxSession> *)(lVar2 + -0x10);
    shared_ptr<OVR::OS::CdxSession>::~shared_ptr((shared_ptr<OVR::OS::CdxSession> *)(lVar2 + -0x10))
    ;
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011a1c0  OVR::OS::RawSharedMemoryProviderBase<unsigned_char,1,3>::init  size=648

/* OVR::OS::RawSharedMemoryProviderBase<unsigned char, 1, 3>::init(char const*, unsigned long) */

void OVR::OS::RawSharedMemoryProviderBase<unsigned_char,1,3>::init
               (long param_1,undefined8 param_2,size_t param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  char *pcVar10;
  long *plVar11;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar4 = ashmem_create_region(param_2,param_3);
  local_58._0_4_ = -1;
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)&local_58,iVar4,0);
  iVar4 = (int)local_58;
  local_58 = CONCAT44(local_58._4_4_,0xffffffff);
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(param_1 + 0x20),iVar4,&local_58);
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)&local_58,-1,0);
  *(size_t *)(param_1 + 0x18) = param_3;
  if (*(int *)(param_1 + 0x20) < 0) {
    pcVar10 = "Failed to allocate shared memory for %s: %s";
  }
  else {
    mapMemory<unsigned_char>(&local_58,*(int *)(param_1 + 0x20),1,param_3,0);
    plVar9 = local_50;
    uVar7 = local_58;
    local_58 = 0;
    local_50 = (long *)0x0;
    plVar11 = *(long **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar7;
    *(long **)(param_1 + 0x10) = plVar9;
    if (plVar11 != (long *)0x0) {
      plVar9 = plVar11 + 1;
      do {
        lVar8 = *plVar9;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar2) {
          *plVar9 = lVar8 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (lVar8 == 0) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (local_50 != (long *)0x0) {
      plVar9 = local_50 + 1;
      do {
        lVar8 = *plVar9;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar9,0x10);
        if (bVar2) {
          *plVar9 = lVar8 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (lVar8 == 0) {
        (**(code **)(*local_50 + 0x10))(local_50);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (*(long *)(param_1 + 8) == 0) {
      pcVar10 = "Failed to map shared memory for %s: %s";
    }
    else {
      iVar4 = dup(*(int *)(param_1 + 0x20));
      android::base::unique_fd_impl<android::base::DefaultCloser>::reset
                ((unique_fd_impl<android::base::DefaultCloser> *)(param_1 + 0x24),iVar4,0);
      if (*(int *)(param_1 + 0x24) < 0) {
        pcVar10 = "Failed to duplicate shared memory handle for %s: %s";
      }
      else {
        iVar4 = ashmem_set_prot_region(*(int *)(param_1 + 0x24),3);
        if (iVar4 == 0) {
          mapMemory<unsigned_char>(&local_58,*(int *)(param_1 + 0x24),2,param_3,0);
          if (local_50 != (long *)0x0) {
            plVar9 = local_50 + 1;
            do {
              lVar8 = *plVar9;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(plVar9,0x10);
              if (bVar2) {
                *plVar9 = lVar8 + -1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (lVar8 == 0) {
              (**(code **)(*local_50 + 0x10))(local_50);
              std::__shared_weak_count::__release_weak();
            }
          }
          uVar7 = 1;
          goto LAB_0011a3c4;
        }
        pcVar10 = "Failed to set protection on client shared memory %s: %s";
      }
    }
  }
  piVar5 = (int *)__errno();
  pcVar6 = strerror(*piVar5);
  __android_log_print(6,(byte *)"CdxService",pcVar10,param_2,pcVar6,param_6,param_7,param_8);
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(param_1 + 0x24),-1,0);
  plVar9 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (plVar9 != (long *)0x0) {
    plVar11 = plVar9 + 1;
    do {
      lVar8 = *plVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar2) {
        *plVar11 = lVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar8 == 0) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      std::__shared_weak_count::__release_weak();
    }
  }
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(param_1 + 0x20),-1,0);
  uVar7 = 0;
LAB_0011a3c4:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 0011a448  OVR::OS::mapMemory<unsigned_char>  size=128

/* std::shared_ptr<unsigned char> OVR::OS::mapMemory<unsigned char>(int, int, unsigned long, long)
    */

void __thiscall
OVR::OS::mapMemory<unsigned_char>
          (undefined8 *param_1_00,int param_2,int param_3,size_t param_4,__off_t param_5)

{
  undefined *puVar1;
  void *pvVar2;
  long *plVar3;
  
  pvVar2 = mmap((void *)0x0,param_4,param_3,1,param_2,param_5);
  if (pvVar2 == (void *)0xffffffffffffffff) {
    *param_1_00 = 0;
    param_1_00[1] = 0;
  }
  else {
    *param_1_00 = pvVar2;
    plVar3 = (long *)operator_new(0x28);
    puVar1 = PTR_vtable_00133808;
    plVar3[2] = 0;
    plVar3[3] = (long)pvVar2;
    plVar3[4] = param_4;
    param_1_00[1] = plVar3;
    *plVar3 = (long)(puVar1 + 0x10);
    plVar3[1] = 0;
  }
  return;
}


// ==== 0011a4c8  std::__shared_ptr_pointer<OVR::OS::CdxSessionManager*,std::default_delete<OVR::OS::CdxSessionManager>,std::allocator<OVR::OS::CdxSessionManager>>::~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<OVR::OS::CdxSessionManager*,
   std::default_delete<OVR::OS::CdxSessionManager>, std::allocator<OVR::OS::CdxSessionManager>
   >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<OVR::OS::CdxSessionManager*,std::default_delete<OVR::OS::CdxSessionManager>,std::allocator<OVR::OS::CdxSessionManager>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<OVR::OS::CdxSessionManager*,std::default_delete<OVR::OS::CdxSessionManager>,std::allocator<OVR::OS::CdxSessionManager>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0011a4ec  std::__shared_ptr_pointer<unsigned_char*,OVR::OS::mapMemory<unsigned_char>(int,int,unsigned_long,long)::{lambda(void*)#1},std::allocator<unsigned_char>>::__on_zero_shared  size=12

/* std::__shared_ptr_pointer<unsigned char*, OVR::OS::mapMemory<unsigned char>(int, int, unsigned
   long, long)::{lambda(void*)#1}, std::allocator<unsigned char> >::__on_zero_shared() */

int __thiscall
std::
__shared_ptr_pointer<unsigned_char*,OVR::OS::mapMemory<unsigned_char>(int,int,unsigned_long,long)::{lambda(void*)#1},std::allocator<unsigned_char>>
::__on_zero_shared(__shared_ptr_pointer<unsigned_char*,OVR::OS::mapMemory<unsigned_char>(int,int,unsigned_long,long)::_lambda(void*)_1_,std::allocator<unsigned_char>>
                   *this)

{
  int iVar1;
  
  iVar1 = munmap(*(void **)(this + 0x18),*(size_t *)(this + 0x20));
  return iVar1;
}


// ==== 0011a4f8  std::__shared_ptr_pointer<unsigned_char*,OVR::OS::mapMemory<unsigned_char>(int,int,unsigned_long,long)::{lambda(void*)#1},std::allocator<unsigned_char>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<unsigned char*, OVR::OS::mapMemory<unsigned char>(int, int, unsigned
   long, long)::{lambda(void*)#1}, std::allocator<unsigned char> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<unsigned_char*,OVR::OS::mapMemory<unsigned_char>(int,int,unsigned_long,long)::{lambda(void*)#1},std::allocator<unsigned_char>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<unsigned_char*,OVR::OS::mapMemory<unsigned_char>(int,int,unsigned_long,long)::_lambda(void*)_1_,std::allocator<unsigned_char>>
           *this)

{
  (*(code *)PTR_operator_delete_001339a8)();
  return;
}


// ==== 0011a4fc  OVR::OS::CdxService::CdxService  size=332

/* OVR::OS::CdxService::CdxService() */

void __thiscall OVR::OS::CdxService::CdxService(CdxService *this,long *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  CdxTaskManager *this_00;
  long lVar5;
  long local_48;
  long *local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  oculus::internal::cdx::ICdxService::ICdxService((ICdxService *)this,param_1 + 3);
  android::BBinder::BBinder((BBinder *)(this + 8));
  lVar5 = param_1[2];
  *(long *)this = lVar5;
  *(long *)(this + *(long *)(lVar5 + -0x18)) = param_1[0xb];
  *(long *)(this + 8) = param_1[0xc];
  lVar5 = param_1[1];
  *(long *)this = lVar5;
  *(long *)(this + *(long *)(lVar5 + -0x18)) = param_1[0xd];
  *(long *)(this + 8) = param_1[0xe];
  lVar5 = *param_1;
  *(long *)this = lVar5;
  *(long *)(this + *(long *)(lVar5 + -0x18)) = param_1[0xf];
  *(long *)(this + 8) = param_1[0x10];
  CdxSessionManager::create((shared_ptr<OVR::OS::CdxSessionManager> *)(this + 0x20));
  this_00 = (CdxTaskManager *)operator_new(0xe8);
  local_48 = 0;
  if (*(long *)(this + 0x20) != 0) {
    local_48 = *(long *)(this + 0x20) + 0x10;
  }
  local_40 = *(long **)(this + 0x28);
  if (local_40 != (long *)0x0) {
    plVar1 = local_40 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  CdxTaskManager::CdxTaskManager(this_00,3,&local_48);
  *(CdxTaskManager **)(this + 0x30) = this_00;
  if (local_40 != (long *)0x0) {
    plVar1 = local_40 + 1;
    do {
      lVar5 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar5 == 0) {
      (**(code **)(*local_40 + 0x10))(local_40);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a648  OVR::OS::CdxService::CdxService  size=300

/* OVR::OS::CdxService::CdxService() */

void __thiscall OVR::OS::CdxService::CdxService(CdxService *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  CdxTaskManager *this_00;
  long lVar7;
  long local_48;
  long *local_40;
  long local_38;
  
  lVar6 = tpidr_el0;
  local_38 = *(long *)(lVar6 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x38));
  oculus::internal::cdx::ICdxService::ICdxService
            ((ICdxService *)this,(long *)(PTR_VTT_00133810 + 0x18));
  android::BBinder::BBinder((BBinder *)(this + 8));
  puVar1 = PTR_vtable_00133818 + 0x18;
  puVar2 = PTR_vtable_00133818 + 0x98;
  *(undefined **)(this + 0x38) = PTR_vtable_00133818 + 0x158;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  CdxSessionManager::create((shared_ptr<OVR::OS::CdxSessionManager> *)(this + 0x20));
  this_00 = (CdxTaskManager *)operator_new(0xe8);
  local_48 = 0;
  if (*(long *)(this + 0x20) != 0) {
    local_48 = *(long *)(this + 0x20) + 0x10;
  }
  local_40 = *(long **)(this + 0x28);
  if (local_40 != (long *)0x0) {
    plVar3 = local_40 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar5) {
        *plVar3 = *plVar3 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  CdxTaskManager::CdxTaskManager(this_00,3,&local_48);
  *(CdxTaskManager **)(this + 0x30) = this_00;
  if (local_40 != (long *)0x0) {
    plVar3 = local_40 + 1;
    do {
      lVar7 = *plVar3;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar5) {
        *plVar3 = lVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (lVar7 == 0) {
      (**(code **)(*local_40 + 0x10))(local_40);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a774  OVR::OS::CdxService::setupSource  size=140

/* OVR::OS::CdxService::setupSource(int, android::sp<oculus::internal::cdx::ICdxListener> const&,
   int*) */

void __thiscall
OVR::OS::CdxService::setupSource
          (CdxService *this,undefined4 param_1,long *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  CdxSessionManager *this_00;
  
  this_00 = *(CdxSessionManager **)(this + 0x20);
  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingUid();
  android::IPCThreadState::self();
  uVar2 = android::IPCThreadState::getCallingPid();
  iVar3 = CdxSessionManager::add(this_00,uVar1,uVar2,0,param_1,param_2,param_3);
  if (iVar3 != 0) {
    android::binder::Status::fromServiceSpecificError(iVar3);
    return;
  }
  android::binder::Status::ok();
  return;
}


// ==== 0011a800  OVR::OS::CdxService::setupSink  size=140

/* OVR::OS::CdxService::setupSink(std::vector<int, std::allocator<int> > const&,
   android::sp<oculus::internal::cdx::ICdxListener> const&, int, int*) */

void __thiscall
OVR::OS::CdxService::setupSink
          (CdxService *this,long *param_1,long *param_2,undefined8 param_4_00,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  CdxSessionManager *this_00;
  
  this_00 = *(CdxSessionManager **)(this + 0x20);
  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingUid();
  android::IPCThreadState::self();
  uVar2 = android::IPCThreadState::getCallingPid();
  iVar3 = CdxSessionManager::add(this_00,uVar1,uVar2,1,param_1,param_2,param_4);
  if (iVar3 != 0) {
    android::binder::Status::fromServiceSpecificError(iVar3);
    return;
  }
  android::binder::Status::ok();
  return;
}


// ==== 0011a88c  OVR::OS::CdxService::close  size=100

/* OVR::OS::CdxService::close(int) */

void __thiscall OVR::OS::CdxService::close(CdxService *this,undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(this + 0x20);
  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingUid();
  iVar2 = (**(code **)*puVar3)(puVar3,uVar1,param_1);
  if (iVar2 != 0) {
    android::binder::Status::fromServiceSpecificError(iVar2);
    return;
  }
  android::binder::Status::ok();
  return;
}


// ==== 0011a8f0  OVR::OS::CdxService::abort  size=108

/* OVR::OS::CdxService::abort(int, int) */

void __thiscall OVR::OS::CdxService::abort(CdxService *this,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x30);
  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingUid();
  iVar2 = (**(code **)(*plVar3 + 0x10))(plVar3,uVar1,param_1,param_2);
  if (iVar2 != 0) {
    android::binder::Status::fromServiceSpecificError(iVar2);
    return;
  }
  android::binder::Status::ok();
  return;
}


// ==== 0011a95c  OVR::OS::CdxService::hasNewData  size=92

/* OVR::OS::CdxService::hasNewData(int) */

void OVR::OS::CdxService::hasNewData
               (long param_1,uint param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x30);
  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingUid();
  uVar2 = CdxTaskManager::hasNewData
                    (lVar3,uVar1 & 0xffffffff,(ulong)param_2,param_4,param_5,param_6,param_7,param_8
                    );
  if ((int)uVar2 != 0) {
    android::binder::Status::fromServiceSpecificError((int)uVar2);
    return;
  }
  android::binder::Status::ok();
  return;
}


// ==== 0011a9b8  OVR::OS::CdxService::requestData  size=100

/* OVR::OS::CdxService::requestData(int, int) */

void OVR::OS::CdxService::requestData
               (long param_1,uint param_2,uint param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x30);
  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingUid();
  uVar2 = CdxTaskManager::requestData
                    (lVar3,uVar1 & 0xffffffff,(ulong)param_2,(ulong)param_3,param_5,param_6,param_7,
                     param_8);
  if ((int)uVar2 != 0) {
    android::binder::Status::fromServiceSpecificError((int)uVar2);
    return;
  }
  android::binder::Status::ok();
  return;
}


// ==== 0011aa1c  OVR::OS::CdxService::dump  size=104

/* OVR::OS::CdxService::dump(int, android::Vector<android::String16> const&) */

undefined8 OVR::OS::CdxService::dump(long param_1,int param_2)

{
  dprintf(param_2,"CdxService properties:\n");
  if (*(long *)(param_1 + 0x20) != 0) {
    CdxSessionManager::dump(*(long *)(param_1 + 0x20),param_2);
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    CdxTaskManager::dump(*(long *)(param_1 + 0x30),param_2);
  }
  return 0;
}


// ==== 0011aa84  OVR::OS::CdxService::dump  size=28

/* non-virtual thunk to OVR::OS::CdxService::dump(int, android::Vector<android::String16> const&) */

undefined8 __thiscall OVR::OS::CdxService::dump(CdxService *this,int param_1)

{
  dump((long)(this + -8),param_1);
  return 0;
}


// ==== 0011aaa0  android::BpInterface<oculus::internal::cdx::ICdxListener>::~BpInterface  size=4

/* virtual thunk to android::BpInterface<oculus::internal::cdx::ICdxListener>::~BpInterface() */

void __thiscall android::BpInterface<oculus::internal::cdx::ICdxListener>::~BpInterface(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x11aaa4);
  (*pcVar1)();
}


// ==== 0011aaa4  android::BnInterface<oculus::internal::cdx::ICdxService>::onAsBinder  size=8

/* android::BnInterface<oculus::internal::cdx::ICdxService>::onAsBinder() */

BnInterface<oculus::internal::cdx::ICdxService> * __thiscall
android::BnInterface<oculus::internal::cdx::ICdxService>::onAsBinder
          (BnInterface<oculus::internal::cdx::ICdxService> *this)

{
  return this + 8;
}


// ==== 0011aaac  android::BnInterface<oculus::internal::cdx::ICdxService>::getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::cdx::ICdxService>::getInterfaceDescriptor() const */

void android::BnInterface<oculus::internal::cdx::ICdxService>::getInterfaceDescriptor(void)

{
  (*(code *)PTR_getInterfaceDescriptor_00133bd0)();
  return;
}


// ==== 0011aab0  android::BnInterface<oculus::internal::cdx::ICdxService>::queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::cdx::ICdxService>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::cdx::ICdxService>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_00133820;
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


// ==== 0011ab4c  android::BnInterface<oculus::internal::cdx::ICdxService>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::cdx::ICdxService>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::cdx::ICdxService>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<oculus::internal::cdx::ICdxService> *this,
          undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<oculus::internal::cdx::ICdxService> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00133820;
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


// ==== 0011abe8  android::BnInterface<oculus::internal::cdx::ICdxService>::getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::cdx::ICdxService>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<oculus::internal::cdx::ICdxService>::getInterfaceDescriptor(void)

{
  oculus::internal::cdx::ICdxService::getInterfaceDescriptor();
  return;
}


// ==== 0011abf0  OVR::OS::CdxService::~CdxService  size=44

/* OVR::OS::CdxService::~CdxService() */

void __thiscall OVR::OS::CdxService::~CdxService(CdxService *this)

{
  ~CdxService(this,(long *)PTR_VTT_00133810);
  android::RefBase::~RefBase((RefBase *)(this + 0x38));
  return;
}


// ==== 0011ac1c  OVR::OS::CdxService::~CdxService  size=52

/* OVR::OS::CdxService::~CdxService() */

void __thiscall OVR::OS::CdxService::~CdxService(CdxService *this)

{
  ~CdxService(this,(long *)PTR_VTT_00133810);
  android::RefBase::~RefBase((RefBase *)(this + 0x38));
  operator_delete(this);
  return;
}


// ==== 0011ac50  OVR::OS::CdxService::~CdxService  size=48

/* non-virtual thunk to OVR::OS::CdxService::~CdxService() */

void __thiscall OVR::OS::CdxService::~CdxService(CdxService *this)

{
  ~CdxService(this + -8,(long *)PTR_VTT_00133810);
  android::RefBase::~RefBase((RefBase *)(this + 0x30));
  return;
}


// ==== 0011ac80  OVR::OS::CdxService::~CdxService  size=8

/* non-virtual thunk to OVR::OS::CdxService::~CdxService() */

void __thiscall OVR::OS::CdxService::~CdxService(CdxService *this)

{
  ~CdxService(this + -8);
  return;
}


// ==== 0011ac88  OVR::OS::CdxService::~CdxService  size=56

/* virtual thunk to OVR::OS::CdxService::~CdxService() */

void __thiscall OVR::OS::CdxService::~CdxService(CdxService *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~CdxService(this + lVar1,(long *)PTR_VTT_00133810);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x38));
  return;
}


// ==== 0011acc0  OVR::OS::CdxService::~CdxService  size=16

/* virtual thunk to OVR::OS::CdxService::~CdxService() */

void __thiscall OVR::OS::CdxService::~CdxService(CdxService *this)

{
  ~CdxService(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0011acd0  OVR::OS::CdxService::~CdxService  size=124

/* OVR::OS::CdxService::~CdxService() */

void __thiscall OVR::OS::CdxService::~CdxService(CdxService *this,long *param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *param_1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_1[0xf];
  *(long *)(this + 8) = param_1[0x10];
  plVar1 = *(long **)(this + 0x30);
  *(undefined8 *)(this + 0x30) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  std::shared_ptr<OVR::OS::CdxSessionManager>::~shared_ptr
            ((shared_ptr<OVR::OS::CdxSessionManager> *)(this + 0x20));
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::cdx::ICdxService::~ICdxService((ICdxService *)this);
  return;
}


// ==== 0011ad4c  std::shared_ptr<OVR::OS::CdxSessionManager>::~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::CdxSessionManager>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::CdxSessionManager>::~shared_ptr
          (shared_ptr<OVR::OS::CdxSessionManager> *this)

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


// ==== 0011ada4  OVR::OS::CdxSession::create  size=180

/* OVR::OS::CdxSession::create(std::shared_ptr<OVR::OS::ICdxSessionSupport> const&, unsigned int,
   int, OVR::OS::CdxSession::Type, std::vector<int, std::allocator<int> > const&,
   android::sp<oculus::internal::cdx::ICdxListener> const&) */

void __thiscall
OVR::OS::CdxSession::create
          (shared_ptr<OVR::OS::CdxSessionManager> *param_1,CdxSession *this,undefined4 param_3_00,
          undefined4 param_4,undefined4 param_5,undefined8 *param_6,long *param_7)

{
  undefined *puVar1;
  CdxSession *this_00;
  long *plVar2;
  
  this_00 = (CdxSession *)operator_new(0x100);
  CdxSession(this_00,(undefined8 *)this,param_3_00,param_4,param_5,param_6,param_7);
  *(CdxSession **)param_1 = this_00;
  plVar2 = (long *)operator_new(0x20);
  puVar1 = PTR_vtable_00133828;
  plVar2[2] = 0;
  plVar2[3] = (long)this_00;
  *(long **)(param_1 + 8) = plVar2;
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[1] = 0;
  std::shared_ptr<OVR::OS::CdxSessionManager>::
  __enable_weak_this<OVR::OS::CdxSessionManager,OVR::OS::CdxSessionManager>
            (param_1,(undefined8 *)(this_00 + 8),this_00);
                    /* WARNING: Could not recover jumptable at 0x0011ae54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)param_1 + 0x78))();
  return;
}


// ==== 0011ae58  OVR::OS::CdxSession::getSelf  size=16

/* OVR::OS::CdxSession::getSelf() */

void OVR::OS::CdxSession::getSelf(shared_ptr<OVR::OS::CdxSession> *param_1,long param_2)

{
  std::shared_ptr<OVR::OS::CdxSession>::shared_ptr<OVR::OS::CdxSession>
            (param_1,(undefined8 *)(param_2 + 8));
  return;
}


// ==== 0011ae68  OVR::OS::CdxSession::CdxSession  size=260

/* OVR::OS::CdxSession::CdxSession(std::shared_ptr<OVR::OS::ICdxSessionSupport> const&, unsigned
   int, int, OVR::OS::CdxSession::Type, std::vector<int, std::allocator<int> > const&,
   android::sp<oculus::internal::cdx::ICdxListener> const&) */

void __thiscall
OVR::OS::CdxSession::CdxSession
          (CdxSession *this,undefined8 *param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,undefined8 *param_5,long *param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined *puVar6;
  long lVar7;
  long *plVar8;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined **)this = PTR_vtable_00133830 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = *param_1;
  lVar7 = param_1[1];
  *(long *)(this + 0x20) = lVar7;
  if (lVar7 != 0) {
    plVar8 = (long *)(lVar7 + 0x10);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar5) {
        *plVar8 = *plVar8 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = param_2;
  *(undefined4 *)(this + 0x34) = param_3;
  *(undefined4 *)(this + 0x38) = param_4;
  piVar1 = (int *)*param_5;
  piVar2 = (int *)param_5[1];
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  for (; piVar1 != piVar2; piVar1 = piVar1 + 1) {
    std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
    __emplace_unique_key_args<int,int_const&>
              ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)
               (this + 0x40),piVar1,piVar1);
  }
  plVar8 = (long *)*param_6;
  *(long **)(this + 0x68) = plVar8;
  if (plVar8 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar8 + *(long *)(*plVar8 + -0x18)));
  }
  std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(this + 0x70));
  puVar6 = PTR_baseSessionId__00133838;
  iVar3 = *(int *)PTR_baseSessionId__00133838;
  if (iVar3 == 0) {
    *(undefined4 *)PTR_baseSessionId__00133838 = 1;
  }
  *(int *)puVar6 = iVar3 + 1;
  *(int *)(this + 0x3c) = iVar3;
  return;
}


// ==== 0011af6c  OVR::OS::CdxSession::setup  size=464

/* OVR::OS::CdxSession::setup() */

void __thiscall OVR::OS::CdxSession::setup(CdxSession *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *local_60;
  long *local_58;
  long *local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  std::__shared_mutex_base::lock_shared();
  if (*(long *)(this + 0x68) != 0) {
    plVar7 = (long *)operator_new(0x28);
    std::shared_ptr<OVR::OS::CdxSession>::shared_ptr<OVR::OS::CdxSession>
              ((shared_ptr<OVR::OS::CdxSession> *)&local_58,(undefined8 *)(this + 8));
    android::RefBase::RefBase((RefBase *)(plVar7 + 3));
    puVar1 = PTR_vtable_00133840 + 0x18;
    puVar2 = PTR_vtable_00133840 + 0x68;
    plVar7[2] = (long)local_50;
    plVar7[3] = (long)puVar2;
    *plVar7 = (long)puVar1;
    plVar7[1] = (long)local_58;
    if (local_50 != (long *)0x0) {
      plVar3 = local_50 + 2;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar3,0x10);
        if (bVar5) {
          *plVar3 = *plVar3 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    android::sp<OVR::OS::CdxSession::DeathNotifier>::operator=
              ((sp<OVR::OS::CdxSession::DeathNotifier> *)(this + 0x28),plVar7);
    if (local_50 != (long *)0x0) {
      plVar7 = local_50 + 1;
      do {
        lVar8 = *plVar7;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar7,0x10);
        if (bVar5) {
          *plVar7 = lVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (lVar8 == 0) {
        (**(code **)(*local_50 + 0x10))(local_50);
        std::__shared_weak_count::__release_weak();
      }
    }
    local_60 = *(long **)(this + 0x68);
    if (local_60 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_60);
    if (local_60 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
    }
    plVar7 = local_58;
    local_60 = *(long **)(this + 0x28);
    if (local_60 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
    }
    (**(code **)(*plVar7 + 0x30))(plVar7,&local_60,this,0);
    if (local_60 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
    }
    if (local_58 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
    }
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b13c  OVR::OS::CdxSession::DeathNotifier::DeathNotifier  size=104

/* OVR::OS::CdxSession::DeathNotifier::DeathNotifier(std::shared_ptr<OVR::OS::CdxSession> const&) */

void __thiscall
OVR::OS::CdxSession::DeathNotifier::DeathNotifier(DeathNotifier *this,undefined8 *param_1)

{
  undefined *puVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  
  android::RefBase::RefBase((RefBase *)(this + 0x18));
  puVar1 = PTR_vtable_00133840 + 0x68;
  *(undefined **)this = PTR_vtable_00133840 + 0x18;
  *(undefined **)(this + 0x18) = puVar1;
  *(undefined8 *)(this + 8) = *param_1;
  lVar5 = param_1[1];
  *(long *)(this + 0x10) = lVar5;
  if (lVar5 != 0) {
    plVar2 = (long *)(lVar5 + 0x10);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar4) {
        *plVar2 = *plVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  return;
}


// ==== 0011b1a4  android::sp<OVR::OS::CdxSession::DeathNotifier>::operator=  size=116

/* android::sp<OVR::OS::CdxSession::DeathNotifier>::TEMPNAMEPLACEHOLDERVALUE(OVR::OS::CdxSession::DeathNotifier*)
    */

sp<OVR::OS::CdxSession::DeathNotifier> * __thiscall
android::sp<OVR::OS::CdxSession::DeathNotifier>::operator=
          (sp<OVR::OS::CdxSession::DeathNotifier> *this,long *param_1)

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


// ==== 0011b218  OVR::OS::CdxSession::~CdxSession  size=188

/* OVR::OS::CdxSession::~CdxSession() */

void __thiscall OVR::OS::CdxSession::~CdxSession(CdxSession *this)

{
  long *plVar1;
  
  *(undefined **)this = PTR_vtable_00133830 + 0x10;
  close(this);
  std::condition_variable::~condition_variable((condition_variable *)(this + 200));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x98));
  std::mutex::~mutex((mutex *)(this + 0x70));
  plVar1 = *(long **)(this + 0x68);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::~__hash_table
            ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)
             (this + 0x40));
  plVar1 = *(long **)(this + 0x28);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (*(long *)(this + 0x20) != 0) {
    std::__shared_weak_count::__release_weak();
  }
  if (*(long *)(this + 0x10) != 0) {
    std::__shared_weak_count::__release_weak();
    return;
  }
  return;
}


// ==== 0011b2d4  OVR::OS::CdxSession::close  size=332

/* OVR::OS::CdxSession::close() */

void __thiscall OVR::OS::CdxSession::close(CdxSession *this)

{
  long lVar1;
  long *plVar2;
  long *local_60;
  void *local_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock();
  local_60 = *(long **)(this + 0x68);
  if (local_60 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  android::IInterface::asBinder((sp *)&local_60);
  if (local_60 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  plVar2 = local_50;
  if (local_50 != (long *)0x0) {
    local_60 = *(long **)(this + 0x28);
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
    android::sp<OVR::OS::CdxSession::DeathNotifier>::clear
              ((sp<OVR::OS::CdxSession::DeathNotifier> *)(this + 0x28));
  }
  android::sp<oculus::internal::cdx::ICdxListener>::clear
            ((sp<oculus::internal::cdx::ICdxListener> *)(this + 0x68));
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
  std::__shared_mutex_base::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b420  OVR::OS::CdxSession::~CdxSession  size=36

/* OVR::OS::CdxSession::~CdxSession() */

void __thiscall OVR::OS::CdxSession::~CdxSession(CdxSession *this)

{
  ~CdxSession(this);
  operator_delete(this);
  return;
}


// ==== 0011b444  OVR::OS::CdxSession::getUid  size=8

/* OVR::OS::CdxSession::getUid() const */

undefined4 __thiscall OVR::OS::CdxSession::getUid(CdxSession *this)

{
  return *(undefined4 *)(this + 0x30);
}


// ==== 0011b44c  OVR::OS::CdxSession::getPid  size=8

/* OVR::OS::CdxSession::getPid() const */

undefined4 __thiscall OVR::OS::CdxSession::getPid(CdxSession *this)

{
  return *(undefined4 *)(this + 0x34);
}


// ==== 0011b454  OVR::OS::CdxSession::getType  size=8

/* OVR::OS::CdxSession::getType() const */

undefined4 __thiscall OVR::OS::CdxSession::getType(CdxSession *this)

{
  return *(undefined4 *)(this + 0x38);
}


// ==== 0011b45c  OVR::OS::CdxSession::getSessionId  size=8

/* OVR::OS::CdxSession::getSessionId() const */

undefined4 __thiscall OVR::OS::CdxSession::getSessionId(CdxSession *this)

{
  return *(undefined4 *)(this + 0x3c);
}


// ==== 0011b464  OVR::OS::CdxSession::getCategories  size=12

/* OVR::OS::CdxSession::getCategories() const */

void OVR::OS::CdxSession::getCategories
               (unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *param_1,
               long param_2)

{
  std::unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::unordered_set
            (param_1,param_2 + 0x40);
  return;
}


// ==== 0011b470  std::unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::unordered_set  size=88

/* std::unordered_set<int, std::hash<int>, std::equal_to<int>, std::allocator<int>
   >::unordered_set(std::unordered_set<int, std::hash<int>, std::equal_to<int>, std::allocator<int>
   > const&) */

void __thiscall
std::unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::unordered_set
          (unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this,
          long param_1)

{
  long *plVar1;
  
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  __hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::rehash
            ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)this,
             *(ulong *)(param_1 + 8));
  for (plVar1 = *(long **)(param_1 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    __hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
    __emplace_unique_key_args<int,int_const&>
              ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)this,
               (int *)(plVar1 + 2),(undefined4 *)(plVar1 + 2));
  }
  return;
}


// ==== 0011b4c8  android::sp<OVR::OS::CdxSession::DeathNotifier>::clear  size=76

/* android::sp<OVR::OS::CdxSession::DeathNotifier>::clear() */

void __thiscall
android::sp<OVR::OS::CdxSession::DeathNotifier>::clear(sp<OVR::OS::CdxSession::DeathNotifier> *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    if (plVar1 != *(long **)this) {
      android::sp_report_race();
    }
    *(undefined8 *)this = 0;
  }
  return;
}


// ==== 0011b514  android::sp<oculus::internal::cdx::ICdxListener>::clear  size=76

/* android::sp<oculus::internal::cdx::ICdxListener>::clear() */

void __thiscall
android::sp<oculus::internal::cdx::ICdxListener>::clear
          (sp<oculus::internal::cdx::ICdxListener> *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    if (plVar1 != *(long **)this) {
      android::sp_report_race();
    }
    *(undefined8 *)this = 0;
  }
  return;
}


// ==== 0011b560  OVR::OS::CdxSession::binderDied  size=160

/* OVR::OS::CdxSession::binderDied() */

void __thiscall OVR::OS::CdxSession::binderDied(CdxSession *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  
  std::__shared_mutex_base::lock();
  android::sp<oculus::internal::cdx::ICdxListener>::clear
            ((sp<oculus::internal::cdx::ICdxListener> *)(this + 0x68));
  std::__shared_mutex_base::unlock();
  if ((*(long *)(this + 0x20) != 0) &&
     (plVar4 = (long *)std::__shared_weak_count::lock(), plVar4 != (long *)0x0)) {
    puVar5 = *(undefined8 **)(this + 0x18);
    if (puVar5 != (undefined8 *)0x0) {
      (**(code **)*puVar5)(puVar5,0,*(undefined4 *)(this + 0x3c));
    }
    plVar1 = plVar4 + 1;
    do {
      lVar6 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar6 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 0011b600  OVR::OS::CdxSession::onStartedSrc  size=168

/* OVR::OS::CdxSession::onStartedSrc() */

bool __thiscall OVR::OS::CdxSession::onStartedSrc(CdxSession *this)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  undefined1 auStack_50 [8];
  String8 aSStack_48 [12];
  char local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  plVar3 = *(long **)(this + 0x68);
  if ((plVar3 == (long *)0x0) || (*(int *)(this + 0x38) != 0)) {
    bVar2 = false;
  }
  else {
    (**(code **)(*plVar3 + 0x20))(auStack_50,plVar3,local_3c);
    android::String8::~String8(aSStack_48);
    bVar2 = local_3c[0] != '\0';
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b6a8  OVR::OS::CdxSession::onTypeSrc  size=196

/* OVR::OS::CdxSession::onTypeSrc() */

undefined4 __thiscall OVR::OS::CdxSession::onTypeSrc(CdxSession *this)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  int local_50 [2];
  String8 aSStack_48 [12];
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  plVar2 = *(long **)(this + 0x68);
  if ((plVar2 == (long *)0x0) || (*(int *)(this + 0x38) != 0)) {
    uVar3 = 3;
  }
  else {
    (**(code **)(*plVar2 + 0x28))(local_50,plVar2,&local_3c);
    if (local_50[0] == 0) {
      uVar3 = 2;
      if (local_3c != 2) {
        uVar3 = 3;
      }
      if (local_3c == 1) {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 3;
    }
    android::String8::~String8(aSStack_48);
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}


// ==== 0011b76c  OVR::OS::CdxSession::onSizeSrc  size=160

/* OVR::OS::CdxSession::onSizeSrc() */

undefined4 __thiscall OVR::OS::CdxSession::onSizeSrc(CdxSession *this)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_50 [8];
  String8 aSStack_48 [12];
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  plVar2 = *(long **)(this + 0x68);
  if ((plVar2 == (long *)0x0) || (*(int *)(this + 0x38) != 0)) {
    local_3c = 0xffffffff;
  }
  else {
    (**(code **)(*plVar2 + 0x30))(auStack_50,plVar2,&local_3c);
    android::String8::~String8(aSStack_48);
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return local_3c;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b80c  OVR::OS::CdxSession::onFdChanged  size=164

/* OVR::OS::CdxSession::onFdChanged(int, android::os::ParcelFileDescriptor const&, int) */

void __thiscall
OVR::OS::CdxSession::onFdChanged
          (CdxSession *this,undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_58 [8];
  String8 aSStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  plVar2 = *(long **)(this + 0x68);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x38))(auStack_58,plVar2,param_1,param_2,param_3);
    android::String8::~String8(aSStack_50);
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b8b0  OVR::OS::CdxSession::onFdSrc  size=160

/* OVR::OS::CdxSession::onFdSrc() */

undefined4 __thiscall OVR::OS::CdxSession::onFdSrc(CdxSession *this)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_50 [8];
  String8 aSStack_48 [12];
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  plVar2 = *(long **)(this + 0x68);
  if ((plVar2 == (long *)0x0) || (*(int *)(this + 0x38) != 0)) {
    local_3c = 0xffffffff;
  }
  else {
    (**(code **)(*plVar2 + 0x40))(auStack_50,plVar2,&local_3c);
    android::String8::~String8(aSStack_48);
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return local_3c;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011b950  OVR::OS::CdxSession::onStreamSrc  size=184

/* OVR::OS::CdxSession::onStreamSrc() */

void OVR::OS::CdxSession::onStreamSrc(undefined8 *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_60 [8];
  String8 aSStack_58 [8];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  plVar2 = *(long **)(param_2 + 0x68);
  if ((plVar2 == (long *)0x0) || (*(int *)(param_2 + 0x38) != 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    uStack_48 = 0;
    local_40 = 0;
    local_50 = 0;
    (**(code **)(*plVar2 + 0x48))(auStack_60,plVar2,&local_50);
    android::String8::~String8(aSStack_58);
    param_1[1] = uStack_48;
    *param_1 = local_50;
    param_1[2] = local_40;
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ba08  OVR::OS::CdxSession::onEndedSrc  size=140

/* OVR::OS::CdxSession::onEndedSrc() */

void __thiscall OVR::OS::CdxSession::onEndedSrc(CdxSession *this)

{
  long lVar1;
  undefined1 auStack_48 [8];
  String8 aSStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  if ((*(long **)(this + 0x68) != (long *)0x0) && (*(int *)(this + 0x38) == 0)) {
    (**(code **)(**(long **)(this + 0x68) + 0x50))(auStack_48);
    android::String8::~String8(aSStack_40);
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ba94  OVR::OS::CdxSession::onStartedSink  size=196

/* OVR::OS::CdxSession::onStartedSink(int, OVR::OS::CdxSession::Format) */

bool __thiscall
OVR::OS::CdxSession::onStartedSink(CdxSession *this,undefined4 param_1,undefined4 param_2)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  undefined1 auStack_60 [8];
  String8 aSStack_58 [12];
  char local_4c [4];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  plVar3 = *(long **)(this + 0x68);
  if ((plVar3 == (long *)0x0) || (*(int *)(this + 0x38) != 1)) {
    bVar2 = false;
  }
  else {
    (**(code **)(*plVar3 + 0x58))(auStack_60,plVar3,param_1,param_2,local_4c);
    android::String8::~String8(aSStack_58);
    bVar2 = local_4c[0] != '\0';
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bb58  OVR::OS::CdxSession::onStreamSink  size=212

/* OVR::OS::CdxSession::onStreamSink(int, std::vector<unsigned char, std::allocator<unsigned char> >
   const&) */

bool __thiscall
OVR::OS::CdxSession::onStreamSink(CdxSession *this,undefined4 param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  int local_60 [2];
  String8 aSStack_58 [12];
  char local_4c [4];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  plVar2 = *(long **)(this + 0x68);
  if ((plVar2 == (long *)0x0) || (*(int *)(this + 0x38) != 1)) {
    bVar3 = false;
  }
  else {
    (**(code **)(*plVar2 + 0x60))(local_60,plVar2,param_1,param_2,local_4c);
    bVar3 = local_60[0] == 0 && local_4c[0] != '\0';
    android::String8::~String8(aSStack_58);
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bc2c  OVR::OS::CdxSession::onFdSink  size=212

/* OVR::OS::CdxSession::onFdSink(int, int) */

bool __thiscall
OVR::OS::CdxSession::onFdSink(CdxSession *this,undefined4 param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  int local_60 [2];
  String8 aSStack_58 [12];
  char local_4c [4];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  plVar2 = *(long **)(this + 0x68);
  if ((plVar2 == (long *)0x0) || (*(int *)(this + 0x38) != 1)) {
    bVar3 = false;
  }
  else {
    (**(code **)(*plVar2 + 0x68))(local_60,plVar2,param_1,param_2,local_4c);
    bVar3 = local_60[0] == 0 && local_4c[0] != '\0';
    android::String8::~String8(aSStack_58);
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bd00  OVR::OS::CdxSession::onEndedSink  size=168

/* OVR::OS::CdxSession::onEndedSink(int, int) */

void __thiscall
OVR::OS::CdxSession::onEndedSink(CdxSession *this,undefined4 param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_58 [8];
  String8 aSStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__shared_mutex_base::lock_shared();
  plVar2 = *(long **)(this + 0x68);
  if ((plVar2 != (long *)0x0) && (*(int *)(this + 0x38) == 1)) {
    (**(code **)(*plVar2 + 0x70))(auStack_58,plVar2,param_1,param_2);
    android::String8::~String8(aSStack_50);
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bda8  OVR::OS::CdxSession::dump  size=160

/* OVR::OS::CdxSession::dump(int, android::Vector<android::String16> const&) */

undefined8 OVR::OS::CdxSession::dump(long param_1,int param_2)

{
  long *plVar1;
  
  std::__shared_mutex_base::lock_shared();
  dprintf(param_2,"  Session: sessionId: %u, uid: %d, pid: %d, type: %d\n",
          (ulong)*(uint *)(param_1 + 0x3c),(ulong)*(uint *)(param_1 + 0x30),
          (ulong)*(uint *)(param_1 + 0x34),(ulong)*(uint *)(param_1 + 0x38));
  dprintf(param_2,"     ---category:");
  for (plVar1 = *(long **)(param_1 + 0x50); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    dprintf(param_2,"%d, ",(ulong)*(uint *)(plVar1 + 2));
  }
  dprintf(param_2,"\n");
  std::__shared_mutex_base::unlock_shared();
  return 0;
}


// ==== 0011be48  OVR::OS::CdxSession::DeathNotifier::DeathNotifier  size=84

/* OVR::OS::CdxSession::DeathNotifier::DeathNotifier(std::shared_ptr<OVR::OS::CdxSession> const&) */

void __thiscall
OVR::OS::CdxSession::DeathNotifier::DeathNotifier
          (DeathNotifier *this,long *param_1,undefined8 *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  
  lVar4 = param_1[1];
  *(long *)this = lVar4;
  *(long *)(this + *(long *)(lVar4 + -0x18)) = param_1[2];
  lVar4 = *param_1;
  *(long *)this = lVar4;
  *(long *)(this + *(long *)(lVar4 + -0x18)) = param_1[3];
  *(undefined8 *)(this + 8) = *param_2;
  lVar4 = param_2[1];
  *(long *)(this + 0x10) = lVar4;
  if (lVar4 != 0) {
    plVar1 = (long *)(lVar4 + 0x10);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


// ==== 0011be9c  OVR::OS::CdxSession::DeathNotifier::binderDied  size=216

/* OVR::OS::CdxSession::DeathNotifier::binderDied(android::wp<android::IBinder> const&) */

void OVR::OS::CdxSession::DeathNotifier::binderDied
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  if ((*(long *)(param_1 + 0x10) == 0) ||
     (plVar3 = (long *)std::__shared_weak_count::lock(), plVar3 == (long *)0x0)) {
    __android_log_print(5,(byte *)"CdxService","binderDied: session self has already died",param_4,
                        param_5,param_6,param_7,param_8);
    return;
  }
  plVar5 = *(long **)(param_1 + 8);
  if (plVar5 == (long *)0x0) {
    __android_log_print(5,(byte *)"CdxService","binderDied: session self has already died",param_4,
                        param_5,param_6,param_7,param_8);
  }
  else {
    __android_log_print(5,(byte *)"CdxService","binderDied happened on %d",
                        (ulong)*(uint *)(plVar5 + 6),param_5,param_6,param_7,param_8);
    (**(code **)(*plVar5 + 0x18))(plVar5);
  }
  plVar5 = plVar3 + 1;
  do {
    lVar4 = *plVar5;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
    if (bVar2) {
      *plVar5 = lVar4 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (lVar4 != 0) {
    return;
  }
  (**(code **)(*plVar3 + 0x10))(plVar3);
  std::__shared_weak_count::__release_weak();
  return;
}


// ==== 0011bf74  OVR::OS::CdxSession::DeathNotifier::~DeathNotifier  size=36

/* OVR::OS::CdxSession::DeathNotifier::~DeathNotifier() */

void __thiscall
OVR::OS::CdxSession::DeathNotifier::~DeathNotifier(DeathNotifier *this,long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  if (*(long *)(this + 0x10) != 0) {
    std::__shared_weak_count::__release_weak();
    return;
  }
  return;
}


// ==== 0011bf98  OVR::OS::CdxSession::DeathNotifier::~DeathNotifier  size=68

/* OVR::OS::CdxSession::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CdxSession::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00133840 + 0x68;
  *(undefined **)this = PTR_vtable_00133840 + 0x18;
  *(undefined **)(this + 0x18) = puVar1;
  if (*(long *)(this + 0x10) != 0) {
    std::__shared_weak_count::__release_weak();
  }
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  return;
}


// ==== 0011bfdc  OVR::OS::CdxSession::DeathNotifier::~DeathNotifier  size=16

/* virtual thunk to OVR::OS::CdxSession::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CdxSession::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  ~DeathNotifier(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0011bfec  OVR::OS::CdxSession::DeathNotifier::~DeathNotifier  size=36

/* OVR::OS::CdxSession::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CdxSession::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  ~DeathNotifier(this);
  operator_delete(this);
  return;
}


// ==== 0011c010  OVR::OS::CdxSession::DeathNotifier::~DeathNotifier  size=48

/* virtual thunk to OVR::OS::CdxSession::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CdxSession::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~DeathNotifier(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 0011c040  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::~__hash_table  size=76

/* std::__hash_table<int, std::hash<int>, std::equal_to<int>, std::allocator<int> >::~__hash_table()
    */

void __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::~__hash_table
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this)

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


// ==== 0011c08c  std::shared_ptr<OVR::OS::CdxSessionManager>::__enable_weak_this<OVR::OS::CdxSessionManager,OVR::OS::CdxSessionManager>  size=176

/* std::enable_if<is_convertible<OVR::OS::CdxSessionManager*,
   std::enable_shared_from_this<OVR::OS::CdxSessionManager> const*>::value, void>::type
   std::shared_ptr<OVR::OS::CdxSessionManager>::__enable_weak_this<OVR::OS::CdxSessionManager,
   OVR::OS::CdxSessionManager>(std::enable_shared_from_this<OVR::OS::CdxSessionManager> const*,
   OVR::OS::CdxSessionManager*) */

void __thiscall
std::shared_ptr<OVR::OS::CdxSessionManager>::
__enable_weak_this<OVR::OS::CdxSessionManager,OVR::OS::CdxSessionManager>
          (shared_ptr<OVR::OS::CdxSessionManager> *this,undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  if ((param_1 != (undefined8 *)0x0) &&
     ((lVar4 = param_1[1], lVar4 == 0 || (*(long *)(lVar4 + 8) == -1)))) {
    plVar5 = *(long **)(this + 8);
    if (plVar5 != (long *)0x0) {
      plVar1 = plVar5 + 1;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = *plVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      plVar1 = plVar5 + 2;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = *plVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      lVar4 = param_1[1];
    }
    *param_1 = param_2;
    param_1[1] = plVar5;
    if (lVar4 != 0) {
      std::__shared_weak_count::__release_weak();
    }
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
  }
  return;
}


// ==== 0011c13c  std::__shared_ptr_pointer<OVR::OS::CdxSession*,std::default_delete<OVR::OS::CdxSession>,std::allocator<OVR::OS::CdxSession>>::__on_zero_shared  size=24

/* std::__shared_ptr_pointer<OVR::OS::CdxSession*, std::default_delete<OVR::OS::CdxSession>,
   std::allocator<OVR::OS::CdxSession> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<OVR::OS::CdxSession*,std::default_delete<OVR::OS::CdxSession>,std::allocator<OVR::OS::CdxSession>>
::__on_zero_shared(__shared_ptr_pointer<OVR::OS::CdxSession*,std::default_delete<OVR::OS::CdxSession>,std::allocator<OVR::OS::CdxSession>>
                   *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0011c14c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// ==== 0011c154  std::__shared_ptr_pointer<OVR::OS::CdxSession*,std::default_delete<OVR::OS::CdxSession>,std::allocator<OVR::OS::CdxSession>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<OVR::OS::CdxSession*, std::default_delete<OVR::OS::CdxSession>,
   std::allocator<OVR::OS::CdxSession> >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<OVR::OS::CdxSession*,std::default_delete<OVR::OS::CdxSession>,std::allocator<OVR::OS::CdxSession>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<OVR::OS::CdxSession*,std::default_delete<OVR::OS::CdxSession>,std::allocator<OVR::OS::CdxSession>>
           *this)

{
  (*(code *)PTR_operator_delete_001339a8)();
  return;
}


// ==== 0011c158  std::shared_ptr<OVR::OS::CdxSession>::shared_ptr<OVR::OS::CdxSession>  size=64

/* std::shared_ptr<OVR::OS::CdxSession>::shared_ptr<OVR::OS::CdxSession>(std::weak_ptr<OVR::OS::CdxSession>
   const&, std::enable_if<is_convertible<OVR::OS::CdxSession*, OVR::OS::CdxSession*>::value,
   std::shared_ptr<OVR::OS::CdxSession>::__nat>::type) */

void __thiscall
std::shared_ptr<OVR::OS::CdxSession>::shared_ptr<OVR::OS::CdxSession>
          (shared_ptr<OVR::OS::CdxSession> *this,undefined8 *param_1)

{
  long lVar1;
  
  *(undefined8 *)this = *param_1;
  if (param_1[1] == 0) {
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    lVar1 = std::__shared_weak_count::lock();
    *(long *)(this + 8) = lVar1;
    if (lVar1 != 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_bad_weak_ptr();
}


// ==== 0011c198  std::__throw_bad_weak_ptr  size=12

/* std::__throw_bad_weak_ptr() */

void std::__throw_bad_weak_ptr(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0011c1a4  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::__emplace_unique_key_args<int,int_const&>  size=500

/* std::pair<std::__hash_iterator<std::__hash_node<int, void*>*>, bool> std::__hash_table<int,
   std::hash<int>, std::equal_to<int>, std::allocator<int> >::__emplace_unique_key_args<int, int
   const&>(int const&, int const&) */

long * __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
__emplace_unique_key_args<int,int_const&>
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this,
          int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  __hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *p_Var4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = *(ulong *)(this + 8);
  uVar10 = (ulong)*param_1;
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
      unaff_x24 = uVar9 - 1 & uVar10;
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
    plVar8 = *(long **)(*(long *)this + unaff_x24 * 8);
    if (plVar8 != (long *)0x0) {
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        uVar7 = plVar8[1];
        if (uVar7 != uVar10) {
          if (uVar5 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar2 * uVar9;
          }
          if (uVar7 != unaff_x24) break;
        }
        if ((int)plVar8[2] == *param_1) {
          return plVar8;
        }
      }
    }
  }
  plVar8 = (long *)operator_new(0x18);
  uVar1 = *param_2;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar1;
  if ((uVar9 == 0) || (*(float *)(this + 0x20) * (float)uVar9 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar5 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar5 <= uVar9) {
      uVar5 = uVar9;
    }
    rehash(this,uVar5);
    uVar9 = *(ulong *)(this + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = uVar9 - 1 & uVar10;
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
  lVar6 = *(long *)this;
  plVar3 = *(long **)(lVar6 + unaff_x24 * 8);
  if (plVar3 == (long *)0x0) {
    p_Var4 = this + 0x10;
    *plVar8 = *(long *)p_Var4;
    *(long **)p_Var4 = plVar8;
    *(__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> **)
     (lVar6 + unaff_x24 * 8) = p_Var4;
    if (*plVar8 == 0) goto LAB_0011c370;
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
    plVar3 = (long *)(*(long *)this + uVar10 * 8);
  }
  else {
    *plVar8 = *plVar3;
  }
  *plVar3 = (long)plVar8;
LAB_0011c370:
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return plVar8;
}


// ==== 0011c398  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::rehash  size=228

/* std::__hash_table<int, std::hash<int>, std::equal_to<int>, std::allocator<int> >::rehash(unsigned
   long) */

void __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::rehash
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this,
          ulong param_1)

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
      if (uVar1 < uVar2) goto LAB_0011c45c;
    }
    return;
  }
LAB_0011c45c:
  __rehash(this,param_1);
  return;
}


// ==== 0011c47c  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::__rehash  size=368

/* std::__hash_table<int, std::hash<int>, std::equal_to<int>, std::allocator<int>
   >::__rehash(unsigned long) */

void __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::__rehash
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this,
          ulong param_1)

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
      *(__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> **)
       (*(long *)this + uVar4 * 8) = this + 0x10;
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


// ==== 0011c5ec  OVR::OS::CdxSessionManager::create  size=184

/* OVR::OS::CdxSessionManager::create() */

void __thiscall OVR::OS::CdxSessionManager::create(shared_ptr<OVR::OS::CdxSessionManager> *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *__s;
  long *plVar3;
  
  __s = (long *)operator_new(0xe8);
  memset(__s,0,0xe8);
  puVar1 = PTR_vtable_00133848 + 0x10;
  puVar2 = PTR_vtable_00133848 + 0x60;
  __s[2] = (long)(PTR_vtable_00133848 + 0x90);
  __s[1] = (long)puVar2;
  *__s = (long)puVar1;
  __s[6] = 0;
  __s[5] = (long)(__s + 6);
  __s[9] = 0;
  __s[10] = 0;
  __s[7] = 0;
  __s[8] = (long)(__s + 9);
  std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(__s + 0xb));
  *(long **)param_1 = __s;
  plVar3 = (long *)operator_new(0x20);
  puVar1 = PTR_vtable_00133850;
  plVar3[2] = 0;
  plVar3[3] = (long)__s;
  *(long **)(param_1 + 8) = plVar3;
  *plVar3 = (long)(puVar1 + 0x10);
  plVar3[1] = 0;
  std::shared_ptr<OVR::OS::CdxSessionManager>::
  __enable_weak_this<OVR::OS::CdxSessionManager,OVR::OS::CdxSessionManager>(param_1,__s + 3,__s);
  return;
}


// ==== 0011c6a4  OVR::OS::CdxSessionManager::getSelf  size=16

/* OVR::OS::CdxSessionManager::getSelf() */

void OVR::OS::CdxSessionManager::getSelf
               (shared_ptr<OVR::OS::CdxSessionManager> *param_1,long param_2)

{
  std::shared_ptr<OVR::OS::CdxSessionManager>::shared_ptr<OVR::OS::CdxSessionManager>
            (param_1,(undefined8 *)(param_2 + 0x18));
  return;
}


// ==== 0011c6b4  OVR::OS::CdxSessionManager::add  size=220

/* OVR::OS::CdxSessionManager::add(unsigned int, int, OVR::OS::CdxSession::Type, int,
   android::sp<oculus::internal::cdx::ICdxListener> const&, int*) */

undefined4 __thiscall
OVR::OS::CdxSessionManager::add
          (CdxSessionManager *this,undefined4 param_1,undefined4 param_2,int param_3,
          undefined4 param_4,long *param_5,undefined4 *param_6)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 *local_80;
  undefined4 *local_78;
  undefined4 *puStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_80 = (undefined4 *)operator_new(4);
  *local_80 = param_4;
  local_78 = local_80 + 1;
  puStack_70 = local_80 + 1;
  uVar2 = add(this,param_1,param_2,param_3,(long *)&local_80,param_5,param_6);
  if (local_80 != (undefined4 *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c790  OVR::OS::CdxSessionManager::add  size=1632

/* OVR::OS::CdxSessionManager::add(unsigned int, int, OVR::OS::CdxSession::Type, std::vector<int,
   std::allocator<int> > const&, android::sp<oculus::internal::cdx::ICdxListener> const&, int*) */

undefined4 __thiscall
OVR::OS::CdxSessionManager::add
          (CdxSessionManager *this,undefined4 param_1,undefined4 param_2,int param_3,long *param_4,
          long *param_5,undefined4 *param_6)

{
  CdxSessionManager *pCVar1;
  long *plVar2;
  __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
  *this_00;
  long *plVar3;
  undefined *puVar4;
  CdxSession *pCVar5;
  int *piVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  long lVar10;
  CdxCategory *this_01;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  CdxSession *pCVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar16;
  long lVar17;
  int *piVar18;
  undefined1 auVar19 [16];
  undefined4 local_bc;
  shared_ptr<OVR::OS::CdxSessionManager> asStack_b8 [8];
  long *local_b0;
  int local_a4;
  CdxCategory *local_a0;
  CdxSession *pCStack_98;
  CdxSession *local_90;
  long *local_88;
  CdxCategory *local_80;
  CdxSession *pCStack_78;
  long *local_70;
  long local_68;
  
  lVar10 = tpidr_el0;
  local_68 = *(long *)(lVar10 + 0x28);
  std::__shared_mutex_base::lock();
  pCVar1 = this + 0x18;
  std::shared_ptr<OVR::OS::CdxSessionManager>::shared_ptr<OVR::OS::CdxSessionManager>
            ((shared_ptr<OVR::OS::CdxSessionManager> *)&local_a0,(undefined8 *)pCVar1);
  pCStack_78 = pCStack_98;
  local_80 = local_a0;
  local_a0 = (CdxCategory *)0x0;
  pCStack_98 = (CdxSession *)0x0;
  CdxSession::create((shared_ptr<OVR::OS::CdxSessionManager> *)&local_90,(CdxSession *)&local_80,
                     param_1,param_2,param_3,param_4,param_5);
  if (pCStack_78 != (CdxSession *)0x0) {
    plVar2 = (long *)((long)pCStack_78 + 8);
    do {
      lVar16 = *plVar2;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar9) {
        *plVar2 = lVar16 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (lVar16 == 0) {
      (**(code **)(*(long *)pCStack_78 + 0x10))(pCStack_78);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (pCStack_98 != (CdxSession *)0x0) {
    pCVar15 = pCStack_98 + 8;
    do {
      lVar16 = *(long *)pCVar15;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(pCVar15,0x10);
      if (bVar9) {
        *(long *)pCVar15 = lVar16 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (lVar16 == 0) {
      (**(code **)(*(long *)pCStack_98 + 0x10))(pCStack_98);
      std::__shared_weak_count::__release_weak();
    }
  }
  uVar11 = CdxSession::getSessionId(local_90);
  *param_6 = uVar11;
  uVar11 = CdxSession::getSessionId(local_90);
  local_80 = (CdxCategory *)CONCAT44(local_80._4_4_,uVar11);
  pCStack_78 = local_90;
  local_70 = local_88;
  if (local_88 != (long *)0x0) {
    plVar2 = local_88 + 1;
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar9) {
        *plVar2 = *plVar2 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
  }
  this_00 = (__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
             *)(this + 0x28);
  auVar19 = std::
            __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
            ::
            __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<OVR::OS::CdxSession>>>
                      (this_00,(uint *)&local_80,(undefined4 *)&local_80);
  if (local_70 == (long *)0x0) {
LAB_0011c904:
    if ((auVar19 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_0011c908;
LAB_0011c968:
    piVar18 = (int *)*param_4;
    piVar6 = (int *)param_4[1];
    if (piVar18 == piVar6) {
      uVar11 = 0;
    }
    else {
      uVar14 = 1;
      iVar7 = *(int *)PTR_SESSION_ID_INVALID_001337e0;
      puVar4 = PTR_vtable_00133858 + 0x10;
      lVar16 = lVar10;
      do {
        local_a4 = *piVar18;
        findCategoryLocked((long *)&local_a0,(long)this,local_a4);
        this_01 = local_a0;
        if (param_3 == 1) {
          if (local_a0 == (CdxCategory *)0x0) {
            std::shared_ptr<OVR::OS::CdxSessionManager>::shared_ptr<OVR::OS::CdxSessionManager>
                      (asStack_b8,(undefined8 *)pCVar1);
            pCVar15 = (CdxSession *)operator_new(0x138);
            *(long *)(pCVar15 + 8) = 0;
            *(long *)(pCVar15 + 0x10) = 0;
            *(undefined **)pCVar15 = puVar4;
            local_80 = (CdxCategory *)asStack_b8;
            local_70 = (long *)PTR_SESSION_ID_INVALID_001337e0;
            pCStack_78 = (CdxSession *)&local_a4;
            std::__compressed_pair_elem<OVR::OS::CdxCategory,1,false>::
            __compressed_pair_elem<std::shared_ptr<OVR::OS::CdxSessionManager>&&,int&,unsigned_int_const&,0ul,1ul,2ul>
                      ((CdxCategory *)(pCVar15 + 0x18),extraout_x1,&local_80);
            local_80 = (CdxCategory *)(pCVar15 + 0x18);
            pCStack_78 = pCVar15;
            auVar19 = std::
                      __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                      ::__emplace_unique_key_args<int,int&,std::shared_ptr<OVR::OS::CdxCategory>>
                                ((__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                                  *)(this + 0x40),&local_a4,&local_a4,(long *)&local_80);
            if (pCStack_78 != (CdxSession *)0x0) {
              pCVar15 = pCStack_78 + 8;
              do {
                lVar17 = *(long *)pCVar15;
                cVar8 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(pCVar15,0x10);
                if (bVar9) {
                  *(long *)pCVar15 = lVar17 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if (lVar17 == 0) {
                (**(code **)(*(long *)pCStack_78 + 0x10))(pCStack_78);
                std::__shared_weak_count::__release_weak();
              }
            }
            if (local_b0 != (long *)0x0) {
              plVar2 = local_b0 + 1;
              do {
                lVar17 = *plVar2;
                cVar8 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar9) {
                  *plVar2 = lVar17 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if (lVar17 == 0) {
                (**(code **)(*local_b0 + 0x10))(local_b0);
                std::__shared_weak_count::__release_weak();
              }
            }
            if ((auVar19 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
LAB_0011cc68:
              uVar11 = CdxSession::getSessionId(local_90);
              local_80 = (CdxCategory *)CONCAT44(local_80._4_4_,uVar11);
              std::
              __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
              ::__erase_unique<unsigned_int>(this_00,(uint *)&local_80);
              lVar16 = 0xfffffffe;
              goto LAB_0011cca4;
            }
            findCategoryLocked((long *)&local_80,(long)this,local_a4);
            pCVar5 = pCStack_78;
            local_a0 = local_80;
            pCVar15 = pCStack_98;
            local_80 = (CdxCategory *)0x0;
            pCStack_78 = (CdxSession *)0x0;
            pCStack_98 = pCVar5;
            if (pCVar15 != (CdxSession *)0x0) {
              pCVar5 = pCVar15 + 8;
              do {
                lVar17 = *(long *)pCVar5;
                cVar8 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(pCVar5,0x10);
                if (bVar9) {
                  *(long *)pCVar5 = lVar17 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if (lVar17 == 0) {
                (**(code **)(*(long *)pCVar15 + 0x10))(pCVar15);
                std::__shared_weak_count::__release_weak();
              }
            }
            if (pCStack_78 != (CdxSession *)0x0) {
              pCVar15 = pCStack_78 + 8;
              do {
                lVar17 = *(long *)pCVar15;
                cVar8 = '\x01';
                bVar9 = (bool)ExclusiveMonitorPass(pCVar15,0x10);
                if (bVar9) {
                  *(long *)pCVar15 = lVar17 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if (lVar17 == 0) {
                (**(code **)(*(long *)pCStack_78 + 0x10))(pCStack_78);
                std::__shared_weak_count::__release_weak();
              }
            }
          }
          uVar13 = CdxCategory::setOrAdd(local_a0,(long *)&local_90);
          uVar14 = uVar14 & uVar13;
LAB_0011cb60:
          iVar12 = 0;
          if (uVar14 == 0) {
            iVar12 = 2;
          }
        }
        else {
          if (param_3 == 0) {
            if (local_a0 == (CdxCategory *)0x0) {
              std::shared_ptr<OVR::OS::CdxSessionManager>::shared_ptr<OVR::OS::CdxSessionManager>
                        (asStack_b8,(undefined8 *)pCVar1);
              local_bc = CdxSession::getSessionId(local_90);
              pCVar15 = (CdxSession *)operator_new(0x138);
              *(long *)(pCVar15 + 0x10) = 0;
              local_80 = (CdxCategory *)asStack_b8;
              *(undefined **)pCVar15 = PTR_vtable_00133858 + 0x10;
              *(long *)(pCVar15 + 8) = 0;
              local_70 = (long *)&local_bc;
              pCStack_78 = (CdxSession *)&local_a4;
              std::__compressed_pair_elem<OVR::OS::CdxCategory,1,false>::
              __compressed_pair_elem<std::shared_ptr<OVR::OS::CdxSessionManager>&&,int&,unsigned_int_const&,0ul,1ul,2ul>
                        ((CdxCategory *)(pCVar15 + 0x18),extraout_x1_00,&local_80);
              local_80 = (CdxCategory *)(pCVar15 + 0x18);
              pCStack_78 = pCVar15;
              auVar19 = std::
                        __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                        ::__emplace_unique_key_args<int,int&,std::shared_ptr<OVR::OS::CdxCategory>>
                                  ((__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                                    *)(this + 0x40),&local_a4,&local_a4,(long *)&local_80);
              if (pCStack_78 != (CdxSession *)0x0) {
                pCVar15 = pCStack_78 + 8;
                do {
                  lVar17 = *(long *)pCVar15;
                  cVar8 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(pCVar15,0x10);
                  if (bVar9) {
                    *(long *)pCVar15 = lVar17 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (lVar17 == 0) {
                  (**(code **)(*(long *)pCStack_78 + 0x10))(pCStack_78);
                  std::__shared_weak_count::__release_weak();
                }
              }
              if (local_b0 != (long *)0x0) {
                plVar2 = local_b0 + 1;
                do {
                  lVar17 = *plVar2;
                  cVar8 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                  if (bVar9) {
                    *plVar2 = lVar17 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (lVar17 == 0) {
                  (**(code **)(*local_b0 + 0x10))(local_b0);
                  std::__shared_weak_count::__release_weak();
                }
              }
              if ((auVar19 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_0011cc68;
            }
            else {
              iVar12 = CdxCategory::getSourceId(local_a0);
              if (iVar12 != iVar7) {
                uVar11 = CdxSession::getSessionId(local_90);
                local_80 = (CdxCategory *)CONCAT44(local_80._4_4_,uVar11);
                std::
                __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
                ::__erase_unique<unsigned_int>(this_00,(uint *)&local_80);
                lVar16 = 0xfffffffc;
                goto LAB_0011cca4;
              }
              CdxCategory::setOrAdd(this_01,(long *)&local_90);
            }
            goto LAB_0011cb60;
          }
          uVar11 = CdxSession::getSessionId(local_90);
          local_80 = (CdxCategory *)CONCAT44(local_80._4_4_,uVar11);
          std::
          __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
          ::__erase_unique<unsigned_int>(this_00,(uint *)&local_80);
          lVar16 = 0xfffffffb;
LAB_0011cca4:
          iVar12 = 1;
        }
        if (pCStack_98 != (CdxSession *)0x0) {
          pCVar15 = pCStack_98 + 8;
          do {
            lVar17 = *(long *)pCVar15;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(pCVar15,0x10);
            if (bVar9) {
              *(long *)pCVar15 = lVar17 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (lVar17 == 0) {
            (**(code **)(*(long *)pCStack_98 + 0x10))(pCStack_98);
            std::__shared_weak_count::__release_weak();
          }
        }
        if (iVar12 != 0) goto LAB_0011cd48;
        piVar18 = piVar18 + 1;
      } while (piVar18 != piVar6);
      iVar12 = 2;
LAB_0011cd48:
      uVar11 = (undefined4)lVar16;
      if (iVar12 == 2) {
        uVar11 = 0;
      }
      if (uVar14 == 0 && iVar12 == 2) {
        uVar14 = CdxSession::getSessionId(local_90);
        removeLocked(this,uVar14);
        uVar11 = 0xffffffff;
      }
    }
  }
  else {
    plVar2 = local_70 + 1;
    do {
      lVar16 = *plVar2;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar9) {
        *plVar2 = lVar16 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (lVar16 != 0) goto LAB_0011c904;
    (**(code **)(*local_70 + 0x10))(local_70);
    std::__shared_weak_count::__release_weak();
    if ((auVar19 & (undefined1  [16])0x1) != (undefined1  [16])0x0) goto LAB_0011c968;
LAB_0011c908:
    plVar2 = local_88;
    local_90 = (CdxSession *)0x0;
    local_88 = (long *)0x0;
    if (plVar2 == (long *)0x0) {
      uVar11 = 0xfffffffb;
      goto LAB_0011cdb0;
    }
    plVar3 = plVar2 + 1;
    do {
      lVar16 = *plVar3;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
      if (bVar9) {
        *plVar3 = lVar16 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (lVar16 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      std::__shared_weak_count::__release_weak();
    }
    uVar11 = 0xfffffffb;
  }
  if (local_88 != (long *)0x0) {
    plVar2 = local_88 + 1;
    do {
      lVar16 = *plVar2;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar9) {
        *plVar2 = lVar16 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (lVar16 == 0) {
      (**(code **)(*local_88 + 0x10))(local_88);
      std::__shared_weak_count::__release_weak();
    }
  }
LAB_0011cdb0:
  std::__shared_mutex_base::unlock();
  if (*(long *)(lVar10 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011cdf0  OVR::OS::CdxSessionManager::findCategoryLocked  size=108

/* OVR::OS::CdxSessionManager::findCategoryLocked(int) const */

void OVR::OS::CdxSessionManager::findCategoryLocked(long *param_1,long param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  plVar3 = (long *)(param_2 + 0x48);
  plVar6 = (long *)*plVar3;
  plVar4 = plVar3;
  if (plVar6 != (long *)0x0) {
    do {
      if (param_3 <= (int)plVar6[4]) {
        plVar4 = plVar6;
      }
      plVar6 = (long *)plVar6[(int)plVar6[4] < param_3];
    } while (plVar6 != (long *)0x0);
    if ((plVar4 != plVar3) && ((int)plVar4[4] <= param_3)) {
      *param_1 = plVar4[5];
      lVar5 = plVar4[6];
      param_1[1] = lVar5;
      if (lVar5 != 0) {
        plVar4 = (long *)(lVar5 + 8);
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
          if (bVar2) {
            *plVar4 = *plVar4 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0011ce5c  std::shared_ptr<OVR::OS::CdxCategory>::~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::CdxCategory>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::CdxCategory>::~shared_ptr(shared_ptr<OVR::OS::CdxCategory> *this)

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


// ==== 0011ceb4  OVR::OS::CdxSessionManager::removeLocked  size=392

/* OVR::OS::CdxSessionManager::removeLocked(unsigned int) */

void __thiscall OVR::OS::CdxSessionManager::removeLocked(CdxSessionManager *this,uint param_1)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  CdxCategory *this_00;
  int iVar6;
  long lVar7;
  long *plVar8;
  CdxCategory *local_98;
  long *local_90;
  long local_88;
  long *local_80;
  int local_78;
  uint local_74;
  unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> auStack_70 [16];
  long *local_60;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  local_74 = param_1;
  findSessionLocked(&local_88,(long)this,param_1);
  if (local_88 != 0) {
    std::
    __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
    ::__erase_unique<unsigned_int>
              ((__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
                *)(this + 0x28),&local_74);
    CdxSession::getCategories(auStack_70,local_88);
    if (local_60 != (long *)0x0) {
      iVar2 = *(int *)PTR_CATEGORY_ID_INVALID_00133860;
      plVar8 = local_60;
      do {
        local_78 = (int)plVar8[2];
        findCategoryLocked((long *)&local_98,(long)this,local_78);
        this_00 = local_98;
        if (local_98 == (CdxCategory *)0x0) {
          std::
          __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
          ::__erase_unique<int>
                    ((__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                      *)(this + 0x40),&local_78);
          if (local_90 != (long *)0x0) {
            plVar1 = local_90 + 1;
            do {
              lVar7 = *plVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar4) {
                *plVar1 = lVar7 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            goto LAB_0011cfac;
          }
        }
        else {
          CdxCategory::remove(local_98,local_74);
          iVar6 = CdxCategory::getCategoryId(this_00);
          if (iVar6 == iVar2) {
            std::
            __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
            ::__erase_unique<int>
                      ((__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                        *)(this + 0x40),&local_78);
          }
          if (local_90 != (long *)0x0) {
            plVar1 = local_90 + 1;
            do {
              lVar7 = *plVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar4) {
                *plVar1 = lVar7 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
LAB_0011cfac:
            if (lVar7 == 0) {
              (**(code **)(*local_90 + 0x10))(local_90);
              std::__shared_weak_count::__release_weak();
            }
          }
        }
        plVar8 = (long *)*plVar8;
      } while (plVar8 != (long *)0x0);
    }
    std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::~__hash_table
              ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)auStack_70
              );
  }
  if (local_80 != (long *)0x0) {
    plVar8 = local_80 + 1;
    do {
      lVar7 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *plVar8 = lVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar7 == 0) {
      (**(code **)(*local_80 + 0x10))(local_80);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011d03c  OVR::OS::CdxSessionManager::close  size=196

/* OVR::OS::CdxSessionManager::close(unsigned int, unsigned int) */

undefined4 __thiscall
OVR::OS::CdxSessionManager::close(CdxSessionManager *this,int param_1,uint param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  CdxSession *local_40;
  long *local_38;
  
  std::__shared_mutex_base::lock();
  findSessionLocked((long *)&local_40,(long)this,param_2);
  if ((local_40 == (CdxSession *)0x0) ||
     ((param_1 != 0 && (iVar4 = CdxSession::getUid(local_40), iVar4 != param_1)))) {
    uVar6 = 0xfffffffa;
  }
  else {
    removeLocked(this,param_2);
    uVar6 = 0;
  }
  if (local_38 != (long *)0x0) {
    plVar1 = local_38 + 1;
    do {
      lVar5 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar5 == 0) {
      (**(code **)(*local_38 + 0x10))(local_38);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::__shared_mutex_base::unlock();
  return uVar6;
}


// ==== 0011d100  OVR::OS::CdxSessionManager::findSessionLocked  size=108

/* OVR::OS::CdxSessionManager::findSessionLocked(unsigned int) const */

void OVR::OS::CdxSessionManager::findSessionLocked(long *param_1,long param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  
  plVar3 = (long *)(param_2 + 0x30);
  plVar6 = (long *)*plVar3;
  plVar4 = plVar3;
  if (plVar6 != (long *)0x0) {
    do {
      if (*(uint *)(plVar6 + 4) >= param_3) {
        plVar4 = plVar6;
      }
      plVar6 = (long *)plVar6[*(uint *)(plVar6 + 4) < param_3];
    } while (plVar6 != (long *)0x0);
    if ((plVar4 != plVar3) && (*(uint *)(plVar4 + 4) <= param_3)) {
      *param_1 = plVar4[5];
      lVar5 = plVar4[6];
      param_1[1] = lVar5;
      if (lVar5 != 0) {
        plVar4 = (long *)(lVar5 + 8);
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
          if (bVar2) {
            *plVar4 = *plVar4 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0011d16c  OVR::OS::CdxSessionManager::hasNewData  size=356

/* OVR::OS::CdxSessionManager::hasNewData(unsigned int, unsigned int) */

void OVR::OS::CdxSessionManager::hasNewData
               (undefined8 *param_1,long param_2_00,int param_3,uint param_4)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  CdxTaskInfoBuilder *pCVar7;
  long lVar8;
  CdxSession *local_88;
  long *local_80;
  void *local_78;
  unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> auStack_70 [16];
  long local_60;
  long local_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  std::__shared_mutex_base::lock_shared();
  findSessionLocked((long *)&local_88,param_2_00,param_4);
  if (((local_88 == (CdxSession *)0x0) || (iVar6 = CdxSession::getUid(local_88), iVar6 != param_3))
     || (iVar6 = (**(code **)(*(long *)local_88 + 0x10))(local_88), iVar6 != 0)) {
    *param_1 = 0;
  }
  else {
    CdxSession::getCategories(auStack_70,(long)local_88);
    if (local_58 == 1) {
      CdxTaskInfoBuilder::CdxTaskInfoBuilder((CdxTaskInfoBuilder *)&local_78);
      pCVar7 = (CdxTaskInfoBuilder *)
               CdxTaskInfoBuilder::setUid((CdxTaskInfoBuilder *)&local_78,param_3);
      pCVar7 = (CdxTaskInfoBuilder *)CdxTaskInfoBuilder::setType(pCVar7,0);
      pCVar7 = (CdxTaskInfoBuilder *)
               CdxTaskInfoBuilder::setCategory(pCVar7,*(undefined4 *)(local_60 + 0x10));
      CdxTaskInfoBuilder::setSessionId(pCVar7,param_4);
      CdxTaskInfoBuilder::build(param_1,&local_78);
      pvVar5 = local_78;
      local_78 = (void *)0x0;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
    }
    else {
      *param_1 = 0;
    }
    std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::~__hash_table
              ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)auStack_70
              );
  }
  if (local_80 != (long *)0x0) {
    plVar1 = local_80 + 1;
    do {
      lVar8 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar8 == 0) {
      (**(code **)(*local_80 + 0x10))(local_80);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d2d0  OVR::OS::CdxSessionManager::hasNewData  size=8

/* non-virtual thunk to OVR::OS::CdxSessionManager::hasNewData(unsigned int, unsigned int) */

void __thiscall
OVR::OS::CdxSessionManager::hasNewData
          (undefined8 *param_1_00,CdxSessionManager *this,int param_3,uint param_4)

{
  hasNewData(param_1_00,(long)(this + -0x10),param_3,param_4);
  return;
}


// ==== 0011d2d8  OVR::OS::CdxSessionManager::requestData  size=364

/* OVR::OS::CdxSessionManager::requestData(unsigned int, unsigned int, int) */

void OVR::OS::CdxSessionManager::requestData
               (undefined8 *param_1,long param_2_00,int param_3,uint param_4,int param_5)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  long *plVar6;
  CdxTaskInfoBuilder *pCVar7;
  long lVar8;
  CdxSession *local_90;
  long *local_88;
  void *local_80;
  int local_74;
  unordered_set<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> auStack_70 [40];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_74 = param_5;
  std::__shared_mutex_base::lock_shared();
  findSessionLocked((long *)&local_90,param_2_00,param_4);
  if (local_90 == (CdxSession *)0x0) {
    *param_1 = 0;
  }
  else {
    CdxSession::getCategories(auStack_70,(long)local_90);
    iVar5 = CdxSession::getUid(local_90);
    if (((iVar5 == param_3) &&
        (iVar5 = (**(code **)(*(long *)local_90 + 0x10))(local_90), iVar5 == 1)) &&
       (plVar6 = std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::
                 find<int>((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>
                            *)auStack_70,&local_74), plVar6 != (long *)0x0)) {
      CdxTaskInfoBuilder::CdxTaskInfoBuilder((CdxTaskInfoBuilder *)&local_80);
      pCVar7 = (CdxTaskInfoBuilder *)
               CdxTaskInfoBuilder::setUid((CdxTaskInfoBuilder *)&local_80,param_3);
      pCVar7 = (CdxTaskInfoBuilder *)CdxTaskInfoBuilder::setCategory(pCVar7,local_74);
      pCVar7 = (CdxTaskInfoBuilder *)CdxTaskInfoBuilder::setSessionId(pCVar7,param_4);
      CdxTaskInfoBuilder::setType(pCVar7,1);
      CdxTaskInfoBuilder::build(param_1,&local_80);
      pvVar4 = local_80;
      local_80 = (void *)0x0;
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
    }
    else {
      *param_1 = 0;
    }
    std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::~__hash_table
              ((__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *)auStack_70
              );
  }
  if (local_88 != (long *)0x0) {
    plVar6 = local_88 + 1;
    do {
      lVar8 = *plVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar2) {
        *plVar6 = lVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar8 == 0) {
      (**(code **)(*local_88 + 0x10))(local_88);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::__shared_mutex_base::unlock_shared();
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d444  OVR::OS::CdxSessionManager::requestData  size=8

/* non-virtual thunk to OVR::OS::CdxSessionManager::requestData(unsigned int, unsigned int, int) */

void __thiscall
OVR::OS::CdxSessionManager::requestData
          (undefined8 *param_1_00,CdxSessionManager *this,int param_3,uint param_4,int param_5)

{
  requestData(param_1_00,(long)(this + -0x10),param_3,param_4,param_5);
  return;
}


// ==== 0011d44c  OVR::OS::CdxSessionManager::findSession  size=76

/* OVR::OS::CdxSessionManager::findSession(unsigned int) const */

void OVR::OS::CdxSessionManager::findSession(long *param_1,long param_2,uint param_3)

{
  std::__shared_mutex_base::lock_shared();
  findSessionLocked(param_1,param_2,param_3);
  std::__shared_mutex_base::unlock_shared();
  return;
}


// ==== 0011d498  OVR::OS::CdxSessionManager::findSession  size=76

/* non-virtual thunk to OVR::OS::CdxSessionManager::findSession(unsigned int) const */

void __thiscall
OVR::OS::CdxSessionManager::findSession(long *param_1_00,CdxSessionManager *this,uint param_3)

{
  std::__shared_mutex_base::lock_shared();
  findSessionLocked(param_1_00,(long)(this + -8),param_3);
  std::__shared_mutex_base::unlock_shared();
  return;
}


// ==== 0011d4e4  OVR::OS::CdxSessionManager::findSession  size=76

/* non-virtual thunk to OVR::OS::CdxSessionManager::findSession(unsigned int) const */

void __thiscall
OVR::OS::CdxSessionManager::findSession(long *param_1_00,CdxSessionManager *this,uint param_3)

{
  std::__shared_mutex_base::lock_shared();
  findSessionLocked(param_1_00,(long)(this + -0x10),param_3);
  std::__shared_mutex_base::unlock_shared();
  return;
}


// ==== 0011d530  OVR::OS::CdxSessionManager::findCategory  size=76

/* OVR::OS::CdxSessionManager::findCategory(int) const */

void OVR::OS::CdxSessionManager::findCategory(long *param_1,long param_2,int param_3)

{
  std::__shared_mutex_base::lock_shared();
  findCategoryLocked(param_1,param_2,param_3);
  std::__shared_mutex_base::unlock_shared();
  return;
}


// ==== 0011d57c  OVR::OS::CdxSessionManager::findCategory  size=76

/* non-virtual thunk to OVR::OS::CdxSessionManager::findCategory(int) const */

void __thiscall
OVR::OS::CdxSessionManager::findCategory(long *param_1_00,CdxSessionManager *this,int param_3)

{
  std::__shared_mutex_base::lock_shared();
  findCategoryLocked(param_1_00,(long)(this + -0x10),param_3);
  std::__shared_mutex_base::unlock_shared();
  return;
}


// ==== 0011d5c8  OVR::OS::CdxSessionManager::tryToRemoveCategory  size=220

/* OVR::OS::CdxSessionManager::tryToRemoveCategory(int) */

void __thiscall OVR::OS::CdxSessionManager::tryToRemoveCategory(CdxSessionManager *this,int param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  CdxCategory *local_50;
  long *local_48;
  int local_3c;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_3c = param_1;
  std::__shared_mutex_base::lock();
  findCategoryLocked((long *)&local_50,(long)this,param_1);
  if ((local_50 == (CdxCategory *)0x0) ||
     (iVar5 = CdxCategory::getCategoryId(local_50),
     iVar5 == *(int *)PTR_CATEGORY_ID_INVALID_00133860)) {
    std::
    __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
    ::__erase_unique<int>
              ((__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                *)(this + 0x40),&local_3c);
  }
  if (local_48 != (long *)0x0) {
    plVar1 = local_48 + 1;
    do {
      lVar6 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar6 == 0) {
      (**(code **)(*local_48 + 0x10))(local_48);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::__shared_mutex_base::unlock();
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d6a4  OVR::OS::CdxSessionManager::tryToRemoveCategory  size=8

/* non-virtual thunk to OVR::OS::CdxSessionManager::tryToRemoveCategory(int) */

void __thiscall OVR::OS::CdxSessionManager::tryToRemoveCategory(CdxSessionManager *this,int param_1)

{
  tryToRemoveCategory(this + -8,param_1);
  return;
}


// ==== 0011d6ac  OVR::OS::CdxSessionManager::dump  size=332

/* OVR::OS::CdxSessionManager::dump(int, android::Vector<android::String16> const&) */

undefined8 OVR::OS::CdxSessionManager::dump(long param_1,int param_2)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  std::__shared_mutex_base::lock_shared();
  dprintf(param_2,"CdxSessionManager: Sessions --\n");
  plVar4 = *(long **)(param_1 + 0x28);
  while (plVar4 != (long *)(param_1 + 0x30)) {
    CdxSession::dump(plVar4[5],param_2);
    plVar2 = (long *)plVar4[1];
    if ((long *)plVar4[1] == (long *)0x0) {
      plVar2 = plVar4 + 2;
      bVar1 = *(long **)*plVar2 != plVar4;
      plVar4 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar4 = (long *)*plVar2;
        } while (*plVar4 != lVar3);
      }
    }
    else {
      do {
        plVar4 = plVar2;
        plVar2 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
  }
  dprintf(param_2,"CdxSessionManager: Categories --\n");
  plVar4 = *(long **)(param_1 + 0x40);
  while (plVar4 != (long *)(param_1 + 0x48)) {
    CdxCategory::dump(plVar4[5],param_2);
    plVar2 = (long *)plVar4[1];
    if ((long *)plVar4[1] == (long *)0x0) {
      plVar2 = plVar4 + 2;
      bVar1 = *(long **)*plVar2 != plVar4;
      plVar4 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar4 = (long *)*plVar2;
        } while (*plVar4 != lVar3);
      }
    }
    else {
      do {
        plVar4 = plVar2;
        plVar2 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
  }
  std::__shared_mutex_base::unlock_shared();
  return 0;
}


// ==== 0011d7f8  OVR::OS::CdxSessionManager::~CdxSessionManager  size=132

/* OVR::OS::CdxSessionManager::~CdxSessionManager() */

void __thiscall OVR::OS::CdxSessionManager::~CdxSessionManager(CdxSessionManager *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00133848 + 0x10;
  puVar2 = PTR_vtable_00133848 + 0x60;
  *(undefined **)(this + 0x10) = PTR_vtable_00133848 + 0x90;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xb0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x80));
  std::mutex::~mutex((mutex *)(this + 0x58));
  std::
  __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
  ::destroy((__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
             *)(this + 0x40),*(undefined8 **)(this + 0x48));
  std::
  __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
  ::destroy((__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
             *)(this + 0x28),*(undefined8 **)(this + 0x30));
  if (*(long *)(this + 0x20) != 0) {
    std::__shared_weak_count::__release_weak();
    return;
  }
  return;
}


// ==== 0011d87c  OVR::OS::CdxSessionManager::~CdxSessionManager  size=36

/* OVR::OS::CdxSessionManager::~CdxSessionManager() */

void __thiscall OVR::OS::CdxSessionManager::~CdxSessionManager(CdxSessionManager *this)

{
  ~CdxSessionManager(this);
  operator_delete(this);
  return;
}


// ==== 0011d8a0  OVR::OS::CdxSessionManager::~CdxSessionManager  size=8

/* non-virtual thunk to OVR::OS::CdxSessionManager::~CdxSessionManager() */

void __thiscall OVR::OS::CdxSessionManager::~CdxSessionManager(CdxSessionManager *this)

{
  ~CdxSessionManager(this + -8);
  return;
}


// ==== 0011d8a8  OVR::OS::CdxSessionManager::~CdxSessionManager  size=40

/* non-virtual thunk to OVR::OS::CdxSessionManager::~CdxSessionManager() */

void __thiscall OVR::OS::CdxSessionManager::~CdxSessionManager(CdxSessionManager *this)

{
  ~CdxSessionManager(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0011d8d0  OVR::OS::CdxSessionManager::~CdxSessionManager  size=8

/* non-virtual thunk to OVR::OS::CdxSessionManager::~CdxSessionManager() */

void __thiscall OVR::OS::CdxSessionManager::~CdxSessionManager(CdxSessionManager *this)

{
  ~CdxSessionManager(this + -0x10);
  return;
}


// ==== 0011d8d8  OVR::OS::CdxSessionManager::~CdxSessionManager  size=40

/* non-virtual thunk to OVR::OS::CdxSessionManager::~CdxSessionManager() */

void __thiscall OVR::OS::CdxSessionManager::~CdxSessionManager(CdxSessionManager *this)

{
  ~CdxSessionManager(this + -0x10);
  operator_delete(this + -0x10);
  return;
}


// ==== 0011d900  std::__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>::destroy  size=72

/* std::__tree<std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >,
   std::__map_value_compare<int, std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >,
   std::less<int>, true>, std::allocator<std::__value_type<int,
   std::shared_ptr<OVR::OS::CdxCategory> > > >::destroy(std::__tree_node<std::__value_type<int,
   std::shared_ptr<OVR::OS::CdxCategory> >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
::destroy(__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    shared_ptr<OVR::OS::CdxCategory>::~shared_ptr((shared_ptr<OVR::OS::CdxCategory> *)(param_1 + 5))
    ;
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0011d948  std::__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>::destroy  size=72

/* std::__tree<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession> >,
   std::__map_value_compare<unsigned int, std::__value_type<unsigned int,
   std::shared_ptr<OVR::OS::CdxSession> >, std::less<unsigned int>, true>,
   std::allocator<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession> > >
   >::destroy(std::__tree_node<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession>
   >, void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
::destroy(__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
          *this,undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    destroy(this,(undefined8 *)param_1[1]);
    shared_ptr<OVR::OS::CdxSession>::~shared_ptr((shared_ptr<OVR::OS::CdxSession> *)(param_1 + 5));
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0011d990  std::__shared_ptr_pointer<OVR::OS::CdxSessionManager*,std::default_delete<OVR::OS::CdxSessionManager>,std::allocator<OVR::OS::CdxSessionManager>>::__on_zero_shared  size=24

/* std::__shared_ptr_pointer<OVR::OS::CdxSessionManager*,
   std::default_delete<OVR::OS::CdxSessionManager>, std::allocator<OVR::OS::CdxSessionManager>
   >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<OVR::OS::CdxSessionManager*,std::default_delete<OVR::OS::CdxSessionManager>,std::allocator<OVR::OS::CdxSessionManager>>
::__on_zero_shared(__shared_ptr_pointer<OVR::OS::CdxSessionManager*,std::default_delete<OVR::OS::CdxSessionManager>,std::allocator<OVR::OS::CdxSessionManager>>
                   *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0011d9a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x18) + 0x10))();
    return;
  }
  return;
}


// ==== 0011d9a8  std::__shared_ptr_pointer<OVR::OS::CdxSessionManager*,std::default_delete<OVR::OS::CdxSessionManager>,std::allocator<OVR::OS::CdxSessionManager>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_pointer<OVR::OS::CdxSessionManager*,
   std::default_delete<OVR::OS::CdxSessionManager>, std::allocator<OVR::OS::CdxSessionManager>
   >::__on_zero_shared_weak() */

void __thiscall
std::
__shared_ptr_pointer<OVR::OS::CdxSessionManager*,std::default_delete<OVR::OS::CdxSessionManager>,std::allocator<OVR::OS::CdxSessionManager>>
::__on_zero_shared_weak
          (__shared_ptr_pointer<OVR::OS::CdxSessionManager*,std::default_delete<OVR::OS::CdxSessionManager>,std::allocator<OVR::OS::CdxSessionManager>>
           *this)

{
  (*(code *)PTR_operator_delete_001339a8)();
  return;
}


// ==== 0011d9ac  std::shared_ptr<OVR::OS::CdxSessionManager>::shared_ptr<OVR::OS::CdxSessionManager>  size=64

/* std::shared_ptr<OVR::OS::CdxSessionManager>::shared_ptr<OVR::OS::CdxSessionManager>(std::weak_ptr<OVR::OS::CdxSessionManager>
   const&, std::enable_if<is_convertible<OVR::OS::CdxSessionManager*,
   OVR::OS::CdxSessionManager*>::value, std::shared_ptr<OVR::OS::CdxSessionManager>::__nat>::type)
    */

void __thiscall
std::shared_ptr<OVR::OS::CdxSessionManager>::shared_ptr<OVR::OS::CdxSessionManager>
          (shared_ptr<OVR::OS::CdxSessionManager> *this,undefined8 *param_1)

{
  long lVar1;
  
  *(undefined8 *)this = *param_1;
  if (param_1[1] == 0) {
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    lVar1 = std::__shared_weak_count::lock();
    *(long *)(this + 8) = lVar1;
    if (lVar1 != 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_bad_weak_ptr();
}


// ==== 0011d9ec  std::__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<OVR::OS::CdxSession>>>  size=292

/* std::pair<std::__tree_iterator<std::__value_type<unsigned int,
   std::shared_ptr<OVR::OS::CdxSession> >, std::__tree_node<std::__value_type<unsigned int,
   std::shared_ptr<OVR::OS::CdxSession> >, void*>*, long>, bool>
   std::__tree<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession> >,
   std::__map_value_compare<unsigned int, std::__value_type<unsigned int,
   std::shared_ptr<OVR::OS::CdxSession> >, std::less<unsigned int>, true>,
   std::allocator<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession> > >
   >::__emplace_unique_key_args<unsigned int, std::pair<unsigned int const,
   std::shared_ptr<OVR::OS::CdxSession> > >(unsigned int const&, std::pair<unsigned int const,
   std::shared_ptr<OVR::OS::CdxSession> >&&) */

undefined1  [16] __thiscall
std::
__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
::
__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<OVR::OS::CdxSession>>>
          (__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
           *this,uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  long lVar2;
  __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
  *p_Var3;
  __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
  *p_Var4;
  __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
  *p_Var5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined8 local_70;
  __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
  *local_68;
  undefined1 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  p_Var4 = this + 8;
  p_Var5 = p_Var4;
  if (*(__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
        **)p_Var4 !=
      (__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
       *)0x0) {
    p_Var3 = *(__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
               **)p_Var4;
    p_Var5 = this + 8;
    do {
      while (p_Var4 = p_Var3, *param_1 < *(uint *)(p_Var4 + 0x20)) {
        p_Var3 = *(__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
                   **)p_Var4;
        p_Var5 = p_Var4;
        if (*(__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
              **)p_Var4 ==
            (__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
             *)0x0) goto LAB_0011da74;
      }
      if (*param_1 <= *(uint *)(p_Var4 + 0x20)) break;
      p_Var5 = p_Var4 + 8;
      p_Var3 = *(__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
                 **)p_Var5;
    } while (*(__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
               **)p_Var5 !=
             (__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
              *)0x0);
  }
LAB_0011da74:
  plVar6 = *(long **)p_Var5;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x38);
    *(undefined4 *)(plVar6 + 4) = *param_2;
    lVar7 = *(long *)(param_2 + 2);
    plVar6[6] = *(long *)(param_2 + 4);
    plVar6[5] = lVar7;
    *(undefined8 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_2 + 4) = 0;
    local_60 = 1;
    local_68 = this + 8;
    __insert_node_at(this,(long)p_Var4,(undefined8 *)p_Var5,plVar6);
    local_70 = 0;
    unique_ptr<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>>>>
    ::reset((unique_ptr<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>>>>
             *)&local_70,0);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar8[8] = bVar1;
  auVar8._0_8_ = plVar6;
  auVar8._9_7_ = 0;
  return auVar8;
}


// ==== 0011db10  std::__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession> >,
   std::__map_value_compare<unsigned int, std::__value_type<unsigned int,
   std::shared_ptr<OVR::OS::CdxSession> >, std::less<unsigned int>, true>,
   std::allocator<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession> > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
::__insert_node_at(__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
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


// ==== 0011db64  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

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
LAB_0011dcf4:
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
      goto LAB_0011dcf4;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 0011dcfc  std::unique_ptr<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>>>>::reset  size=68

/* std::unique_ptr<std::__tree_node<std::__value_type<unsigned int,
   std::shared_ptr<OVR::OS::CdxSession> >, void*>,
   std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<unsigned int,
   std::shared_ptr<OVR::OS::CdxSession> >, void*> > >
   >::reset(std::__tree_node<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession> >,
   void*>*) */

void __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>>>>
::reset(unique_ptr<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>>>>
        *this,undefined8 param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(undefined8 *)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,void*>>>>
         )0x0) {
      shared_ptr<OVR::OS::CdxSession>::~shared_ptr
                ((shared_ptr<OVR::OS::CdxSession> *)((long)pvVar1 + 0x28));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011dd40  std::__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>>::~__shared_ptr_emplace  size=52

/* std::__shared_ptr_emplace<OVR::OS::CdxCategory, std::allocator<OVR::OS::CdxCategory>
   >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>> *this)

{
  *(undefined **)this = PTR_vtable_00133858 + 0x10;
  OVR::OS::CdxCategory::~CdxCategory((CdxCategory *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 0011dd74  std::__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>>::~__shared_ptr_emplace  size=60

/* std::__shared_ptr_emplace<OVR::OS::CdxCategory, std::allocator<OVR::OS::CdxCategory>
   >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>> *this)

{
  *(undefined **)this = PTR_vtable_00133858 + 0x10;
  OVR::OS::CdxCategory::~CdxCategory((CdxCategory *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0011ddb0  std::__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>>::__on_zero_shared  size=12

/* std::__shared_ptr_emplace<OVR::OS::CdxCategory, std::allocator<OVR::OS::CdxCategory>
   >::__on_zero_shared() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>>::
__on_zero_shared(__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>>
                 *this)

{
                    /* WARNING: Could not recover jumptable at 0x0011ddb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(this + 0x18))();
  return;
}


// ==== 0011ddbc  std::__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_emplace<OVR::OS::CdxCategory, std::allocator<OVR::OS::CdxCategory>
   >::__on_zero_shared_weak() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>>::
__on_zero_shared_weak
          (__shared_ptr_emplace<OVR::OS::CdxCategory,std::allocator<OVR::OS::CdxCategory>> *this)

{
  (*(code *)PTR_operator_delete_001339a8)();
  return;
}


// ==== 0011ddc0  std::__compressed_pair_elem<OVR::OS::CdxCategory,1,false>::__compressed_pair_elem<std::shared_ptr<OVR::OS::CdxSessionManager>&&,int&,unsigned_int_const&,0ul,1ul,2ul>  size=176

/* std::__compressed_pair_elem<OVR::OS::CdxCategory, 1,
   false>::__compressed_pair_elem<std::shared_ptr<OVR::OS::CdxSessionManager>&&, int&, unsigned int
   const&, 0ul, 1ul, 2ul>(std::piecewise_construct_t,
   std::tuple<std::shared_ptr<OVR::OS::CdxSessionManager>&&, int&, unsigned int const&>,
   std::__tuple_indices<0ul, 1ul, 2ul>) */

void std::__compressed_pair_elem<OVR::OS::CdxCategory,1,false>::
     __compressed_pair_elem<std::shared_ptr<OVR::OS::CdxSessionManager>&&,int&,unsigned_int_const&,0ul,1ul,2ul>
               (CdxCategory *param_1,undefined8 param_2,undefined8 *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long local_38;
  long *local_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  plVar4 = (long *)*param_3;
  local_38 = 0;
  if (*plVar4 != 0) {
    local_38 = *plVar4 + 8;
  }
  local_30 = (long *)plVar4[1];
  *plVar4 = 0;
  plVar4[1] = 0;
  OVR::OS::CdxCategory::CdxCategory
            (param_1,&local_38,*(undefined4 *)param_3[1],*(undefined4 *)param_3[2]);
  if (local_30 != (long *)0x0) {
    plVar4 = local_30 + 1;
    do {
      lVar5 = *plVar4;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
      if (bVar2) {
        *plVar4 = lVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar5 == 0) {
      (**(code **)(*local_30 + 0x10))(local_30);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011de70  std::__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>::__emplace_unique_key_args<int,int&,std::shared_ptr<OVR::OS::CdxCategory>>  size=296

/* std::pair<std::__tree_iterator<std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >,
   std::__tree_node<std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >, void*>*, long>,
   bool> std::__tree<std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >,
   std::__map_value_compare<int, std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >,
   std::less<int>, true>, std::allocator<std::__value_type<int,
   std::shared_ptr<OVR::OS::CdxCategory> > > >::__emplace_unique_key_args<int, int&,
   std::shared_ptr<OVR::OS::CdxCategory> >(int const&, int&,
   std::shared_ptr<OVR::OS::CdxCategory>&&) */

undefined1  [16] __thiscall
std::
__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
::__emplace_unique_key_args<int,int&,std::shared_ptr<OVR::OS::CdxCategory>>
          (__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
           *this,int *param_1,undefined4 *param_2,long *param_3)

{
  bool bVar1;
  long lVar2;
  __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
  *p_Var3;
  __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
  *p_Var4;
  __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
  *p_Var5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined8 local_70;
  __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
  *local_68;
  undefined1 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  p_Var4 = this + 8;
  p_Var5 = p_Var4;
  if (*(__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
        **)p_Var4 !=
      (__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
       *)0x0) {
    p_Var3 = *(__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
               **)p_Var4;
    p_Var5 = this + 8;
    do {
      while (p_Var4 = p_Var3, *param_1 < *(int *)(p_Var4 + 0x20)) {
        p_Var3 = *(__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                   **)p_Var4;
        p_Var5 = p_Var4;
        if (*(__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
              **)p_Var4 ==
            (__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
             *)0x0) goto LAB_0011defc;
      }
      if (*param_1 <= *(int *)(p_Var4 + 0x20)) break;
      p_Var5 = p_Var4 + 8;
      p_Var3 = *(__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                 **)p_Var5;
    } while (*(__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
               **)p_Var5 !=
             (__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
              *)0x0);
  }
LAB_0011defc:
  plVar6 = *(long **)p_Var5;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x38);
    *(undefined4 *)(plVar6 + 4) = *param_2;
    lVar7 = *param_3;
    plVar6[6] = param_3[1];
    plVar6[5] = lVar7;
    *param_3 = 0;
    param_3[1] = 0;
    local_60 = 1;
    local_68 = this + 8;
    __insert_node_at(this,(long)p_Var4,(undefined8 *)p_Var5,plVar6);
    local_70 = 0;
    unique_ptr<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>>>>
    ::reset((unique_ptr<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>>>>
             *)&local_70,0);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar8[8] = bVar1;
  auVar8._0_8_ = plVar6;
  auVar8._9_7_ = 0;
  return auVar8;
}


// ==== 0011df98  std::__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>::__insert_node_at  size=84

/* std::__tree<std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >,
   std::__map_value_compare<int, std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >,
   std::less<int>, true>, std::allocator<std::__value_type<int,
   std::shared_ptr<OVR::OS::CdxCategory> > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
::__insert_node_at(__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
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


// ==== 0011dfec  std::unique_ptr<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>>>>::reset  size=68

/* std::unique_ptr<std::__tree_node<std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >,
   void*>, std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<int,
   std::shared_ptr<OVR::OS::CdxCategory> >, void*> > >
   >::reset(std::__tree_node<std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >,
   void*>*) */

void __thiscall
std::
unique_ptr<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>>>>
::reset(unique_ptr<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>>>>
        *this,undefined8 param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(undefined8 *)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>,std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,void*>>>>
         )0x0) {
      shared_ptr<OVR::OS::CdxCategory>::~shared_ptr
                ((shared_ptr<OVR::OS::CdxCategory> *)((long)pvVar1 + 0x28));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011e030  std::__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>::__erase_unique<unsigned_int>  size=124

/* unsigned long std::__tree<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession> >,
   std::__map_value_compare<unsigned int, std::__value_type<unsigned int,
   std::shared_ptr<OVR::OS::CdxSession> >, std::less<unsigned int>, true>,
   std::allocator<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession> > >
   >::__erase_unique<unsigned int>(unsigned int const&) */

undefined8 __thiscall
std::
__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
::__erase_unique<unsigned_int>
          (__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
           *this,uint *param_1)

{
  uint uVar1;
  __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
  *p_Var2;
  __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
  *p_Var3;
  __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
  *p_Var4;
  
  p_Var2 = this + 8;
  p_Var3 = *(__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
             **)p_Var2;
  if (p_Var3 != (__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
                 *)0x0) {
    uVar1 = *param_1;
    p_Var4 = p_Var2;
    do {
      if (*(uint *)(p_Var3 + 0x20) >= uVar1) {
        p_Var4 = p_Var3;
      }
      p_Var3 = *(__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
                 **)(p_Var3 + (ulong)(*(uint *)(p_Var3 + 0x20) < uVar1) * 8);
    } while (p_Var3 != (__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
                        *)0x0);
    if ((p_Var4 != p_Var2) && (*(uint *)(p_Var4 + 0x20) <= uVar1)) {
      __remove_node_pointer(this,(long *)p_Var4);
      shared_ptr<OVR::OS::CdxSession>::~shared_ptr
                ((shared_ptr<OVR::OS::CdxSession> *)(p_Var4 + 0x28));
      operator_delete(p_Var4);
      return 1;
    }
  }
  return 0;
}


// ==== 0011e0ac  std::__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>::__remove_node_pointer  size=132

/* std::__tree<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession> >,
   std::__map_value_compare<unsigned int, std::__value_type<unsigned int,
   std::shared_ptr<OVR::OS::CdxSession> >, std::less<unsigned int>, true>,
   std::allocator<std::__value_type<unsigned int, std::shared_ptr<OVR::OS::CdxSession> > >
   >::__remove_node_pointer(std::__tree_node<std::__value_type<unsigned int,
   std::shared_ptr<OVR::OS::CdxSession> >, void*>*) */

long * __thiscall
std::
__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
::__remove_node_pointer
          (__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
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


// ==== 0011e130  std::__tree_remove<std::__tree_node_base<void*>*>  size=948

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
LAB_0011e150:
    plVar4 = (long *)plVar7[1];
    if (plVar4 != (long *)0x0) goto LAB_0011e164;
    bVar1 = false;
  }
  else {
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar7 = plVar3;
        plVar3 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
      goto LAB_0011e150;
    }
LAB_0011e164:
    bVar1 = true;
    plVar4[2] = plVar7[2];
  }
  puVar2 = (undefined8 *)plVar7[2];
  if ((long *)*puVar2 == plVar7) {
    *puVar2 = plVar4;
    if (plVar7 == param_1) {
      plVar3 = (long *)0x0;
      param_1 = plVar4;
      goto LAB_0011e1a4;
    }
    puVar2 = (undefined8 *)(plVar7[2] + 8);
  }
  else {
    puVar2[1] = plVar4;
    puVar2 = (undefined8 *)plVar7[2];
  }
  plVar3 = (long *)*puVar2;
LAB_0011e1a4:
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
          if (lVar8 != 0) goto LAB_0011e380;
LAB_0011e388:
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
LAB_0011e488:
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
LAB_0011e4dc:
          plVar7[2] = (long)plVar4;
          return;
        }
        lVar8 = plVar3[1];
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0x18) == '\0')) {
LAB_0011e380:
          if (*(char *)(lVar8 + 0x18) != '\0') goto LAB_0011e388;
          goto LAB_0011e488;
        }
        plVar6 = (long *)plVar3[2];
        *(undefined1 *)(plVar3 + 3) = 0;
        plVar4 = plVar7;
        if (plVar6 == plVar7) goto LAB_0011e36c;
LAB_0011e33c:
        plVar4 = plVar6;
        if ((char)plVar6[3] == '\0') goto LAB_0011e36c;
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
          if (plVar6 != plVar7) goto LAB_0011e33c;
LAB_0011e36c:
          *(undefined1 *)(plVar4 + 3) = 1;
          return;
        }
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x18) == '\0') goto LAB_0011e42c;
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
LAB_0011e42c:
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
      goto LAB_0011e4dc;
    }
    *(undefined1 *)(plVar4 + 3) = 1;
  }
  return;
}


// ==== 0011e4e4  std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::find<int>  size=180

/* std::__hash_iterator<std::__hash_node<int, void*>*> std::__hash_table<int, std::hash<int>,
   std::equal_to<int>, std::allocator<int> >::find<int>(int const&) */

long * __thiscall
std::__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>>::find<int>
          (__hash_table<int,std::hash<int>,std::equal_to<int>,std::allocator<int>> *this,
          int *param_1)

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
    uVar3 = (ulong)*param_1;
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
            if ((int)plVar5[2] == *param_1) {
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


// ==== 0011e598  std::__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>::__erase_unique<int>  size=124

/* unsigned long std::__tree<std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >,
   std::__map_value_compare<int, std::__value_type<int, std::shared_ptr<OVR::OS::CdxCategory> >,
   std::less<int>, true>, std::allocator<std::__value_type<int,
   std::shared_ptr<OVR::OS::CdxCategory> > > >::__erase_unique<int>(int const&) */

undefined8 __thiscall
std::
__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
::__erase_unique<int>
          (__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
           *this,int *param_1)

{
  int iVar1;
  __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
  *p_Var2;
  __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
  *p_Var3;
  __tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
  *p_Var4;
  
  p_Var2 = this + 8;
  p_Var3 = *(__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
             **)p_Var2;
  if (p_Var3 != (__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                 *)0x0) {
    iVar1 = *param_1;
    p_Var4 = p_Var2;
    do {
      if (iVar1 <= *(int *)(p_Var3 + 0x20)) {
        p_Var4 = p_Var3;
      }
      p_Var3 = *(__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                 **)(p_Var3 + (ulong)(*(int *)(p_Var3 + 0x20) < iVar1) * 8);
    } while (p_Var3 != (__tree<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::__map_value_compare<int,std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::shared_ptr<OVR::OS::CdxCategory>>>>
                        *)0x0);
    if ((p_Var4 != p_Var2) && (*(int *)(p_Var4 + 0x20) <= iVar1)) {
      __tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
      ::__remove_node_pointer
                ((__tree<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,std::shared_ptr<OVR::OS::CdxSession>>>>
                  *)this,(long *)p_Var4);
      shared_ptr<OVR::OS::CdxCategory>::~shared_ptr
                ((shared_ptr<OVR::OS::CdxCategory> *)(p_Var4 + 0x28));
      operator_delete(p_Var4);
      return 1;
    }
  }
  return 0;
}


// ==== 0011e614  OVR::OS::CdxTaskInfo::CdxTaskInfo  size=52

/* OVR::OS::CdxTaskInfo::CdxTaskInfo() */

void __thiscall OVR::OS::CdxTaskInfo::CdxTaskInfo(CdxTaskInfo *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)PTR_CATEGORY_ID_INVALID_00133860;
  uVar2 = *(undefined4 *)PTR_SESSION_ID_INVALID_001337e0;
  *(undefined8 *)this = DAT_00111ff0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  return;
}


// ==== 0011e648  OVR::OS::CdxTaskInfo::getUid  size=8

/* OVR::OS::CdxTaskInfo::getUid() const */

undefined4 __thiscall OVR::OS::CdxTaskInfo::getUid(CdxTaskInfo *this)

{
  return *(undefined4 *)this;
}


// ==== 0011e650  OVR::OS::CdxTaskInfo::getType  size=8

/* OVR::OS::CdxTaskInfo::getType() const */

undefined4 __thiscall OVR::OS::CdxTaskInfo::getType(CdxTaskInfo *this)

{
  return *(undefined4 *)(this + 4);
}


// ==== 0011e658  OVR::OS::CdxTaskInfo::getCategory  size=8

/* OVR::OS::CdxTaskInfo::getCategory() const */

undefined4 __thiscall OVR::OS::CdxTaskInfo::getCategory(CdxTaskInfo *this)

{
  return *(undefined4 *)(this + 0xc);
}


// ==== 0011e660  OVR::OS::CdxTaskInfo::getJobId  size=8

/* OVR::OS::CdxTaskInfo::getJobId() const */

undefined4 __thiscall OVR::OS::CdxTaskInfo::getJobId(CdxTaskInfo *this)

{
  return *(undefined4 *)(this + 8);
}


// ==== 0011e668  OVR::OS::CdxTaskInfo::getSessionId  size=8

/* OVR::OS::CdxTaskInfo::getSessionId() const */

undefined4 __thiscall OVR::OS::CdxTaskInfo::getSessionId(CdxTaskInfo *this)

{
  return *(undefined4 *)(this + 0x10);
}


// ==== 0011e670  OVR::OS::CdxTaskInfoBuilder::CdxTaskInfoBuilder  size=88

/* OVR::OS::CdxTaskInfoBuilder::CdxTaskInfoBuilder() */

void __thiscall OVR::OS::CdxTaskInfoBuilder::CdxTaskInfoBuilder(CdxTaskInfoBuilder *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)operator_new(0x14);
  puVar4 = PTR_CATEGORY_ID_INVALID_00133860;
  puVar3 = PTR_SESSION_ID_INVALID_001337e0;
  *puVar5 = DAT_00111ff0;
  uVar1 = *(undefined4 *)puVar4;
  uVar2 = *(undefined4 *)puVar3;
  *(undefined4 *)(puVar5 + 1) = 0xffffffff;
  *(undefined4 *)((long)puVar5 + 0xc) = uVar1;
  *(undefined4 *)(puVar5 + 2) = uVar2;
  *(undefined8 **)this = puVar5;
  return;
}


// ==== 0011e6c8  OVR::OS::CdxTaskInfoBuilder::setUid  size=12

/* OVR::OS::CdxTaskInfoBuilder::setUid(unsigned int) */

void __thiscall OVR::OS::CdxTaskInfoBuilder::setUid(CdxTaskInfoBuilder *this,undefined4 param_1)

{
  **(undefined4 **)this = param_1;
  return;
}


// ==== 0011e6d4  OVR::OS::CdxTaskInfoBuilder::setType  size=12

/* OVR::OS::CdxTaskInfoBuilder::setType(OVR::OS::CdxSession::Type) */

void __thiscall OVR::OS::CdxTaskInfoBuilder::setType(CdxTaskInfoBuilder *this,undefined4 param_1)

{
  *(undefined4 *)(*(long *)this + 4) = param_1;
  return;
}


// ==== 0011e6e0  OVR::OS::CdxTaskInfoBuilder::setCategory  size=12

/* OVR::OS::CdxTaskInfoBuilder::setCategory(int) */

void __thiscall
OVR::OS::CdxTaskInfoBuilder::setCategory(CdxTaskInfoBuilder *this,undefined4 param_1)

{
  *(undefined4 *)(*(long *)this + 0xc) = param_1;
  return;
}


// ==== 0011e6ec  OVR::OS::CdxTaskInfoBuilder::setSessionId  size=12

/* OVR::OS::CdxTaskInfoBuilder::setSessionId(int) */

void __thiscall
OVR::OS::CdxTaskInfoBuilder::setSessionId(CdxTaskInfoBuilder *this,undefined4 param_1)

{
  *(undefined4 *)(*(long *)this + 0x10) = param_1;
  return;
}


// ==== 0011e6f8  OVR::OS::CdxTaskInfoBuilder::setJobId  size=12

/* OVR::OS::CdxTaskInfoBuilder::setJobId(unsigned int) */

void __thiscall OVR::OS::CdxTaskInfoBuilder::setJobId(CdxTaskInfoBuilder *this,undefined4 param_1)

{
  *(undefined4 *)(*(long *)this + 8) = param_1;
  return;
}


// ==== 0011e704  OVR::OS::CdxTaskInfoBuilder::operator.cast.to.unique_ptr&&  size=4

/* OVR::OS::CdxTaskInfoBuilder::operator std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >&&() */

unique_ptr * __thiscall OVR::OS::CdxTaskInfoBuilder::operator_cast_to_unique_ptr__(void)

{
  void *in_x0;
  
  return (unique_ptr *)in_x0;
}


// ==== 0011e708  OVR::OS::CdxTaskInfoBuilder::build  size=16

/* OVR::OS::CdxTaskInfoBuilder::build() */

void OVR::OS::CdxTaskInfoBuilder::build(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  *param_2 = 0;
  *param_1 = uVar1;
  return;
}


// ==== 0011e718  OVR::OS::CdxTaskManager::CdxTaskManager  size=420

/* OVR::OS::CdxTaskManager::CdxTaskManager(unsigned int,
   std::shared_ptr<OVR::OS::ICdxTaskManagerSupport> const&) */

void __thiscall
OVR::OS::CdxTaskManager::CdxTaskManager(CdxTaskManager *this,uint param_1,undefined8 *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined *puVar5;
  undefined *__start_routine;
  int iVar6;
  ulong *puVar7;
  __thread_struct *this_00;
  undefined8 *__arg;
  long lVar8;
  size_t __n;
  ulong *__s;
  ulong uVar9;
  pthread_t local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined **)this = PTR_vtable_00133868 + 0x10;
  this[8] = (CdxTaskManager)0x0;
  memset(this + 0x10,0,0xb0);
  this[0xc0] = (CdxTaskManager)0x1;
  *(undefined8 *)(this + 200) = *param_2;
  lVar8 = param_2[1];
  *(long *)(this + 0xd0) = lVar8;
  if (lVar8 != 0) {
    plVar1 = (long *)(lVar8 + 8);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  iVar6 = std::thread::hardware_concurrency();
  if (iVar6 - 1U < param_1) {
    iVar6 = std::thread::hardware_concurrency();
    param_1 = iVar6 - 1;
  }
  __n = (ulong)param_1 * 8;
  *(uint *)(this + 0xd8) = param_1;
  puVar7 = (ulong *)operator_new__(__n + 8);
  __s = puVar7 + 1;
  *puVar7 = (ulong)param_1;
  if (param_1 == 0) {
    *(ulong **)(this + 0xe0) = __s;
  }
  else {
    memset(__s,0,__n);
    *(ulong **)(this + 0xe0) = __s;
    __start_routine =
         PTR___thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::CdxTaskManager::*)(),OVR::OS::CdxTaskManager*>>_00133878
    ;
    puVar5 = PTR_process_00133870;
    uVar9 = 0;
    do {
      this_00 = (__thread_struct *)operator_new(8);
      std::__thread_struct::__thread_struct(this_00);
      __arg = (undefined8 *)operator_new(0x20);
      *__arg = this_00;
      __arg[3] = this;
      __arg[2] = 0;
      __arg[1] = puVar5;
      iVar6 = pthread_create(&local_50,(pthread_attr_t *)0x0,(__start_routine *)__start_routine,
                             __arg);
      if (iVar6 != 0) {
        std::__throw_system_error(iVar6,"thread constructor failed");
LAB_0011e8b4:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      if (*(long *)(*(long *)(this + 0xe0) + uVar9 * 8) != 0) goto LAB_0011e8b4;
      *(pthread_t *)(*(long *)(this + 0xe0) + uVar9 * 8) = local_50;
      local_50 = 0;
      std::thread::~thread((thread *)&local_50);
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(this + 0xd8));
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011e8bc  OVR::OS::CdxTaskManager::process  size=268

/* OVR::OS::CdxTaskManager::process() */

void __thiscall
OVR::OS::CdxTaskManager::process
          (CdxTaskManager *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  CdxTaskInfo *pCVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  CdxCategory *local_50;
  long *local_48;
  CdxTaskInfo *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  do {
    std::mutex::lock();
    pop(&local_40,(long)this);
    if (local_40 == (CdxTaskInfo *)0x0) {
      local_40 = (CdxTaskInfo *)0x0;
    }
    else {
      plVar7 = *(long **)(this + 200);
      uVar5 = CdxTaskInfo::getCategory(local_40);
      (**(code **)(*plVar7 + 0x18))(&local_50,plVar7,uVar5);
      if (local_50 != (CdxCategory *)0x0) {
        CdxCategory::dispatch(local_50,&local_40,param_2,param_3,param_4,param_5,param_6,param_7);
      }
      if (local_48 != (long *)0x0) {
        plVar7 = local_48 + 1;
        do {
          lVar6 = *plVar7;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar2) {
            *plVar7 = lVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (lVar6 == 0) {
          (**(code **)(*local_48 + 0x10))(local_48);
          std::__shared_weak_count::__release_weak();
        }
      }
      pCVar4 = local_40;
      local_40 = (CdxTaskInfo *)0x0;
      if (pCVar4 != (CdxTaskInfo *)0x0) {
        operator_delete(pCVar4);
      }
    }
    std::mutex::unlock();
  } while ((((byte)this[0xc0] & 1) != 0) && (((byte)this[8] & 1) == 0));
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e9c8  OVR::OS::CdxTaskManager::isRunning  size=16

/* OVR::OS::CdxTaskManager::isRunning() const */

byte __thiscall OVR::OS::CdxTaskManager::isRunning(CdxTaskManager *this)

{
  return (byte)this[0xc0] & 1;
}


// ==== 0011e9d8  OVR::OS::CdxTaskManager::setRunning  size=24

/* OVR::OS::CdxTaskManager::setRunning(bool) */

byte __thiscall OVR::OS::CdxTaskManager::setRunning(CdxTaskManager *this,uint param_1)

{
  CdxTaskManager CVar1;
  
  CVar1 = this[0xc0];
  *(uint *)(this + 0xc0) = param_1 & 1;
  return (byte)CVar1 & 1;
}


// ==== 0011e9f0  OVR::OS::CdxTaskManager::hasNewData  size=136

/* OVR::OS::CdxTaskManager::hasNewData(unsigned int, unsigned int) */

undefined8
OVR::OS::CdxTaskManager::hasNewData
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)**(undefined8 **)(param_1 + 200))(&local_30);
  if (local_30 == (void *)0x0) {
    local_30 = (void *)0x0;
  }
  else {
    BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::
    enqueue(uVar3,(BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
                   *)(param_1 + 8),&local_30,param_3,param_4,param_5,param_6,param_7,param_8);
    pvVar2 = local_30;
    local_30 = (void *)0x0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ea78  OVR::OS::BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::enqueue  size=120

/* OVR::OS::BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> > >::enqueue(std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >&&) */

void __thiscall
OVR::OS::
BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::
enqueue(undefined8 param_1_00,
       BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
       *this,undefined8 *param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
       undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  if (((byte)*this & 1) != 0) {
    __android_log_assert
              (param_1_00,(undefined8 *)"isTerminated_",(byte *)"CdxService",
               "Enqueueing an already terminated BlockingQueue",param_5,param_6,param_7,param_8,
               param_9);
  }
  std::mutex::lock();
  std::
  deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
  ::push_back((deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
               *)(this + 8),param_3);
  std::mutex::unlock();
  std::condition_variable::notify_one();
  return;
}


// ==== 0011eaf0  OVR::OS::CdxTaskManager::requestData  size=136

/* OVR::OS::CdxTaskManager::requestData(unsigned int, unsigned int, int) */

undefined8
OVR::OS::CdxTaskManager::requestData
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(**(long **)(param_1 + 200) + 8))(&local_30);
  if (local_30 == (void *)0x0) {
    local_30 = (void *)0x0;
  }
  else {
    BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::
    enqueue(uVar3,(BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
                   *)(param_1 + 8),&local_30,param_3,param_4,param_5,param_6,param_7,param_8);
    pvVar2 = local_30;
    local_30 = (void *)0x0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011eb78  OVR::OS::CdxTaskManager::abort  size=304

/* OVR::OS::CdxTaskManager::abort(unsigned int, int, int) */

undefined4 __thiscall
OVR::OS::CdxTaskManager::abort(CdxTaskManager *this,int param_1,undefined4 param_2,uint param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  CdxCategory *local_68;
  long *local_60;
  CdxSession *local_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  (**(code **)(**(long **)(this + 200) + 0x10))(&local_58,*(long **)(this + 200),param_3);
  if (local_58 != (CdxSession *)0x0) {
    iVar5 = CdxSession::getUid(local_58);
    if (iVar5 == param_1) {
      (**(code **)(**(long **)(this + 200) + 0x18))(&local_68,*(long **)(this + 200),param_2);
      uVar6 = CdxCategory::abort(local_68,param_3);
      if (local_60 != (long *)0x0) {
        plVar1 = local_60 + 1;
        do {
          lVar7 = *plVar1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *plVar1 = lVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (lVar7 == 0) {
          (**(code **)(*local_60 + 0x10))(local_60);
          std::__shared_weak_count::__release_weak();
        }
      }
      goto LAB_0011ec40;
    }
  }
  uVar6 = 0xfffffffa;
LAB_0011ec40:
  if (local_50 != (long *)0x0) {
    plVar1 = local_50 + 1;
    do {
      lVar7 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar7 == 0) {
      (**(code **)(*local_50 + 0x10))(local_50);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011eca8  OVR::OS::CdxTaskManager::getThreadCount  size=8

/* OVR::OS::CdxTaskManager::getThreadCount() const */

undefined4 __thiscall OVR::OS::CdxTaskManager::getThreadCount(CdxTaskManager *this)

{
  return *(undefined4 *)(this + 0xd8);
}


// ==== 0011ecb0  OVR::OS::CdxTaskManager::push  size=8

/* OVR::OS::CdxTaskManager::push(std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >) */

void __thiscall
OVR::OS::CdxTaskManager::push
          (undefined8 param_1,CdxTaskManager *this,undefined8 *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::
  enqueue(param_1,(BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
                   *)(this + 8),param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}


// ==== 0011ecb8  OVR::OS::CdxTaskManager::pop  size=128

/* OVR::OS::CdxTaskManager::pop() */

void OVR::OS::CdxTaskManager::pop(undefined8 *param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  CdxTaskInfoBuilder::CdxTaskInfoBuilder((CdxTaskInfoBuilder *)&local_40);
  CdxTaskInfoBuilder::build(param_1,&local_40);
  BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::
  dequeue((BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
           *)(param_2 + 8),param_1);
  pvVar2 = local_40;
  local_40 = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ed38  OVR::OS::BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::dequeue  size=272

/* OVR::OS::BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> > >::dequeue(std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >&) */

undefined8 __thiscall
OVR::OS::
BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::
dequeue(BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
        *this,undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  if (*(long *)(this + 0x30) == 0) {
    if (((byte)*this & 1) == 0) {
      do {
        std::condition_variable::wait((unique_lock *)(this + 0x60));
        if (*(long *)(this + 0x30) != 0) break;
      } while (((byte)*this & 1) == 0);
    }
    if (*(long *)(this + 0x30) == 0) {
      uVar6 = 0;
      goto LAB_0011ee00;
    }
  }
  lVar5 = *(long *)(*(long *)(this + 0x10) + (*(ulong *)(this + 0x28) >> 6 & 0x3fffffffffffff8));
  uVar4 = *(ulong *)(this + 0x28) & 0x1ff;
  uVar6 = *(undefined8 *)(lVar5 + uVar4 * 8);
  *(undefined8 *)(lVar5 + uVar4 * 8) = 0;
  pvVar2 = (void *)*param_1;
  *param_1 = uVar6;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  std::
  deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
  ::pop_front((deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
               *)(this + 8));
  uVar6 = 1;
LAB_0011ee00:
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 0011ee48  OVR::OS::CdxTaskManager::~CdxTaskManager  size=336

/* OVR::OS::CdxTaskManager::~CdxTaskManager() */

void __thiscall
OVR::OS::CdxTaskManager::~CdxTaskManager
          (undefined8 param_1,CdxTaskManager *this,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
  *this_00;
  long lVar1;
  void *pvVar2;
  CdxTaskManager *pCVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  void *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this_00 = (BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
             *)(this + 8);
  *(undefined **)this = PTR_vtable_00133868 + 0x10;
  *(undefined4 *)(this + 0xc0) = 0;
  uVar8 = BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
          ::clear(param_1,this_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  uVar9 = extraout_x1;
  if (*(int *)(this + 0xd8) != 0) {
    uVar5 = 0;
    do {
      CdxTaskInfoBuilder::CdxTaskInfoBuilder((CdxTaskInfoBuilder *)&local_50);
      uVar9 = CdxTaskInfoBuilder::build(&local_58,&local_50);
      uVar8 = BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
              ::enqueue(uVar9,this_00,&local_58,param_4,param_5,param_6,param_7,param_8,param_9);
      pvVar2 = local_58;
      local_58 = (void *)0x0;
      uVar9 = extraout_x1_00;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
        uVar9 = extraout_x1_01;
        uVar8 = extraout_d0;
      }
      pvVar2 = local_50;
      local_50 = (void *)0x0;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
        uVar9 = extraout_x1_02;
        uVar8 = extraout_d0_00;
      }
      uVar4 = *(uint *)(this + 0xd8);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
    if (uVar4 != 0) {
      lVar6 = 0;
      uVar7 = 0;
      do {
        if (*(long *)(*(long *)(this + 0xe0) + lVar6) != 0) {
          uVar8 = std::thread::join();
          uVar4 = *(uint *)(this + 0xd8);
          uVar9 = extraout_x1_03;
        }
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 8;
      } while (uVar7 < uVar4);
    }
  }
  BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::
  terminate(uVar8,this_00,uVar9,param_4,param_5,param_6,param_7,param_8,param_9);
  pCVar3 = this + 0xe0;
  lVar6 = *(long *)pCVar3;
  *(undefined8 *)pCVar3 = 0;
  if (lVar6 != 0) {
    std::default_delete<std::thread[]>::operator()(pCVar3,lVar6);
  }
  std::shared_ptr<OVR::OS::ICdxTaskManagerSupport>::~shared_ptr
            ((shared_ptr<OVR::OS::ICdxTaskManagerSupport> *)(this + 200));
  std::mutex::~mutex((mutex *)(this + 0x98));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x68));
  std::mutex::~mutex((mutex *)(this + 0x40));
  std::
  __deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
  ::~__deque_base((__deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
                   *)(this + 0x10));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ef98  OVR::OS::BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::clear  size=96

/* OVR::OS::BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> > >::clear() */

void __thiscall
OVR::OS::
BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::
clear(undefined8 param_1,
     BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
     *this,undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
     undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  if (((byte)*this & 1) != 0) {
    __android_log_assert
              (param_1,(undefined8 *)"isTerminated_",(byte *)"CdxService",
               "Clearing an already terminated BlockingQueue",param_5,param_6,param_7,param_8,
               param_9);
  }
  std::mutex::lock();
  std::
  __deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
  ::clear((__deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
           *)(this + 8));
  std::mutex::unlock();
  return;
}


// ==== 0011eff8  OVR::OS::BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::terminate  size=100

/* OVR::OS::BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> > >::terminate() */

void __thiscall
OVR::OS::
BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>::
terminate(undefined8 param_1,
         BlockingQueue<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>
         *this,undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
         undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  if (((byte)*this & 1) != 0) {
    __android_log_assert
              (param_1,(undefined8 *)"isTerminated_",(byte *)"CdxService",
               "Terminating an already terminated BlockingQueue",param_5,param_6,param_7,param_8,
               param_9);
  }
  std::mutex::lock();
  *(undefined4 *)this = 1;
  std::condition_variable::notify_all();
  std::mutex::unlock();
  return;
}


// ==== 0011f05c  std::shared_ptr<OVR::OS::ICdxTaskManagerSupport>::~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::ICdxTaskManagerSupport>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::ICdxTaskManagerSupport>::~shared_ptr
          (shared_ptr<OVR::OS::ICdxTaskManagerSupport> *this)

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


// ==== 0011f0b4  OVR::OS::CdxTaskManager::~CdxTaskManager  size=36

/* OVR::OS::CdxTaskManager::~CdxTaskManager() */

void __thiscall
OVR::OS::CdxTaskManager::~CdxTaskManager
          (undefined8 param_1,CdxTaskManager *this,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  ~CdxTaskManager(param_1,this,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  operator_delete(this);
  return;
}


// ==== 0011f0d8  OVR::OS::CdxTaskManager::dump  size=56

/* OVR::OS::CdxTaskManager::dump(int, android::Vector<android::String16> const&) */

undefined8 OVR::OS::CdxTaskManager::dump(long param_1,int param_2)

{
  dprintf(param_2,"TaskManager: threadCount: %u, running: %d\n",(ulong)*(uint *)(param_1 + 0xd8),
          (ulong)(*(byte *)(param_1 + 0xc0) & 1));
  return 0;
}


// ==== 0011f110  std::__deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>::~__deque_base  size=72

/* std::__deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >, std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   > > >::~__deque_base() */

void __thiscall
std::
__deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
::~__deque_base(__deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
                *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  clear(this);
  puVar1 = *(undefined8 **)(this + 0x10);
  for (puVar2 = *(undefined8 **)(this + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  __split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
  ::~__split_buffer((__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
                     *)this);
  return;
}


// ==== 0011f158  std::__deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>::clear  size=272

/* std::__deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >, std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   > > >::clear() */

void __thiscall
std::
__deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
::clear(__deque_base<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
        *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar6;
  
  puVar3 = *(undefined8 **)(this + 8);
  puVar6 = *(undefined8 **)(this + 0x10);
  if (puVar6 != puVar3) {
    uVar7 = *(ulong *)(this + 0x20);
    plVar8 = (long *)((long)puVar3 + (uVar7 >> 6 & 0x3fffffffffffff8));
    puVar9 = (undefined8 *)(*plVar8 + (uVar7 & 0x1ff) * 8);
    puVar1 = (undefined8 *)
             (*(long *)((long)puVar3 + (*(long *)(this + 0x28) + uVar7 >> 6 & 0x3fffffffffffff8)) +
             (*(long *)(this + 0x28) + uVar7 & 0x1ff) * 8);
    if (puVar1 != puVar9) {
      do {
        pvVar2 = (void *)*puVar9;
        *puVar9 = 0;
        if (pvVar2 != (void *)0x0) {
          operator_delete(pvVar2);
        }
        puVar9 = puVar9 + 1;
        if ((long)puVar9 - *plVar8 == 0x1000) {
          plVar8 = plVar8 + 1;
          puVar9 = (undefined8 *)*plVar8;
        }
      } while (puVar1 != puVar9);
      puVar3 = *(undefined8 **)(this + 8);
      puVar6 = *(undefined8 **)(this + 0x10);
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  lVar5 = (long)puVar6 - (long)puVar3;
  while (uVar7 = lVar5 >> 3, 2 < uVar7) {
    operator_delete((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(this + 8) + 8);
    *(undefined8 **)(this + 8) = puVar3;
    lVar5 = *(long *)(this + 0x10) - (long)puVar3;
  }
  if (uVar7 == 1) {
    uVar4 = 0x100;
  }
  else {
    if (uVar7 != 2) {
      return;
    }
    uVar4 = 0x200;
  }
  *(undefined8 *)(this + 0x20) = uVar4;
  return;
}


// ==== 0011f268  std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>::~__split_buffer  size=48

/* std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >*,
   std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >*> >::~__split_buffer() */

void __thiscall
std::
__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
::~__split_buffer(__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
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


// ==== 0011f298  std::default_delete<std::thread[]>::operator()  size=68

/* std::default_delete<std::thread []>::_EnableIfConvertible<std::thread>::type
   std::default_delete<std::thread []>::TEMPNAMEPLACEHOLDERVALUE(std::thread*) const */

void __thiscall std::default_delete<std::thread[]>::operator()(undefined8 param_1_00,long param_2)

{
  long *plVar1;
  long lVar2;
  
  if (param_2 != 0) {
    plVar1 = (long *)(param_2 + -8);
    if (*plVar1 != 0) {
      lVar2 = *plVar1 << 3;
      do {
        std::thread::~thread((thread *)((long)plVar1 + lVar2));
        lVar2 = lVar2 + -8;
      } while (lVar2 != 0);
    }
    operator_delete__(plVar1);
    return;
  }
  return;
}


// ==== 0011f2dc  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::CdxTaskManager::*)(),OVR::OS::CdxTaskManager*>>  size=100

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, void (OVR::OS::CdxTaskManager::*)(),
   OVR::OS::CdxTaskManager*> >(void*) */

undefined8
std::
__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,void(OVR::OS::CdxTaskManager::*)(),OVR::OS::CdxTaskManager*>>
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


// ==== 0011f340  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset  size=60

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


// ==== 0011f37c  std::deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>::push_back  size=148

/* std::deque<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo> >,
   std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo> >
   > >::push_back(std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >&&) */

void __thiscall
std::
deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
::push_back(deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
            *this,undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  lVar2 = *(long *)(this + 8);
  lVar4 = *(long *)(this + 0x10);
  uVar1 = 0;
  if (lVar4 - lVar2 != 0) {
    uVar1 = (lVar4 - lVar2) * 0x40 - 1;
  }
  uVar6 = *(long *)(this + 0x28) + *(long *)(this + 0x20);
  if (uVar1 == uVar6) {
    __add_back_capacity(this);
    lVar2 = *(long *)(this + 8);
    lVar4 = *(long *)(this + 0x10);
    uVar6 = *(long *)(this + 0x20) + *(long *)(this + 0x28);
  }
  if (lVar4 == lVar2) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = (undefined8 *)
             (*(long *)(lVar2 + (uVar6 >> 6 & 0x3fffffffffffff8)) + (uVar6 & 0x1ff) * 8);
  }
  uVar5 = *param_1;
  *param_1 = 0;
  *puVar3 = uVar5;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 0011f410  std::deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>::__add_back_capacity  size=428

/* std::deque<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo> >,
   std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo> >
   > >::__add_back_capacity() */

void __thiscall
std::
deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
::__add_back_capacity
          (deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
           *this)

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
  deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
  *pdStack_40;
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
      __split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>&>
      ::push_back((__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>&>
                   *)&local_60,&local_68);
      puVar4 = *(undefined8 **)(this + 8);
      puVar8 = *(undefined8 **)(this + 0x10);
      if (puVar8 != puVar4) {
        do {
          puVar8 = puVar8 + -1;
          __split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>&>
          ::push_front((__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>&>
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
      goto LAB_0011f460;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = operator_new(0x1000);
      __split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
      ::push_back((__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
                   *)this,&local_60);
      goto LAB_0011f460;
    }
    local_60 = operator_new(0x1000);
    __split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
    ::push_front((__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
                  *)this,&local_60);
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x200;
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
  ::push_back((__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
               *)this,&local_60);
LAB_0011f460:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f5bc  std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>::push_back  size=288

/* std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >*,
   std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >*> >::push_back(std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >* const&) */

void __thiscall
std::
__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
::push_back(__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
            *this,undefined8 *param_1)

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


// ==== 0011f6dc  std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>::push_back  size=288

/* std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >*,
   std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >*> >::push_back(std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >*&&) */

void __thiscall
std::
__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
::push_back(__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
            *this,undefined8 *param_1)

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


// ==== 0011f7fc  std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>::push_front  size=280

/* std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >*,
   std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >*> >::push_front(std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >*&&) */

void __thiscall
std::
__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
::push_front(__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>>
             *this,undefined8 *param_1)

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


// ==== 0011f914  std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>&>::push_back  size=288

/* std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >*,
   std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >*>&>::push_back(std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >*&&) */

void __thiscall
std::
__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>&>
::push_back(__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>&>
            *this,undefined8 *param_1)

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


// ==== 0011fa34  std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>&>::push_front  size=280

/* std::__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,
   std::default_delete<OVR::OS::CdxTaskInfo> >*,
   std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >*>&>::push_front(std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo>
   >* const&) */

void __thiscall
std::
__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>&>
::push_front(__split_buffer<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>*>&>
             *this,undefined8 *param_1)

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


// ==== 0011fb4c  std::deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>::pop_front  size=136

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::deque<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo> >,
   std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo, std::default_delete<OVR::OS::CdxTaskInfo> >
   > >::pop_front() */

void __thiscall
std::
deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
::pop_front(deque<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>,std::allocator<std::unique_ptr<OVR::OS::CdxTaskInfo,std::default_delete<OVR::OS::CdxTaskInfo>>>>
            *this)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  
  lVar3 = *(long *)(*(long *)(this + 8) + (*(ulong *)(this + 0x20) >> 6 & 0x3fffffffffffff8));
  uVar2 = *(ulong *)(this + 0x20) & 0x1ff;
  pvVar1 = *(void **)(lVar3 + uVar2 * 8);
  *(undefined8 *)(lVar3 + uVar2 * 8) = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  uVar2 = *(long *)(this + 0x20) + _DAT_00112000;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + _UNK_00112008;
  *(ulong *)(this + 0x20) = uVar2;
  if (0x3ff < uVar2) {
    operator_delete((void *)**(undefined8 **)(this + 8));
    *(long *)(this + 8) = *(long *)(this + 8) + 8;
    *(long *)(this + 0x20) = *(long *)(this + 0x20) + -0x200;
  }
  return;
}


// ==== 0011fbd4  __android_log_dev_available  size=104

undefined8 __android_log_dev_available(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR___android_log_transport_write_00133880;
  puVar3 = *(undefined8 **)PTR___android_log_transport_write_00133880;
  if (puVar3 == (undefined8 *)PTR___android_log_transport_write_00133880) {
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


// ==== 0011fc3c  __android_log_cache_available  size=152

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


// ==== 0011fcd4  __android_log_close  size=220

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
  puVar5 = PTR___android_log_persist_write_00133888;
  uVar10 = (ulong)uVar9;
  PTR___write_to_log_init_00135508 = __write_to_log_init;
  plVar8 = (long *)*(long *)PTR___android_log_persist_write_00133888;
  puVar4 = (undefined8 *)PTR___android_log_transport_write_00133880;
  while ((plVar3 = plVar8, PTR___android_log_transport_write_00133880 = (undefined *)puVar4,
         plVar3 != (long *)puVar5 && (plVar3 != (long *)*plVar3))) {
    plVar8 = (long *)*plVar3;
    if ((code *)plVar3[7] != (code *)0x0) {
      uVar10 = (*(code *)plVar3[7])(uVar10);
      plVar8 = (long *)*plVar3;
      puVar4 = (undefined8 *)PTR___android_log_transport_write_00133880;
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
    pEVar6 = DAT_001359f8;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x1359f8,0x10);
    if (bVar2) {
      DAT_001359f8 = (EventTagMap *)0x0;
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


// ==== 0011fdb0  __write_to_log_init  size=468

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
  if ((code *)PTR___write_to_log_init_00135508 == __write_to_log_init) {
    __android_log_config_write();
    puVar2 = PTR___android_log_transport_write_00133880;
    if (*(long **)PTR___android_log_transport_write_00133880 ==
        (long *)PTR___android_log_transport_write_00133880) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      plVar6 = *(long **)PTR___android_log_transport_write_00133880;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_0011fe5c:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar3 = (*(code *)plVar6[6])(), iVar3 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_0011fe5c;
          }
          iVar7 = iVar7 + 1;
        }
        plVar6 = plVar8;
      } while (plVar8 != (long *)puVar2);
    }
    puVar2 = PTR___android_log_persist_write_00133888;
    if (*(long **)PTR___android_log_persist_write_00133888 ==
        (long *)PTR___android_log_persist_write_00133888) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      plVar6 = *(long **)PTR___android_log_persist_write_00133888;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_0011fed8:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar4 = (*(code *)plVar6[6])(), iVar4 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_0011fed8;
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
      goto LAB_0011ff3c;
    }
    PTR___write_to_log_init_00135508 = __write_to_log_daemon;
  }
  __android_log_unlock();
  iVar4 = (*(code *)PTR___write_to_log_init_00135508)(param_1 & 0xffffffff,param_2,param_3);
LAB_0011ff3c:
  *puVar5 = uVar1;
  return iVar4;
}


// ==== 0011ff84  ___android_log_write  size=20

void ___android_log_write
               (int param_1,byte *param_2,char *param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ___android_log_buf_write(0,param_1,param_2,param_3,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0011ff98  ___android_log_buf_write  size=476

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
  __s = &UNK_00111d82;
  if (param_3 != (byte *)0x0) {
    __s = param_3;
  }
  local_9c = param_2;
  if (param_1 == 1) goto switchD_00120008_caseD_42;
  switch(*__s) {
  case 0x41:
    pcVar4 = "T";
    break;
  default:
    goto switchD_00120008_caseD_42;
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
    goto LAB_0012008c;
  case 0x50:
    pcVar4 = "HONE";
    break;
  case 0x51:
    pcVar4 = "C_RIL";
    sVar3 = 5;
    goto LAB_00120090;
  case 0x52:
    pcVar4 = "IL";
LAB_0012008c:
    sVar3 = 2;
LAB_00120090:
    iVar2 = strncmp((char *)(__s + 1),pcVar4,sVar3);
    uVar5 = extraout_d0;
    if (iVar2 != 0) goto switchD_00120008_caseD_42;
    goto LAB_001200c8;
  case 0x53:
    iVar2 = strcmp((char *)(__s + 1),"TK");
    uVar5 = extraout_d0_00;
    if (iVar2 != 0) {
      pcVar4 = "MS";
      break;
    }
    goto LAB_001200c8;
  }
  iVar2 = strcmp((char *)(__s + 1),pcVar4);
  uVar5 = extraout_d0_01;
  if (iVar2 == 0) {
LAB_001200c8:
    snprintf(uVar5,abStack_98,0x20,0x20,"use-Rlog/RLOG-%s",__s,param_6,param_7,param_8);
    param_1 = 1;
    __s = abStack_98;
    param_2 = local_9c;
  }
switchD_00120008_caseD_42:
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
  (*(code *)PTR___write_to_log_init_00135508)(param_1,&local_78,3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120174  snprintf  size=164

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


// ==== 00120218  ___android_log_vprint  size=124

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


// ==== 00120294  __android_log_print  size=188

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


// ==== 00120350  __android_log_buf_print  size=204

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


// ==== 0012041c  __android_log_assert  size=104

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


// ==== 00120484  __android_log_buf_vassert  size=264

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
      acStack_448 = (char  [5])s_Unspecified_assertion_failed_00111587._8_5_;
      local_450 = (char  [8])s_Unspecified_assertion_failed_00111587._0_8_;
      acStack_43b._0_8_ = s_Unspecified_assertion_failed_00111587._21_8_;
      acStack_443 = (char  [3])s_Unspecified_assertion_failed_00111587._13_3_;
      acStack_440 = (char  [5])s_Unspecified_assertion_failed_00111587._16_5_;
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
    lVar2 = __write_chk(2,&DAT_00111c3e,1,2);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  ___android_log_buf_write(param_2,7,param_4,local_450,param_6,param_7,param_8,param_9);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0012058c  __android_log_buf_assert  size=80

void __android_log_buf_assert
               (undefined8 param_1,int param_2,undefined8 *param_3,byte *param_4,char *param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert
            (param_1,param_2,param_3,param_4,param_5,(undefined8 *)&stack0xffffffffffffffd0,param_7,
             param_8,param_9);
}


// ==== 001205dc  ___android_log_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_00135508)(2,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120648  ___android_log_stats_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_00135508)(5,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001206b4  ___android_log_security_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_00135508)(6,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120720  ___android_log_btwrite  size=124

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
  (*(code *)PTR___write_to_log_init_00135508)(2,&local_58,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012079c  ___android_log_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_00135508)(2,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120838  ___android_log_security_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_00135508)(6,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001208d4  android_set_log_transport  size=200

uint android_set_log_transport(uint param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  if ((int)param_1 < 0) {
    return 0xffffffea;
  }
  __android_log_lock();
  puVar1 = PTR___android_log_transport_00133890;
  if ((param_1 >> 2 & 1) == 0) {
    uVar2 = *(uint *)PTR___android_log_transport_00133890 & 0x11;
    *(uint *)PTR___android_log_transport_00133890 = uVar2;
    if (uVar2 == (param_1 & 0x11)) {
      if (((code *)PTR___write_to_log_init_00135508 == __write_to_log_init) ||
         ((code *)PTR___write_to_log_init_00135508 == __write_to_log_daemon)) goto LAB_00120984;
    }
    else {
      *(uint *)puVar1 = param_1 & 0x11;
      __android_log_config_write_close();
      __android_log_config_read_close();
      uVar2 = *(uint *)puVar1;
    }
    PTR___write_to_log_init_00135508 = __write_to_log_init;
  }
  else {
    PTR___write_to_log_init_00135508 = __write_to_log_null;
    uVar2 = 4;
  }
LAB_00120984:
  __android_log_unlock();
  return uVar2;
}


// ==== 0012099c  __write_to_log_null  size=64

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


// ==== 001209dc  __write_to_log_daemon  size=748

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
          pEVar16 = DAT_001359f8;
          if (DAT_001359f8 == (EventTagMap *)0x0) {
            iVar12 = __android_log_trylock();
            if (DAT_001359f8 != (EventTagMap *)0x0) {
              pEVar16 = DAT_001359f8;
              if (iVar12 == 0) goto LAB_00120cbc;
              goto LAB_00120aac;
            }
            pEVar16 = android_openEventTagMap((char *)0x0);
            pEVar21 = pEVar16;
            if (iVar12 == 0) {
              DAT_001359f8 = pEVar16;
              if (pEVar16 == (EventTagMap *)0x0) {
                DAT_001359f8 = (EventTagMap *)0xffffffffffffffff;
              }
LAB_00120cbc:
              pEVar16 = DAT_001359f8;
              __android_log_unlock();
              goto LAB_00120aac;
            }
          }
          else {
LAB_00120aac:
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
          if (!bVar9) goto LAB_00120b68;
LAB_00120b9c:
          puVar6 = PTR___android_log_transport_write_00133880;
          uVar2 = 1 << (ulong)(uVar2 & 0x1f);
          plVar17 = (long *)*(long *)PTR___android_log_transport_write_00133880;
          uVar8 = 0;
          puVar5 = (undefined8 *)PTR___android_log_persist_write_00133888;
          while ((uVar11 = uVar8, plVar4 = plVar17,
                 PTR___android_log_persist_write_00133888 = (undefined *)puVar5,
                 plVar4 != (long *)puVar6 && (plVar4 != (long *)*plVar4))) {
            plVar17 = (long *)*plVar4;
            uVar8 = uVar11;
            if ((*(uint *)(plVar4 + 3) & uVar2) != 0) {
              uVar15 = (*(code *)plVar4[8])(param_1 & 0xffffffff,&tStack_78,param_2,param_3);
              plVar17 = (long *)*plVar4;
              uVar8 = (uint)uVar15;
              puVar5 = (undefined8 *)PTR___android_log_persist_write_00133888;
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
            goto LAB_00120a7c;
          }
          uVar11 = check_log_uid_permissions();
          uVar15 = (ulong)uVar11;
          if ((int)uVar11 < 0) goto LAB_00120c64;
          bVar10 = __android_log_security();
          uVar15 = (ulong)bVar10;
          if (bVar10 != 0) goto LAB_00120b9c;
        }
        else {
          __string = (byte *)*param_2;
          uVar11 = 2;
          uVar15 = 0;
          if ((__string == (byte *)0x0) || (param_2[1] == 0)) {
LAB_00120af4:
            if (__string != (byte *)0x0) goto LAB_00120b74;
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
              goto LAB_00120af4;
            }
            __string = __string + 1;
LAB_00120b74:
            sVar14 = strnlen((char *)__string,uVar15);
            if (uVar15 <= sVar14) {
              __string = (byte *)0x0;
            }
          }
          bVar9 = __android_log_is_loggable_len(uVar11,(char *)__string,uVar15 - 1,2);
          uVar15 = (ulong)bVar9;
          if (bVar9) goto LAB_00120b9c;
        }
LAB_00120b68:
        uVar11 = 0xffffffff;
      }
LAB_00120c64:
      *puVar13 = uVar1;
      goto LAB_00120c68;
    }
  }
LAB_00120a7c:
  uVar11 = 0xffffffea;
LAB_00120c68:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar15);
}


// ==== 00120cc8  android_get_log_transport  size=124

uint android_get_log_transport(void)

{
  uint uVar1;
  
  __android_log_lock();
  if ((code *)PTR___write_to_log_init_00135508 == __write_to_log_null) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xffffffea;
    if ((code *)PTR___write_to_log_init_00135508 == __write_to_log_daemon ||
        (code *)PTR___write_to_log_init_00135508 == __write_to_log_init) {
      uVar1 = *(uint *)PTR___android_log_transport_00133890 & 0x11;
    }
    *(uint *)PTR___android_log_transport_00133890 =
         *(uint *)PTR___android_log_transport_00133890 & 0x11;
  }
  __android_log_unlock();
  return uVar1;
}


// ==== 00120d44  check_log_uid_permissions  size=268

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
LAB_00120e48:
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
                  goto LAB_00120e48;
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


// ==== 00120e50  __android_log_config_read  size=80

void __android_log_config_read(void)

{
  if ((*(uint *)PTR___android_log_transport_00133890 != 0) &&
     ((*(uint *)PTR___android_log_transport_00133890 & 1) == 0)) {
    return;
  }
  __android_log_add_transport
            ((long *)PTR___android_log_transport_read_00133898,(long *)PTR_logdLoggerRead_001338a0);
  __android_log_add_transport
            ((long *)PTR___android_log_persist_read_001338a8,(long *)PTR_pmsgLoggerRead_001338b0);
  return;
}


// ==== 00120ea0  __android_log_add_transport  size=204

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
LAB_00120f44:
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
              (iVar1 = (*(code *)param_2[3])(uVar2), -1 < iVar1)))) goto LAB_00120f44;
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


// ==== 00120f6c  __android_log_config_read_close  size=124

void __android_log_config_read_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_read_00133898;
  puVar1 = *(undefined8 **)PTR___android_log_transport_read_00133898;
  puVar2 = (undefined8 *)PTR___android_log_persist_read_001338a8;
  while ((PTR___android_log_persist_read_001338a8 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_read_001338a8;
  }
  puVar1 = (undefined8 *)*puVar2;
  while ((puVar1 != puVar2 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
  }
  return;
}


// ==== 00120fe8  __android_log_config_write  size=200

void __android_log_config_write(void)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  
  puVar2 = PTR___android_log_transport_00133890;
  uVar1 = *(uint *)PTR___android_log_transport_00133890;
  if ((uVar1 == 0) || ((uVar1 & 1) != 0)) {
    __android_log_add_transport
              ((long *)PTR___android_log_transport_write_00133880,
               (long *)PTR_logdLoggerWrite_001338b8);
    __android_log_add_transport
              ((long *)PTR___android_log_persist_write_00133888,(long *)PTR_pmsgLoggerWrite_001338c0
              );
    uVar1 = *(uint *)puVar2;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    plVar5 = *(long **)PTR___android_log_transport_write_00133880;
    plVar4 = (long *)PTR___android_log_transport_write_00133880;
    if (plVar5 == (long *)PTR___android_log_transport_write_00133880) {
LAB_0012109c:
      __android_log_add_transport(plVar4,(long *)PTR_stderrLoggerWrite_001338c8);
      return;
    }
    do {
      plVar4 = (long *)PTR___android_log_persist_write_00133888;
      if ((plVar5 == (long *)PTR___android_log_transport_write_00133880) ||
         (plVar5 == (long *)*plVar5)) goto LAB_0012109c;
      bVar3 = plVar5 != (long *)PTR_stderrLoggerWrite_001338c8;
      plVar5 = (long *)*plVar5;
    } while (bVar3);
  }
  return;
}


// ==== 001210b0  __android_log_add_transport  size=204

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
LAB_00121154:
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
              (iVar1 = (*(code *)param_2[5])(uVar2), -1 < iVar1)))) goto LAB_00121154;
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


// ==== 0012117c  __android_log_config_write_close  size=132

void __android_log_config_write_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_write_00133880;
  puVar1 = *(undefined8 **)PTR___android_log_transport_write_00133880;
  puVar2 = (undefined8 *)PTR___android_log_persist_write_00133888;
  while ((PTR___android_log_persist_write_00133888 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_write_00133888;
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


// ==== 00121200  __android_log_lock  size=12

int __android_log_lock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00135a04);
  return iVar1;
}


// ==== 0012120c  __android_log_trylock  size=12

int __android_log_trylock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00135a04);
  return iVar1;
}


// ==== 00121218  __android_log_unlock  size=12

int __android_log_unlock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00135a04);
  return iVar1;
}


// ==== 00121224  stderrAvailable  size=28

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


// ==== 00121240  stderrOpen  size=380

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
  
  puVar3 = PTR_stderr_001338d0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(FILE **)PTR_stderr_001338d0 == (FILE *)0x0) ||
     (iVar4 = fileno(*(FILE **)PTR_stderr_001338d0), puVar2 = PTR_stderrLoggerWrite_001338c8,
     iVar4 < 0)) {
    iVar4 = -9;
    goto LAB_001212a0;
  }
  if (*(long *)(PTR_stderrLoggerWrite_001338c8 + 0x20) == 0) {
    __ptr = (long *)calloc(1,0x10);
    if (__ptr != (long *)0x0) {
      puVar6 = android_log_format_new();
      *__ptr = (long)puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        pcVar7 = getenv("ANDROID_PRINTF_LOG");
        if (pcVar7 == (char *)0x0) {
LAB_00121364:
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
          if (!bVar9) goto LAB_00121364;
        }
        pcVar7 = getenv("ANDROID_LOG_TAGS");
        if (pcVar7 != (char *)0x0) {
          android_log_addFilterString((uint *)*__ptr,pcVar7);
        }
        __stream = *(FILE **)puVar3;
        *(long **)(puVar2 + 0x20) = __ptr;
        goto LAB_00121294;
      }
      free(__ptr);
    }
    iVar4 = -0xc;
  }
  else {
    __stream = *(FILE **)puVar3;
LAB_00121294:
    iVar4 = fileno(__stream);
  }
LAB_001212a0:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 001213bc  stderrClose  size=76

/* stderrClose() */

void stderrClose(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(PTR_stderrLoggerWrite_001338c8 + 0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined8 *)(PTR_stderrLoggerWrite_001338c8 + 0x20) = 0;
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


// ==== 00121408  stderrWrite  size=480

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
  plVar12 = *(long **)(PTR_stderrLoggerWrite_001338c8 + 0x20);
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
          iVar3 = fileno(*(FILE **)PTR_stderr_001338d0);
          uVar9 = android_log_printLogLine
                            (extraout_d0,lVar10,iVar3,alStack_18b0,puVar8,param_5,param_6,param_7,
                             param_8);
          if ((int)uVar9 < 0) {
            piVar6 = (int *)__errno();
            uVar4 = 0xffffffea;
            if (*piVar6 != 0) {
              uVar4 = -*piVar6;
            }
            goto LAB_001215b0;
          }
        }
        uVar4 = local_1470 & 0xffff;
      }
    }
  }
LAB_001215b0:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 001215e8  android_log_shouldPrintLine  size=104

bool android_log_shouldPrintLine(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 2);
  do {
    if (puVar2 == (undefined8 *)0x0) {
LAB_00121634:
      iVar1 = *param_1;
LAB_00121638:
      return iVar1 <= param_3;
    }
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(puVar2 + 1);
      if (iVar1 != 1) goto LAB_00121638;
      goto LAB_00121634;
    }
    puVar2 = (undefined8 *)puVar2[2];
  } while( true );
}


// ==== 00121650  android_log_format_new  size=88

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
  DAT_00135a2c = 0;
  return puVar2;
}


// ==== 001216a8  android_log_format_free  size=188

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
  if ((undefined **)PTR_LOOP_00135598 != &PTR_LOOP_00135598) {
    do {
      __ptr_00 = PTR_LOOP_00135598;
      *(undefined8 *)(*(long *)PTR_LOOP_00135598 + 8) = *(undefined8 *)(PTR_LOOP_00135598 + 8);
      **(undefined8 **)(__ptr_00 + 8) = *(undefined8 *)__ptr_00;
      if (__ptr_00 == PTR_LOOP_00135598) {
        __android_log_assert
                  (uVar2,(undefined8 *)"node == list_head(&convertHead)",(byte *)0x0,
                   "corrupted list",param_4,param_5,param_6,param_7,param_8);
      }
      free(__ptr_00);
      uVar2 = extraout_d0_00;
    } while ((undefined **)PTR_LOOP_00135598 != &PTR_LOOP_00135598);
  }
  return;
}


// ==== 00121764  android_log_setPrintFormat  size=224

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
    DAT_00135a2c = 1;
    return 0;
  case 0x12:
    *(undefined1 *)(param_1 + 0x16) = 1;
    return 0;
  default:
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return 1;
  }
}


// ==== 00121844  android_log_formatFromString  size=852

undefined4 android_log_formatFromString(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  
  iVar1 = strcmp(param_1,"brief");
  if (iVar1 == 0) {
    DAT_00135a30 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"process");
    if (iVar1 == 0) {
      DAT_00135a30 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"tag");
      if (iVar1 == 0) {
        DAT_00135a30 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"thread");
        if (iVar1 == 0) {
          DAT_00135a30 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"raw");
          if (iVar1 == 0) {
            DAT_00135a30 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"time");
            if (iVar1 == 0) {
              DAT_00135a30 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"threadtime");
              if (iVar1 == 0) {
                DAT_00135a30 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"long");
                if (iVar1 == 0) {
                  DAT_00135a30 = 8;
                }
                else {
                  iVar1 = strcmp(param_1,"color");
                  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"colour"), iVar1 == 0)) {
                    DAT_00135a30 = 9;
                  }
                  else {
                    iVar1 = strcmp(param_1,"usec");
                    if (iVar1 == 0) {
                      DAT_00135a30 = 10;
                    }
                    else {
                      iVar1 = strcmp(param_1,"nsec");
                      if (iVar1 == 0) {
                        DAT_00135a30 = 0x12;
                      }
                      else {
                        iVar1 = strcmp(param_1,"printable");
                        if (iVar1 == 0) {
                          DAT_00135a30 = 0xb;
                        }
                        else {
                          iVar1 = strcmp(param_1,"year");
                          if (iVar1 == 0) {
                            DAT_00135a30 = 0xc;
                          }
                          else {
                            iVar1 = strcmp(param_1,"zone");
                            if (iVar1 == 0) {
                              DAT_00135a30 = 0xd;
                            }
                            else {
                              iVar1 = strcmp(param_1,"epoch");
                              if (iVar1 == 0) {
                                DAT_00135a30 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(param_1,"monotonic");
                                if (iVar1 == 0) {
                                  DAT_00135a30 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"uid");
                                  if (iVar1 == 0) {
                                    DAT_00135a30 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"descriptive");
                                    if (iVar1 == 0) {
                                      DAT_00135a30 = 0x11;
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
                                      __s1 = *(char **)PTR_tzname_001338d8;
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
                                        DAT_00135a30 = 0;
                                      }
                                      else {
                                        DAT_00135a30 = 0xd;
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
  return DAT_00135a30;
}


// ==== 00121b98  android_log_addFilterRule  size=408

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
LAB_00121c0c:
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
          goto switchD_00121c40_caseD_67;
        case 0x69:
          uVar7 = 4;
          break;
        default:
          if (uVar1 != 0x2a) {
            return 0xffffffff;
          }
          goto LAB_00121c80;
        }
      }
      else if (uVar1 == 0x73) {
        uVar7 = 8;
      }
      else {
        if (uVar1 == 0x76) goto LAB_00121c0c;
        if (uVar1 != 0x77) {
          return 0xffffffff;
        }
        uVar7 = 5;
      }
    }
  }
  else {
LAB_00121c80:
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
switchD_00121c40_caseD_67:
  return uVar3;
}


// ==== 00121d30  android_log_addFilterString  size=188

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
LAB_00121db8:
      free(__ptr);
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return uVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if ((*pcVar3 != '\0') && (iVar2 = android_log_addFilterRule(param_1,pcVar3), iVar2 < 0)) {
      uVar4 = 0xffffffff;
      goto LAB_00121db8;
    }
    pcVar3 = strsep(&local_40," \t,");
  } while( true );
}


// ==== 00121dec  android_log_processLogBuffer  size=368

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
LAB_00121f48:
    fwrite(__ptr,__size,1,*(FILE **)PTR_stderr_001338d0);
    return 0xffffffff;
  }
  uVar2 = param_1[1];
  if ((ulong)uVar2 == 0) {
    puVar3 = param_1 + 10;
    goto LAB_00121e6c;
  }
  if (8 < (ushort)(uVar2 - 0x14)) {
    __ptr = "+++ LOG: entry illegal hdr_size\n";
    __size = 0x20;
    goto LAB_00121f48;
  }
  puVar3 = (ushort *)((long)param_1 + (ulong)uVar2);
  if (uVar2 == 0x1c) {
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (ulong)*param_1;
    if (1 < *param_1) goto LAB_00121e6c;
  }
  else {
LAB_00121e6c:
    iVar5 = -1;
    uVar6 = 1;
    do {
      if (*(byte *)((long)puVar3 + uVar6) == 0) {
        if (iVar5 != -1) goto LAB_00121eec;
        iVar5 = (int)uVar6 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
    if (iVar5 != -1) goto LAB_00121ee4;
    uVar6 = 1;
    do {
      if ((*(byte *)((long)puVar3 + uVar6) == 0x3a) ||
         (0x5d < (byte)(*(byte *)((long)puVar3 + uVar6) - 0x21))) {
        *(byte *)((long)puVar3 + (uVar6 & 0xffffffff)) = 0;
        uVar4 = (ulong)*param_1;
        iVar5 = (int)uVar6 + 1;
        goto LAB_00121ee4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  iVar5 = (int)uVar4 + -1;
LAB_00121ee4:
  uVar6 = uVar4 - 1;
  *(byte *)((long)puVar3 + uVar6) = 0;
LAB_00121eec:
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


// ==== 00121f5c  android_log_processBinaryLogBuffer  size=828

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
  
  lVar16 = DAT_00111ff8;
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
LAB_00122024:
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
LAB_00122074:
        puVar8 = &DAT_00111dd0;
        param_5 = (ulong)uVar1;
        uVar5 = snprintf(lVar16,param_4,0xffffffffffffffff,(long)(int)uVar6,&DAT_00111dd0,param_5,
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
        if (plVar7 == (long *)0x0) goto LAB_00122074;
      }
      local_78 = 0;
      local_70 = (long *)0x0;
      if ((param_3 != (EventTagMap *)0x0) && (DAT_00135a2c != '\0')) {
        local_70 = android_lookupEventFormat_len
                             (param_3,&local_78,(ulong)uVar1,puVar8,param_5,param_6,param_7,param_8)
        ;
        lVar16 = extraout_d0_01;
      }
      lVar12 = (long)(int)(uVar6 - 1);
      local_98 = lVar12;
      local_90 = param_4;
      if (local_78 == 0 && uVar11 == 0) {
joined_r0x0012218c:
        if (uVar11 != 0) {
          if ((uVar11 == 1) && ((char)*local_88 == '\n')) {
            local_88 = (uint *)((long)local_88 + 1);
            uVar6 = 0;
            local_80 = 0;
            goto LAB_0012222c;
          }
          fprintf(*(FILE **)PTR_stderr_001338d0,"Warning: leftover binary log data (%zu bytes)\n",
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
          fwrite("Binary log entry conversion failed\n",0x23,1,*(FILE **)PTR_stderr_001338d0);
          uVar9 = 0x21;
        }
        else {
          uVar11 = local_80;
          if (uVar6 == 0) goto joined_r0x0012218c;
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
LAB_0012222c:
      *local_90 = 0;
      param_2[6] = (long)local_90 - (long)param_4;
      param_2[7] = (long)param_4;
      goto LAB_0012223c;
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
      goto LAB_00122024;
    }
    fwrite("+++ LOG: entry illegal hdr_size\n",0x20,1,*(FILE **)PTR_stderr_001338d0);
  }
  uVar6 = 0xffffffff;
LAB_0012223c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00122298  android_log_printBinaryEvent  size=3284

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
    if (param_6 == (undefined8 *)0x0) goto LAB_001223f4;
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
                if (lVar13 == 0) goto LAB_001223f8;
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
                      goto LAB_00122890;
                    }
                    pcVar9 = (char *)0x0;
                    bVar11 = false;
                    goto LAB_00122b94;
                  }
                  local_a0 = local_a0 + -1;
                  local_90 = local_90 + 1;
                } while (local_a0 != 0);
              }
              bVar11 = true;
              local_90 = pbVar1;
              goto joined_r0x00122ba8;
            }
            local_a0 = 0;
            lVar13 = local_a0;
            local_e8 = pbVar16;
            goto LAB_00122404;
          }
        }
LAB_001223f4:
        local_90 = (byte *)0x0;
LAB_001223f8:
        local_a0 = 0;
        lVar13 = local_a0;
        local_e8 = local_90;
      }
    }
    goto LAB_00122404;
  }
  goto LAB_001226b0;
  while( true ) {
    if (local_d0 == (char *)0x0) {
      local_d0 = (char *)0x0;
      uVar18 = 1;
      goto LAB_00122968;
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
      goto LAB_00122b94;
    }
    uVar20 = (uint)*pbVar16;
    if (uVar20 == 0) break;
LAB_00122890:
    pbVar16 = local_90 + 1;
    if ((uVar20 == 0x29) || (uVar20 == 0x7c)) {
      bVar11 = false;
      goto LAB_00122b94;
    }
  }
  bVar11 = false;
LAB_00122b94:
  if (pcVar9 != (char *)0x0) {
    local_78 = pcVar15 + ((long)local_d0 - (long)pcVar9);
    local_d0 = local_78;
    pcVar15 = pcVar9;
    local_70 = pcVar9;
  }
joined_r0x00122ba8:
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
      goto LAB_00122404;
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
        if (bVar3 != 0x7c) goto LAB_00122404;
        if (local_a0 + -1 == lVar21) {
          local_a0 = 0;
          lVar13 = local_a0;
          local_e8 = local_e8 + 1;
          goto LAB_00122404;
        }
        local_e8 = local_e8 + (local_a0 - lVar21);
        goto LAB_00122be8;
      }
      lVar21 = lVar21 + 1;
    } while (local_a0 != lVar21);
    goto LAB_0012291c;
  }
LAB_00122960:
  local_d0 = (char *)0x0;
LAB_00122964:
  uVar18 = 1;
  goto LAB_00122968;
LAB_00122938:
  bVar2 = local_90[lVar21 + 1];
  iVar5 = isspace((uint)bVar2);
  pcVar12 = local_70;
  pcVar23 = local_78;
  if (iVar5 != 0) goto code_r0x0012294c;
  pcVar10 = (char *)0x0;
  if (bVar2 < 0x36) {
    if (bVar2 == 0x32) {
      if ((puVar22 == (undefined8 *)0x0) || (((ulong)puVar22 & 0x3ff) != 0)) {
        puVar6 = &DAT_0011157b;
        goto LAB_00122d84;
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
      if (bVar2 != 0x33) goto LAB_00122ef4;
      if ((long)puVar22 + 999U < 1999) {
LAB_00122cf0:
        puVar6 = &DAT_00111cfa;
        goto LAB_00122d84;
      }
      if (local_d0 == (char *)0x0) {
        if (local_70[-1] != '0') goto LAB_00122cf0;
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
      iVar5 = snprintf(extraout_d0_05,pcVar12,0xffffffffffffffff,local_d0,&DAT_00111728,puVar7,
                       plVar8,param_8,param_9);
    }
  }
  else {
    if (bVar2 == 0x36) {
      puVar6 = &DAT_001116c3;
LAB_00122d84:
      iVar5 = snprintf(extraout_d0_05,local_70,0xffffffffffffffff,local_d0,puVar6,puVar7,plVar8,
                       param_8,param_9);
      goto LAB_00122ef0;
    }
    if (bVar2 != 0x73) goto LAB_00122ef4;
    local_d0 = local_d0 + lVar13;
    pcVar12 = local_70 + -lVar13;
    if (puVar22 < (undefined8 *)0x15180) {
      if ((undefined8 *)0x3b < puVar22) {
        uVar24 = extraout_d0_05;
        if ((undefined8 *)0xe0f < puVar22) goto LAB_00122d0c;
        pcVar23 = "%lu:";
        goto LAB_00122e68;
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
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00122ef4;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      puVar22 = (undefined8 *)((ulong)puVar22 % 0x15180 + 0x15180);
      uVar24 = extraout_d0_06;
LAB_00122d0c:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0xe10 & 0xff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,&DAT_00111ddc,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x18) * -0x18),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00122ef4;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      pcVar23 = "%02lu:";
      uVar24 = extraout_d0_08;
LAB_00122e68:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0x3c & 0xffff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,pcVar23,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x3c) * -0x3c),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00122ef4;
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
LAB_00122ef0:
  pcVar10 = (char *)(long)iVar5;
LAB_00122ef4:
  local_90 = local_90 + lVar21 + 2;
  pcVar12 = local_d0 + -(long)pcVar10;
  lVar14 = (local_a0 - lVar21) + -2;
  if (local_d0 < pcVar10 || pcVar12 == (char *)0x0) {
    if (pcVar10 == (char *)0x0) goto LAB_00122f40;
    uVar18 = 1;
    local_a0 = lVar14;
  }
  else {
    local_70 = local_70 + (long)pcVar10;
    local_d0 = pcVar12;
    local_78 = pcVar12;
LAB_00122f40:
    pbVar16 = local_90;
    if (local_a0 + -2 == lVar21) {
      uVar18 = 0;
      local_a0 = 0;
    }
    else {
LAB_00122714:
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
          goto LAB_00122968;
        }
      }
      pbVar19 = pbVar16 + lVar13;
      if (bVar2 == 0x29) {
        if (lVar14 + -1 == lVar13) {
LAB_00122868:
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
              goto LAB_00122968;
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
LAB_00122968:
  *param_2 = (long)local_80;
  *param_3 = local_88;
  *param_4 = local_70;
  *param_5 = local_d0;
  if (local_90 != (byte *)0x0) {
    *param_6 = local_90;
    *param_7 = local_a0;
  }
  goto LAB_001229a0;
code_r0x0012294c:
  lVar21 = lVar21 + 1;
  if (local_a0 + -1 == lVar21) goto LAB_00122680;
  goto LAB_00122938;
  while (lVar21 = lVar21 + 1, local_a0 + -1 != lVar21) {
LAB_00122be8:
    bVar3 = local_90[lVar21 + 1];
    iVar5 = isspace((uint)bVar3);
    param_1_00 = extraout_d0_07;
    if (iVar5 == 0) {
      if (((byte)(bVar3 - 0x31) < 5) && (bVar2 != (&BYTE_00112030)[bVar3])) {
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
      goto LAB_00122404;
    }
  }
LAB_0012291c:
  local_a0 = 0;
  local_90 = local_e8;
  lVar13 = local_a0;
  local_e8 = local_90;
LAB_00122404:
  local_90 = local_e8;
  local_a0 = lVar13;
  switch((ulong)bVar2) {
  case 0:
    if (3 < uVar17) {
      puVar22 = (undefined8 *)(long)*(int *)(pbVar19 + 1);
      local_80 = pbVar19 + 5;
      lVar13 = -5;
LAB_00122600:
      local_88 = uVar18 + lVar13;
      puVar7 = puVar22;
      iVar5 = snprintf(param_1_00,pcVar10,0xffffffffffffffff,local_d0,&DAT_001115fc,puVar22,plVar8,
                       param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00122964;
      lVar13 = (long)iVar5;
      local_70 = pcVar10 + lVar13;
      local_78 = local_d0 + -lVar13;
LAB_0012264c:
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
            if (bVar2 != 0x7c) goto LAB_00122714;
            if (local_a0 + -1 == lVar21) goto LAB_00122868;
            pbVar19 = pbVar19 + lVar14;
            goto LAB_00122938;
          }
          lVar21 = lVar21 + 1;
        } while (local_a0 != lVar21);
LAB_00122680:
        uVar18 = 0;
        local_a0 = 0;
        local_90 = pbVar19;
      }
      goto LAB_00122968;
    }
    break;
  case 1:
    if (7 < uVar17) {
      puVar22 = *(undefined8 **)(pbVar19 + 1);
      local_80 = pbVar19 + 9;
      lVar13 = -9;
      goto LAB_00122600;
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
          goto LAB_0012264c;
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
      goto LAB_00122968;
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
            if ((int)uVar18 != 0) goto LAB_00122968;
            if ((int)uVar20 < (int)(bVar2 - 1)) {
              if (local_78 == (char *)0x0) goto LAB_00122960;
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
          goto LAB_0012264c;
        }
        goto LAB_00122960;
      }
      local_d0 = (char *)0x0;
      goto LAB_00122964;
    }
    break;
  case 4:
    if (3 < uVar17) {
      local_80 = pbVar19 + 5;
      local_88 = uVar18 - 5;
      iVar5 = snprintf((double)*(float *)(pbVar19 + 1),pcVar10,0xffffffffffffffff,local_d0,
                       &DAT_00111859,puVar7,plVar8,param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00122964;
      lVar13 = (long)iVar5;
      local_78 = local_d0 + -lVar13;
      puVar22 = (undefined8 *)0x0;
      local_70 = pcVar10 + lVar13;
      goto LAB_0012264c;
    }
    break;
  default:
    fprintf(*(FILE **)PTR_stderr_001338d0,"Unknown binary event type %d\n",(ulong)bVar2);
  }
LAB_001226b0:
  uVar18 = 0xffffffff;
LAB_001229a0:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar18);
}


// ==== 00122f6c  utf8_character_length  size=172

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


// ==== 00123018  android_log_formatLogLine  size=3956

/* WARNING: Removing unreachable block (ram,0x001232ac) */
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
    uVar33 = *(uint *)(&DAT_001120b4 + (long)(int)uVar33 * 4);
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
      if ((undefined **)PTR_LOOP_00135598 == &PTR_LOOP_00135598) {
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
          lVar25 = _UNK_00112018;
          lVar27 = _DAT_00112010;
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
                        goto LAB_00123198;
                      }
                      pcVar8 = strstr(pcVar10,"healthd");
                      if ((pcVar8 != (char *)0x0) &&
                         (pcVar8 = strstr(pcVar8 + 7,": battery "), pcVar8 != (char *)0x0)) {
                        pcVar8 = pcVar8 + 10;
                        goto LAB_00123198;
                      }
                      pcVar8 = strstr(pcVar10,"Suspended for ");
                      if ((pcVar8 == (char *)0x0) ||
                         (pbVar9 = readSeconds(pcVar8 + 0xe,(ulong *)local_1c0),
                         pbVar9 == (byte *)0x0)) goto LAB_001231c0;
                      bVar5 = true;
                      local_248._0_4_ = local_210.tm_hour;
                      local_248._4_4_ = local_210.tm_mday;
                      local_240._0_4_ = local_210.tm_sec;
                      local_240._4_4_ = local_210.tm_min;
                      local_238 = (undefined *)local_1c0[0].tv_nsec;
                      local_230 = (undefined *)local_1c0[0].tv_sec;
LAB_00123360:
                      puVar18 = PTR_PTR_LOOP_001355a0;
                      if ((undefined **)PTR_LOOP_00135598 != &PTR_LOOP_00135598) {
                        lVar22 = *(long *)(PTR_PTR_LOOP_001355a0 + 0x18) -
                                 *(long *)(PTR_PTR_LOOP_001355a0 + 0x28);
                        lVar20 = *(long *)(PTR_PTR_LOOP_001355a0 + 0x20);
                        lVar30 = *(long *)(PTR_PTR_LOOP_001355a0 + 0x10) - lVar20;
                        if (lVar22 < 0) {
                          lVar22 = lVar22 + 1000000000;
                          lVar30 = lVar30 + -1;
                        }
                        lVar30 = lVar30 - local_240;
                        if (lVar22 - local_248 < 0) {
                          lVar30 = lVar30 + -1;
                        }
                        if (lVar30 < 1) {
                          local_c0[0].tv_nsec = *(long *)(PTR_PTR_LOOP_001355a0 + 0x28);
                          local_c0[0].tv_sec = *(__time_t *)(PTR_PTR_LOOP_001355a0 + 0x20);
                        }
                        else {
                          local_c0[0].tv_nsec =
                               *(long *)(PTR_PTR_LOOP_001355a0 + 0x28) - (long)local_238;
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
                        *puVar11 = &PTR_LOOP_00135598;
                        puVar11[1] = puVar18;
                        puVar11[3] = local_1c0[0].tv_nsec;
                        puVar11[2] = local_1c0[0].tv_sec;
                        puVar11[5] = local_c0[0].tv_nsec;
                        puVar11[4] = local_c0[0].tv_sec;
                        *(undefined8 **)puVar18 = puVar11;
                        PTR_PTR_LOOP_001355a0 = (undefined *)puVar11;
                        PTR_PTR_LOOP_001355a0 = (undefined *)calloc(1,0x30);
                        *(undefined **)PTR_PTR_LOOP_001355a0 = PTR_PTR_LOOP_001355a0;
                        *(undefined **)((long)PTR_PTR_LOOP_001355a0 + 8) = PTR_PTR_LOOP_001355a0;
                        *(long *)((long)PTR_PTR_LOOP_001355a0 + 0x18) = local_1c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_001355a0 + 0x10) = local_1c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_001355a0 + 0x10);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_001355a0 + 0x18);
                        *(undefined **)((long)PTR_PTR_LOOP_001355a0 + 0x10) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_001355a0 + 0x18) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_001355a0 + 0x10) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_001355a0 + 0x18) =
                               puVar18 + -1000000000;
                        }
                        *(long *)((long)PTR_PTR_LOOP_001355a0 + 0x28) = local_c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_001355a0 + 0x20) = local_c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_001355a0 + 0x20);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_001355a0 + 0x28);
                        *(undefined **)((long)PTR_PTR_LOOP_001355a0 + 0x20) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_001355a0 + 0x28) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_001355a0 + 0x20) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_001355a0 + 0x28) =
                               puVar18 + -1000000000;
                        }
                        bVar5 = false;
                        *(undefined ***)PTR_PTR_LOOP_001355a0 = &PTR_LOOP_00135598;
                        *(undefined8 **)((long)PTR_PTR_LOOP_001355a0 + 8) = puVar11;
                        *puVar11 = PTR_PTR_LOOP_001355a0;
                      }
                    }
                    else {
                      pcVar8 = pcVar8 + 0x12;
LAB_00123198:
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
                        *puVar11 = &PTR_LOOP_00135598;
                        puVar11[1] = PTR_PTR_LOOP_001355a0;
                        *(undefined8 **)PTR_PTR_LOOP_001355a0 = puVar11;
                        PTR_PTR_LOOP_001355a0 = (undefined *)puVar11;
                        if (bVar5) goto LAB_00123360;
                      }
                    }
                  }
                }
              }
LAB_001231c0:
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
        *puVar11 = &PTR_LOOP_00135598;
        puVar11[1] = PTR_PTR_LOOP_001355a0;
        *(undefined8 **)PTR_PTR_LOOP_001355a0 = puVar11;
        PTR_PTR_LOOP_001355a0 = (undefined *)puVar11;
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
          puVar18 = PTR_LOOP_00135598;
          *puVar11 = PTR_LOOP_00135598;
          *(undefined8 **)(puVar18 + 8) = puVar11;
          PTR_LOOP_00135598 = (undefined *)calloc(1,0x30);
          *(undefined8 **)PTR_LOOP_00135598 = puVar11;
          *(undefined ***)((long)PTR_LOOP_00135598 + 8) = &PTR_LOOP_00135598;
          puVar11[1] = PTR_LOOP_00135598;
          *(long *)((long)PTR_LOOP_00135598 + 0x18) = local_1c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_00135598 + 0x10) = local_1c0[0].tv_sec;
          *(long *)((long)PTR_LOOP_00135598 + 0x28) = local_c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_00135598 + 0x20) = local_c0[0].tv_sec;
          goto LAB_00123724;
        }
        if ((undefined **)PTR_LOOP_00135598 != &PTR_LOOP_00135598) goto LAB_00123724;
        local_c0[0].tv_nsec = (long)DAT_001355c0;
        puVar18 = (undefined *)*param_5;
        param_1 = DAT_001355b8;
LAB_00123890:
        lVar22 = param_5[1];
        local_c0[0].tv_sec = (__time_t)param_1;
      }
      else {
LAB_00123724:
        puVar18 = (undefined *)*param_5;
        ppuVar4 = (undefined **)PTR_LOOP_00135598;
        ppuVar21 = (undefined **)PTR_LOOP_00135598;
        do {
          ppuVar12 = ppuVar4;
          if ((long)puVar18 < (long)ppuVar12[2]) {
            local_c0[0].tv_nsec = (long)ppuVar21[5];
            local_c0[0].tv_sec = (__time_t)ppuVar21[4];
            param_1 = (undefined *)local_c0[0].tv_sec;
            if (ppuVar12 == (undefined **)0x0) goto LAB_00123890;
            goto LAB_0012377c;
          }
        } while (((puVar18 != ppuVar12[2]) || ((long)ppuVar12[3] <= param_5[1])) &&
                (ppuVar4 = (undefined **)*ppuVar12, ppuVar21 = ppuVar12,
                (undefined **)*ppuVar12 != &PTR_LOOP_00135598));
        local_c0[0].tv_nsec = (long)ppuVar21[5];
        local_c0[0].tv_sec = (__time_t)ppuVar21[4];
LAB_0012377c:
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
      goto LAB_001238d4;
    }
    __tp = localtime_r((time_t *)&local_218,&local_210);
    lVar27 = 3;
    if (*(char *)(param_2 + 0x18) != '\0') {
      lVar27 = 0;
    }
    strftime((char *)local_c0,0x40,"%Y-%m-%d %H:%M:%S" + lVar27,__tp);
  }
  else {
LAB_001238d4:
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
      ptVar23 = (timespec *)(ulong)*(uint *)(&DAT_001120d0 + (long)(int)uVar2 * 4);
    }
    else {
      ptVar23 = (timespec *)0xe7;
    }
    pcVar8 = &DAT_001115bb;
    iVar6 = snprintf(uVar37,atStack_140,0x80,0x80,&DAT_001115bb,ptVar23,param_7,param_8,param_9);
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
        pcVar8 = &DAT_00111c24;
        uVar37 = snprintf(uVar37,&local_1d0,0x10,0x10,&DAT_00111c24,ptVar23,param_7,param_8,param_9)
        ;
      }
      else {
        ptVar23 = (timespec *)ppVar14->pw_name;
        pcVar8 = &DAT_00111a56;
        uVar37 = snprintf(extraout_d0_05,&local_1d0,0x10,0x10,&DAT_00111a56,ptVar23,param_7,param_8,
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
    goto LAB_00123d30;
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
    goto LAB_00123d2c;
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
    goto LAB_00123d30;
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
LAB_00123d2c:
  bVar5 = false;
  uVar35 = sVar13 + 1;
LAB_00123d30:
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


// ==== 00123f8c  convertPrintable  size=488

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
        puVar5 = &DAT_00111f1d;
        if ((1 < param_3) && (puVar5 = &UNK_0011172a, 9 < param_2[1] - 0x30)) {
          puVar5 = &DAT_00111f1d;
        }
        snprintf(extraout_d0,&local_70,6,6,puVar5,(ulong)*param_2,param_6,param_7,param_8);
        goto LAB_0012410c;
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
switchD_00124028_caseD_a:
          if ((bVar1 < 0x20) || ((char)bVar1 < '\0')) {
            snprintf(extraout_d0,&local_70,6,6,&DAT_00111f1d,(ulong)bVar1,param_6,param_7,param_8);
            if ((char)local_70 != '\0') break;
          }
          goto LAB_001240b4;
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
          if (bVar1 != 0x5c) goto switchD_00124028_caseD_a;
          local_6e = 0;
          local_70 = 0x5c5c;
        }
LAB_0012410c:
        uVar3 = 1;
      }
      else {
LAB_001240b4:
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


// ==== 00124174  android_log_printLogLine  size=260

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
          fprintf(*(FILE **)PTR_stderr_001338d0,"+++ LOG: write partial (%d of %d)\n",
                  uVar2 & 0xffffffff);
        }
        goto LAB_00124214;
      }
      piVar3 = (int *)__errno();
    } while (*piVar3 == 4);
    fprintf(*(FILE **)PTR_stderr_001338d0,"+++ LOG: write failed (errno=%d)\n");
    uVar2 = 0;
LAB_00124214:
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


// ==== 00124278  readSeconds  size=168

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


// ==== 00124320  EventTagMap::emplaceUnique  size=604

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
      fprintf(*(FILE **)PTR_stderr_001338d0,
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
      fprintf(*(FILE **)PTR_stderr_001338d0,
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
    if (plVar3 != (long *)0x0) goto LAB_001244a8;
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
LAB_001244a8:
  iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0012457c  EventTagMap::find  size=128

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


// ==== 001245fc  EventTagMap::find  size=92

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


// ==== 00124658  EventTagMap::find  size=92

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


// ==== 001246b4  android_openEventTagMap  size=932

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
      pcVar17 = (&PTR_s__system_etc_event_log_tags_00131480)[lVar20];
    }
    iVar6 = __open_2(pcVar17,0x80000);
    local_88[lVar20] = iVar6;
    if (iVar6 < 0) {
      if (lVar20 == 0) {
        piVar10 = (int *)__errno();
        iVar22 = *piVar10;
        pFVar19 = *(FILE **)PTR_stderr_001338d0;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to open map \'%s\': %s\n",pcVar17,pcVar13);
        goto LAB_001249d4;
      }
    }
    else {
      sVar9 = lseek(iVar6,0,2);
      local_78[lVar20] = sVar9;
      piVar10 = (int *)__errno();
      iVar22 = *piVar10;
      lseek(iVar6,0,0);
      if ((lVar20 == 0) && ((long)local_78[0] < 0)) {
        pFVar19 = *(FILE **)PTR_stderr_001338d0;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to seek map \'%s\' %s\n",pcVar17,pcVar13);
        goto LAB_001249b0;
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
          pFVar19 = *(FILE **)PTR_stderr_001338d0;
          pcVar17 = "/system/etc/event-log-tags";
          if (param_1 != (char *)0x0) {
            pcVar17 = param_1;
          }
          pcVar13 = strerror(iVar22);
          fprintf(pFVar19,"EventTagMap: mmap(%s) failed: %s\n",pcVar17,pcVar13);
          EventTagMap::~EventTagMap(this);
          operator_delete(this);
          iVar22 = 0x16;
LAB_001249b0:
          lVar20 = 0;
          do {
            iVar6 = close(*(int *)((long)local_88 + lVar20));
            lVar20 = lVar20 + 4;
          } while (lVar20 != 8);
          piVar10 = (int *)__errno(iVar6);
LAB_001249d4:
          this = (EventTagMap *)0x0;
          *piVar10 = iVar22;
          goto LAB_001249dc;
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
LAB_00124a30:
        puVar14 = (undefined4 *)__errno(piVar12);
        *puVar14 = 0x16;
LAB_00124a3c:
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
LAB_0012485c:
          uVar7 = uVar7 + 1;
          pbVar21 = local_80;
LAB_00124860:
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
              goto LAB_0012485c;
              goto LAB_00124a3c;
            }
            uVar8 = isspace(uVar18);
            piVar12 = (int *)(ulong)uVar8;
            if (uVar8 != 0) goto LAB_00124860;
            uVar7 = fprintf(*(FILE **)PTR_stderr_001338d0,
                            "EventTagMap: unexpected chars (0x%02x) in tag number on line %d\n",
                            (ulong)uVar18,(ulong)uVar7);
            piVar12 = (int *)(ulong)uVar7;
            goto LAB_00124a30;
          }
        }
        bVar4 = bVar5;
        pbVar21 = pbVar21 + 1;
        local_80 = pbVar21;
      } while (pbVar21 < pbVar1);
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
LAB_001249dc:
  if (*(long *)(lVar3 + 0x28) != local_78[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 00124a58  EventTagMap::EventTagMap  size=84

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


// ==== 00124aac  EventTagMap::~EventTagMap  size=148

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


// ==== 00124b40  android_closeEventTagMap  size=44

void android_closeEventTagMap(EventTagMap *param_1)

{
  if (param_1 != (EventTagMap *)0x0) {
    EventTagMap::~EventTagMap(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00124b6c  android_lookupEventTag_len  size=100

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


// ==== 00124bd0  __getEventTag  size=304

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
          goto LAB_00124cbc;
        }
      }
    }
    free(local_50);
  }
  plVar5 = (long *)0x0;
LAB_00124cbc:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar5);
  }
  return;
}


// ==== 00124d00  android_lookupEventFormat_len  size=100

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


// ==== 00124d64  android_lookupEventTag  size=96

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


// ==== 00124dc4  android_lookupEventTagNum  size=984

byte * android_lookupEventTagNum
                 (EventTagMap *param_1,byte *param_2,byte *param_3,int param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  void *__n;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 uVar11;
  ulong uVar12;
  ulong uVar13;
  size_t sVar14;
  void *pvVar15;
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
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  pbVar4 = endOfTag(param_2);
  pbVar7 = pbVar4 + -(long)param_2;
  if ((pbVar7 == (byte *)0x0) || (*pbVar4 != 0)) {
    puVar5 = (undefined4 *)__errno();
    uVar11 = 0x16;
  }
  else {
    if ((param_4 != 0) && (param_4 < 8)) {
      bVar1 = __android_log_is_debuggable();
      uVar11 = 2;
      if (!bVar1) {
        uVar11 = 3;
      }
      bVar1 = __android_log_is_loggable_len(param_4,(char *)param_2,(ulong)pbVar7,uVar11);
      if (!bVar1) {
        puVar5 = (undefined4 *)__errno();
        uVar11 = 1;
        goto LAB_00124e20;
      }
    }
    pbVar4 = &UNK_00111d82;
    if (param_3 != (byte *)0x0) {
      pbVar4 = param_3;
    }
    __n = (void *)strlen((char *)pbVar4);
    local_a0 = 0;
    local_88 = 0;
    local_c0 = 0;
    local_d8 = 0;
    local_d0 = pbVar4;
    local_c8 = __n;
    pbStack_b8 = param_2;
    local_b0 = pbVar7;
    pbStack_98 = param_2;
    local_90 = pbVar7;
    pbStack_80 = pbVar4;
    local_78 = __n;
    uVar2 = EventTagMap::find(param_1,(long)&local_a0);
    uVar13 = (ulong)uVar2;
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
    if (uVar2 != 0xffffffff) goto LAB_00124e28;
    local_e0 = (char *)0x0;
    pbVar9 = param_2;
    pbVar10 = pbVar4;
    iVar3 = asprintf(&local_e0,"getEventTag name=%s format=\"%s\"");
    if (0 < iVar3) {
      sVar14 = (size_t)iVar3;
      local_120 = (char *)realloc(local_e0,sVar14 + 0xf);
      if (local_120 != (char *)0x0) {
        sVar14 = sVar14 + 0xf;
        local_e0 = local_120;
      }
      lVar6 = __send_log_msg(local_e0,sVar14,pbVar9,pbVar10,param_5,param_6,param_7,param_8);
      if (-1 < lVar6) {
        local_e0[sVar14 - 1] = '\0';
        uVar13 = strtoul(local_e0,&local_120,10);
        if ((((uVar13 != 0) && (local_e0 != local_120)) && (*local_120 == '\n')) &&
           ((uVar13 = strtoul(local_120 + 1,&local_120,10), uVar13 - 1 < 0xfffffffe &&
            (*local_120 == '\t')))) {
          free(local_e0);
          local_d0 = (byte *)0x0;
          local_c8 = (void *)0x0;
          local_d8 = 0;
          if ((byte *)0xffffffffffffffef < pbVar7) {
            std::__basic_string_common<true>::__throw_length_error();
LAB_00125194:
            pbVar7 = (byte *)std::__basic_string_common<true>::__throw_length_error();
            uVar2 = (uint)*pbVar7;
            if (*pbVar7 != 0) {
              do {
                iVar3 = isalnum(uVar2);
                if ((iVar3 == 0) && (lVar8 = __strchr_chk("_.-@,",uVar2,6), lVar8 == 0)) {
                  return pbVar7;
                }
                pbVar7 = pbVar7 + 1;
                uVar2 = (uint)*pbVar7;
              } while (uVar2 != 0);
            }
            return pbVar7;
          }
          if (pbVar7 < (byte *)0x17) {
            pvVar15 = (void *)((ulong)&local_d8 | 1);
            local_d8 = (ulong)(byte)((int)pbVar7 << 1);
          }
          else {
            pvVar15 = operator_new((ulong)(pbVar7 + 0x10) & 0xfffffffffffffff0);
            local_d8 = (ulong)(pbVar7 + 0x10) & 0xfffffffffffffff0 | 1;
            local_d0 = pbVar7;
            local_c8 = pvVar15;
          }
          memcpy(pvVar15,param_2,(size_t)pbVar7);
          *(byte *)((long)pvVar15 + (long)pbVar7) = 0;
          MapString::MapString((MapString *)&local_c0,(string *)&local_d8);
          local_110 = (void *)0x0;
          local_108 = (void *)0x0;
          local_118 = 0;
          if ((void *)0xffffffffffffffef < __n) goto LAB_00125194;
          if (__n < (void *)0x17) {
            pvVar15 = (void *)((ulong)&local_118 | 1);
            local_118 = (ulong)(byte)((int)__n << 1);
            if (__n != (void *)0x0) goto LAB_001250e0;
          }
          else {
            uVar12 = (long)__n + 0x10U & 0xfffffffffffffff0;
            pvVar15 = operator_new(uVar12);
            local_118 = uVar12 | 1;
            local_110 = __n;
            local_108 = pvVar15;
LAB_001250e0:
            memcpy(pvVar15,pbVar4,(size_t)__n);
          }
          *(undefined1 *)((long)pvVar15 + (long)__n) = 0;
          MapString::MapString((MapString *)&local_100,(string *)&local_118);
          local_a0 = local_c0;
          local_c0 = 0;
          pbStack_98 = pbStack_b8;
          local_90 = local_b0;
          pbStack_80 = pbStack_f8;
          local_88 = local_100;
          local_78 = local_f0;
          local_100 = 0;
          EventTagMap::emplaceUnique(param_1,(uint)uVar13,&local_a0,0);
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
          goto LAB_00124e28;
        }
      }
      free(local_e0);
    }
    local_a0 = 0;
    pbStack_98 = param_2;
    local_90 = pbVar7;
    uVar2 = EventTagMap::find(param_1,(long)&local_a0);
    uVar13 = (ulong)uVar2;
    MapString::~MapString((MapString *)&local_a0);
    if (uVar2 != 0xffffffff) goto LAB_00124e28;
    puVar5 = (undefined4 *)__errno();
    uVar11 = 3;
  }
LAB_00124e20:
  uVar13 = 0xffffffff;
  *puVar5 = uVar11;
LAB_00124e28:
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return (byte *)(uVar13 & 0xffffffff);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012519c  endOfTag  size=100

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


// ==== 00125200  MapString::~MapString  size=64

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


// ==== 00125240  MapString::MapString  size=92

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


// ==== 0012529c  MapString::MapString  size=112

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


// ==== 0012530c  scanTagLine  size=1184

/* scanTagLine(EventTagMap*, char const*&, int) */

void scanTagLine(EventTagMap *param_1,long *param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined8 uVar8;
  long *plVar9;
  char *__format;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  byte *__n;
  ulong uVar13;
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
  
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  uVar13 = (ulong)param_3;
  uVar5 = strtoul((char *)*param_2,(char **)&local_110,10);
  if (local_110 == (byte *)*param_2) {
    if (param_3 != 0) {
      __format = "EventTagMap: malformed tag number on line %d\n";
LAB_0012542c:
      uVar4 = fprintf(*(FILE **)PTR_stderr_001338d0,__format,uVar13);
      uVar5 = (ulong)uVar4;
    }
LAB_00125540:
    puVar6 = (undefined4 *)__errno(uVar5);
    uVar10 = 0x16;
  }
  else {
    __src = local_110;
    if (uVar5 >> 0x20 == 0) {
      do {
        __src = __src + 1;
        bVar1 = *__src;
        if (bVar1 == 10) {
          uVar5 = (ulong)bVar1;
          if (param_3 == 0) goto LAB_00125540;
          __format = "EventTagMap: missing tag string on line %d\n";
          goto LAB_0012542c;
        }
        iVar3 = isspace((uint)bVar1);
      } while (iVar3 != 0);
      pbVar7 = endOfTag(__src);
      bVar1 = *pbVar7;
      uVar4 = isspace((uint)bVar1);
      if (uVar4 != 0) {
        __n = pbVar7 + -(long)__src;
        if (bVar1 == 10) {
          uVar13 = 10;
          __src_00 = pbVar7;
        }
        else {
          do {
            pbVar7 = pbVar7 + 1;
            bVar1 = *pbVar7;
            uVar13 = (ulong)bVar1;
            iVar3 = isspace((uint)bVar1);
            if (bVar1 == 10) break;
          } while (iVar3 != 0);
          __n_00 = (byte *)0x0;
          if ((bVar1 == 0) || (__src_00 = pbVar7, bVar1 == 0x23)) {
            __src_00 = (byte *)0x0;
            goto LAB_00125490;
          }
        }
        while ((0x23 < (uint)uVar13 ||
               (pbVar2 = pbVar7, (1L << (uVar13 & 0x3f) & 0x800000401U) == 0))) {
          pbVar7 = pbVar7 + 1;
          uVar13 = (ulong)*pbVar7;
        }
        do {
          pbVar7 = pbVar2;
          __n_00 = pbVar7 + -(long)__src_00;
          if (pbVar7 < __src_00 || __n_00 == (byte *)0x0) break;
          iVar3 = isspace((uint)pbVar7[-1]);
          pbVar2 = pbVar7 + -1;
        } while (iVar3 != 0);
LAB_00125490:
        do {
          bVar1 = *pbVar7;
          uVar4 = (uint)bVar1;
          if ((bVar1 == 0) || (bVar1 == 10)) goto LAB_001254b0;
          if (bVar1 == 0x23) {
            pbVar2 = pbVar7 + 1;
            goto LAB_001255b8;
          }
          pbVar7 = pbVar7 + 1;
        } while( true );
      }
      uVar5 = (ulong)uVar4;
      if (param_3 != 0) {
        uVar4 = fprintf(*(FILE **)PTR_stderr_001338d0,
                        "EventTagMap: invalid tag char %c on line %d\n",(ulong)bVar1,uVar13);
        uVar5 = (ulong)uVar4;
      }
      goto LAB_00125540;
    }
    if (param_3 != 0) {
      uVar4 = fprintf(*(FILE **)PTR_stderr_001338d0,"EventTagMap: tag number too large on line %d\n"
                      ,uVar13);
      uVar5 = (ulong)uVar4;
    }
    puVar6 = (undefined4 *)__errno(uVar5);
    uVar10 = 0x22;
  }
  goto LAB_00125548;
LAB_001254b0:
  uVar13 = 1;
  goto LAB_001254b4;
  while (pbVar2 = pbVar7 + 1, iVar3 != 0) {
LAB_001255b8:
    pbVar7 = pbVar2;
    uVar4 = (uint)*pbVar7;
    iVar3 = isspace(uVar4);
    if (uVar4 == 10) break;
  }
  if (uVar4 == 0x75) {
    iVar3 = strncmp((char *)(pbVar7 + 1),"id=",3);
    uVar13 = (ulong)(iVar3 != 0);
  }
  else {
    uVar13 = 1;
  }
LAB_001254b4:
  while ((uVar4 != 0 && (uVar4 != 10))) {
    pbVar7 = pbVar7 + 1;
    uVar4 = (uint)*pbVar7;
  }
  *param_2 = (long)pbVar7;
  if (param_3 == 0) {
    local_d0 = (byte *)0x0;
    local_c8 = (byte *)0x0;
    local_d8 = 0;
    if ((byte *)0xffffffffffffffef < __n) {
      std::__basic_string_common<true>::__throw_length_error();
      goto LAB_001257a4;
    }
    if (__n < (byte *)0x17) {
      pbVar7 = (byte *)((ulong)&local_d8 | 1);
      local_d8 = (ulong)(byte)((int)__n << 1);
      if (__n != (byte *)0x0) goto LAB_00125640;
    }
    else {
      pbVar7 = (byte *)operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
      local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
      local_d0 = __n;
      local_c8 = pbVar7;
LAB_00125640:
      memcpy(pbVar7,__src,(size_t)__n);
    }
    pbVar7[(long)__n] = 0;
    MapString::MapString((MapString *)&local_c0,(string *)&local_d8);
    local_100 = (byte *)0x0;
    local_f8 = (void *)0x0;
    local_108 = 0;
    if ((byte *)0xffffffffffffffef < __n_00) {
LAB_001257a4:
      plVar9 = (long *)std::__basic_string_common<true>::__throw_length_error();
      if (plVar9[3] != 0) {
        std::
        __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
        ::__deallocate_node(plVar9,(undefined8 *)plVar9[2]);
        lVar11 = plVar9[1];
        plVar9[2] = 0;
        if (lVar11 != 0) {
          lVar12 = 0;
          do {
            *(undefined8 *)(*plVar9 + lVar12 * 8) = 0;
            lVar12 = lVar12 + 1;
          } while (lVar11 != lVar12);
        }
        plVar9[3] = 0;
      }
      return;
    }
    if (__n_00 < (byte *)0x17) {
      __dest = (void *)((ulong)&local_108 | 1);
      local_108 = (ulong)(byte)((int)__n_00 << 1);
      if (__n_00 != (byte *)0x0) goto LAB_001256b0;
    }
    else {
      __dest = operator_new((ulong)(__n_00 + 0x10) & 0xfffffffffffffff0);
      local_108 = (ulong)(__n_00 + 0x10) & 0xfffffffffffffff0 | 1;
      local_100 = __n_00;
      local_f8 = __dest;
LAB_001256b0:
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
    uVar4 = EventTagMap::emplaceUnique(param_1,(uint)uVar5,&local_a0,0);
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
    uVar4 = EventTagMap::emplaceUnique(param_1,(uint)uVar5,&local_a0,uVar13);
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
  }
  if ((uVar4 & 1) == 0) {
    puVar6 = (undefined4 *)__errno();
    uVar10 = 0x1f;
LAB_00125548:
    *puVar6 = uVar10;
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = 0;
  }
  if (*(long *)(lVar11 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 001257ac  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::clear  size=84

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


// ==== 00125800  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__deallocate_node  size=80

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


// ==== 00125850  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::clear  size=84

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


// ==== 001258a4  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__deallocate_node  size=80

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


// ==== 001258f4  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::clear  size=84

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


// ==== 00125948  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::__deallocate_node  size=60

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


// ==== 00125984  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::~__hash_table  size=60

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


// ==== 001259c0  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::~__hash_table  size=60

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


// ==== 001259fc  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::~__hash_table  size=60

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


// ==== 00125a38  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::find<unsigned_int>  size=180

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


// ==== 00125aec  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=556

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
        if (plVar4 == (long *)0x0) goto LAB_00125bbc;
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
          if (uVar8 != unaff_x23) goto LAB_00125bbc;
        }
      } while (*(uint *)(plVar4 + 2) != uVar1);
      uVar5 = 0;
      local_60[0] = plVar4;
      goto LAB_00125cec;
    }
  }
LAB_00125bbc:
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
LAB_00125cec:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_60[0],uVar5);
}


// ==== 00125d18  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=112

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


// ==== 00125d88  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::rehash  size=228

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
      if (uVar1 < uVar2) goto LAB_00125e4c;
    }
    return;
  }
LAB_00125e4c:
  __rehash(this,param_1);
  return;
}


// ==== 00125e6c  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::__rehash  size=368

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


// ==== 00125fdc  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::find<std::pair<MapString,MapString>>  size=336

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
            if (uVar6 != uVar10) goto LAB_001260f0;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_001260f4;
    }
  }
LAB_001260f0:
  plVar7 = (long *)0x0;
LAB_001260f4:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 0012612c  std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  size=536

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


// ==== 00126344  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  size=260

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


// ==== 00126448  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  size=184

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


// ==== 00126500  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  size=192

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


// ==== 001265c0  MapString::operator==  size=112

/* MapString::TEMPNAMEPLACEHOLDERVALUE(MapString const&) const */

bool __thiscall MapString::operator==(MapString *this,long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 0x10);
  if (lVar3 == *(long *)(param_1 + 0x10)) {
    if ((lVar3 != 0) && (0 < lVar3)) {
      if (**(char **)(this + 8) != **(char **)(param_1 + 8)) goto LAB_0012661c;
      if (1 < lVar3) {
        iVar2 = strncmp(*(char **)(this + 8) + 1,*(char **)(param_1 + 8) + 1,lVar3 - 1);
        return iVar2 == 0;
      }
    }
    bVar1 = true;
  }
  else {
LAB_0012661c:
    bVar1 = false;
  }
  return bVar1;
}


// ==== 00126630  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=656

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
            goto LAB_0012687c;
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
LAB_0012687c:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar5);
}


// ==== 001268c0  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=112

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


// ==== 00126930  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::rehash  size=228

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
      if (uVar1 < uVar2) goto LAB_001269f4;
    }
    return;
  }
LAB_001269f4:
  __rehash(this,param_1);
  return;
}


// ==== 00126a14  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::__rehash  size=480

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


// ==== 00126bf4  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::find<MapString>  size=308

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
            if (uVar6 != uVar10) goto LAB_00126cf0;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_00126cf4;
    }
  }
LAB_00126cf0:
  plVar7 = (long *)0x0;
LAB_00126cf4:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 00126d28  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::remove  size=308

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
    if (uVar7 == uVar4) goto LAB_00126df4;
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
    if (uVar7 == uVar4) goto LAB_00126df4;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_00126df4:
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


// ==== 00126e5c  std::unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>::reset  size=68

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


// ==== 00126ea0  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::__emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>  size=664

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
        if (plVar11 == (long *)0x0) goto LAB_00126fa0;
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
          if (uVar7 != unaff_x26) goto LAB_00126fa0;
        }
        bVar4 = MapString::operator==((MapString *)(plVar11 + 2),param_1);
        uVar7 = (ulong)bVar4;
      } while (!bVar4);
      uVar6 = 0;
      goto LAB_00127100;
    }
  }
LAB_00126fa0:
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
LAB_00127100:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar6);
}


// ==== 00127138  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::rehash  size=228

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
      if (uVar1 < uVar2) goto LAB_001271fc;
    }
    return;
  }
LAB_001271fc:
  __rehash(this,param_1);
  return;
}


// ==== 0012721c  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::__rehash  size=440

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


// ==== 001273d4  std::__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>::find<unsigned_int>  size=180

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


// ==== 00127488  std::__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>::find<std::pair<MapString,MapString>>  size=336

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
            if (uVar6 != uVar10) goto LAB_0012759c;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_001275a0;
    }
  }
LAB_0012759c:
  plVar7 = (long *)0x0;
LAB_001275a0:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 001275d8  std::__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>::find<MapString>  size=308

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
            if (uVar6 != uVar10) goto LAB_001276d4;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_001276d8;
    }
  }
LAB_001276d4:
  plVar7 = (long *)0x0;
LAB_001276d8:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 0012770c  __android_log_is_loggable_len  size=64

bool __android_log_is_loggable_len(int param_1,char *param_2,ulong param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = __android_log_level(param_2,param_3,param_4);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 0012774c  __android_log_level  size=1040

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
  *(undefined8 *)((long)&local_88 + lVar3) = s_persist_log_tag__001121a7._8_8_;
  *(undefined8 *)pcVar11 = s_persist_log_tag__001121a7._0_8_;
  iVar5 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00135ad8);
  iVar7 = 0;
  iVar9 = iVar5;
  iVar8 = iVar5;
  pcVar10 = DAT_00135a60;
  if (iVar5 == 0) {
    lVar12 = 0;
    do {
      if ((*(long *)((long)&DAT_00135a78 + lVar12) != 0) &&
         (iVar9 = __system_property_serial(), iVar9 != *(int *)((long)&DAT_00135a80 + lVar12))) {
        iVar8 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    lVar12 = 0;
    iVar9 = 0;
    local_8c = param_3;
    do {
      if ((*(long *)((long)&DAT_00135aa8 + lVar12) != 0) &&
         (iVar7 = __system_property_serial(), iVar7 != *(int *)((long)&DAT_00135ab0 + lVar12))) {
        iVar9 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    iVar7 = __system_property_area_serial();
    pcVar10 = DAT_00135a60;
    param_3 = local_8c;
    if (iVar7 != DAT_00135a70) {
      iVar9 = 1;
      iVar8 = 1;
    }
  }
  DAT_00135a60 = pcVar10;
  if (uVar2 != 0) {
    if ((iVar5 == 0) &&
       ((((pcVar10 == (char *)0x0 || (*pcVar10 == '\0')) || (*pcVar10 != *param_1)) ||
        (iVar6 = strncmp(pcVar10 + 1,param_1 + 1,DAT_00135a68 - 1), iVar6 != 0)))) {
      lVar12 = 0;
      do {
        lVar1 = lVar12 + 0x18;
        *(undefined8 *)((long)&DAT_00135a78 + lVar12) = 0;
        (&DAT_00135a88)[lVar12] = 0;
        lVar12 = lVar1;
      } while (lVar1 != 0x30);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)calloc(1,param_2 + 1);
LAB_00127918:
        DAT_00135a68 = param_2 + 1;
        DAT_00135a60 = pcVar10;
        uVar2 = 0;
        if (pcVar10 != (char *)0x0) goto LAB_00127938;
      }
      else {
        *pcVar10 = '\0';
        if (DAT_00135a68 <= param_2) {
          pcVar10 = (char *)realloc(pcVar10,param_2 + 1);
          goto LAB_00127918;
        }
LAB_00127938:
        strncpy(pcVar10,param_1,param_2);
        DAT_00135a60[param_2] = '\0';
        uVar2 = DAT_00135a68;
      }
      DAT_00135a68 = uVar2;
      iVar8 = 1;
    }
    strncpy((char *)((long)&local_80 + lVar3),param_1,param_2);
    lVar12 = 0;
    pcVar11[param_2 + 0x10] = '\0';
    pcVar10 = pcVar11;
    do {
      if (iVar5 == 0) {
        plVar13 = (long *)((long)&DAT_00135a78 + lVar12);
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
      if (*(byte *)(plVar13 + 2) != 0) goto LAB_001279c4;
      lVar12 = lVar12 + 0x18;
      pcVar10 = (char *)((long)&local_88 + lVar3);
    } while (lVar12 != 0x30);
  }
  __c = 0;
LAB_001279c4:
  iVar8 = toupper(__c);
  uVar4 = __c;
  if (((0x16 < iVar8 - 0x41U) || ((1 << (ulong)(iVar8 - 0x41U & 0x1f) & 0x640139U) == 0)) &&
     (iVar8 != 0xfe)) {
    lVar12 = 0;
    *(undefined1 *)((long)&local_88 + lVar3 + 7) = 0;
    do {
      plVar13 = (long *)((long)&DAT_00135aa8 + lVar12);
      if (iVar5 != 0) {
        uStack_78 = *(undefined8 *)((long)&DAT_00135ab0 + lVar12);
        local_80 = *plVar13;
        local_70 = *(ulong *)((long)&DAT_00135ab8 + lVar12);
        if (local_80 != *plVar13) {
          local_80 = 0;
          local_70 = *(ulong *)((long)&DAT_00135ab8 + lVar12) & 0xffffffffffffff00;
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
    DAT_00135a70 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00135ad8);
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
    goto switchD_00127a38_caseD_42;
  }
  if (iVar9 < 0x57) {
    if (iVar9 != 0x53) {
      if (iVar9 == 0x56) {
        param_3 = 2;
      }
      goto switchD_00127a38_caseD_42;
    }
  }
  else {
    if (iVar9 == 0x57) {
      param_3 = 5;
      goto switchD_00127a38_caseD_42;
    }
    if (iVar9 != 0xfe) goto switchD_00127a38_caseD_42;
  }
  param_3 = 0xffffffff;
switchD_00127a38_caseD_42:
  if (*(long *)(local_88 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


// ==== 00127b5c  __android_log_is_loggable  size=108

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


// ==== 00127bc8  __android_log_is_debuggable  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __android_log_is_debuggable(void)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  cVar3 = DAT_00135a48;
  if (DAT_00135a48 == '\0') {
    iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00135ad8);
    if (iVar2 == 0) {
      if (DAT_00135a38 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = __system_property_serial();
        bVar1 = iVar2 == DAT_00135a40;
      }
      iVar2 = __system_property_area_serial();
      if ((!bVar1) || (iVar2 != DAT_00135a34)) {
        refresh_cache(&DAT_00135a38,"ro.debuggable");
        DAT_00135a34 = iVar2;
      }
      cVar3 = DAT_00135a48;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00135ad8);
    }
    else {
      uStack_48 = _UNK_00112178;
      local_50 = _DAT_00112170;
      local_40 = DAT_00112180;
      refresh_cache(&local_50,"ro.debuggable");
      cVar3 = (char)local_40;
    }
  }
  return cVar3 == '1';
}


// ==== 00127cb0  refresh_cache  size=224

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
    if (lVar4 == 0) goto LAB_00127d68;
  }
  uVar2 = __system_property_serial();
  *(undefined4 *)(param_1 + 1) = uVar2;
  __system_property_read(*param_1,0,local_94);
  bVar6 = 0xff;
  __s2 = "rue";
  bVar5 = local_94[0];
  if (local_94[0] < 0x66) {
    if (local_94[0] == 0x46) {
LAB_00127d44:
      bVar6 = 0xfe;
      __s2 = "alse";
      goto LAB_00127d50;
    }
    __s2 = "rue";
    if (local_94[0] == 0x54) goto LAB_00127d50;
  }
  else {
    if (local_94[0] != 0x74) {
      if (local_94[0] != 0x66) goto LAB_00127d64;
      goto LAB_00127d44;
    }
LAB_00127d50:
    iVar3 = strcasecmp((char *)((ulong)local_94 | 1),__s2);
    bVar5 = bVar6;
    if (iVar3 != 0) {
      bVar5 = local_94[0];
    }
  }
LAB_00127d64:
  *(byte *)(param_1 + 2) = bVar5;
LAB_00127d68:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00127d90  android_log_clockid  size=256

bool android_log_clockid(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_001355a8);
  if (iVar2 != 0) {
    uVar3 = (*(code *)PTR_evaluate_persist_ro_00135618)(&DAT_001355a8);
    goto LAB_00127e70;
  }
  if (DAT_001355e0 == 0) {
LAB_00127de8:
    if (DAT_00135600 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = __system_property_serial();
      bVar1 = iVar2 == DAT_00135608;
    }
  }
  else {
    iVar2 = __system_property_serial();
    if (iVar2 == DAT_001355e8) goto LAB_00127de8;
    bVar1 = false;
  }
  iVar2 = __system_property_area_serial();
  if ((!bVar1) || (iVar2 != DAT_001355d0)) {
    refresh_cache(&DAT_001355e0,PTR_s_persist_logd_timestamp_001355d8);
    refresh_cache(&DAT_00135600,PTR_s_ro_logd_timestamp_001355f8);
    DAT_001355d0 = iVar2;
  }
  uVar3 = (*(code *)PTR_evaluate_persist_ro_00135618)(&DAT_001355a8);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001355a8);
LAB_00127e70:
  iVar2 = tolower(uVar3 & 0xff);
  return iVar2 == 0x6d;
}


// ==== 00127e90  evaluate_persist_ro  size=24

/* evaluate_persist_ro(cache2_char const*) */

char evaluate_persist_ro(long param_1)

{
  if (*(char *)(param_1 + 0x48) != '\0') {
    return *(char *)(param_1 + 0x48);
  }
  return *(char *)(param_1 + 0x68);
}


// ==== 00127ea8  __android_log_security  size=244

undefined1 __android_log_security(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00135620);
  if (iVar3 == 0) {
    if ((DAT_00135658 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_00135660)) {
      if (DAT_00135678 == 0) {
        bVar1 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar1 = iVar3 == DAT_00135680;
      }
    }
    else {
      bVar1 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar1) || (iVar3 != DAT_00135648)) {
      refresh_cache(&DAT_00135658,PTR_s_persist_logd_security_00135650);
      refresh_cache(&DAT_00135678,PTR_s_ro_device_owner_00135670);
      DAT_00135648 = iVar3;
    }
    uVar2 = (*(code *)PTR_evaluate_security_00135690)(&DAT_00135620);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00135620);
    return uVar2;
  }
  uVar2 = (*(code *)PTR_evaluate_security_00135690)(&DAT_00135620);
  return uVar2;
}


// ==== 00127f9c  evaluate_security  size=44

/* evaluate_security(cache2_char const*) */

bool evaluate_security(long param_1)

{
  if ((*(char *)(param_1 + 0x68) != '\0') && (*(char *)(param_1 + 0x68) != -2)) {
    return *(char *)(param_1 + 0x48) == -1;
  }
  return false;
}


// ==== 00127fc8  __android_logger_property_get_bool  size=480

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
        if ((uVar8 & 1) != 0) goto LAB_00128178;
      }
      if ((uVar2 >> 2 & 1) != 0) {
        bVar5 = __android_log_is_debuggable();
        if (!bVar5) goto LAB_00128178;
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
LAB_00128178:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


// ==== 001281a8  refresh_cache_property  size=88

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


// ==== 00128200  check_flag  size=132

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
      (pcVar2 = (char *)__strchr_chk(&DAT_001121b8,pcVar1[-1],9), pcVar2 != (char *)0x0)))) {
    sVar3 = strlen(param_2);
    if (pcVar1[sVar3] == '\0') {
      pcVar2 = (char *)0x1;
    }
    else {
      lVar4 = __strchr_chk(&DAT_001121b8,pcVar1[sVar3],9);
      pcVar2 = (char *)(ulong)(lVar4 != 0);
    }
  }
  return pcVar2;
}


// ==== 00128284  __android_logger_valid_buffer_size  size=200

bool __android_logger_valid_buffer_size(ulong param_1)

{
  bool bVar1;
  long lVar2;
  
  if (param_1 - 0x10000 < 0xfff0001) {
    if (DAT_00135a50 == 0) {
      DAT_00135a50 = sysconf(0x62);
    }
    if (DAT_00135a50 < 1) {
      bVar1 = true;
    }
    else {
      if (DAT_00135a58 == 0) {
        lVar2 = sysconf(0x27);
        DAT_00135a58 = 0x1000;
        if (1 < lVar2) {
          DAT_00135a58 = lVar2;
        }
      }
      lVar2 = DAT_00135a50 + 0x3e;
      if (-1 < DAT_00135a50 + 0x1f) {
        lVar2 = DAT_00135a50 + 0x1f;
      }
      DAT_00135a50 = lVar2 >> 5;
      bVar1 = param_1 <= (ulong)(DAT_00135a50 * DAT_00135a58) ||
              0xfff0000 < DAT_00135a50 * DAT_00135a58 - 0x10000U;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// ==== 0012834c  __android_logger_get_buffer_size  size=688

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
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00135698);
  if (iVar3 == 0) {
    if ((DAT_001356d0 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_001356d8)) {
      if (DAT_00135748 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == DAT_00135750;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != DAT_001356c0)) {
      refresh_cache_property(&DAT_001356d0,PTR_s_persist_logd_size_001356c8);
      refresh_cache_property(&DAT_00135748,PTR_s_ro_logd_size_00135740);
      DAT_001356c0 = iVar3;
    }
    lVar4 = (*(code *)PTR_evaluate_property_get_size_001357b8)(&DAT_00135698);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00135698);
  }
  else {
    lVar4 = (*(code *)PTR_evaluate_property_get_size_001357b8)(&DAT_00135698);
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


// ==== 001285fc  evaluate_property_get_size  size=56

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


// ==== 00128634  property_get_size_from_cache  size=132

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
    if (bVar1 == 0) goto LAB_0012869c;
    if (bVar1 != 0x4b) {
LAB_00128698:
      uVar3 = 0;
      goto LAB_0012869c;
    }
  }
  else {
    if (bVar1 != 0x6d) {
      if (bVar1 == 0x6b) goto LAB_00128690;
      if (bVar1 != 0x4d) goto LAB_00128698;
    }
    uVar3 = uVar3 << 10;
  }
LAB_00128690:
  uVar3 = uVar3 << 10;
LAB_0012869c:
  bVar2 = __android_logger_valid_buffer_size(uVar3);
  if (!bVar2) {
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 001286b8  android_log_id_to_name  size=36

undefined * android_log_id_to_name(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((7 < param_1) && (uVar1 = 0, param_1 - 0x10 < 0xe)) {
    uVar1 = param_1;
  }
  return (&PTR_DAT_00131490)[uVar1];
}


// ==== 001286dc  android_name_to_log_id  size=160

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
         (iVar1 = strcmp(param_1,(&PTR_DAT_00131490)[uVar3]), iVar1 == 0)) goto LAB_00128768;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    uVar3 = 0x10;
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_00131490)[uVar3]), iVar1 == 0)) goto LAB_00128768;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1e);
  }
  uVar3 = 8;
LAB_00128768:
  return uVar3 & 0xffffffff;
}


// ==== 0012877c  pmsgAvailable  size=60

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


// ==== 001287b8  pmsgVersion  size=8

/* pmsgVersion(android_log_logger*, android_log_transport_context*) */

undefined8 pmsgVersion(void)

{
  return 4;
}


// ==== 001287c0  pmsgClose  size=32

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


// ==== 001287e0  pmsgRead  size=1056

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
LAB_00128bc0:
      piVar9 = (int *)__errno(pvVar7);
      goto LAB_00128bc4;
    }
    uVar13 = (ulong)pvVar7 & 0xffffffff;
    if ((int)pvVar7 == 0) {
      uVar8 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
      uVar13 = uVar8 & 0xffffffff;
      uVar5 = close(0);
      pvVar7 = (void *)(ulong)uVar5;
      if ((int)uVar8 < 0) goto LAB_00128bc0;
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
    DAT_00135b00 = 0;
  }
LAB_001288ac:
  do {
    uVar5 = (uint)DAT_00135b00;
    if (DAT_00135b00 < 0x13) {
      uVar14 = *(undefined8 *)puVar1;
      if (0 < (int)uVar14) {
        while (pvVar7 = (void *)read((int)uVar14,&local_80 + DAT_00135b00,0x13 - (ulong)DAT_00135b00
                                    ), pvVar7 == (void *)0xffffffffffffffff) {
          piVar9 = (int *)__errno();
          if (*piVar9 != 4) goto LAB_00128bc4;
        }
        if (-1 < (long)pvVar7) {
          uVar5 = (uint)DAT_00135b00 + (int)pvVar7;
          DAT_00135b00 = (byte)uVar5;
          goto LAB_00128904;
        }
        goto LAB_00128bc0;
      }
LAB_00128b50:
      iVar11 = -9;
      goto LAB_00128bcc;
    }
LAB_00128904:
    if ((uVar5 & 0xff) != 0x13) {
      iVar11 = -0xb;
      if ((uVar5 & 0xff) != 0) {
        iVar11 = -5;
      }
      goto LAB_00128bcc;
    }
    if (((((local_80 != 'l') || (0xfe3 < local_7f - 0x14)) ||
         ((7 < local_79 && (0xd < local_79 - 0x10)))) || (999999999 < local_76._4_4_)) ||
       (((local_79 | 4) != 6 && (5 < local_6e - 2)))) {
      DAT_00135b00 = 0x13;
      do {
        DAT_00135b00 = DAT_00135b00 - 1;
        pvVar7 = (void *)__memmove_chk(&local_80,(ulong)&local_80 | 1,DAT_00135b00,0x13);
        if (DAT_00135b00 == 0) break;
      } while (local_80 != 'l');
      goto LAB_001288ac;
    }
    DAT_00135b00 = 0;
    if ((*(uint *)(param_2 + 0x28) >> (ulong)(local_79 & 0x1f) & 1) != 0) {
      uVar5 = *(uint *)(param_1 + 0x28);
      if ((uVar5 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
        if (((uint)local_76 < uVar5) ||
           ((uVar5 == (uint)local_76 && (local_76._4_4_ < *(uint *)(param_1 + 0x2c)))))
        goto LAB_00128a34;
      }
      if ((*(uint *)(param_1 + 0x30) == 0) || (*(uint *)(param_1 + 0x30) == (uint)local_7b)) {
        _Var6 = get_best_effective_uid((ulong)pvVar7);
        if (((_Var6 - 1000 < 0x25) && ((1L << ((ulong)(_Var6 - 1000) & 0x3f) & 0x1000000081U) != 0))
           || (_Var6 == 0)) {
          pbVar12 = (byte *)(param_3 + 0xe);
          bVar3 = true;
        }
        else {
          if (_Var6 != local_7d) goto LAB_00128a34;
          pbVar12 = (byte *)(param_3 + 0xc);
          bVar3 = false;
        }
        *pbVar12 = local_6e;
        uVar14 = *(undefined8 *)puVar1;
        if ((int)uVar14 < 1) goto LAB_00128b50;
        goto LAB_00128b20;
      }
    }
LAB_00128a34:
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_00128b50;
    while (pvVar10 = (void *)lseek((int)uVar14,0,1), pvVar10 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_00128bc4;
    }
    pvVar7 = pvVar10;
    if ((long)pvVar10 < 0) goto LAB_00128bc0;
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_00128b50;
    while (pvVar7 = (void *)lseek((int)uVar14,(ulong)local_7f - 0x13,1),
          pvVar7 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_00128bc4;
    }
    if ((long)pvVar7 < 0) goto LAB_00128bc0;
  } while ((long)pvVar7 - (long)pvVar10 == (ulong)local_7f - 0x13);
LAB_00128ad0:
  iVar11 = -5;
  goto LAB_00128bcc;
  while (piVar9 = (int *)__errno(), *piVar9 == 4) {
LAB_00128b20:
    pvVar7 = (void *)read((int)uVar14,pbVar12 + 1,(ulong)local_7f - 0x13);
    if (pvVar7 != (void *)0xffffffffffffffff) {
      if ((long)pvVar7 < 0) goto LAB_00128bc0;
      if (pvVar7 != (void *)((ulong)local_7f - 0x13)) goto LAB_00128ad0;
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
      goto LAB_00128bcc;
    }
  }
LAB_00128bc4:
  iVar11 = -*piVar9;
LAB_00128bcc:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return;
}


// ==== 00128c00  pmsgClear  size=96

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


// ==== 00128c60  __android_log_pmsg_file_read  size=1968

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
                    ))) goto LAB_00128db0;
                pbVar29 = pbVar29 + 1;
                uVar15 = (uint)*pbVar29;
                lVar22 = lVar22 + -1;
              } while (uVar15 != 0);
              if (pbVar23 != (byte *)0x0) {
                if ((local_14f8 == 0) ||
                   (iVar6 = strncmp((char *)__s1,local_1500,local_14f8), iVar6 == 0)) {
LAB_00128ee8:
                  iVar6 = local_1464;
                  if ((param_2 == 0) || (param_2 <= *pbVar1)) {
                    for (ppppplVar28 = (long *****)local_14f0; ppppplVar28 != &local_14f0;
                        ppppplVar28 = (long *****)*ppppplVar28) {
                      iVar7 = strcmp((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      if (((iVar7 == 0) && (*(int *)(ppppplVar28 + 4) == iVar6)) &&
                         (*(byte *)((long)ppppplVar28 + 0x24) == *pbVar1)) goto LAB_00129050;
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
                          if (iVar6 < 1) goto LAB_0012903c;
                          ppppplVar21 = (long *****)ppppplVar24[1];
                        } while ((long *****)ppppplVar24[1] != &local_14f0);
                        ppppplVar24 = &local_14f0;
                      }
LAB_0012903c:
                      *ppppplVar28 = *ppppplVar24;
                      ppppplVar28[1] = (long ****)ppppplVar24;
                      (*ppppplVar24)[1] = (long ***)ppppplVar28;
                      *ppppplVar24 = (long ****)ppppplVar28;
LAB_00129050:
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
                        goto LAB_00128db0;
                      }
                    }
                    local_1508 = -0xc;
                    goto LAB_00129118;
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
                                         local_14f8 - uVar16), iVar6 == 0)))) goto LAB_00128ee8;
                  }
                }
              }
            }
          }
LAB_00128db0:
          iVar6 = pmsgRead((long)&local_14e0,(long)auStack_14a8,&local_1478);
        } while (0 < iVar6);
        local_1508 = 0x7fffffffffffffff;
      }
LAB_00129118:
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
LAB_00129278:
                *pppplVar18 = (long ***)pppplVar11;
                free(ppppplVar25);
              }
              else if (__ptr_00 == (undefined1 *)0x0) {
                __ptr_00 = (undefined1 *)malloc(1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  *__ptr_00 = 0;
                  goto LAB_001291cc;
                }
                ppppplVar26[1] = ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
LAB_001292f8:
                local_1508 = -0xc;
              }
              else {
LAB_001291cc:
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
                      goto LAB_001292f8;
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
                  goto LAB_00129278;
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


// ==== 00129410  get_best_effective_uid  size=444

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
  _Var1 = DAT_00135838;
  if (DAT_00135838 == 0xffffffff) {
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
            goto LAB_00129478;
          }
        }
      }
      _Var1 = (__uid_t)param_1;
    }
  }
LAB_00129478:
  DAT_00135838 = _Var1;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return DAT_00135838;
}


// ==== 001295cc  pmsgAvailable  size=108

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((int)param_1 < 7) && (((param_1 | 4) == 6 || (bVar1 = __android_log_is_debuggable(), bVar1)))
     ) {
    if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001338c0 + 0x20) < 0) {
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


// ==== 00129638  pmsgOpen  size=140

/* pmsgOpen() */

int pmsgOpen(void)

{
  int __fd;
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  
  puVar3 = PTR_pmsgLoggerWrite_001338c0;
  iVar4 = (int)*(undefined8 *)(PTR_pmsgLoggerWrite_001338c0 + 0x20);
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


// ==== 001296c4  pmsgClose  size=40

/* pmsgClose() */

int pmsgClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_pmsgLoggerWrite_001338c0 + 0x20);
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


// ==== 001296ec  pmsgWrite  size=520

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
      goto LAB_001298a0;
    }
    if (*(int *)*param_3 != 0x534e4554) {
      iVar9 = -1;
      goto LAB_001298a0;
    }
  }
  puVar3 = PTR_pmsgLoggerWrite_001338c0;
  if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001338c0 + 0x20) < 0) {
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
          goto LAB_00129844;
        }
        lVar8 = lVar8 + -1;
        plVar11 = plVar11 + 2;
        plVar12 = plVar12 + 2;
      } while (-lVar8 != param_4);
      local_80._1_2_ = (short)uVar10 + 0x12;
    }
LAB_00129844:
    local_75._0_8_ = CONCAT44((int)uVar16,(int)uVar15);
    do {
      lVar8 = writev((int)*(undefined8 *)(puVar3 + 0x20),(iovec *)(local_80 + lVar2),(int)uVar14);
      if (lVar8 != -1) {
        if (-1 < lVar8) goto LAB_00129894;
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
LAB_00129894:
    iVar9 = (int)lVar8 + -4;
    if (lVar8 < 0x13) {
      iVar9 = (int)lVar8;
    }
  }
LAB_001298a0:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 001298f4  __android_log_pmsg_file_write  size=704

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
        puVar1 = (undefined8 *)(PTR_pmsgLoggerWrite_001338c0 + 0x20);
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
            if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_001338c0 + 0x20) < 0) {
              iVar6 = pmsgOpen();
              if (iVar6 < 0) {
                __android_log_unlock();
                free(__s);
                param_5 = 0xfffffffffffffff7;
                goto LAB_0012995c;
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
              piVar2 = (int *)(PTR_pmsgLoggerWrite_001338c0 + 0x20);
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
            goto LAB_0012995c;
          }
          uVar10 = uVar10 - uVar11;
          param_4 = param_4 + uVar11;
          tStack_b0.tv_nsec = tStack_b0.tv_nsec + 1000;
        } while (uVar10 != 0);
        if (bVar5) {
          piVar2 = (int *)(PTR_pmsgLoggerWrite_001338c0 + 0x20);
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
LAB_0012995c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_5;
}


// ==== 00129bb4  logdAvailable  size=100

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


// ==== 00129c18  logdVersion  size=60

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


// ==== 00129c54  logdClose  size=36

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


// ==== 00129c78  logdRead  size=364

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


// ==== 00129de4  logdPoll  size=156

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


// ==== 00129e80  logdClear  size=96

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
  uVar2 = send_log_msg(param_1,0x111dad,acStack_228,0x200,in_x4,in_x5,in_x6,in_x7);
  check_log_success(acStack_228,uVar2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00129ee0  logdSetSize  size=132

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


// ==== 00129f64  logdGetSize  size=120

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
  lVar2 = send_log_msg(param_1,0x111631,(char *)local_228,0x200,in_x4,in_x5,in_x6,in_x7);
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


// ==== 00129fdc  logdGetReadableSize  size=120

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
  lVar2 = send_log_msg(param_1,0x111ea0,(char *)local_228,0x200,in_x4,in_x5,in_x6,in_x7);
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


// ==== 0012a054  logdGetPrune  size=16

/* logdGetPrune(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdGetPrune(undefined8 param_1,undefined8 param_2,char *param_3,ulong param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  send_log_msg(0,0x11193a,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0012a064  logdSetPrune  size=204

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
  
  uVar3 = s_setPruneList_001116dc._6_2_;
  uVar2 = s_setPruneList_001116dc._0_6_;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  cStack_43 = SUB61(s_setPruneList_001116dc._0_6_,5);
  uStack_40 = (undefined5)s_setPruneList_001116dc._8_6_;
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


// ==== 0012a130  logdGetStats  size=256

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
    iVar3 = snprintf(uVar2,pcVar1,0xffffffffffffffff,uVar5,&DAT_00111a3c,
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


// ==== 0012a230  __send_log_msg  size=20

void __send_log_msg(char *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  send_log_msg(0,0,param_1,param_2,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0012a244  send_log_msg  size=536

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
    goto LAB_0012a420;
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
      if (0 < lVar4) goto LAB_0012a33c;
      goto LAB_0012a3ec;
    }
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
  } while (iVar2 == 4);
  goto LAB_0012a408;
LAB_0012a33c:
  lVar4 = read(__fd,param_3,sVar3);
  if (lVar4 == -1) {
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
    if (iVar2 != 4) goto LAB_0012a408;
    goto LAB_0012a33c;
  }
  if (((lVar4 < 1) || (param_4 < 0x1000)) || (sVar7 = sVar3 - lVar4, sVar7 == 0)) {
LAB_0012a3e0:
    sVar7 = sVar3;
    if (lVar4 < 0) goto LAB_0012a3ec;
  }
  else {
    param_3 = param_3 + lVar4;
    local_70 = CONCAT44(1,__fd);
    while (iVar2 = __poll_chk(&local_70,1,0x14,8), sVar3 = sVar7, iVar2 == -1) {
      piVar5 = (int *)__errno();
      if (*piVar5 != 4) {
        lVar4 = -1;
        goto LAB_0012a3e0;
      }
    }
    if (iVar2 < 1) {
      lVar4 = (long)iVar2;
      goto LAB_0012a3e0;
    }
    if ((local_70 & 0x1000000000000) != 0) goto LAB_0012a33c;
    lVar4 = 0;
  }
  lVar4 = (param_4 - sVar7) + lVar4;
LAB_0012a3ec:
  if (lVar4 != -1) {
    close(__fd);
    goto LAB_0012a420;
  }
  piVar5 = (int *)__errno();
  iVar2 = *piVar5;
LAB_0012a408:
  close(__fd);
  if (iVar2 != 0) {
    *piVar5 = iVar2;
  }
  lVar4 = -1;
LAB_0012a420:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar4;
}


// ==== 0012a45c  socket_local_client  size=272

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
      if (iVar4 != -1) goto LAB_0012a530;
      close(__fd);
    }
  }
  __fd = -1;
LAB_0012a530:
  if ((local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return __fd;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012a56c  check_log_success  size=68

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


// ==== 0012a5b0  logdOpen  size=992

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
            uVar8 = snprintf(uVar18,lVar12,0xffffffffffffffff,(long)(int)uVar10,&DAT_001117b5,uVar14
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


// ==== 0012a990  caught_signal  size=4

/* caught_signal(int) */

void caught_signal(void)

{
  return;
}


// ==== 0012a994  logdAvailable  size=108

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffea;
  if ((param_1 != 7) && (param_1 - 0x10 < 0xe || param_1 < 8)) {
    if ((int)*(undefined8 *)(PTR_logdLoggerWrite_001338b8 + 0x20) < 0) {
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


// ==== 0012aa00  logdOpen  size=376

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
  
  puVar6 = PTR_logdLoggerWrite_001338b8;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if ((int)*(undefined8 *)(PTR_logdLoggerWrite_001338b8 + 0x20) < 0) {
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
          local_a8.sa_data[8] = s__dev_socket_logdw_001117a3[8];
          local_a8.sa_data[9] = s__dev_socket_logdw_001117a3[9];
          local_a8.sa_data[10] = s__dev_socket_logdw_001117a3[10];
          local_a8.sa_data[0xb] = s__dev_socket_logdw_001117a3[0xb];
          local_a8.sa_data[0xc] = s__dev_socket_logdw_001117a3[0xc];
          local_a8.sa_data[0xd] = s__dev_socket_logdw_001117a3[0xd];
          cStack_98 = s__dev_socket_logdw_001117a3[0xe];
          cStack_97 = s__dev_socket_logdw_001117a3[0xf];
          local_a8.sa_data[0] = s__dev_socket_logdw_001117a3[0];
          local_a8.sa_data[1] = s__dev_socket_logdw_001117a3[1];
          local_a8.sa_data[2] = s__dev_socket_logdw_001117a3[2];
          local_a8.sa_data[3] = s__dev_socket_logdw_001117a3[3];
          local_a8.sa_data[4] = s__dev_socket_logdw_001117a3[4];
          local_a8.sa_data[5] = s__dev_socket_logdw_001117a3[5];
          local_a8.sa_data[6] = s__dev_socket_logdw_001117a3[6];
          local_a8.sa_data[7] = s__dev_socket_logdw_001117a3[7];
          goto LAB_0012aaac;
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
  goto LAB_0012ab4c;
LAB_0012aaac:
  iVar9 = connect(uVar8,&local_a8,0x6e);
  if (iVar9 == -1) goto code_r0x0012aac4;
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
    if (((int)uVar2 < 0) || (bVar7 = uVar2 == uVar8, uVar8 = uVar2, bVar7)) goto LAB_0012ab4c;
    goto LAB_0012ab48;
  }
  piVar10 = (int *)__errno();
  goto LAB_0012ab14;
code_r0x0012aac4:
  piVar10 = (int *)__errno();
  if (*piVar10 != 4) goto LAB_0012ab14;
  goto LAB_0012aaac;
LAB_0012ab14:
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
LAB_0012ab48:
  uVar8 = close(uVar8);
  param_1 = (int *)(ulong)uVar8;
LAB_0012ab4c:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return iVar9;
}


// ==== 0012ab78  logdClose  size=40

/* logdClose() */

int logdClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_logdLoggerWrite_001338b8 + 0x20);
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


// ==== 0012aba0  logdWrite  size=948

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
  __fd = (int)*(undefined8 *)(PTR_logdLoggerWrite_001338b8 + 0x20);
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
          iVar6 = DAT_00135b08;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x135b08,0x10);
          if (bVar7) {
            DAT_00135b08 = 0;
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
              if (piVar16 == (int *)0x14) goto LAB_0012ace8;
              break;
            }
            piVar16 = (int *)__errno();
          } while (*piVar16 == 4);
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x135b08,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_00135b08 = DAT_00135b08 + iVar6;
            }
          } while (cVar2 != '\0');
        }
LAB_0012ace8:
        do {
          iVar6 = DAT_00135b04;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x135b04,0x10);
          if (bVar7) {
            DAT_00135b04 = 0;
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
                if (piVar16 == (int *)0x14) goto LAB_0012ad7c;
                break;
              }
              piVar16 = (int *)__errno();
            } while (*piVar16 == 4);
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x135b04,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_00135b04 = DAT_00135b04 + iVar6;
              }
            } while (cVar2 != '\0');
          }
        }
      }
LAB_0012ad7c:
      puVar5 = PTR_logdLoggerWrite_001338b8;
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
            if (-1 < (long)param_1) goto LAB_0012ae3c;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_0012ae3c:
      if (((piVar16 == (int *)0xffffffffffffff91) || (piVar16 == (int *)0xfffffffffffffffe)) ||
         (piVar16 == (int *)0xffffffffffffff95)) {
        uVar9 = __android_log_trylock();
        param_1 = (int *)(ulong)uVar9;
        if (uVar9 != 0) goto LAB_0012af1c;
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
        if ((int)uVar9 < 0) goto LAB_0012af1c;
        do {
          param_1 = (int *)writev((int)*(undefined8 *)(puVar5 + 0x20),__iovec,(int)uVar17);
          if (param_1 != (int *)0xffffffffffffffff) {
            piVar16 = param_1;
            if (-1 < (long)param_1) goto LAB_0012aec8;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_0012aec8:
      if ((long)piVar16 < 0xc) {
        if (piVar16 == (int *)0xfffffffffffffff5) {
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x135b04,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_00135b04 = DAT_00135b04 + 1;
            }
          } while (cVar2 != '\0');
          if (iVar4 == 6) {
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x135b08,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_00135b08 = DAT_00135b08 + 1;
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
LAB_0012af1c:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return (ulong)piVar16 & 0xffffffff;
}


// ==== 0012af54  oculus::internal::cdx::ICdxService::getInterfaceDescriptor  size=12

/* oculus::internal::cdx::ICdxService::getInterfaceDescriptor() const */

undefined ** oculus::internal::cdx::ICdxService::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_00133820;
}


// ==== 0012af60  oculus::internal::cdx::ICdxService::asInterface  size=196

/* oculus::internal::cdx::ICdxService::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::cdx::ICdxService::asInterface
          (sp<oculus::internal::cdx::ICdxService> *param_1,ICdxService *this)

{
  long lVar1;
  undefined8 *puVar2;
  BpCdxService *this_00;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)param_1 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00133820);
    android::sp<oculus::internal::cdx::ICdxService>::operator=(param_1,local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    if (*(long *)param_1 == 0) {
      this_00 = (BpCdxService *)operator_new(0x38);
      BpCdxService::BpCdxService(this_00);
      android::sp<oculus::internal::cdx::ICdxService>::operator=(param_1,(long *)this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012b024  android::sp<oculus::internal::cdx::ICdxService>::operator=  size=116

/* android::sp<oculus::internal::cdx::ICdxService>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::cdx::ICdxService*)
    */

sp<oculus::internal::cdx::ICdxService> * __thiscall
android::sp<oculus::internal::cdx::ICdxService>::operator=
          (sp<oculus::internal::cdx::ICdxService> *this,long *param_1)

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


// ==== 0012b098  oculus::internal::cdx::BpCdxService::BpCdxService  size=144

/* oculus::internal::cdx::BpCdxService::BpCdxService(android::sp<android::IBinder> const&) */

void __thiscall oculus::internal::cdx::BpCdxService::BpCdxService(BpCdxService *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_001338e0;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_001338e8 + 0xa0;
  *(undefined **)this = PTR_construction_vtable_001338e8 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_001338f0 + 0x18;
  puVar2 = PTR_vtable_001338f0 + 0x80;
  *(undefined **)(this + 0x28) = PTR_vtable_001338f0 + 0xe0;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0012b128  android::sp<oculus::internal::cdx::ICdxService>::operator=  size=116

/* android::sp<oculus::internal::cdx::ICdxService>&
   android::sp<oculus::internal::cdx::ICdxService>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::cdx::BpCdxService*)
    */

sp<oculus::internal::cdx::ICdxService> * __thiscall
android::sp<oculus::internal::cdx::ICdxService>::operator=
          (sp<oculus::internal::cdx::ICdxService> *this,long *param_1)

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


// ==== 0012b19c  std::unique_ptr<oculus::internal::cdx::ICdxListener,std::default_delete<oculus::internal::cdx::ICdxListener>>::~unique_ptr  size=32

/* std::unique_ptr<oculus::internal::cdx::ICdxListener,
   std::default_delete<oculus::internal::cdx::ICdxListener> >::~unique_ptr() */

void __thiscall
std::
unique_ptr<oculus::internal::cdx::ICdxListener,std::default_delete<oculus::internal::cdx::ICdxListener>>
::~unique_ptr(unique_ptr<oculus::internal::cdx::ICdxListener,std::default_delete<oculus::internal::cdx::ICdxListener>>
              *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  *(undefined8 *)this = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0012b1b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 0012b1bc  oculus::internal::cdx::ICdxService::setDefaultImpl  size=80

/* oculus::internal::cdx::ICdxService::setDefaultImpl(std::unique_ptr<oculus::internal::cdx::ICdxService,
   std::default_delete<oculus::internal::cdx::ICdxService> >) */

undefined8 oculus::internal::cdx::ICdxService::setDefaultImpl(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  puVar1 = PTR_default_impl_001338f8;
  if ((*(long *)PTR_default_impl_001338f8 == 0) && (lVar4 = *param_1, lVar4 != 0)) {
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


// ==== 0012b20c  oculus::internal::cdx::ICdxService::getDefaultImpl  size=12

/* oculus::internal::cdx::ICdxService::getDefaultImpl() */

undefined8 * oculus::internal::cdx::ICdxService::getDefaultImpl(void)

{
  return (undefined8 *)PTR_default_impl_001338f8;
}


// ==== 0012b218  oculus::internal::cdx::ICdxService::ICdxService  size=60

/* oculus::internal::cdx::ICdxService::ICdxService() */

void __thiscall oculus::internal::cdx::ICdxService::ICdxService(ICdxService *this,long *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  return;
}


// ==== 0012b254  oculus::internal::cdx::ICdxService::~ICdxService  size=8

/* oculus::internal::cdx::ICdxService::~ICdxService() */

void __thiscall oculus::internal::cdx::ICdxService::~ICdxService(ICdxService *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0012b25c  oculus::internal::cdx::ICdxService::~ICdxService  size=4

/* oculus::internal::cdx::ICdxService::~ICdxService() */

void __thiscall oculus::internal::cdx::ICdxService::~ICdxService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12b260);
  (*pcVar1)();
}


// ==== 0012b260  oculus::internal::cdx::ICdxService::~ICdxService  size=4

/* virtual thunk to oculus::internal::cdx::ICdxService::~ICdxService() */

void __thiscall oculus::internal::cdx::ICdxService::~ICdxService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12b264);
  (*pcVar1)();
}


// ==== 0012b264  oculus::internal::cdx::ICdxService::~ICdxService  size=4

/* oculus::internal::cdx::ICdxService::~ICdxService() */

void __thiscall oculus::internal::cdx::ICdxService::~ICdxService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12b268);
  (*pcVar1)();
}


// ==== 0012b268  oculus::internal::cdx::ICdxService::~ICdxService  size=4

/* virtual thunk to oculus::internal::cdx::ICdxService::~ICdxService() */

void __thiscall oculus::internal::cdx::ICdxService::~ICdxService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12b26c);
  (*pcVar1)();
}


// ==== 0012b26c  oculus::internal::cdx::ICdxServiceDefault::onAsBinder  size=8

/* oculus::internal::cdx::ICdxServiceDefault::onAsBinder() */

undefined8 oculus::internal::cdx::ICdxServiceDefault::onAsBinder(void)

{
  return 0;
}


// ==== 0012b274  oculus::internal::cdx::ICdxServiceDefault::setupSource  size=8

/* oculus::internal::cdx::ICdxServiceDefault::setupSource(int,
   android::sp<oculus::internal::cdx::ICdxListener> const&, int*) */

void oculus::internal::cdx::ICdxServiceDefault::setupSource(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012b27c  oculus::internal::cdx::ICdxServiceDefault::setupSink  size=8

/* oculus::internal::cdx::ICdxServiceDefault::setupSink(std::vector<int, std::allocator<int> >
   const&, android::sp<oculus::internal::cdx::ICdxListener> const&, int, int*) */

void oculus::internal::cdx::ICdxServiceDefault::setupSink(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012b284  oculus::internal::cdx::ICdxServiceDefault::abort  size=8

/* oculus::internal::cdx::ICdxServiceDefault::abort(int, int) */

void oculus::internal::cdx::ICdxServiceDefault::abort(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012b28c  oculus::internal::cdx::ICdxServiceDefault::close  size=8

/* oculus::internal::cdx::ICdxServiceDefault::close(int) */

void oculus::internal::cdx::ICdxServiceDefault::close(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012b294  oculus::internal::cdx::ICdxServiceDefault::hasNewData  size=8

/* oculus::internal::cdx::ICdxServiceDefault::hasNewData(int) */

void oculus::internal::cdx::ICdxServiceDefault::hasNewData(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012b29c  oculus::internal::cdx::ICdxServiceDefault::requestData  size=8

/* oculus::internal::cdx::ICdxServiceDefault::requestData(int, int) */

void oculus::internal::cdx::ICdxServiceDefault::requestData(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012b2a4  oculus::internal::cdx::BpCdxService::BpCdxService  size=144

/* oculus::internal::cdx::BpCdxService::BpCdxService(android::sp<android::IBinder> const&) */

void __thiscall oculus::internal::cdx::BpCdxService::BpCdxService(BpCdxService *this,long *param_1)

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


// ==== 0012b334  oculus::internal::cdx::BpCdxService::setupSource  size=536

/* oculus::internal::cdx::BpCdxService::setupSource(int,
   android::sp<oculus::internal::cdx::ICdxListener> const&, int*) */

void oculus::internal::cdx::BpCdxService::setupSource
               (undefined8 *param_1,long *param_2,undefined4 param_3_00,long *param_4,
               undefined8 param_5)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long *local_178;
  long *local_170;
  undefined8 local_168;
  String8 aSStack_160 [8];
  Parcel aPStack_158 [120];
  Parcel aPStack_e0 [120];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_e0);
  android::Parcel::Parcel(aPStack_158);
  local_168 = 0;
  android::String8::String8(aSStack_160);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_e0);
  if ((iVar2 == 0) &&
     (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffa0 + -0x80), iVar2 == 0)) {
    local_178 = (long *)*param_4;
    if (local_178 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_178 + *(long *)(*local_178 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_178);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_e0);
    if (local_170 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_170 + *(long *)(*local_170 + -0x18)));
    }
    if (local_178 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_178 + *(long *)(*local_178 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_0012b448;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],1,aPStack_e0,aPStack_158,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001338f8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x20))(param_1,plVar3,param_3_00,param_4,param_5);
        goto LAB_0012b468;
      }
      goto LAB_0012b448;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_168);
    if (iVar2 != 0) goto LAB_0012b448;
    if ((int)local_168 == 0) {
      android::Parcel::readInt32((int *)aPStack_158);
      goto LAB_0012b448;
    }
  }
  else {
LAB_0012b448:
    android::binder::Status::setFromStatusT((int)&local_168);
  }
  *param_1 = local_168;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_160);
LAB_0012b468:
  android::String8::~String8(aSStack_160);
  android::Parcel::~Parcel(aPStack_158);
  android::Parcel::~Parcel(aPStack_e0);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012b54c  oculus::internal::cdx::BpCdxService::setupSink  size=564

/* oculus::internal::cdx::BpCdxService::setupSink(std::vector<int, std::allocator<int> > const&,
   android::sp<oculus::internal::cdx::ICdxListener> const&, int, int*) */

void oculus::internal::cdx::BpCdxService::setupSink
               (undefined8 *param_1_00,long *param_2,undefined8 param_3,long *param_4,
               undefined4 param_5,undefined8 param_6)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long *local_178;
  long *local_170;
  undefined8 local_168;
  String8 aSStack_160 [8];
  Parcel aPStack_158 [120];
  Parcel aPStack_e0 [120];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_e0);
  android::Parcel::Parcel(aPStack_158);
  local_168 = 0;
  android::String8::String8(aSStack_160);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_e0);
  if ((iVar2 == 0) && (iVar2 = android::Parcel::writeInt32Vector((vector *)aPStack_e0), iVar2 == 0))
  {
    local_178 = (long *)*param_4;
    if (local_178 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_178 + *(long *)(*local_178 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_178);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_e0);
    if (local_170 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_170 + *(long *)(*local_170 + -0x18)));
    }
    if (local_178 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_178 + *(long *)(*local_178 + -0x18)));
    }
    if ((iVar2 != 0) ||
       (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffa0 + -0x80), iVar2 != 0))
    goto LAB_0012b678;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],2,aPStack_e0,aPStack_158,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001338f8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x28))(param_1_00,plVar3,param_3,param_4,param_5,param_6);
        goto LAB_0012b698;
      }
      goto LAB_0012b678;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_168);
    if (iVar2 != 0) goto LAB_0012b678;
    if ((int)local_168 == 0) {
      android::Parcel::readInt32((int *)aPStack_158);
      goto LAB_0012b678;
    }
  }
  else {
LAB_0012b678:
    android::binder::Status::setFromStatusT((int)&local_168);
  }
  *param_1_00 = local_168;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_160);
LAB_0012b698:
  android::String8::~String8(aSStack_160);
  android::Parcel::~Parcel(aPStack_158);
  android::Parcel::~Parcel(aPStack_e0);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012b780  oculus::internal::cdx::BpCdxService::abort  size=360

/* oculus::internal::cdx::BpCdxService::abort(int, int) */

void oculus::internal::cdx::BpCdxService::abort
               (undefined8 *param_1,long *param_2_00,undefined4 param_3,undefined4 param_4)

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
    if ((((iVar2 == 0) &&
         (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80), iVar2 == 0))
        && (iVar2 = (**(code **)(*(long *)param_2_00[2] + 0x28))
                              ((long *)param_2_00[2],3,aPStack_d0,aPStack_148,1), iVar2 == -0x4a))
       && (plVar3 = *(long **)PTR_default_impl_001338f8, plVar3 != (long *)0x0)) {
      (**(code **)(*plVar3 + 0x30))(param_1,plVar3,param_3,param_4);
      goto LAB_0012b884;
    }
  }
  android::binder::Status::setFromStatusT((int)&local_158);
  *param_1 = local_158;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_150);
LAB_0012b884:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012b8e8  oculus::internal::cdx::BpCdxService::close  size=324

/* oculus::internal::cdx::BpCdxService::close(int) */

void oculus::internal::cdx::BpCdxService::close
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
                         ((long *)param_2[2],4,aPStack_c0,aPStack_138,1), iVar2 == -0x4a)) &&
     (plVar3 = *(long **)PTR_default_impl_001338f8, plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 0x38))(param_1,plVar3,param_3);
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


// ==== 0012ba2c  oculus::internal::cdx::BpCdxService::hasNewData  size=324

/* oculus::internal::cdx::BpCdxService::hasNewData(int) */

void oculus::internal::cdx::BpCdxService::hasNewData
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
                         ((long *)param_2[2],5,aPStack_c0,aPStack_138,1), iVar2 == -0x4a)) &&
     (plVar3 = *(long **)PTR_default_impl_001338f8, plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 0x40))(param_1,plVar3,param_3);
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


// ==== 0012bb70  oculus::internal::cdx::BpCdxService::requestData  size=360

/* oculus::internal::cdx::BpCdxService::requestData(int, int) */

void oculus::internal::cdx::BpCdxService::requestData
               (undefined8 *param_1,long *param_2_00,undefined4 param_3,undefined4 param_4)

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
    if ((((iVar2 == 0) &&
         (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80), iVar2 == 0))
        && (iVar2 = (**(code **)(*(long *)param_2_00[2] + 0x28))
                              ((long *)param_2_00[2],6,aPStack_d0,aPStack_148,1), iVar2 == -0x4a))
       && (plVar3 = *(long **)PTR_default_impl_001338f8, plVar3 != (long *)0x0)) {
      (**(code **)(*plVar3 + 0x48))(param_1,plVar3,param_3,param_4);
      goto LAB_0012bc74;
    }
  }
  android::binder::Status::setFromStatusT((int)&local_158);
  *param_1 = local_158;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_150);
LAB_0012bc74:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012bcd8  oculus::internal::cdx::BnCdxService::onTransact  size=952

/* oculus::internal::cdx::BnCdxService::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::cdx::BnCdxService::onTransact
              (long *param_1,Parcel *param_2,IBinder *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  code *pcVar4;
  long *local_88;
  String8 aSStack_80 [12];
  undefined1 local_74 [4];
  long *local_70;
  void *local_68;
  void *local_60;
  undefined8 uStack_58;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  switch((int)param_2) {
  case 1:
    local_88 = (long *)0x0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if ((iVar2 == 0) &&
         (iVar2 = android::Parcel::readStrongBinder<oculus::internal::cdx::ICdxListener>
                            ((Parcel *)param_3,(sp<oculus::internal::cdx::ICdxListener> *)&local_88)
         , iVar2 == 0)) {
        (**(code **)(*param_1 + 0x20))
                  (&local_68,param_1,(ulong)local_70 & 0xffffffff,&local_88,&local_4c);
        iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_68);
        if (iVar2 == 0) {
          if ((int)local_68 == 0) {
            iVar2 = android::Parcel::writeInt32(param_4);
          }
          else {
            iVar2 = 0;
          }
        }
        android::String8::~String8((String8 *)&local_60);
      }
    }
    if (local_88 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_88 + *(long *)(*local_88 + -0x18)));
    }
    goto LAB_0012bff0;
  case 2:
    local_60 = (void *)0x0;
    uStack_58 = 0;
    local_70 = (long *)0x0;
    local_68 = (void *)0x0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readInt32Vector((vector *)param_3);
      if (((iVar2 == 0) &&
          (iVar2 = android::Parcel::readStrongBinder<oculus::internal::cdx::ICdxListener>
                             ((Parcel *)param_3,(sp<oculus::internal::cdx::ICdxListener> *)&local_70
                             ), iVar2 == 0)) &&
         (iVar2 = android::Parcel::readInt32((int *)param_3), iVar2 == 0)) {
        (**(code **)(*param_1 + 0x28))(&local_88,param_1,&local_68,&local_70,local_4c,local_74);
        iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_88);
        if (iVar2 == 0) {
          if ((int)local_88 == 0) {
            iVar2 = android::Parcel::writeInt32(param_4);
          }
          else {
            iVar2 = 0;
          }
        }
        android::String8::~String8(aSStack_80);
      }
    }
    if (local_70 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_70 + *(long *)(*local_70 + -0x18)));
    }
    if (local_68 != (void *)0x0) {
      local_60 = local_68;
      operator_delete(local_68);
    }
    goto LAB_0012bff0;
  case 3:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) != 0) {
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if ((iVar2 != 0) || (iVar2 = android::Parcel::readInt32((int *)param_3), iVar2 != 0))
      goto LAB_0012bff0;
      pcVar4 = *(code **)(*param_1 + 0x30);
LAB_0012bf74:
      (*pcVar4)(&local_68,param_1,(int)local_88,local_70._0_4_);
LAB_0012bf84:
      android::String8::~String8((String8 *)&local_60);
      iVar2 = 0;
      goto LAB_0012bff0;
    }
    break;
  case 4:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) != 0) {
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if (iVar2 != 0) goto LAB_0012bff0;
      pcVar4 = *(code **)(*param_1 + 0x38);
LAB_0012be60:
      (*pcVar4)(&local_68,param_1,(int)local_88);
      goto LAB_0012bf84;
    }
    break;
  case 5:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) != 0) {
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if (iVar2 != 0) goto LAB_0012bff0;
      pcVar4 = *(code **)(*param_1 + 0x40);
      goto LAB_0012be60;
    }
    break;
  case 6:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) != 0) {
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if ((iVar2 != 0) || (iVar2 = android::Parcel::readInt32((int *)param_3), iVar2 != 0))
      goto LAB_0012bff0;
      pcVar4 = *(code **)(*param_1 + 0x48);
      goto LAB_0012bf74;
    }
    break;
  default:
    iVar2 = android::BBinder::onTransact((int)param_1 + 8,param_2,(Parcel *)param_3,param_4);
    goto LAB_0012bff0;
  }
  iVar2 = -0x7fffffff;
LAB_0012bff0:
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_68);
    android::String8::~String8((String8 *)&local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


// ==== 0012c090  android::Parcel::readStrongBinder<oculus::internal::cdx::ICdxListener>  size=192

/* int 
   android::Parcel::readStrongBinder<oculus::internal::cdx::ICdxListener>(android::sp<oculus::internal::cdx::ICdxListener>*)
   const */

int __thiscall
android::Parcel::readStrongBinder<oculus::internal::cdx::ICdxListener>
          (Parcel *this,sp<oculus::internal::cdx::ICdxListener> *param_1)

{
  long lVar1;
  int iVar2;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)0x0;
  iVar2 = android::Parcel::readStrongBinder((sp *)this);
  if (iVar2 == 0) {
    oculus::internal::cdx::ICdxListener::asInterface
              ((sp<oculus::internal::cdx::ICdxListener> *)&local_48,(ICdxListener *)&local_40);
    sp<oculus::internal::cdx::ICdxListener>::operator=(param_1,&local_48);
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


// ==== 0012c150  oculus::internal::cdx::BnCdxService::onTransact  size=8

/* non-virtual thunk to oculus::internal::cdx::BnCdxService::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

int __thiscall
oculus::internal::cdx::BnCdxService::onTransact
          (BnCdxService *this,Parcel *param_2_00,IBinder *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = onTransact((long *)(this + -8),param_2_00,param_2,param_3);
  return iVar1;
}


// ==== 0012c158  oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault  size=48

/* oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault() */

void __thiscall
oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault(ICdxServiceDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 0012c188  oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault  size=56

/* oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault() */

void __thiscall
oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault(ICdxServiceDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0012c1c0  oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault  size=60

/* virtual thunk to oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault() */

void __thiscall
oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault(ICdxServiceDefault *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::IInterface::~IInterface((IInterface *)(this + lVar1));
  android::RefBase::~RefBase((RefBase *)((IInterface *)(this + lVar1) + 8));
  return;
}


// ==== 0012c1fc  oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault  size=68

/* virtual thunk to oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault() */

void __thiscall
oculus::internal::cdx::ICdxServiceDefault::~ICdxServiceDefault(ICdxServiceDefault *this)

{
  IInterface *this_00;
  
  this_00 = (IInterface *)(this + *(long *)(*(long *)this + -0x18));
  android::IInterface::~IInterface(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 8));
  operator_delete(this_00);
  return;
}


// ==== 0012c240  android::BpInterface<oculus::internal::cdx::ICdxListener>::onAsBinder  size=8

/* android::BpInterface<oculus::internal::cdx::ICdxListener>::onAsBinder() */

undefined8 __thiscall
android::BpInterface<oculus::internal::cdx::ICdxListener>::onAsBinder
          (BpInterface<oculus::internal::cdx::ICdxListener> *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 0012c248  oculus::internal::cdx::BpCdxService::~BpCdxService  size=64

/* oculus::internal::cdx::BpCdxService::~BpCdxService() */

void __thiscall oculus::internal::cdx::BpCdxService::~BpCdxService(BpCdxService *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 0012c288  oculus::internal::cdx::BpCdxService::~BpCdxService  size=36

/* oculus::internal::cdx::BpCdxService::~BpCdxService() */

void __thiscall oculus::internal::cdx::BpCdxService::~BpCdxService(BpCdxService *this)

{
  ~BpCdxService(this);
  operator_delete(this);
  return;
}


// ==== 0012c2ac  oculus::internal::cdx::BpCdxService::~BpCdxService  size=8

/* non-virtual thunk to oculus::internal::cdx::BpCdxService::~BpCdxService() */

void __thiscall oculus::internal::cdx::BpCdxService::~BpCdxService(BpCdxService *this)

{
  ~BpCdxService(this + -8);
  return;
}


// ==== 0012c2b4  oculus::internal::cdx::BpCdxService::~BpCdxService  size=40

/* non-virtual thunk to oculus::internal::cdx::BpCdxService::~BpCdxService() */

void __thiscall oculus::internal::cdx::BpCdxService::~BpCdxService(BpCdxService *this)

{
  ~BpCdxService(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0012c2dc  oculus::internal::cdx::BpCdxService::~BpCdxService  size=16

/* virtual thunk to oculus::internal::cdx::BpCdxService::~BpCdxService() */

void __thiscall oculus::internal::cdx::BpCdxService::~BpCdxService(BpCdxService *this)

{
  ~BpCdxService(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0012c2ec  oculus::internal::cdx::BpCdxService::~BpCdxService  size=48

/* virtual thunk to oculus::internal::cdx::BpCdxService::~BpCdxService() */

void __thiscall oculus::internal::cdx::BpCdxService::~BpCdxService(BpCdxService *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpCdxService(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 0012c31c  android::sp<oculus::internal::cdx::ICdxListener>::operator=  size=100

/* android::sp<oculus::internal::cdx::ICdxListener>::TEMPNAMEPLACEHOLDERVALUE(android::sp<oculus::internal::cdx::ICdxListener>&&)
    */

sp<oculus::internal::cdx::ICdxListener> * __thiscall
android::sp<oculus::internal::cdx::ICdxListener>::operator=
          (sp<oculus::internal::cdx::ICdxListener> *this,undefined8 *param_1)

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


// ==== 0012c380  _GLOBAL__sub_I_ICdxService.cpp  size=100

void _GLOBAL__sub_I_ICdxService_cpp(void)

{
  __cxa_atexit(PTR__String16_00133908,&PTR_u_oculus_internal_cdx_ICdxService_00135948,
               &PTR_LOOP_001307f0);
  __cxa_atexit(PTR__String16_00133910,PTR_descriptor_00133820,&PTR_LOOP_001307f0);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::cdx::ICdxListener,std::default_delete<oculus::internal::cdx::ICdxListener>>
               ::~unique_ptr,PTR_default_impl_001338f8,&PTR_LOOP_001307f0);
  return;
}


// ==== 0012c3e4  oculus::internal::cdx::ICdxListener::getInterfaceDescriptor  size=12

/* oculus::internal::cdx::ICdxListener::getInterfaceDescriptor() const */

undefined ** oculus::internal::cdx::ICdxListener::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_00133918;
}


// ==== 0012c3f0  oculus::internal::cdx::ICdxListener::asInterface  size=196

/* oculus::internal::cdx::ICdxListener::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::cdx::ICdxListener::asInterface
          (sp<oculus::internal::cdx::ICdxListener> *param_1,ICdxListener *this)

{
  long lVar1;
  undefined8 *puVar2;
  BpCdxListener *this_00;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)param_1 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00133918);
    android::sp<oculus::internal::cdx::ICdxListener>::operator=(param_1,local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    if (*(long *)param_1 == 0) {
      this_00 = (BpCdxListener *)operator_new(0x38);
      BpCdxListener::BpCdxListener(this_00);
      android::sp<oculus::internal::cdx::ICdxListener>::operator=(param_1,(long *)this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012c4b4  android::sp<oculus::internal::cdx::ICdxListener>::operator=  size=116

/* android::sp<oculus::internal::cdx::ICdxListener>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::cdx::ICdxListener*)
    */

sp<oculus::internal::cdx::ICdxListener> * __thiscall
android::sp<oculus::internal::cdx::ICdxListener>::operator=
          (sp<oculus::internal::cdx::ICdxListener> *this,long *param_1)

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


// ==== 0012c528  oculus::internal::cdx::BpCdxListener::BpCdxListener  size=144

/* oculus::internal::cdx::BpCdxListener::BpCdxListener(android::sp<android::IBinder> const&) */

void __thiscall oculus::internal::cdx::BpCdxListener::BpCdxListener(BpCdxListener *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_00133920;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_00133928 + 200;
  *(undefined **)this = PTR_construction_vtable_00133928 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_00133930 + 0x18;
  puVar2 = PTR_vtable_00133930 + 0xa8;
  *(undefined **)(this + 0x28) = PTR_vtable_00133930 + 0x108;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0012c5b8  android::sp<oculus::internal::cdx::ICdxListener>::operator=  size=116

/* android::sp<oculus::internal::cdx::ICdxListener>&
   android::sp<oculus::internal::cdx::ICdxListener>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::cdx::BpCdxListener*)
    */

sp<oculus::internal::cdx::ICdxListener> * __thiscall
android::sp<oculus::internal::cdx::ICdxListener>::operator=
          (sp<oculus::internal::cdx::ICdxListener> *this,long *param_1)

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


// ==== 0012c62c  oculus::internal::cdx::ICdxListener::setDefaultImpl  size=80

/* oculus::internal::cdx::ICdxListener::setDefaultImpl(std::unique_ptr<oculus::internal::cdx::ICdxListener,
   std::default_delete<oculus::internal::cdx::ICdxListener> >) */

undefined8 oculus::internal::cdx::ICdxListener::setDefaultImpl(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  puVar1 = PTR_default_impl_00133938;
  if ((*(long *)PTR_default_impl_00133938 == 0) && (lVar4 = *param_1, lVar4 != 0)) {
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


// ==== 0012c67c  oculus::internal::cdx::ICdxListener::getDefaultImpl  size=12

/* oculus::internal::cdx::ICdxListener::getDefaultImpl() */

undefined8 * oculus::internal::cdx::ICdxListener::getDefaultImpl(void)

{
  return (undefined8 *)PTR_default_impl_00133938;
}


// ==== 0012c688  oculus::internal::cdx::ICdxListener::ICdxListener  size=60

/* oculus::internal::cdx::ICdxListener::ICdxListener() */

void __thiscall oculus::internal::cdx::ICdxListener::ICdxListener(ICdxListener *this,long *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  return;
}


// ==== 0012c6c4  oculus::internal::cdx::ICdxListener::~ICdxListener  size=8

/* oculus::internal::cdx::ICdxListener::~ICdxListener() */

void __thiscall oculus::internal::cdx::ICdxListener::~ICdxListener(ICdxListener *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0012c6cc  oculus::internal::cdx::ICdxListener::~ICdxListener  size=4

/* oculus::internal::cdx::ICdxListener::~ICdxListener() */

void __thiscall oculus::internal::cdx::ICdxListener::~ICdxListener(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12c6d0);
  (*pcVar1)();
}


// ==== 0012c6d0  oculus::internal::cdx::ICdxListener::~ICdxListener  size=4

/* virtual thunk to oculus::internal::cdx::ICdxListener::~ICdxListener() */

void __thiscall oculus::internal::cdx::ICdxListener::~ICdxListener(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12c6d4);
  (*pcVar1)();
}


// ==== 0012c6d4  oculus::internal::cdx::ICdxListener::~ICdxListener  size=4

/* oculus::internal::cdx::ICdxListener::~ICdxListener() */

void __thiscall oculus::internal::cdx::ICdxListener::~ICdxListener(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12c6d8);
  (*pcVar1)();
}


// ==== 0012c6d8  oculus::internal::cdx::ICdxListener::~ICdxListener  size=4

/* virtual thunk to oculus::internal::cdx::ICdxListener::~ICdxListener() */

void __thiscall oculus::internal::cdx::ICdxListener::~ICdxListener(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x12c6dc);
  (*pcVar1)();
}


// ==== 0012c6dc  oculus::internal::cdx::ICdxListenerDefault::onAsBinder  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onAsBinder() */

undefined8 oculus::internal::cdx::ICdxListenerDefault::onAsBinder(void)

{
  return 0;
}


// ==== 0012c6e4  oculus::internal::cdx::ICdxListenerDefault::onStartedSrc  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onStartedSrc(bool*) */

void oculus::internal::cdx::ICdxListenerDefault::onStartedSrc(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c6ec  oculus::internal::cdx::ICdxListenerDefault::onTypeSrc  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onTypeSrc(int*) */

void oculus::internal::cdx::ICdxListenerDefault::onTypeSrc(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c6f4  oculus::internal::cdx::ICdxListenerDefault::onSizeSrc  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onSizeSrc(int*) */

void oculus::internal::cdx::ICdxListenerDefault::onSizeSrc(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c6fc  oculus::internal::cdx::ICdxListenerDefault::onFdChanged  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onFdChanged(int, android::os::ParcelFileDescriptor
   const&, int) */

void oculus::internal::cdx::ICdxListenerDefault::onFdChanged(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c704  oculus::internal::cdx::ICdxListenerDefault::onFdSrc  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onFdSrc(int*) */

void oculus::internal::cdx::ICdxListenerDefault::onFdSrc(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c70c  oculus::internal::cdx::ICdxListenerDefault::onStreamSrc  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onStreamSrc(std::vector<unsigned char,
   std::allocator<unsigned char> >*) */

void oculus::internal::cdx::ICdxListenerDefault::onStreamSrc(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c714  oculus::internal::cdx::ICdxListenerDefault::onEndedSrc  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onEndedSrc() */

void oculus::internal::cdx::ICdxListenerDefault::onEndedSrc(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c71c  oculus::internal::cdx::ICdxListenerDefault::onStartedSink  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onStartedSink(int, int, bool*) */

void oculus::internal::cdx::ICdxListenerDefault::onStartedSink(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c724  oculus::internal::cdx::ICdxListenerDefault::onStreamSink  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onStreamSink(int, std::vector<unsigned char,
   std::allocator<unsigned char> > const&, bool*) */

void oculus::internal::cdx::ICdxListenerDefault::onStreamSink(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c72c  oculus::internal::cdx::ICdxListenerDefault::onFdSink  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onFdSink(int, int, bool*) */

void oculus::internal::cdx::ICdxListenerDefault::onFdSink(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c734  oculus::internal::cdx::ICdxListenerDefault::onEndedSink  size=8

/* oculus::internal::cdx::ICdxListenerDefault::onEndedSink(int, int) */

void oculus::internal::cdx::ICdxListenerDefault::onEndedSink(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 0012c73c  oculus::internal::cdx::BpCdxListener::BpCdxListener  size=144

/* oculus::internal::cdx::BpCdxListener::BpCdxListener(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::cdx::BpCdxListener::BpCdxListener(BpCdxListener *this,long *param_1)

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


// ==== 0012c7cc  oculus::internal::cdx::BpCdxListener::onStartedSrc  size=360

/* oculus::internal::cdx::BpCdxListener::onStartedSrc(bool*) */

void oculus::internal::cdx::BpCdxListener::onStartedSrc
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
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00133938, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x20))(param_1_00,plVar3,param_3);
        goto LAB_0012c860;
      }
      goto LAB_0012c844;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0012c844;
    if ((int)local_148 == 0) {
      android::Parcel::readBool((bool *)aPStack_138);
      goto LAB_0012c844;
    }
  }
  else {
LAB_0012c844:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1_00 = local_148;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
LAB_0012c860:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012c934  oculus::internal::cdx::BpCdxListener::onTypeSrc  size=360

/* oculus::internal::cdx::BpCdxListener::onTypeSrc(int*) */

void oculus::internal::cdx::BpCdxListener::onTypeSrc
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
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],2,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00133938, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x28))(param_1_00,plVar3,param_3);
        goto LAB_0012c9c8;
      }
      goto LAB_0012c9ac;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0012c9ac;
    if ((int)local_148 == 0) {
      android::Parcel::readInt32((int *)aPStack_138);
      goto LAB_0012c9ac;
    }
  }
  else {
LAB_0012c9ac:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1_00 = local_148;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
LAB_0012c9c8:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012ca9c  oculus::internal::cdx::BpCdxListener::onSizeSrc  size=360

/* oculus::internal::cdx::BpCdxListener::onSizeSrc(int*) */

void oculus::internal::cdx::BpCdxListener::onSizeSrc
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
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],3,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00133938, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x30))(param_1_00,plVar3,param_3);
        goto LAB_0012cb30;
      }
      goto LAB_0012cb14;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0012cb14;
    if ((int)local_148 == 0) {
      android::Parcel::readInt32((int *)aPStack_138);
      goto LAB_0012cb14;
    }
  }
  else {
LAB_0012cb14:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1_00 = local_148;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
LAB_0012cb30:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012cc04  oculus::internal::cdx::BpCdxListener::onFdChanged  size=432

/* oculus::internal::cdx::BpCdxListener::onFdChanged(int, android::os::ParcelFileDescriptor const&,
   int) */

void oculus::internal::cdx::BpCdxListener::onFdChanged
               (undefined8 *param_1,long *param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5)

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
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80);
    if (((iVar2 != 0) ||
        (iVar2 = android::Parcel::writeParcelable((Parcelable *)aPStack_d0), iVar2 != 0)) ||
       (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80), iVar2 != 0))
    goto LAB_0012ccc4;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],4,aPStack_d0,aPStack_148,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00133938, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x38))(param_1,plVar3,param_3,param_4,param_5);
        goto LAB_0012cce0;
      }
      goto LAB_0012ccc4;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if ((iVar2 != 0) || ((int)local_158 == 0)) goto LAB_0012ccc4;
  }
  else {
LAB_0012ccc4:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1 = local_158;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_150);
LAB_0012cce0:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012cdb4  oculus::internal::cdx::BpCdxListener::onFdSrc  size=360

/* oculus::internal::cdx::BpCdxListener::onFdSrc(int*) */

void oculus::internal::cdx::BpCdxListener::onFdSrc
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
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],5,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00133938, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x40))(param_1_00,plVar3,param_3);
        goto LAB_0012ce48;
      }
      goto LAB_0012ce2c;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0012ce2c;
    if ((int)local_148 == 0) {
      android::Parcel::readInt32((int *)aPStack_138);
      goto LAB_0012ce2c;
    }
  }
  else {
LAB_0012ce2c:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1_00 = local_148;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
LAB_0012ce48:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012cf1c  oculus::internal::cdx::BpCdxListener::onStreamSrc  size=360

/* oculus::internal::cdx::BpCdxListener::onStreamSrc(std::vector<unsigned char,
   std::allocator<unsigned char> >*) */

void oculus::internal::cdx::BpCdxListener::onStreamSrc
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
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],6,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00133938, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x48))(param_1_00,plVar3,param_3);
        goto LAB_0012cfb0;
      }
      goto LAB_0012cf94;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_0012cf94;
    if ((int)local_148 == 0) {
      android::Parcel::readByteVector((vector *)aPStack_138);
      goto LAB_0012cf94;
    }
  }
  else {
LAB_0012cf94:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1_00 = local_148;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
LAB_0012cfb0:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012d084  oculus::internal::cdx::BpCdxListener::onEndedSrc  size=296

/* oculus::internal::cdx::BpCdxListener::onEndedSrc() */

void oculus::internal::cdx::BpCdxListener::onEndedSrc(undefined8 *param_1,long *param_2)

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
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],7,aPStack_c0,aPStack_138,1)
    ;
    if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00133938, plVar3 != (long *)0x0)) {
      (**(code **)(*plVar3 + 0x50))(param_1,plVar3,0xffffffb6);
      goto LAB_0012d154;
    }
  }
  android::binder::Status::setFromStatusT((int)&local_148);
  *param_1 = local_148;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_140);
LAB_0012d154:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012d1ac  oculus::internal::cdx::BpCdxListener::onStartedSink  size=424

/* oculus::internal::cdx::BpCdxListener::onStartedSink(int, int, bool*) */

void oculus::internal::cdx::BpCdxListener::onStartedSink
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
    goto LAB_0012d258;
    iVar2 = (**(code **)(*(long *)param_2_00[2] + 0x28))
                      ((long *)param_2_00[2],8,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00133938, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x58))(param_1,plVar3,param_3,param_4,param_5);
        goto LAB_0012d274;
      }
      goto LAB_0012d258;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_0012d258;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_0012d258;
    }
  }
  else {
LAB_0012d258:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1 = local_158;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_150);
LAB_0012d274:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012d354  oculus::internal::cdx::BpCdxListener::onStreamSink  size=424

/* oculus::internal::cdx::BpCdxListener::onStreamSink(int, std::vector<unsigned char,
   std::allocator<unsigned char> > const&, bool*) */

void oculus::internal::cdx::BpCdxListener::onStreamSink
               (undefined8 *param_1,long *param_2,undefined4 param_3_00,undefined8 param_4,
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
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (((iVar2 == 0) &&
      (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80), iVar2 == 0)) &&
     (iVar2 = android::Parcel::writeByteVector((vector *)aPStack_d0), iVar2 == 0)) {
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],9,aPStack_d0,aPStack_148,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00133938, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x60))(param_1,plVar3,param_3_00,param_4,param_5);
        goto LAB_0012d41c;
      }
      goto LAB_0012d400;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_0012d400;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_0012d400;
    }
  }
  else {
LAB_0012d400:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1 = local_158;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_150);
LAB_0012d41c:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012d4fc  oculus::internal::cdx::BpCdxListener::onFdSink  size=424

/* oculus::internal::cdx::BpCdxListener::onFdSink(int, int, bool*) */

void oculus::internal::cdx::BpCdxListener::onFdSink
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
    goto LAB_0012d5a8;
    iVar2 = (**(code **)(*(long *)param_2_00[2] + 0x28))
                      ((long *)param_2_00[2],10,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_00133938, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x68))(param_1,plVar3,param_3,param_4,param_5);
        goto LAB_0012d5c4;
      }
      goto LAB_0012d5a8;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_0012d5a8;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_0012d5a8;
    }
  }
  else {
LAB_0012d5a8:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1 = local_158;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_150);
LAB_0012d5c4:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012d6a4  oculus::internal::cdx::BpCdxListener::onEndedSink  size=360

/* oculus::internal::cdx::BpCdxListener::onEndedSink(int, int) */

void oculus::internal::cdx::BpCdxListener::onEndedSink
               (undefined8 *param_1,long *param_2_00,undefined4 param_3,undefined4 param_4)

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
    if ((((iVar2 == 0) &&
         (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffb0 + -0x80), iVar2 == 0))
        && (iVar2 = (**(code **)(*(long *)param_2_00[2] + 0x28))
                              ((long *)param_2_00[2],0xb,aPStack_d0,aPStack_148,1), iVar2 == -0x4a))
       && (plVar3 = *(long **)PTR_default_impl_00133938, plVar3 != (long *)0x0)) {
      (**(code **)(*plVar3 + 0x70))(param_1,plVar3,param_3,param_4);
      goto LAB_0012d7a8;
    }
  }
  android::binder::Status::setFromStatusT((int)&local_158);
  *param_1 = local_158;
  android::String8::String8((String8 *)(param_1 + 1),aSStack_150);
LAB_0012d7a8:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012d80c  oculus::internal::cdx::BnCdxListener::onTransact  size=1284

/* oculus::internal::cdx::BnCdxListener::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::cdx::BnCdxListener::onTransact
              (long *param_1,Parcel *param_2,IBinder *param_3,vector *param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  code *pcVar4;
  int local_78 [2];
  String8 aSStack_70 [8];
  undefined4 local_68;
  undefined4 local_64;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  switch((int)param_2) {
  case 1:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) goto LAB_0012dc24;
    (**(code **)(*param_1 + 0x20))(&local_60,param_1,local_78);
    iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_60);
    if (iVar2 == 0) {
joined_r0x0012da38:
      if ((int)local_60 == 0) {
        iVar2 = android::Parcel::writeBool(SUB81(param_4,0));
      }
      else {
LAB_0012da94:
        iVar2 = 0;
      }
    }
LAB_0012dc74:
    android::String8::~String8((String8 *)&local_58);
    break;
  case 2:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) != 0) {
      pcVar4 = *(code **)(*param_1 + 0x28);
LAB_0012da64:
      (*pcVar4)(&local_60,param_1,local_78);
      iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_60);
      if (iVar2 == 0) {
        if ((int)local_60 != 0) goto LAB_0012da94;
        iVar2 = android::Parcel::writeInt32((uint)param_4);
      }
      goto LAB_0012dc74;
    }
    goto LAB_0012dc24;
  case 3:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) != 0) {
      pcVar4 = *(code **)(*param_1 + 0x30);
      goto LAB_0012da64;
    }
    goto LAB_0012dc24;
  case 4:
    android::os::ParcelFileDescriptor::ParcelFileDescriptor((ParcelFileDescriptor *)&local_60);
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if (((iVar2 == 0) &&
          (iVar2 = android::Parcel::readParcelable((Parcelable *)param_3), iVar2 == 0)) &&
         (iVar2 = android::Parcel::readInt32((int *)param_3), iVar2 == 0)) {
        (**(code **)(*param_1 + 0x38))(local_78,param_1,local_64,&local_60,local_68);
        iVar2 = android::binder::Status::writeToParcel((Parcel *)local_78);
        android::String8::~String8(aSStack_70);
      }
    }
    android::os::ParcelFileDescriptor::~ParcelFileDescriptor((ParcelFileDescriptor *)&local_60);
    break;
  case 5:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) != 0) {
      pcVar4 = *(code **)(*param_1 + 0x40);
      goto LAB_0012da64;
    }
    goto LAB_0012dc24;
  case 6:
    local_58 = (void *)0x0;
    uStack_50 = 0;
    local_60 = (void *)0x0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) != 0) {
      (**(code **)(*param_1 + 0x48))(local_78,param_1,&local_60);
      iVar2 = android::binder::Status::writeToParcel((Parcel *)local_78);
      if (iVar2 == 0) {
        if (local_78[0] == 0) {
          iVar2 = android::Parcel::writeByteVector(param_4);
        }
        else {
LAB_0012daec:
          iVar2 = 0;
        }
      }
LAB_0012dc90:
      android::String8::~String8(aSStack_70);
      goto LAB_0012dc98;
    }
LAB_0012dc24:
    iVar2 = -0x7fffffff;
    break;
  case 7:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      (**(code **)(*param_1 + 0x50))(&local_60,param_1);
      android::String8::~String8((String8 *)&local_58);
      iVar2 = 0;
    }
    goto LAB_0012dce0;
  case 8:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) goto LAB_0012dc24;
    iVar2 = android::Parcel::readInt32((int *)param_3);
    if ((iVar2 == 0) && (iVar2 = android::Parcel::readInt32((int *)param_3), iVar2 == 0)) {
      pcVar4 = *(code **)(*param_1 + 0x58);
LAB_0012da0c:
      (*pcVar4)(&local_60,param_1,local_78[0],local_64,&local_68);
      iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_60);
      if (iVar2 == 0) {
        goto joined_r0x0012da38;
      }
      goto LAB_0012dc74;
    }
    break;
  case 9:
    local_58 = (void *)0x0;
    uStack_50 = 0;
    local_60 = (void *)0x0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if ((iVar2 == 0) && (iVar2 = android::Parcel::readByteVector((vector *)param_3), iVar2 == 0))
      {
        (**(code **)(*param_1 + 0x60))(local_78,param_1,local_64,&local_60,&local_68);
        iVar2 = android::binder::Status::writeToParcel((Parcel *)local_78);
        if (iVar2 == 0) {
          if (local_78[0] != 0) goto LAB_0012daec;
          iVar2 = android::Parcel::writeBool(SUB81(param_4,0));
        }
        goto LAB_0012dc90;
      }
    }
LAB_0012dc98:
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
    break;
  case 10:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) goto LAB_0012dc24;
    iVar2 = android::Parcel::readInt32((int *)param_3);
    if ((iVar2 == 0) && (iVar2 = android::Parcel::readInt32((int *)param_3), iVar2 == 0)) {
      pcVar4 = *(code **)(*param_1 + 0x68);
      goto LAB_0012da0c;
    }
    break;
  case 0xb:
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) goto LAB_0012dc24;
    iVar2 = android::Parcel::readInt32((int *)param_3);
    if ((iVar2 == 0) && (iVar2 = android::Parcel::readInt32((int *)param_3), iVar2 == 0)) {
      (**(code **)(*param_1 + 0x70))(&local_60,param_1,local_78[0],local_64);
      android::String8::~String8((String8 *)&local_58);
      iVar2 = 0;
    }
    break;
  default:
    iVar2 = android::BBinder::onTransact((int)param_1 + 8,param_2,(Parcel *)param_3,(uint)param_4);
  }
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_60);
    android::String8::~String8((String8 *)&local_58);
  }
LAB_0012dce0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012dd10  oculus::internal::cdx::BnCdxListener::onTransact  size=8

/* non-virtual thunk to oculus::internal::cdx::BnCdxListener::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

int __thiscall
oculus::internal::cdx::BnCdxListener::onTransact
          (BnCdxListener *this,Parcel *param_2_00,IBinder *param_2,vector *param_3)

{
  int iVar1;
  
  iVar1 = onTransact((long *)(this + -8),param_2_00,param_2,param_3);
  return iVar1;
}


// ==== 0012dd18  oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault  size=48

/* oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault() */

void __thiscall
oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault(ICdxListenerDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 0012dd48  oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault  size=56

/* oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault() */

void __thiscall
oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault(ICdxListenerDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0012dd80  oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault  size=60

/* virtual thunk to oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault() */

void __thiscall
oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault(ICdxListenerDefault *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::IInterface::~IInterface((IInterface *)(this + lVar1));
  android::RefBase::~RefBase((RefBase *)((IInterface *)(this + lVar1) + 8));
  return;
}


// ==== 0012ddbc  oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault  size=68

/* virtual thunk to oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault() */

void __thiscall
oculus::internal::cdx::ICdxListenerDefault::~ICdxListenerDefault(ICdxListenerDefault *this)

{
  IInterface *this_00;
  
  this_00 = (IInterface *)(this + *(long *)(*(long *)this + -0x18));
  android::IInterface::~IInterface(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 8));
  operator_delete(this_00);
  return;
}


// ==== 0012de00  oculus::internal::cdx::BpCdxListener::~BpCdxListener  size=64

/* oculus::internal::cdx::BpCdxListener::~BpCdxListener() */

void __thiscall oculus::internal::cdx::BpCdxListener::~BpCdxListener(BpCdxListener *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 0012de40  oculus::internal::cdx::BpCdxListener::~BpCdxListener  size=36

/* oculus::internal::cdx::BpCdxListener::~BpCdxListener() */

void __thiscall oculus::internal::cdx::BpCdxListener::~BpCdxListener(BpCdxListener *this)

{
  ~BpCdxListener(this);
  operator_delete(this);
  return;
}


// ==== 0012de64  oculus::internal::cdx::BpCdxListener::~BpCdxListener  size=8

/* non-virtual thunk to oculus::internal::cdx::BpCdxListener::~BpCdxListener() */

void __thiscall oculus::internal::cdx::BpCdxListener::~BpCdxListener(BpCdxListener *this)

{
  ~BpCdxListener(this + -8);
  return;
}


// ==== 0012de6c  oculus::internal::cdx::BpCdxListener::~BpCdxListener  size=40

/* non-virtual thunk to oculus::internal::cdx::BpCdxListener::~BpCdxListener() */

void __thiscall oculus::internal::cdx::BpCdxListener::~BpCdxListener(BpCdxListener *this)

{
  ~BpCdxListener(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0012de94  oculus::internal::cdx::BpCdxListener::~BpCdxListener  size=16

/* virtual thunk to oculus::internal::cdx::BpCdxListener::~BpCdxListener() */

void __thiscall oculus::internal::cdx::BpCdxListener::~BpCdxListener(BpCdxListener *this)

{
  ~BpCdxListener(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0012dea4  oculus::internal::cdx::BpCdxListener::~BpCdxListener  size=48

/* virtual thunk to oculus::internal::cdx::BpCdxListener::~BpCdxListener() */

void __thiscall oculus::internal::cdx::BpCdxListener::~BpCdxListener(BpCdxListener *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpCdxListener(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 0012ded4  android::BnInterface<oculus::internal::cdx::ICdxListener>::onAsBinder  size=8

/* android::BnInterface<oculus::internal::cdx::ICdxListener>::onAsBinder() */

BnInterface<oculus::internal::cdx::ICdxListener> * __thiscall
android::BnInterface<oculus::internal::cdx::ICdxListener>::onAsBinder
          (BnInterface<oculus::internal::cdx::ICdxListener> *this)

{
  return this + 8;
}


// ==== 0012dedc  android::BnInterface<oculus::internal::cdx::ICdxListener>::getInterfaceDescriptor  size=12

/* non-virtual thunk to
   android::BnInterface<oculus::internal::cdx::ICdxListener>::getInterfaceDescriptor() const */

undefined ** __thiscall
android::BnInterface<oculus::internal::cdx::ICdxListener>::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_00133918;
}


// ==== 0012dee8  android::BnInterface<oculus::internal::cdx::ICdxListener>::queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::cdx::ICdxListener>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::cdx::ICdxListener>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_00133918;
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


// ==== 0012df84  android::BnInterface<oculus::internal::cdx::ICdxListener>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::cdx::ICdxListener>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::cdx::ICdxListener>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<oculus::internal::cdx::ICdxListener> *this,
          undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<oculus::internal::cdx::ICdxListener> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00133918;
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


// ==== 0012e020  _GLOBAL__sub_I_ICdxListener.cpp  size=100

void _GLOBAL__sub_I_ICdxListener_cpp(void)

{
  __cxa_atexit(PTR__String16_00133908,&PTR_u_oculus_internal_cdx_ICdxListener_001359a0,
               &PTR_LOOP_001307f0);
  __cxa_atexit(PTR__String16_00133910,PTR_descriptor_00133918,&PTR_LOOP_001307f0);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::cdx::ICdxListener,std::default_delete<oculus::internal::cdx::ICdxListener>>
               ::~unique_ptr,PTR_default_impl_00133938,&PTR_LOOP_001307f0);
  return;
}


// ==== 0012e090  FUN_0012e090  size=20

void FUN_0012e090(void)

{
  (*(code *)PTR_00133958)();
  return;
}


