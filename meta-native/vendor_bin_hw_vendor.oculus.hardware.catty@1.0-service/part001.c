// vendor_bin_hw_vendor.oculus.hardware.catty@1.0-service decompiled by Ghidra; functions in address order

// ==== 001096d4  _start  size=8

void _start(void)

{
  _start_main(&stack0x00000000);
  return;
}


// ==== 001096dc  _start_main  size=72

undefined8 _start_main(undefined8 param_1)

{
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  __libc_init(param_1,0,PTR_main_0011cff0,&local_30);
  return 0;
}


// ==== 00109724  vendor::oculus::hardware::catty::V1_0::ICatty::isRemote  size=8

/* vendor::oculus::hardware::catty::V1_0::ICatty::isRemote() const */

undefined8 vendor::oculus::hardware::catty::V1_0::ICatty::isRemote(void)

{
  return 0;
}


// ==== 0010972c  toml::v2::array::~array  size=68

/* toml::v2::array::~array() */

void __thiscall toml::v2::array::~array(array *this)

{
  *(undefined ***)this = &PTR__array_0011b660;
  FUN_0010b5ac((undefined8 *)(this + 0x20));
  *(undefined ***)this = &PTR__node_0011b9c0;
  FUN_0010a398((long)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 00109770  toml::v2::array::~array  size=60

/* toml::v2::array::~array() */

void __thiscall toml::v2::array::~array(array *this)

{
  *(undefined ***)this = &PTR__array_0011b660;
  FUN_0010b5ac((undefined8 *)(this + 0x20));
  *(undefined ***)this = &PTR__node_0011b9c0;
  FUN_0010a398((long)(this + 0x10));
  return;
}


// ==== 001097ac  toml::v2::table::~table  size=72

/* toml::v2::table::~table() */

void __thiscall toml::v2::table::~table(table *this)

{
  *(undefined ***)this = &PTR__table_0011b790;
  FUN_0010a3f0((long)(this + 0x20),*(undefined8 **)(this + 0x28));
  *(undefined ***)this = &PTR__node_0011b9c0;
  FUN_0010a398((long)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 001097f4  toml::v2::table::~table  size=64

/* toml::v2::table::~table() */

void __thiscall toml::v2::table::~table(table *this)

{
  *(undefined ***)this = &PTR__table_0011b790;
  FUN_0010a3f0((long)(this + 0x20),*(undefined8 **)(this + 0x28));
  *(undefined ***)this = &PTR__node_0011b9c0;
  FUN_0010a398((long)(this + 0x10));
  return;
}


// ==== 00109834  vendor::oculus::hardware::catty::V1_0::implementation::CattyService::CattyService  size=1036

/* vendor::oculus::hardware::catty::V1_0::implementation::CattyService::CattyService() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::CattyService::CattyService
          (CattyService *this,undefined8 param_1,_func_decltype_auto **param_2)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 **ppuVar5;
  SyncbossLogPrinter *pSVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar8;
  long lVar9;
  CattyService *pCVar10;
  long *plVar11;
  _func_decltype_auto *local_c0;
  SyncbossLogPrinter *pSStack_b8;
  undefined **local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long *local_90;
  undefined8 **ppuStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x48));
  *(undefined8 *)this = 0x11b8c8;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0x11b980;
  *(undefined8 *)(this + 0x10) = 0;
  pCVar10 = this + 8;
  *(CattyService **)pCVar10 = this + 0x10;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  puVar4 = Util::getConfig();
  local_a0 = 0;
  uStack_98 = 0;
  local_a8 = &PTR__table_0011b790;
  local_90 = (long *)0x0;
  local_80 = (undefined8 *)0x0;
  uStack_78 = 0;
  local_70 = *(undefined1 *)(puVar4 + 7);
  ppuStack_88 = &local_80;
  plVar11 = (long *)puVar4[4];
  while (puVar4 + 5 != plVar11) {
    param_2 = (_func_decltype_auto **)(plVar11 + 4);
    local_c0 = toml::v2::node::
               do_visit<toml::v2::node_const&,toml::v2::impl::make_node<toml::v2::node_const&>(toml::v2::node_const&)::_lambda<typename_T0>(_T0&&)_1_>
                         ((long *)plVar11[7]);
    FUN_0010a488((long *)&ppuStack_88,(long *)&local_80,(byte *)param_2,(string *)param_2,
                 (long *)&local_c0);
    plVar8 = (long *)plVar11[1];
    if ((long *)plVar11[1] == (long *)0x0) {
      plVar8 = plVar11 + 2;
      bVar3 = *(long **)*plVar8 != plVar11;
      plVar11 = (long *)*plVar8;
      if (bVar3) {
        do {
          lVar9 = *plVar8;
          plVar8 = (long *)(lVar9 + 0x10);
          plVar11 = (long *)*plVar8;
        } while (*plVar11 != lVar9);
      }
    }
    else {
      do {
        plVar11 = plVar8;
        plVar8 = (long *)*plVar11;
      } while ((long *)*plVar11 != (long *)0x0);
    }
  }
  pSStack_b8 = (SyncbossLogPrinter *)0x8;
  local_c0 = (_func_decltype_auto *)0x104b87;
  ppuVar5 = (undefined8 **)FUN_0010b398((long)&ppuStack_88,&local_c0);
  if ((&local_80 != ppuVar5) && (ppuVar5[7] != (undefined8 *)0x0)) {
    pSVar6 = (SyncbossLogPrinter *)operator_new(0x340);
    SyncbossLogPrinter::SyncbossLogPrinter(pSVar6,extraout_x1,(byte *)param_2);
    android::RefBase::incStrong(pSVar6 + *(long *)(*(long *)pSVar6 + -0x18));
    pSStack_b8 = (SyncbossLogPrinter *)0x8;
    local_c0 = (_func_decltype_auto *)0x104b87;
    ppuVar5 = (undefined8 **)FUN_0010b398((long)&ppuStack_88,&local_c0);
    if (&local_80 == ppuVar5) {
      local_c0 = (_func_decltype_auto *)0x0;
    }
    else {
      local_c0 = (_func_decltype_auto *)ppuVar5[7];
    }
    uVar7 = SyncbossLogPrinter::init(pSVar6,(long *)&local_c0);
    if ((int)uVar7 == 0) {
      std::mutex::lock();
      local_c0 = (_func_decltype_auto *)((ulong)local_c0 & 0xffffffff00000000);
      pSStack_b8 = pSVar6;
      if (pSVar6 != (SyncbossLogPrinter *)0x0) {
        android::RefBase::incStrong(pSVar6 + *(long *)(*(long *)pSVar6 + -0x18));
      }
      param_2 = &local_c0;
      FUN_0010b624((long *)pCVar10,(int *)&local_c0,(undefined4 *)param_2);
      if (pSStack_b8 != (SyncbossLogPrinter *)0x0) {
        android::RefBase::decStrong(pSStack_b8 + *(long *)(*(long *)pSStack_b8 + -0x18));
      }
      std::mutex::unlock();
    }
    if (pSVar6 != (SyncbossLogPrinter *)0x0) {
      android::RefBase::decStrong(pSVar6 + *(long *)(*(long *)pSVar6 + -0x18));
    }
  }
  pSStack_b8 = (SyncbossLogPrinter *)0x6;
  local_c0 = (_func_decltype_auto *)0x104a6d;
  ppuVar5 = (undefined8 **)FUN_0010b398((long)&ppuStack_88,&local_c0);
  if ((&local_80 != ppuVar5) && (ppuVar5[7] != (undefined8 *)0x0)) {
    pSVar6 = (SyncbossLogPrinter *)operator_new(0x340);
    SyncbossLogPrinter::SyncbossLogPrinter(pSVar6,extraout_x1_00,(byte *)param_2);
    android::RefBase::incStrong(pSVar6 + *(long *)(*(long *)pSVar6 + -0x18));
    pSStack_b8 = (SyncbossLogPrinter *)0x6;
    local_c0 = (_func_decltype_auto *)0x104a6d;
    ppuVar5 = (undefined8 **)FUN_0010b398((long)&ppuStack_88,&local_c0);
    if (&local_80 == ppuVar5) {
      local_c0 = (_func_decltype_auto *)0x0;
    }
    else {
      local_c0 = (_func_decltype_auto *)ppuVar5[7];
    }
    uVar7 = SyncbossLogPrinter::init(pSVar6,(long *)&local_c0);
    if ((int)uVar7 == 0) {
      std::mutex::lock();
      local_c0 = (_func_decltype_auto *)CONCAT44(local_c0._4_4_,1);
      pSStack_b8 = pSVar6;
      if (pSVar6 != (SyncbossLogPrinter *)0x0) {
        android::RefBase::incStrong(pSVar6 + *(long *)(*(long *)pSVar6 + -0x18));
      }
      FUN_0010b624((long *)pCVar10,(int *)&local_c0,(undefined4 *)&local_c0);
      if (pSStack_b8 != (SyncbossLogPrinter *)0x0) {
        android::RefBase::decStrong(pSStack_b8 + *(long *)(*(long *)pSStack_b8 + -0x18));
      }
      std::mutex::unlock();
    }
    if (pSVar6 != (SyncbossLogPrinter *)0x0) {
      android::RefBase::decStrong(pSVar6 + *(long *)(*(long *)pSVar6 + -0x18));
    }
  }
  local_a8 = &PTR__table_0011b790;
  FUN_0010a3f0((long)&ppuStack_88,local_80);
  local_a8 = &PTR__node_0011b9c0;
  if (local_90 != (long *)0x0) {
    plVar11 = local_90 + 1;
    do {
      lVar9 = *plVar11;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar3) {
        *plVar11 = lVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar9 == 0) {
      (**(code **)(*local_90 + 0x10))(local_90);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00109c40  vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService  size=84

/* vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService
          (CattyService *this)

{
  *(undefined8 *)this = 0x11b8c8;
  *(undefined8 *)(this + 0x48) = 0x11b980;
  std::mutex::~mutex((mutex *)(this + 0x20));
  FUN_0010b550(this + 8,*(undefined8 **)(this + 0x10));
  android::RefBase::~RefBase((RefBase *)(this + 0x48));
  return;
}


// ==== 00109c94  vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService  size=16

/* virtual thunk to
   vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService
          (CattyService *this)

{
  ~CattyService(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00109ca4  vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService  size=36

/* vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService
          (CattyService *this)

{
  ~CattyService(this);
  operator_delete(this);
  return;
}


// ==== 00109cc8  vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService  size=48

/* virtual thunk to
   vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::CattyService::~CattyService
          (CattyService *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~CattyService(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 00109cf8  vendor::oculus::hardware::catty::V1_0::implementation::CattyService::registerPrinter  size=244

/* vendor::oculus::hardware::catty::V1_0::implementation::CattyService::registerPrinter(vendor::oculus::hardware::catty::V1_0::CommPipe,
   android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback> const&) */

void vendor::oculus::hardware::catty::V1_0::implementation::CattyService::registerPrinter
               (undefined8 *param_1,long param_2,int param_3,long *param_4)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  if (*param_4 == 0) {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    *(undefined4 *)((long)param_1 + 0x24) = 1;
    return;
  }
  std::mutex::lock();
  plVar4 = (long *)(param_2 + 0x10);
  plVar3 = (long *)*plVar4;
  plVar2 = plVar4;
  if (plVar3 != (long *)0x0) {
    do {
      if (param_3 <= (int)plVar3[4]) {
        plVar2 = plVar3;
      }
      plVar3 = (long *)plVar3[(int)plVar3[4] < param_3];
    } while (plVar3 != (long *)0x0);
    if ((plVar2 != plVar4) && ((int)plVar2[4] <= param_3)) {
      DeviceLogPrinter::registerPrinter((DeviceLogPrinter *)plVar2[5],param_4);
      uVar1 = 0;
      goto LAB_00109d88;
    }
  }
  __android_log_print(6,"catty@1.0-service","registerPrinter failed. Pipe %d not found",param_3);
  uVar1 = 4;
LAB_00109d88:
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = uVar1;
  std::mutex::unlock();
  return;
}


// ==== 00109dec  vendor::oculus::hardware::catty::V1_0::implementation::CattyService::unregisterPrinter  size=248

/* vendor::oculus::hardware::catty::V1_0::implementation::CattyService::unregisterPrinter(vendor::oculus::hardware::catty::V1_0::CommPipe,
   android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback> const&) */

void vendor::oculus::hardware::catty::V1_0::implementation::CattyService::unregisterPrinter
               (undefined8 *param_1,long param_2,int param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  if (*param_4 == 0) {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    *(undefined4 *)((long)param_1 + 0x24) = 1;
    return;
  }
  std::mutex::lock();
  plVar5 = (long *)(param_2 + 0x10);
  plVar4 = (long *)*plVar5;
  plVar3 = plVar5;
  if (plVar4 != (long *)0x0) {
    do {
      if (param_3 <= (int)plVar4[4]) {
        plVar3 = plVar4;
      }
      plVar4 = (long *)plVar4[(int)plVar4[4] < param_3];
    } while (plVar4 != (long *)0x0);
    if ((plVar3 != plVar5) && ((int)plVar3[4] <= param_3)) {
      iVar1 = DeviceLogPrinter::unregisterPrinter((DeviceLogPrinter *)plVar3[5],param_4);
      uVar2 = (uint)(iVar1 != 0);
      goto LAB_00109e7c;
    }
  }
  __android_log_print(6,"catty@1.0-service","unregisterPrinter failed. Pipe %d not found",param_3);
  uVar2 = 4;
LAB_00109e7c:
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(uint *)((long)param_1 + 0x24) = uVar2;
  std::mutex::unlock();
  return;
}


// ==== 00109ee4  vendor::oculus::hardware::catty::V1_0::implementation::CattyService::send  size=300

/* vendor::oculus::hardware::catty::V1_0::implementation::CattyService::send(vendor::oculus::hardware::catty::V1_0::CommPipe,
   android::hardware::hidl_string const&) */

void vendor::oculus::hardware::catty::V1_0::implementation::CattyService::send
               (undefined8 *param_1,long param_2,int param_3,hidl_string *param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  plVar6 = (long *)(param_2 + 0x10);
  plVar4 = (long *)*plVar6;
  plVar5 = plVar6;
  if (plVar4 != (long *)0x0) {
    do {
      if (param_3 <= (int)plVar4[4]) {
        plVar5 = plVar4;
      }
      plVar4 = (long *)plVar4[(int)plVar4[4] < param_3];
    } while (plVar4 != (long *)0x0);
    if ((plVar5 != plVar6) && ((int)plVar5[4] <= param_3)) {
      plVar5 = (long *)plVar5[5];
      android::hardware::hidl_string::operator_cast_to_string(param_4);
      iVar2 = (**(code **)(*plVar5 + 0x20))(plVar5,local_60);
      if ((local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
      uVar3 = (uint)(iVar2 != 0);
      *(undefined1 *)(param_1 + 4) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      goto LAB_00109f88;
    }
  }
  __android_log_print(6,"catty@1.0-service","Send failed. Pipe %d not found",param_3);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  uVar3 = 4;
LAB_00109f88:
  *(uint *)((long)param_1 + 0x24) = uVar3;
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010a010  toml::v2::node::~node  size=16

/* toml::v2::node::~node() */

void __thiscall toml::v2::node::~node(node *this)

{
  *(undefined ***)this = &PTR__node_0011b9c0;
  FUN_0010a398((long)(this + 0x10));
  return;
}


// ==== 0010a020  vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::~DeviceLogPrinter  size=4

/* virtual thunk to
   vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::~DeviceLogPrinter() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::~DeviceLogPrinter(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10a024);
  (*pcVar1)();
}


// ==== 0010a024  toml::v2::value<long>::as_string  size=8

/* toml::v2::value<long>::as_string() const */

undefined8 toml::v2::value<long>::as_string(void)

{
  return 0;
}


// ==== 0010a02c  toml::v2::array::type  size=8

/* toml::v2::array::type() const */

undefined8 toml::v2::array::type(void)

{
  return 2;
}


// ==== 0010a034  toml::v2::value<long>::is_number  size=8

/* toml::v2::value<long>::is_number() const */

undefined8 toml::v2::value<long>::is_number(void)

{
  return 1;
}


// ==== 0010a03c  toml::v2::array::is_array_of_tables  size=84

/* toml::v2::array::is_array_of_tables() const */

undefined8 __thiscall toml::v2::array::is_array_of_tables(array *this)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar1 = *(undefined8 **)(this + 0x28);
  puVar4 = *(undefined8 **)(this + 0x20);
  if (*(undefined8 **)(this + 0x20) == puVar1) {
LAB_0010a080:
    uVar3 = 0;
  }
  else {
    do {
      puVar5 = puVar4 + 1;
      cVar2 = (**(code **)(*(long *)*puVar4 + 0x10))();
      if (cVar2 != '\x01') goto LAB_0010a080;
      puVar4 = puVar5;
    } while (puVar1 != puVar5);
    uVar3 = 1;
  }
  return uVar3;
}


// ==== 0010a090  toml::v2::array::is_homogeneous  size=176

/* toml::v2::array::is_homogeneous(toml::v2::node_type, toml::v2::node const*&) const */

undefined8 __thiscall toml::v2::array::is_homogeneous(array *this,char param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar1 = *(undefined8 **)(this + 0x20);
  puVar4 = *(undefined8 **)(this + 0x28);
  if (puVar1 == puVar4) {
    uVar3 = 0;
    *param_2 = 0;
  }
  else {
    if (param_1 == '\0') {
      param_1 = (**(code **)(*(long *)*puVar1 + 0x10))();
      puVar1 = *(undefined8 **)(this + 0x20);
      puVar4 = *(undefined8 **)(this + 0x28);
    }
    for (; puVar1 != puVar4; puVar1 = puVar1 + 1) {
      cVar2 = (**(code **)(*(long *)*puVar1 + 0x10))();
      if (cVar2 != param_1) {
        *param_2 = *puVar1;
        return 0;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


// ==== 0010a140  toml::v2::array::is_homogeneous  size=140

/* toml::v2::array::is_homogeneous(toml::v2::node_type) const */

undefined8 __thiscall toml::v2::array::is_homogeneous(array *this,char param_1)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  
  puVar1 = *(undefined8 **)(this + 0x20);
  puVar3 = *(undefined8 **)(this + 0x28);
  if (puVar1 != puVar3) {
    if (param_1 == '\0') {
      param_1 = (**(code **)(*(long *)*puVar1 + 0x10))();
      puVar3 = *(undefined8 **)(this + 0x28);
      puVar1 = *(undefined8 **)(this + 0x20);
    }
    do {
      if (puVar1 == puVar3) {
        return 1;
      }
      cVar2 = (**(code **)(*(long *)*puVar1 + 0x10))();
      puVar1 = puVar1 + 1;
    } while (cVar2 == param_1);
  }
  return 0;
}


// ==== 0010a1cc  std::__function::__base<void()>::~__base  size=4

/* std::__function::__base<void ()>::~__base() */

void __thiscall std::__function::__base<void()>::~__base(void)

{
  return;
}


// ==== 0010a1d0  toml::v2::table::is_homogeneous  size=240

/* toml::v2::table::is_homogeneous(toml::v2::node_type, toml::v2::node const*&) const */

undefined8 __thiscall toml::v2::table::is_homogeneous(table *this,char param_1,undefined8 *param_2)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  table *ptVar4;
  long lVar5;
  table *ptVar6;
  
  if (*(long *)(this + 0x30) == 0) {
    uVar3 = 0;
    *param_2 = 0;
  }
  else {
    if (param_1 == '\0') {
      param_1 = (**(code **)(**(long **)(*(long *)(this + 0x20) + 0x38) + 0x10))();
    }
    ptVar6 = *(table **)(this + 0x20);
    while (ptVar6 != this + 0x28) {
      cVar2 = (**(code **)(**(long **)(ptVar6 + 0x38) + 0x10))();
      if (cVar2 != param_1) {
        *param_2 = *(undefined8 *)(ptVar6 + 0x38);
        return 0;
      }
      ptVar4 = *(table **)(ptVar6 + 8);
      if (*(table **)(ptVar6 + 8) == (table *)0x0) {
        ptVar4 = ptVar6 + 0x10;
        bVar1 = *(table **)*(table **)ptVar4 != ptVar6;
        ptVar6 = *(table **)ptVar4;
        if (bVar1) {
          do {
            lVar5 = *(long *)ptVar4;
            ptVar4 = (table *)(lVar5 + 0x10);
            ptVar6 = *(table **)ptVar4;
          } while (*(long *)ptVar6 != lVar5);
        }
      }
      else {
        do {
          ptVar6 = ptVar4;
          ptVar4 = *(table **)ptVar6;
        } while (*(table **)ptVar6 != (table *)0x0);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


// ==== 0010a2c0  toml::v2::table::is_homogeneous  size=216

/* toml::v2::table::is_homogeneous(toml::v2::node_type) const */

undefined8 __thiscall toml::v2::table::is_homogeneous(table *this,char param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  table *ptVar4;
  long lVar5;
  table *ptVar6;
  
  if (*(long *)(this + 0x30) == 0) {
LAB_0010a37c:
    uVar3 = 0;
  }
  else {
    if (param_1 == '\0') {
      param_1 = (**(code **)(**(long **)(*(long *)(this + 0x20) + 0x38) + 0x10))();
    }
    ptVar6 = *(table **)(this + 0x20);
    while (ptVar6 != this + 0x28) {
      cVar2 = (**(code **)(**(long **)(ptVar6 + 0x38) + 0x10))();
      if (cVar2 != param_1) goto LAB_0010a37c;
      ptVar4 = *(table **)(ptVar6 + 8);
      if (*(table **)(ptVar6 + 8) == (table *)0x0) {
        ptVar4 = ptVar6 + 0x10;
        bVar1 = *(table **)*(table **)ptVar4 != ptVar6;
        ptVar6 = *(table **)ptVar4;
        if (bVar1) {
          do {
            lVar5 = *(long *)ptVar4;
            ptVar4 = (table *)(lVar5 + 0x10);
            ptVar6 = *(table **)ptVar4;
          } while (*(long *)ptVar6 != lVar5);
        }
      }
      else {
        do {
          ptVar6 = ptVar4;
          ptVar4 = *(table **)ptVar6;
        } while (*(table **)ptVar6 != (table *)0x0);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


// ==== 0010a398  FUN_0010a398  size=88

void FUN_0010a398(long param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 8);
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


// ==== 0010a3f0  FUN_0010a3f0  size=76

void FUN_0010a3f0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_0010a3f0(param_1,(undefined8 *)*param_2);
    uVar1 = FUN_0010a3f0(param_1,(undefined8 *)param_2[1]);
    std::
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::unique_ptr<toml::v2::node,std::default_delete<toml::v2::node>>>,void*>>>
    ::
    __destroy<std::pair<std::string_const,std::unique_ptr<toml::v2::node,std::default_delete<toml::v2::node>>>>
              (uVar1,param_1 + 8,(byte *)(param_2 + 4));
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 0010a43c  std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::unique_ptr<toml::v2::node,std::default_delete<toml::v2::node>>>,void*>>>::__destroy<std::pair<std::string_const,std::unique_ptr<toml::v2::node,std::default_delete<toml::v2::node>>>>  size=76

/* void std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,
   std::unique_ptr<toml::v2::node, std::default_delete<toml::v2::node> > >, void*> >
   >::__destroy<std::pair<std::string const, std::unique_ptr<toml::v2::node,
   std::default_delete<toml::v2::node> > > >(std::integral_constant<bool, false>,
   std::allocator<std::__tree_node<std::__value_type<std::string, std::unique_ptr<toml::v2::node,
   std::default_delete<toml::v2::node> > >, void*> >&, std::pair<std::string const,
   std::unique_ptr<toml::v2::node, std::default_delete<toml::v2::node> > >*) */

void std::
     allocator_traits<std::allocator<std::__tree_node<std::__value_type<std::string,std::unique_ptr<toml::v2::node,std::default_delete<toml::v2::node>>>,void*>>>
     ::
     __destroy<std::pair<std::string_const,std::unique_ptr<toml::v2::node,std::default_delete<toml::v2::node>>>>
               (undefined8 param_1,undefined8 param_2,byte *param_3)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_3 + 0x18);
  param_3[0x18] = 0;
  param_3[0x19] = 0;
  param_3[0x1a] = 0;
  param_3[0x1b] = 0;
  param_3[0x1c] = 0;
  param_3[0x1d] = 0;
  param_3[0x1e] = 0;
  param_3[0x1f] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  if ((*param_3 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x10));
  return;
}


// ==== 0010a488  FUN_0010a488  size=176

long * FUN_0010a488(long *param_1,long *param_2,byte *param_3,string *param_4,long *param_5)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lStack_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = FUN_0010a538(param_1,param_2,&local_50,&lStack_58,param_3);
  plVar3 = (long *)*plVar2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x40);
    std::string::string((string *)(plVar3 + 4),param_4);
    plVar3[7] = *param_5;
    FUN_0010a810(param_1,local_50,plVar2,plVar3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010a538  FUN_0010a538  size=728

long * FUN_0010a538(long *param_1,long *param_2,long *param_3,long *param_4,byte *param_5)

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
LAB_0010a5e4:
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
          if (-1 < iVar7) goto LAB_0010a6cc;
          goto LAB_0010a6fc;
        }
      }
      if (uVar2 <= uVar1) goto LAB_0010a6cc;
    }
LAB_0010a6fc:
    plVar11 = param_2;
    if (plVar12 == (long *)0x0) goto LAB_0010a718;
    param_4 = plVar8 + 1;
LAB_0010a708:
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
LAB_0010a5dc:
      if (uVar1 < uVar2) goto LAB_0010a5e4;
      if (sVar3 != 0) {
        pvVar14 = (void *)param_2[6];
        __s2_00 = *(byte **)(param_5 + 0x10);
        goto LAB_0010a620;
      }
LAB_0010a740:
      if (uVar2 < uVar1) {
LAB_0010a748:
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
              if (-1 < iVar7) goto LAB_0010a6cc;
              goto LAB_0010a7f4;
            }
          }
          if (uVar2 <= uVar1) {
LAB_0010a6cc:
            plVar8 = FUN_0010a864((long)param_1,param_3,param_5);
            return plVar8;
          }
        }
LAB_0010a7f4:
        plVar8 = param_4;
        if (param_2[1] == 0) {
LAB_0010a718:
          *param_3 = (long)param_2;
          return plVar11;
        }
        goto LAB_0010a708;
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
      if (iVar7 == 0) goto LAB_0010a5dc;
      if (iVar7 < 0) goto LAB_0010a5e4;
LAB_0010a620:
      if ((bVar4 & 1) == 0) {
        pvVar14 = (void *)((long)param_2 + 0x21);
      }
      if ((bVar5 & 1) == 0) {
        __s2_00 = param_5 + 1;
      }
      iVar7 = memcmp(pvVar14,__s2_00,sVar3);
      if (iVar7 == 0) goto LAB_0010a740;
      if (iVar7 < 0) goto LAB_0010a748;
    }
    *param_3 = (long)param_2;
    *param_4 = (long)param_2;
  }
  return param_4;
}


// ==== 0010a810  FUN_0010a810  size=84

void FUN_0010a810(long *param_1,long param_2,undefined8 *param_3,long *param_4)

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


// ==== 0010a864  FUN_0010a864  size=292

long * FUN_0010a864(long param_1,undefined8 *param_2,byte *param_3)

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
      if (iVar4 < 0) goto LAB_0010a8fc;
LAB_0010a914:
      if ((bVar3 & 1) == 0) {
        __s1_00 = (void *)((long)plVar7 + 0x21);
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_0010a934;
      if (-1 < iVar4) goto LAB_0010a950;
LAB_0010a93c:
      plVar5 = plVar7 + 1;
      plVar6 = (long *)*plVar5;
      if ((long *)*plVar5 == (long *)0x0) {
LAB_0010a950:
        *param_2 = plVar7;
        return plVar5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = (void *)plVar7[6];
        goto LAB_0010a914;
      }
LAB_0010a934:
      if (uVar2 <= uVar1) goto LAB_0010a950;
      goto LAB_0010a93c;
    }
LAB_0010a8fc:
    plVar5 = plVar7;
    plVar6 = (long *)*plVar7;
    if ((long *)*plVar7 == (long *)0x0) {
      *param_2 = plVar7;
      return plVar7;
    }
  } while( true );
}


// ==== 0010a988  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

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
LAB_0010ab18:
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
      goto LAB_0010ab18;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 0010ab20  toml::v2::node::do_visit<toml::v2::node_const&,toml::v2::impl::make_node<toml::v2::node_const&>(toml::v2::node_const&)::{lambda<typename$T0>($T0&&)#1}>  size=88

/* decltype(auto) toml::v2::node::do_visit<toml::v2::node const&,
   toml::v2::impl::make_node<toml::v2::node const&>(toml::v2::node const&)::{lambda<typename
   $T0>($T0&&)#1}>(toml::v2::node const&, toml::v2::impl::make_node<toml::v2::node
   const&>(toml::v2::node const&)::{lambda<typename $T0>($T0&&)#1}&&) */

_func_decltype_auto *
toml::v2::node::
do_visit<toml::v2::node_const&,toml::v2::impl::make_node<toml::v2::node_const&>(toml::v2::node_const&)::_lambda<typename_T0>(_T0&&)_1_>
          (long *param_1)

{
  undefined8 uVar1;
  _func_decltype_auto *p_Var2;
  uint uVar3;
  
  uVar1 = tpidr_el0;
  uVar3 = (**(code **)(*param_1 + 0x10))();
                    /* WARNING: Could not emulate address calculation at 0x0010ab6c */
                    /* WARNING: Treating indirect jump as call */
  p_Var2 = (_func_decltype_auto *)
           (*(code *)(&UNK_0010ab78 + (ulong)(byte)(&DAT_00104728)[(uVar3 & 0xff) - 1] * 4))();
  return p_Var2;
}


// ==== 0010ae28  FUN_0010ae28  size=248

void FUN_0010ae28(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  long local_58;
  long *plStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar8 = param_1[2];
  puVar6 = (undefined8 *)*param_1;
  if ((ulong)(lVar8 - (long)puVar6 >> 3) < param_2) {
    puVar7 = (undefined8 *)param_1[1];
    plStack_50 = param_1 + 2;
    local_58 = 0;
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar3 = operator_new(param_2 << 3);
    lVar1 = (long)pvVar3 + ((long)puVar7 - (long)puVar6);
    lVar4 = lVar1;
    if ((long)puVar7 - (long)puVar6 != 0) {
      do {
        puVar7 = puVar7 + -1;
        uVar5 = *puVar7;
        *puVar7 = 0;
        *(undefined8 *)(lVar4 + -8) = uVar5;
        lVar4 = lVar4 + -8;
      } while (puVar6 != puVar7);
      puVar6 = (undefined8 *)*param_1;
      puVar7 = (undefined8 *)param_1[1];
      lVar8 = param_1[2];
    }
    *param_1 = lVar4;
    param_1[1] = lVar1;
    param_1[2] = (long)((long)pvVar3 + param_2 * 8);
    local_70 = puVar6;
    local_68 = puVar6;
    local_60 = puVar7;
    local_58 = lVar8;
    FUN_0010af20(&local_70);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010af20  FUN_0010af20  size=100

void FUN_0010af20(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar3 != lVar1) {
    param_1[2] = lVar3 + -8;
    plVar2 = *(long **)(lVar3 + -8);
    *(undefined8 *)(lVar3 + -8) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    lVar3 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0010af84  FUN_0010af84  size=344

void FUN_0010af84(long *param_1,undefined8 *param_2)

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
  long *plStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  puVar7 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar10 = (long)puVar8 - (long)puVar7 >> 3;
  uVar11 = lVar10 + 1;
  if (uVar11 >> 0x3d != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_0010b0d8;
  }
  lVar9 = param_1[2];
  plStack_70 = param_1 + 2;
  if ((ulong)(lVar9 - (long)puVar7 >> 3) < 0xfffffffffffffff) {
    uVar5 = lVar9 - (long)puVar7 >> 2;
    if (uVar11 <= uVar5) {
      uVar11 = uVar5;
    }
    local_78 = 0;
    if (uVar11 != 0) {
      if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0010b020;
    }
    pvVar2 = (void *)0x0;
  }
  else {
    uVar11 = 0x1fffffffffffffff;
LAB_0010b020:
    local_78 = 0;
    pvVar2 = operator_new(uVar11 << 3);
  }
  puVar3 = (undefined8 *)((long)pvVar2 + lVar10 * 8);
  puVar6 = puVar3 + 1;
  *puVar3 = *param_2;
  if (puVar8 != puVar7) {
    do {
      puVar8 = puVar8 + -1;
      uVar4 = *puVar8;
      *puVar8 = 0;
      puVar3[-1] = uVar4;
      puVar3 = puVar3 + -1;
    } while (puVar7 != puVar8);
    puVar7 = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[1];
    lVar9 = param_1[2];
  }
  *param_1 = (long)puVar3;
  param_1[1] = (long)puVar6;
  param_1[2] = (long)((long)pvVar2 + uVar11 * 8);
  local_90 = puVar7;
  local_88 = puVar7;
  local_80 = puVar8;
  local_78 = lVar9;
  FUN_0010af20(&local_90);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_0010b0d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b0dc  toml::v2::value<std::string>::~value  size=72

/* toml::v2::value<std::string >::~value() */

void __thiscall toml::v2::value<std::string>::~value(value<std::string> *this)

{
  *(undefined ***)this = &PTR__value_0011baf0;
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  *(undefined ***)this = &PTR__node_0011b9c0;
  FUN_0010a398((long)(this + 0x10));
  return;
}


// ==== 0010b124  toml::v2::value<std::string>::~value  size=80

/* toml::v2::value<std::string >::~value() */

void __thiscall toml::v2::value<std::string>::~value(value<std::string> *this)

{
  *(undefined ***)this = &PTR__value_0011baf0;
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  *(undefined ***)this = &PTR__node_0011b9c0;
  FUN_0010a398((long)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 0010b174  toml::v2::value<std::string>::type  size=8

/* toml::v2::value<std::string >::type() const */

undefined8 toml::v2::value<std::string>::type(void)

{
  return 3;
}


// ==== 0010b17c  toml::v2::value<std::string>::is_homogeneous  size=40

/* toml::v2::value<std::string >::is_homogeneous(toml::v2::node_type, toml::v2::node const*&) const
    */

undefined8 __thiscall
toml::v2::value<std::string>::is_homogeneous
          (value<std::string> *this,char param_1,undefined8 *param_2)

{
  if ((param_1 != '\0') && (param_1 != '\x03')) {
    *param_2 = this;
    return 0;
  }
  return 1;
}


// ==== 0010b1a4  toml::v2::value<std::string>::is_homogeneous  size=28

/* toml::v2::value<std::string >::is_homogeneous(toml::v2::node_type) const */

bool __thiscall toml::v2::value<std::string>::is_homogeneous(value<std::string> *this,char param_1)

{
  return param_1 == '\0' || param_1 == '\x03';
}


// ==== 0010b1c0  toml::v2::value<long>::~value  size=48

/* toml::v2::value<long>::~value() */

void __thiscall toml::v2::value<long>::~value(value<long> *this)

{
  *(undefined ***)this = &PTR__node_0011b9c0;
  FUN_0010a398((long)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 0010b1f0  toml::v2::value<long>::type  size=8

/* toml::v2::value<long>::type() const */

undefined8 toml::v2::value<long>::type(void)

{
  return 4;
}


// ==== 0010b1f8  toml::v2::value<long>::is_homogeneous  size=36

/* toml::v2::value<long>::is_homogeneous(toml::v2::node_type, toml::v2::node const*&) const */

undefined8 __thiscall
toml::v2::value<long>::is_homogeneous(value<long> *this,uint param_1,undefined8 *param_2)

{
  if ((param_1 & 0xfb) != 0) {
    *param_2 = this;
    return 0;
  }
  return 1;
}


// ==== 0010b21c  toml::v2::value<long>::is_homogeneous  size=16

/* toml::v2::value<long>::is_homogeneous(toml::v2::node_type) const */

bool __thiscall toml::v2::value<long>::is_homogeneous(value<long> *this,uint param_1)

{
  return (param_1 & 0xfb) == 0;
}


// ==== 0010b22c  toml::v2::value<double>::type  size=8

/* toml::v2::value<double>::type() const */

undefined8 toml::v2::value<double>::type(void)

{
  return 5;
}


// ==== 0010b234  toml::v2::value<double>::is_homogeneous  size=40

/* toml::v2::value<double>::is_homogeneous(toml::v2::node_type, toml::v2::node const*&) const */

undefined8 __thiscall
toml::v2::value<double>::is_homogeneous(value<double> *this,char param_1,undefined8 *param_2)

{
  if ((param_1 != '\0') && (param_1 != '\x05')) {
    *param_2 = this;
    return 0;
  }
  return 1;
}


// ==== 0010b25c  toml::v2::value<double>::is_homogeneous  size=28

/* toml::v2::value<double>::is_homogeneous(toml::v2::node_type) const */

bool __thiscall toml::v2::value<double>::is_homogeneous(value<double> *this,char param_1)

{
  return param_1 == '\0' || param_1 == '\x05';
}


// ==== 0010b278  toml::v2::value<bool>::type  size=8

/* toml::v2::value<bool>::type() const */

undefined8 toml::v2::value<bool>::type(void)

{
  return 6;
}


// ==== 0010b280  toml::v2::value<bool>::is_homogeneous  size=40

/* toml::v2::value<bool>::is_homogeneous(toml::v2::node_type, toml::v2::node const*&) const */

undefined8 __thiscall
toml::v2::value<bool>::is_homogeneous(value<bool> *this,char param_1,undefined8 *param_2)

{
  if ((param_1 != '\0') && (param_1 != '\x06')) {
    *param_2 = this;
    return 0;
  }
  return 1;
}


// ==== 0010b2a8  toml::v2::value<bool>::is_homogeneous  size=28

/* toml::v2::value<bool>::is_homogeneous(toml::v2::node_type) const */

bool __thiscall toml::v2::value<bool>::is_homogeneous(value<bool> *this,char param_1)

{
  return param_1 == '\0' || param_1 == '\x06';
}


// ==== 0010b2c4  toml::v2::value<toml::v2::date>::type  size=8

/* toml::v2::value<toml::v2::date>::type() const */

undefined8 toml::v2::value<toml::v2::date>::type(void)

{
  return 7;
}


// ==== 0010b2cc  toml::v2::value<toml::v2::date>::is_homogeneous  size=40

/* toml::v2::value<toml::v2::date>::is_homogeneous(toml::v2::node_type, toml::v2::node const*&)
   const */

undefined8 __thiscall
toml::v2::value<toml::v2::date>::is_homogeneous
          (value<toml::v2::date> *this,char param_1,undefined8 *param_2)

{
  if ((param_1 != '\0') && (param_1 != '\a')) {
    *param_2 = this;
    return 0;
  }
  return 1;
}


// ==== 0010b2f4  toml::v2::value<toml::v2::date>::is_homogeneous  size=28

/* toml::v2::value<toml::v2::date>::is_homogeneous(toml::v2::node_type) const */

bool __thiscall
toml::v2::value<toml::v2::date>::is_homogeneous(value<toml::v2::date> *this,char param_1)

{
  return param_1 == '\0' || param_1 == '\a';
}


// ==== 0010b310  toml::v2::value<toml::v2::time>::type  size=8

/* toml::v2::value<toml::v2::time>::type() const */

undefined8 toml::v2::value<toml::v2::time>::type(void)

{
  return 8;
}


// ==== 0010b318  toml::v2::value<toml::v2::time>::is_homogeneous  size=36

/* toml::v2::value<toml::v2::time>::is_homogeneous(toml::v2::node_type, toml::v2::node const*&)
   const */

undefined8 __thiscall
toml::v2::value<toml::v2::time>::is_homogeneous
          (value<toml::v2::time> *this,uint param_1,undefined8 *param_2)

{
  if ((param_1 & 0xf7) != 0) {
    *param_2 = this;
    return 0;
  }
  return 1;
}


// ==== 0010b33c  toml::v2::value<toml::v2::time>::is_homogeneous  size=16

/* toml::v2::value<toml::v2::time>::is_homogeneous(toml::v2::node_type) const */

bool __thiscall
toml::v2::value<toml::v2::time>::is_homogeneous(value<toml::v2::time> *this,uint param_1)

{
  return (param_1 & 0xf7) == 0;
}


// ==== 0010b34c  toml::v2::value<toml::v2::stdopt::date_time>::type  size=8

/* toml::v2::value<toml::v2::stdopt::date_time>::type() const */

undefined8 toml::v2::value<toml::v2::stdopt::date_time>::type(void)

{
  return 9;
}


// ==== 0010b354  toml::v2::value<toml::v2::stdopt::date_time>::is_homogeneous  size=40

/* toml::v2::value<toml::v2::stdopt::date_time>::is_homogeneous(toml::v2::node_type, toml::v2::node
   const*&) const */

undefined8 __thiscall
toml::v2::value<toml::v2::stdopt::date_time>::is_homogeneous
          (value<toml::v2::stdopt::date_time> *this,char param_1,undefined8 *param_2)

{
  if ((param_1 != '\0') && (param_1 != '\t')) {
    *param_2 = this;
    return 0;
  }
  return 1;
}


// ==== 0010b37c  toml::v2::value<toml::v2::stdopt::date_time>::is_homogeneous  size=28

/* toml::v2::value<toml::v2::stdopt::date_time>::is_homogeneous(toml::v2::node_type) const */

bool __thiscall
toml::v2::value<toml::v2::stdopt::date_time>::is_homogeneous
          (value<toml::v2::stdopt::date_time> *this,char param_1)

{
  return param_1 == '\0' || param_1 == '\t';
}


// ==== 0010b398  FUN_0010b398  size=140

long * FUN_0010b398(long param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  plVar4 = (long *)(param_1 + 8);
  plVar5 = (long *)*plVar4;
  if (plVar5 != (long *)0x0) {
    plVar3 = plVar4;
    do {
      uVar2 = (((std::forward<std::string_const&>)({parm#1}))<((std::forward<std::
              basic_string_view<char,std::char_traits<char>>const&>)({parm#2})))std::less<void>::
              operator()(param_1 + 0x10,(byte *)(plVar5 + 4),param_2);
      lVar1 = 8;
      if ((uVar2 & 1) == 0) {
        lVar1 = 0;
        plVar3 = plVar5;
      }
      plVar5 = *(long **)((long)plVar5 + lVar1);
    } while (plVar5 != (long *)0x0);
    if ((plVar3 != plVar4) &&
       (uVar2 = (((std::forward<std::basic_string_view<char,std::
                char_traits<char>>const&>)({parm#1}))<((std::forward<std::
                string_const&>)({parm#2})))std::less<void>::operator()
                          (param_1 + 0x10,param_2,(byte *)(plVar3 + 4)), (uVar2 & 1) == 0)) {
      return plVar3;
    }
  }
  return plVar4;
}


// ==== 0010b424  (((std::forward<std::string_const&>)({parm#1}))<((std::forward<std::basic_string_view<char,std::char_traits<char>>const&>)({parm#2})))std::less<void>::operator()  size=112

/* decltype (((std::forward<std::string
   const&>)({parm#1}))<((std::forward<std::basic_string_view<char, std::char_traits<char> >
   const&>)({parm#2}))) std::less<void>::TEMPNAMEPLACEHOLDERVALUE(std::string const&,
   std::basic_string_view<char, std::char_traits<char> > const&) const */

uint __thiscall
(((std::forward<std::string_const&>)({parm#1}))<((std::forward<std::basic_string_view<char,std::
char_traits<char>>const&>)({parm#2})))std::less<void>::operator()
          (undefined8 param_1_00,byte *param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  byte *local_38;
  ulong uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_30 = *(ulong *)(param_2 + 8);
  local_38 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    local_38 = param_2 + 1;
    uStack_30 = (ulong)(*param_2 >> 1);
  }
  uVar2 = std::basic_string_view<char,std::char_traits<char>>::compare
                    (&local_38,(void *)*param_3,param_3[1]);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b494  std::basic_string_view<char,std::char_traits<char>>::compare  size=80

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


// ==== 0010b4e4  (((std::forward<std::basic_string_view<char,std::char_traits<char>>const&>)({parm#1}))<((std::forward<std::string_const&>)({parm#2})))std::less<void>::operator()  size=108

/* decltype (((std::forward<std::basic_string_view<char, std::char_traits<char> >
   const&>)({parm#1}))<((std::forward<std::string const&>)({parm#2})))
   std::less<void>::TEMPNAMEPLACEHOLDERVALUE(std::basic_string_view<char, std::char_traits<char> >
   const&, std::string const&) const */

uint __thiscall
(((std::forward<std::basic_string_view<char,std::char_traits<char>>const&>)({parm#1}))<((std::
forward<std::string_const&>)({parm#2})))std::less<void>::operator()
          (undefined8 param_1_00,undefined8 *param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  uint uVar4;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  local_38 = *param_2;
  uStack_30 = param_2[1];
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  uVar4 = std::basic_string_view<char,std::char_traits<char>>::compare(&local_38,pbVar2,uVar1);
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return uVar4 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b550  FUN_0010b550  size=92

void FUN_0010b550(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_0010b550(param_1,(undefined8 *)*param_2);
    FUN_0010b550(param_1,(undefined8 *)param_2[1]);
    plVar1 = (long *)param_2[5];
    if (plVar1 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    }
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 0010b5ac  FUN_0010b5ac  size=120

void FUN_0010b5ac(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar2 = (long *)*param_1;
  if (plVar2 == (long *)0x0) {
    return;
  }
  plVar3 = (long *)param_1[1];
  plVar1 = plVar2;
  if (plVar3 != plVar2) {
    do {
      plVar3 = plVar3 + -1;
      plVar1 = (long *)*plVar3;
      *plVar3 = 0;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
      }
    } while (plVar2 != plVar3);
    plVar1 = (long *)*param_1;
  }
  param_1[1] = plVar2;
  operator_delete(plVar1);
  return;
}


// ==== 0010b624  FUN_0010b624  size=212

undefined1  [16] FUN_0010b624(long *param_1,int *param_2,undefined4 *param_3)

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
      while (plVar2 = plVar4, *param_2 < (int)plVar2[4]) {
        plVar4 = (long *)*plVar2;
        plVar3 = plVar2;
        if ((long *)*plVar2 == (long *)0x0) goto LAB_0010b698;
      }
      if (*param_2 <= (int)plVar2[4]) break;
      plVar3 = plVar2 + 1;
      plVar4 = (long *)*plVar3;
    } while ((long *)*plVar3 != (long *)0x0);
  }
LAB_0010b698:
  plVar4 = (long *)*plVar3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    plVar4 = (long *)operator_new(0x30);
    *(undefined4 *)(plVar4 + 4) = *param_3;
    plVar4[5] = *(long *)(param_3 + 2);
    *(undefined8 *)(param_3 + 2) = 0;
    FUN_0010a810(param_1,(long)plVar2,plVar3,plVar4);
  }
  auVar5[8] = bVar1;
  auVar5._0_8_ = plVar4;
  auVar5._9_7_ = 0;
  return auVar5;
}


// ==== 0010b6f8  toml::v2::impl::noex::utf8_buffered_reader::source_path  size=16

/* toml::v2::impl::noex::utf8_buffered_reader::source_path() const */

void __thiscall toml::v2::impl::noex::utf8_buffered_reader::source_path(utf8_buffered_reader *this)

{
                    /* WARNING: Could not recover jumptable at 0x0010b704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(this + 8))();
  return;
}


// ==== 0010b708  vendor::oculus::hardware::catty::V1_0::implementation::Util::getConfig  size=240

/* vendor::oculus::hardware::catty::V1_0::implementation::Util::getConfig() */

undefined8 * vendor::oculus::hardware::catty::V1_0::implementation::Util::getConfig(void)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_40 [8];
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0011e3c8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0011e3c8), iVar2 != 0)) {
    DAT_0011e388 = &PTR__table_0011b790;
    DAT_0011e390 = 0;
    DAT_0011e398 = 0;
    DAT_0011e3a0 = 0;
    DAT_0011e3b0 = 0;
    DAT_0011e3b8 = 0;
    DAT_0011e3a8 = &DAT_0011e3b0;
    DAT_0011e3c0 = 0;
    __cxa_atexit(toml::v2::table::~table,&DAT_0011e388,&DAT_0011e380);
    __cxa_guard_release(&DAT_0011e3c8);
  }
  if (DAT_0011e3d0 != -1) {
    local_38 = &local_30;
    local_30 = auStack_40;
    std::__call_once((ulong *)&DAT_0011e3d0,&local_38,
                     std::
                     __call_once_proxy<std::tuple<vendor::oculus::hardware::catty::V1_0::implementation::Util::getConfig()::__0&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0011e388;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010b7f8  toml::v2::impl::noex::utf8_buffered_reader::read_next  size=304

/* toml::v2::impl::noex::utf8_buffered_reader::read_next() */

utf8_buffered_reader * __thiscall
toml::v2::impl::noex::utf8_buffered_reader::read_next(utf8_buffered_reader *this)

{
  long lVar1;
  utf8_buffered_reader *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  lVar1 = (**(code **)(**(long **)(this + 8) + 0x18))();
  if (*(char *)(lVar1 + 0x30) != '\0') {
    return (utf8_buffered_reader *)0x0;
  }
  lVar1 = *(long *)(this + 0x380);
  if (lVar1 != 0) {
    *(long *)(this + 0x380) = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      return *(utf8_buffered_reader **)(this + 0x378);
    }
    return this + (((*(long *)(this + 0x370) - lVar1) + *(long *)(this + 0x368) + 1U) % 0x47) * 0xc
                  + 0x10;
  }
  uVar5 = *(ulong *)(this + 0x368);
  puVar3 = *(undefined8 **)(this + 0x378);
  if (uVar5 == 0) {
    if (puVar3 == (undefined8 *)0x0) goto LAB_0010b910;
LAB_0010b8f0:
    *(ulong *)(this + 0x368) = uVar5 + 1;
  }
  else {
    if (puVar3 == (undefined8 *)0x0) {
      return (utf8_buffered_reader *)0x0;
    }
    if (uVar5 < 0x47) goto LAB_0010b8f0;
    lVar1 = *(long *)(this + 0x370);
    *(long *)(this + 0x370) = lVar1 + 1;
    uVar5 = (lVar1 + 0x47U) % 0x47;
  }
  uVar4 = *puVar3;
  *(undefined4 *)(this + uVar5 * 0xc + 0x18) = *(undefined4 *)(puVar3 + 1);
  *(undefined8 *)(this + uVar5 * 0xc + 0x10) = uVar4;
LAB_0010b910:
  puVar2 = (utf8_buffered_reader *)(**(code **)(**(long **)(this + 8) + 8))();
  *(utf8_buffered_reader **)(this + 0x378) = puVar2;
  return puVar2;
}


// ==== 0010b928  toml::v2::impl::noex::utf8_buffered_reader::peek_eof  size=16

/* toml::v2::impl::noex::utf8_buffered_reader::peek_eof() const */

void __thiscall toml::v2::impl::noex::utf8_buffered_reader::peek_eof(utf8_buffered_reader *this)

{
                    /* WARNING: Could not recover jumptable at 0x0010b934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x10))();
  return;
}


// ==== 0010b938  toml::v2::impl::noex::utf8_buffered_reader::error  size=16

/* toml::v2::impl::noex::utf8_buffered_reader::error() */

void __thiscall toml::v2::impl::noex::utf8_buffered_reader::error(utf8_buffered_reader *this)

{
                    /* WARNING: Could not recover jumptable at 0x0010b944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x18))();
  return;
}


// ==== 0010b948  std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,OVR::OS::PollAction(int,int)>::~__func  size=4

/* std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,
   std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,
   OVR::OS::PollAction (int, int)>::~__func() */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,OVR::OS::PollAction(int,int)>
::~__func(__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::__0,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::__0>,OVR::OS::PollAction(int,int)>
          *this)

{
  (*(code *)PTR_operator_delete_0011d030)();
  return;
}


// ==== 0010b94c  std::__call_once_proxy<std::tuple<vendor::oculus::hardware::catty::V1_0::implementation::Util::getConfig()::$_0&&>>  size=508

/* void 
   std::__call_once_proxy<std::tuple<vendor::oculus::hardware::catty::V1_0::implementation::Util::getConfig()::$_0&&>
   >(void*) */

void std::
     __call_once_proxy<std::tuple<vendor::oculus::hardware::catty::V1_0::implementation::Util::getConfig()::__0&&>>
               (void)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  ulong extraout_x1;
  long lVar5;
  byte *pbVar6;
  vector<char,std::allocator<char>> *extraout_x8;
  long *plVar7;
  ulong uVar8;
  void *__dest;
  ulong uVar9;
  void *pvVar10;
  undefined1 auVar11 [16];
  vector<char,std::allocator<char>> vStack_22a0;
  undefined7 uStack_229f;
  vector<char,std::allocator<char>> vStack_2298;
  undefined7 uStack_2297;
  void *pvStack_2290;
  ulong uStack_2288;
  ulong uStack_2280;
  void *pvStack_2278;
  undefined7 uStack_2270;
  undefined1 uStack_2269;
  undefined7 uStack_2268;
  undefined1 auStack_2260 [8192];
  long alStack_260 [2];
  long alStack_250 [15];
  long lStack_1d8;
  undefined8 auStack_1a8 [17];
  undefined8 uStack_120;
  undefined4 uStack_118;
  long lStack_108;
  undefined1 *puStack_100;
  code *pcStack_f8;
  undefined8 local_a8;
  ulong local_a0;
  void *local_98;
  vector<char,std::allocator<char>> local_90 [8];
  ulong local_88;
  void *local_80;
  long *local_78;
  undefined8 **local_70;
  undefined8 *local_68;
  long local_60;
  undefined1 local_58;
  char local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  toml::v2::impl::noex::do_parse_file(local_90,"/vendor/etc/catty.cfg",0x15);
  plVar7 = local_78;
  pvVar10 = local_80;
  plVar4 = DAT_0011e3a0;
  if (local_50 == '\0') {
    local_80 = (void *)0x0;
    local_78 = (long *)0x0;
    DAT_0011e390 = local_88;
    DAT_0011e398 = pvVar10;
    DAT_0011e3a0 = plVar7;
    if (plVar4 != (long *)0x0) {
      plVar7 = plVar4 + 1;
      do {
        lVar5 = *plVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
        if (bVar2) {
          *plVar7 = lVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (lVar5 == 0) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        std::__shared_weak_count::__release_weak();
      }
    }
    local_88 = 0;
    FUN_0010a3f0(0x11e3a8,DAT_0011e3b0);
    DAT_0011e3a8 = local_70;
    DAT_0011e3b0 = local_68;
    DAT_0011e3b8 = local_60;
    if (local_60 == 0) {
      DAT_0011e3a8 = &DAT_0011e3b0;
    }
    else {
      local_70 = &local_68;
      local_68[2] = &DAT_0011e3b0;
      local_68 = (undefined8 *)0x0;
      local_60 = 0;
    }
    DAT_0011e3c0 = local_58;
    goto LAB_0010bb0c;
  }
  if (((byte)local_90[0] & 1) == 0) {
    uVar8 = (ulong)((byte)local_90[0] >> 1);
    pvVar10 = (void *)((ulong)local_90 | 1);
  }
  else {
    local_a8 = 0;
    local_a0 = 0;
    local_98 = (void *)0x0;
    uVar8 = local_88;
    if (0xffffffffffffffef < local_88) {
      auVar11 = std::__basic_string_common<true>::__throw_length_error();
      uVar8 = auVar11._8_8_;
      pcStack_f8 = toml::v2::impl::noex::do_parse_file;
      lVar3 = tpidr_el0;
      lStack_108 = *(long *)(lVar3 + 0x28);
      uStack_2280 = 0;
      pvStack_2278 = (void *)0x0;
      uStack_2288 = 0;
      puStack_100 = &stack0xffffffffffffffc0;
      if (0xffffffffffffffef < uVar8) {
        std::__basic_string_common<true>::__throw_length_error();
        goto LAB_0010bf48;
      }
      if (uVar8 < 0x17) {
        pvVar10 = (void *)((ulong)&uStack_2288 | 1);
        uStack_2288 = (ulong)(byte)(auVar11._8_4_ << 1);
        if (uVar8 != 0) goto LAB_0010bbd0;
      }
      else {
        uVar9 = uVar8 + 0x10 & 0xfffffffffffffff0;
        pvVar10 = operator_new(uVar9);
        uStack_2288 = uVar9 | 1;
        uStack_2280 = uVar8;
        pvStack_2278 = pvVar10;
LAB_0010bbd0:
        memcpy(pvVar10,auVar11._0_8_,uVar8);
      }
      *(undefined1 *)((long)pvVar10 + uVar8) = 0;
      auStack_1a8[0] = 0x11c420;
      alStack_260[1] = 0;
      alStack_260[0] = 0x11c3f8;
      std::ios_base::init((ios *)auStack_1a8);
      uStack_118 = 0xffffffff;
      alStack_260[0] = 0x11c388;
      uStack_120 = 0;
      auStack_1a8[0] = 0x11c3b0;
      filebuf::filebuf((filebuf *)alStack_250);
      (**(code **)(alStack_250[0] + 0x18))((filebuf *)alStack_250,auStack_2260,0x2000);
      pbVar6 = (byte *)0xe;
      FUN_0010bf4c(alStack_260,(byte *)&uStack_2288,0xe);
      if (lStack_1d8 == 0) {
        string::string<decltype(nullptr)>
                  ((string *)&vStack_22a0,"File could not be opened for reading",pbVar6);
        plVar4 = (long *)operator_new(0x30);
        plVar7 = plVar4 + 1;
        *plVar7 = 0;
        plVar4[2] = 0;
        *plVar4 = (long)&PTR____shared_ptr_emplace_0011c4c0;
        plVar4[5] = (long)pvStack_2278;
        plVar4[4] = uStack_2280;
        plVar4[3] = uStack_2288;
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar2) {
            *plVar7 = *plVar7 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        *(undefined8 *)(extraout_x8 + 0x18) = 0;
        *(long **)(extraout_x8 + 0x20) = plVar4 + 3;
        extraout_x8[0x40] = (vector<char,std::allocator<char>>)0x1;
        *extraout_x8 = vStack_22a0;
        *(void **)(extraout_x8 + 0x10) = pvStack_2290;
        *(ulong *)(extraout_x8 + 8) = CONCAT71(uStack_2297,vStack_2298);
        *(ulong *)(extraout_x8 + 1) = CONCAT17(vStack_2298,uStack_229f);
        *(long **)(extraout_x8 + 0x28) = plVar4;
        do {
          lVar5 = *plVar7;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar2) {
            *plVar7 = lVar5 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
LAB_0010be48:
        uStack_2268 = 0;
        uStack_2269 = 0;
        uStack_2270 = 0;
        pvStack_2278 = (void *)0x0;
        uStack_2280 = 0;
        uStack_2288 = 0;
        pvStack_2290 = (void *)0x0;
        uStack_2297 = 0;
        vStack_2298 = (vector<char,std::allocator<char>>)0x0;
        uStack_229f = 0;
        vStack_22a0 = (vector<char,std::allocator<char>>)0x0;
        if (lVar5 == 0) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          std::__shared_weak_count::__release_weak();
        }
        pvVar10 = pvStack_2290;
        if (((byte)vStack_22a0 & 1) != 0) {
LAB_0010bec8:
          operator_delete(pvVar10);
        }
      }
      else {
        std::istream::tellg();
        if (extraout_x1 == 0xffffffffffffffff) {
          string::string<decltype(nullptr)>
                    ((string *)&vStack_22a0,"Could not determine file size",pbVar6);
          plVar4 = (long *)operator_new(0x30);
          plVar7 = plVar4 + 1;
          *plVar7 = 0;
          plVar4[2] = 0;
          *plVar4 = (long)&PTR____shared_ptr_emplace_0011c4c0;
          plVar4[5] = (long)pvStack_2278;
          plVar4[4] = uStack_2280;
          plVar4[3] = uStack_2288;
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
            if (bVar2) {
              *plVar7 = *plVar7 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          *(undefined8 *)(extraout_x8 + 0x18) = 0;
          *(long **)(extraout_x8 + 0x20) = plVar4 + 3;
          extraout_x8[0x40] = (vector<char,std::allocator<char>>)0x1;
          *extraout_x8 = vStack_22a0;
          *(void **)(extraout_x8 + 0x10) = pvStack_2290;
          *(ulong *)(extraout_x8 + 8) = CONCAT71(uStack_2297,vStack_2298);
          *(ulong *)(extraout_x8 + 1) = CONCAT17(vStack_2298,uStack_229f);
          *(long **)(extraout_x8 + 0x28) = plVar4;
          do {
            lVar5 = *plVar7;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
            if (bVar2) {
              *plVar7 = lVar5 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          goto LAB_0010be48;
        }
        std::istream::seekg(alStack_260,0,0);
        if ((long)extraout_x1 < 0x200001) {
          vStack_2298 = (vector<char,std::allocator<char>>)0x0;
          uStack_2297 = 0;
          pvStack_2290 = (void *)0x0;
          vStack_22a0 = (vector<char,std::allocator<char>>)0x0;
          uStack_229f = 0;
          if (extraout_x1 == 0) {
            lVar5 = 0;
          }
          else {
            vector<char,std::allocator<char>>::__append(&vStack_22a0,extraout_x1);
            lVar5 = CONCAT71(uStack_229f,vStack_22a0);
          }
          std::istream::read((char *)alStack_260,lVar5);
          toml::v2::noex::parse
                    ((undefined8 *)extraout_x8,(noex *)CONCAT71(uStack_229f,vStack_22a0),
                     CONCAT71(uStack_2297,vStack_2298) - (long)CONCAT71(uStack_229f,vStack_22a0),
                     (byte *)&uStack_2288);
          if ((void *)CONCAT71(uStack_229f,vStack_22a0) == (void *)0x0) goto LAB_0010bed4;
          vStack_2298 = vStack_22a0;
          uStack_2297 = uStack_229f;
          pvVar10 = (void *)CONCAT71(uStack_229f,vStack_22a0);
          goto LAB_0010bec8;
        }
        toml::v2::noex::parse<char>((undefined8 *)extraout_x8,alStack_260,(byte *)&uStack_2288);
      }
LAB_0010bed4:
      auStack_1a8[0] = 0x11c3b0;
      alStack_260[0] = 0x11c388;
      filebuf::~filebuf((filebuf *)alStack_250);
      std::istream::~istream((istream *)alStack_260);
      std::ios::~ios((ios *)auStack_1a8);
      if ((uStack_2288 & 1) != 0) {
        operator_delete(pvStack_2278);
      }
      if (*(long *)(lVar3 + 0x28) == lStack_108) {
        return;
      }
LAB_0010bf48:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  local_98 = (void *)0x0;
  local_a0 = 0;
  local_a8 = 0;
  if (uVar8 < 0x17) {
    __dest = (void *)((ulong)&local_a8 | 1);
    local_a8 = (ulong)(byte)((int)uVar8 << 1);
    if (uVar8 != 0) goto LAB_0010baa4;
  }
  else {
    uVar9 = uVar8 + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar9);
    local_a8 = uVar9 | 1;
    local_a0 = uVar8;
    local_98 = __dest;
LAB_0010baa4:
    memcpy(__dest,pvVar10,uVar8);
  }
  *(undefined1 *)((long)__dest + uVar8) = 0;
  pvVar10 = local_98;
  if ((local_a8 & 1) == 0) {
    pvVar10 = (void *)((long)&local_a8 + 1);
  }
  __android_log_print(5,0,"Could not load config file (%s): %s","/vendor/etc/catty.cfg",pvVar10);
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
LAB_0010bb0c:
  toml::v2::noex::parse_result::destroy((parse_result *)local_90);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010bb48  toml::v2::impl::noex::do_parse_file  size=1028

/* toml::v2::impl::noex::do_parse_file(std::basic_string_view<char, std::char_traits<char> >) */

void toml::v2::impl::noex::do_parse_file
               (vector<char,std::allocator<char>> *param_1,void *param_2,ulong param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  ulong extraout_x1;
  long lVar5;
  byte *pbVar6;
  long *plVar7;
  void *pvVar8;
  ulong uVar9;
  vector<char,std::allocator<char>> local_21f0;
  undefined7 uStack_21ef;
  vector<char,std::allocator<char>> local_21e8;
  undefined7 uStack_21e7;
  void *local_21e0;
  ulong local_21d8;
  ulong uStack_21d0;
  void *local_21c8;
  undefined7 local_21c0;
  undefined1 uStack_21b9;
  undefined7 uStack_21b8;
  undefined1 auStack_21b0 [8192];
  long local_1b0 [2];
  long local_1a0 [15];
  long local_128;
  undefined8 local_f8 [17];
  undefined8 local_70;
  undefined4 local_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uStack_21d0 = 0;
  local_21c8 = (void *)0x0;
  local_21d8 = 0;
  if (0xffffffffffffffef < param_3) {
    std::__basic_string_common<true>::__throw_length_error();
    goto LAB_0010bf48;
  }
  if (param_3 < 0x17) {
    pvVar8 = (void *)((ulong)&local_21d8 | 1);
    local_21d8 = (ulong)(byte)((int)param_3 << 1);
    if (param_3 != 0) goto LAB_0010bbd0;
  }
  else {
    uVar9 = param_3 + 0x10 & 0xfffffffffffffff0;
    pvVar8 = operator_new(uVar9);
    local_21d8 = uVar9 | 1;
    uStack_21d0 = param_3;
    local_21c8 = pvVar8;
LAB_0010bbd0:
    memcpy(pvVar8,param_2,param_3);
  }
  *(undefined1 *)((long)pvVar8 + param_3) = 0;
  local_f8[0] = 0x11c420;
  local_1b0[1] = 0;
  local_1b0[0] = 0x11c3f8;
  std::ios_base::init((ios *)local_f8);
  local_68 = 0xffffffff;
  local_1b0[0] = 0x11c388;
  local_70 = 0;
  local_f8[0] = 0x11c3b0;
  std::filebuf::filebuf((filebuf *)local_1a0);
  (**(code **)(local_1a0[0] + 0x18))((filebuf *)local_1a0,auStack_21b0,0x2000);
  pbVar6 = (byte *)0xe;
  FUN_0010bf4c(local_1b0,(byte *)&local_21d8,0xe);
  if (local_128 == 0) {
    std::string::string<decltype(nullptr)>
              ((string *)&local_21f0,"File could not be opened for reading",pbVar6);
    plVar4 = (long *)operator_new(0x30);
    plVar7 = plVar4 + 1;
    *plVar7 = 0;
    plVar4[2] = 0;
    *plVar4 = (long)&PTR____shared_ptr_emplace_0011c4c0;
    plVar4[5] = (long)local_21c8;
    plVar4[4] = uStack_21d0;
    plVar4[3] = local_21d8;
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar2) {
        *plVar7 = *plVar7 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(long **)(param_1 + 0x20) = plVar4 + 3;
    param_1[0x40] = (vector<char,std::allocator<char>>)0x1;
    *param_1 = local_21f0;
    *(void **)(param_1 + 0x10) = local_21e0;
    *(ulong *)(param_1 + 8) = CONCAT71(uStack_21e7,local_21e8);
    *(ulong *)(param_1 + 1) = CONCAT17(local_21e8,uStack_21ef);
    *(long **)(param_1 + 0x28) = plVar4;
    do {
      lVar5 = *plVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar2) {
        *plVar7 = lVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
LAB_0010be48:
    uStack_21b8 = 0;
    uStack_21b9 = 0;
    local_21c0 = 0;
    local_21c8 = (void *)0x0;
    uStack_21d0 = 0;
    local_21d8 = 0;
    local_21e0 = (void *)0x0;
    uStack_21e7 = 0;
    local_21e8 = (vector<char,std::allocator<char>>)0x0;
    uStack_21ef = 0;
    local_21f0 = (vector<char,std::allocator<char>>)0x0;
    if (lVar5 == 0) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      std::__shared_weak_count::__release_weak();
    }
    pvVar8 = local_21e0;
    if (((byte)local_21f0 & 1) != 0) {
LAB_0010bec8:
      operator_delete(pvVar8);
    }
  }
  else {
    std::istream::tellg();
    if (extraout_x1 == 0xffffffffffffffff) {
      std::string::string<decltype(nullptr)>
                ((string *)&local_21f0,"Could not determine file size",pbVar6);
      plVar4 = (long *)operator_new(0x30);
      plVar7 = plVar4 + 1;
      *plVar7 = 0;
      plVar4[2] = 0;
      *plVar4 = (long)&PTR____shared_ptr_emplace_0011c4c0;
      plVar4[5] = (long)local_21c8;
      plVar4[4] = uStack_21d0;
      plVar4[3] = local_21d8;
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
        if (bVar2) {
          *plVar7 = *plVar7 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(long **)(param_1 + 0x20) = plVar4 + 3;
      param_1[0x40] = (vector<char,std::allocator<char>>)0x1;
      *param_1 = local_21f0;
      *(void **)(param_1 + 0x10) = local_21e0;
      *(ulong *)(param_1 + 8) = CONCAT71(uStack_21e7,local_21e8);
      *(ulong *)(param_1 + 1) = CONCAT17(local_21e8,uStack_21ef);
      *(long **)(param_1 + 0x28) = plVar4;
      do {
        lVar5 = *plVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
        if (bVar2) {
          *plVar7 = lVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto LAB_0010be48;
    }
    std::istream::seekg(local_1b0,0,0);
    if ((long)extraout_x1 < 0x200001) {
      local_21e8 = (vector<char,std::allocator<char>>)0x0;
      uStack_21e7 = 0;
      local_21e0 = (void *)0x0;
      local_21f0 = (vector<char,std::allocator<char>>)0x0;
      uStack_21ef = 0;
      if (extraout_x1 == 0) {
        lVar5 = 0;
      }
      else {
        std::vector<char,std::allocator<char>>::__append(&local_21f0,extraout_x1);
        lVar5 = CONCAT71(uStack_21ef,local_21f0);
      }
      std::istream::read((char *)local_1b0,lVar5);
      v2::noex::parse((undefined8 *)param_1,(noex *)CONCAT71(uStack_21ef,local_21f0),
                      CONCAT71(uStack_21e7,local_21e8) - (long)CONCAT71(uStack_21ef,local_21f0),
                      (byte *)&local_21d8);
      if ((void *)CONCAT71(uStack_21ef,local_21f0) == (void *)0x0) goto LAB_0010bed4;
      local_21e8 = local_21f0;
      uStack_21e7 = uStack_21ef;
      pvVar8 = (void *)CONCAT71(uStack_21ef,local_21f0);
      goto LAB_0010bec8;
    }
    v2::noex::parse<char>((undefined8 *)param_1,local_1b0,(byte *)&local_21d8);
  }
LAB_0010bed4:
  local_f8[0] = 0x11c3b0;
  local_1b0[0] = 0x11c388;
  std::filebuf::~filebuf((filebuf *)local_1a0);
  std::istream::~istream((istream *)local_1b0);
  std::ios::~ios((ios *)local_f8);
  if ((local_21d8 & 1) != 0) {
    operator_delete(local_21c8);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0010bf48:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010bf4c  FUN_0010bf4c  size=92

void FUN_0010bf4c(long *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  std::filebuf::open((filebuf *)(param_1 + 2),(char *)pbVar1,param_3 | 8);
  std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*param_1 + -0x18));
  return;
}


// ==== 0010bfa8  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1,byte *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  size_t __n;
  undefined8 *extraout_x8;
  long lVar5;
  string *__dest;
  ulong uVar6;
  undefined1 auStack_5a0 [16];
  undefined **appuStack_590 [11];
  long *plStack_538;
  byte bStack_530;
  void *pvStack_520;
  long *plStack_508;
  char cStack_500;
  parser apStack_4f8 [1168];
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
    auStack_5a0 = std::__basic_string_common<true>::__throw_length_error();
    pcStack_58 = toml::v2::noex::parse;
    lVar4 = tpidr_el0;
    lStack_68 = *(long *)(lVar4 + 0x28);
    puStack_60 = &stack0xffffffffffffffd0;
    toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::
    utf8_reader<std::basic_string_view<char,std::char_traits<char>>&,std::string>
              ((utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *)appuStack_590,
               (undefined8 *)auStack_5a0,param_2);
    toml::v2::impl::noex::parser::parser(apStack_4f8,appuStack_590);
    toml::v2::impl::noex::parser::operator_cast_to_parse_result(extraout_x8,apStack_4f8);
    toml::v2::impl::noex::parser::~parser(apStack_4f8);
    appuStack_590[0] = &PTR_source_path_0011ca28;
    if (cStack_500 != '\0') {
      if (plStack_508 != (long *)0x0) {
        plVar1 = plStack_508 + 1;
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
          (**(code **)(*plStack_508 + 0x10))(plStack_508);
          std::__shared_weak_count::__release_weak();
        }
      }
      if ((bStack_530 & 1) != 0) {
        operator_delete(pvStack_520);
      }
    }
    if (plStack_538 != (long *)0x0) {
      plVar1 = plStack_538 + 1;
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
        (**(code **)(*plStack_538 + 0x10))(plStack_538);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (*(long *)(lVar4 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_0010c024;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar6);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar6 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_0010c024:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 0010c040  toml::v2::noex::parse  size=272

/* toml::v2::noex::parse(std::basic_string_view<char, std::char_traits<char> >, std::string&&) */

void __thiscall
toml::v2::noex::parse(undefined8 *param_1,noex *this,undefined8 param_3,byte *param_4)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  noex *local_570;
  undefined8 uStack_568;
  undefined **local_560 [11];
  long *local_508;
  byte local_500;
  void *local_4f0;
  long *local_4d8;
  char local_4d0;
  parser apStack_4c8 [1168];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_570 = this;
  uStack_568 = param_3;
  impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::
  utf8_reader<std::basic_string_view<char,std::char_traits<char>>&,std::string>
            ((utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *)local_560,
             &local_570,param_4);
  impl::noex::parser::parser(apStack_4c8,local_560);
  impl::noex::parser::operator_cast_to_parse_result(param_1,apStack_4c8);
  impl::noex::parser::~parser(apStack_4c8);
  local_560[0] = &PTR_source_path_0011ca28;
  if (local_4d0 != '\0') {
    if (local_4d8 != (long *)0x0) {
      plVar1 = local_4d8 + 1;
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
        (**(code **)(*local_4d8 + 0x10))(local_4d8);
        std::__shared_weak_count::__release_weak();
      }
    }
    if ((local_500 & 1) != 0) {
      operator_delete(local_4f0);
    }
  }
  if (local_508 != (long *)0x0) {
    plVar1 = local_508 + 1;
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
      (**(code **)(*local_508 + 0x10))(local_508);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c150  toml::v2::noex::parse<char>  size=272

/* toml::v2::noex::parse_result toml::v2::noex::parse<char>(std::istream&, std::string&&) */

void toml::v2::noex::parse<char>(undefined8 *param_1_00,long *param_2,byte *param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined **local_550 [9];
  long *local_508;
  byte local_500;
  void *local_4f0;
  long *local_4d8;
  char local_4d0;
  parser apStack_4c8 [1168];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  impl::noex::utf8_reader<std::istream>::utf8_reader<std::istream&,std::string>
            ((utf8_reader<std::istream> *)local_550,param_2,param_3);
  impl::noex::parser::parser(apStack_4c8,local_550);
  impl::noex::parser::operator_cast_to_parse_result(param_1_00,apStack_4c8);
  impl::noex::parser::~parser(apStack_4c8);
  local_550[0] = &PTR_source_path_0011ca68;
  if (local_4d0 != '\0') {
    if (local_4d8 != (long *)0x0) {
      plVar1 = local_4d8 + 1;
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
        (**(code **)(*local_4d8 + 0x10))(local_4d8);
        std::__shared_weak_count::__release_weak();
      }
    }
    if ((local_500 & 1) != 0) {
      operator_delete(local_4f0);
    }
  }
  if (local_508 != (long *)0x0) {
    plVar1 = local_508 + 1;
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
      (**(code **)(*local_508 + 0x10))(local_508);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c260  std::ifstream::~ifstream  size=76

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  *(undefined8 *)this = 0x11c388;
  *(undefined8 *)(this + 0xb8) = 0x11c3b0;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  return;
}


// ==== 0010c2ac  std::filebuf::filebuf  size=252

/* std::filebuf::filebuf() */

void __thiscall std::filebuf::filebuf(filebuf *this)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 uVar4;
  locale alStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::streambuf::streambuf((streambuf *)this);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined ***)this = &PTR__filebuf_0011c440;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9f) = 0;
  std::locale::locale(alStack_40,(locale *)(this + 8));
  uVar3 = std::locale::has_facet((id *)alStack_40);
  std::locale::~locale(alStack_40);
  if ((uVar3 & 1) != 0) {
    std::locale::locale(alStack_40,(locale *)(this + 8));
    uVar4 = std::locale::use_facet((id *)alStack_40);
    *(undefined8 *)(this + 0x80) = uVar4;
    std::locale::~locale(alStack_40);
    bVar2 = (**(code **)(**(long **)(this + 0x80) + 0x38))();
    this[0xa2] = (filebuf)(bVar2 & 1);
  }
  (**(code **)(*(long *)this + 0x18))(this,0,0x1000);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c3a8  std::ifstream::~ifstream  size=84

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  *(undefined8 *)this = 0x11c388;
  *(undefined8 *)(this + 0xb8) = 0x11c3b0;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  operator_delete(this);
  return;
}


// ==== 0010c3fc  std::ifstream::~ifstream  size=88

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined8 *)this_00 = 0x11c388;
  *(undefined8 *)(this_00 + 0xb8) = 0x11c3b0;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  return;
}


// ==== 0010c454  std::ifstream::~ifstream  size=96

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined8 *)this_00 = 0x11c388;
  *(undefined8 *)(this_00 + 0xb8) = 0x11c3b0;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  operator_delete(this_00);
  return;
}


// ==== 0010c4b4  std::filebuf::~filebuf  size=88

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  *(undefined ***)this = &PTR__filebuf_0011c440;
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


// ==== 0010c50c  std::filebuf::~filebuf  size=36

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  ~filebuf(this);
  operator_delete(this);
  return;
}


// ==== 0010c530  std::filebuf::imbue  size=240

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


// ==== 0010c620  std::filebuf::setbuf  size=248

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
      goto LAB_0010c6b0;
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
LAB_0010c6b0:
  this[0xa1] = (filebuf)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  return this;
}


// ==== 0010c718  std::filebuf::seekoff  size=192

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
      if ((iVar2 != 0) || (2 < param_3)) goto LAB_0010c7ac;
      _Var3 = iVar1 * param_2;
      if (iVar1 < 1) {
        _Var3 = 0;
      }
      iVar1 = fseeko((FILE *)param_1[0xf],_Var3,param_3);
      if (iVar1 == 0) {
        _Var3 = ftello((FILE *)param_1[0xf]);
        lVar4 = param_1[0x11];
        goto LAB_0010c7ac;
      }
    }
    lVar4 = 0;
  }
  _Var3 = -1;
LAB_0010c7ac:
  auVar5._8_8_ = _Var3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}


// ==== 0010c7d8  std::filebuf::seekpos  size=112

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


// ==== 0010c848  std::filebuf::sync  size=496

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
        if (iVar3 != 0) goto LAB_0010c9d8;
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
        if (iVar3 == -1) goto LAB_0010ca04;
      }
      do {
        iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x28))
                          (*(long **)(this + 0x80),this + 0x88,*(long *)(this + 0x40),
                           *(long *)(this + 0x40) + *(long *)(this + 0x60),&local_50);
        __n = local_50 - (long)*(void **)(this + 0x40);
        sVar4 = fwrite(*(void **)(this + 0x40),1,__n,*(FILE **)(this + 0x78));
        if (sVar4 != __n) goto LAB_0010c9d8;
      } while (iVar3 == 1);
      if ((iVar3 == 2) || (iVar3 = fflush(*(FILE **)(this + 0x78)), iVar3 != 0)) {
LAB_0010c9d8:
        uVar5 = 0xffffffff;
        goto LAB_0010ca04;
      }
    }
  }
  uVar5 = 0;
LAB_0010ca04:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 0010ca38  std::filebuf::underflow  size=632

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
    goto LAB_0010cc78;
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
    if (pbVar8 != (byte *)0x0) goto LAB_0010cad4;
LAB_0010cae4:
    pbVar8 = (byte *)((ulong)local_4c | 1);
    *(undefined1 **)(this + 0x10) = local_4c;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (bVar2) goto LAB_0010cad8;
LAB_0010caf8:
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
    if (pbVar8 == (byte *)0x0) goto LAB_0010cae4;
LAB_0010cad4:
    if (!bVar2) goto LAB_0010caf8;
LAB_0010cad8:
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
          if (local_58 == pbVar8) goto LAB_0010cca0;
        }
LAB_0010cc58:
        *(byte **)(this + 0x18) = pbVar8;
        *(byte **)(this + 0x20) = local_58;
        goto LAB_0010cc5c;
      }
    }
    else {
      sVar4 = fread((void *)(*(long *)(this + 0x10) + __n),1,
                    (*(long *)(this + 0x20) - *(long *)(this + 0x10)) - __n,*(FILE **)(this + 0x78))
      ;
      if (sVar4 != 0) {
        pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
        local_58 = pbVar8 + sVar4;
        goto LAB_0010cc58;
      }
    }
LAB_0010cca0:
    uVar6 = 0xffffffff;
  }
  else {
LAB_0010cc5c:
    uVar6 = (ulong)*pbVar8;
  }
  if (*(undefined1 **)(this + 0x10) == local_4c) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
LAB_0010cc78:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0010ccb0  std::filebuf::pbackfail  size=96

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


// ==== 0010cd10  std::filebuf::overflow  size=476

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
LAB_0010cdbc:
      iVar4 = 0;
      if (param_1 != -1) {
        iVar4 = param_1;
      }
      goto LAB_0010cea0;
    }
    if (this[0xa2] == (filebuf)0x0) {
      local_68 = *(long *)(this + 0x40);
      plVar6 = *(long **)(this + 0x80);
      if (plVar6 == (long *)0x0) {
LAB_0010cee8:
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
            goto LAB_0010cda4;
          }
          if ((1 < uVar3) ||
             (sVar5 = local_68 - (long)*(void **)(this + 0x40),
             sVar7 = fwrite(*(void **)(this + 0x40),1,sVar5,*(FILE **)(this + 0x78)), sVar7 != sVar5
             )) break;
          if (uVar3 != 1) goto LAB_0010cdb4;
          plVar6 = *(long **)(this + 0x80);
          *(void **)(this + 0x28) = local_70;
          *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x30);
          if (plVar6 == (long *)0x0) goto LAB_0010cee8;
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
LAB_0010cda4:
      sVar5 = fwrite(__ptr,1,sVar7,__s);
      if (sVar5 == sVar7) {
LAB_0010cdb4:
        *(void **)(this + 0x28) = pvVar9;
        *(void **)(this + 0x30) = pvVar9;
        *(undefined8 *)(this + 0x38) = uVar1;
        goto LAB_0010cdbc;
      }
    }
  }
  iVar4 = -1;
LAB_0010cea0:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 0010ceec  std::filebuf::close  size=120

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


// ==== 0010cf64  std::__throw_bad_cast  size=12

/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0010cf70  std::filebuf::__write_mode  size=104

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


// ==== 0010cfd8  std::filebuf::open  size=344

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
      goto switchD_0010d03c_caseD_2;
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
switchD_0010d03c_caseD_14:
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
      goto switchD_0010d03c_caseD_14;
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
switchD_0010d03c_caseD_2:
  return pFVar3;
}


// ==== 0010d130  std::__shared_ptr_emplace<std::string_const,std::allocator<std::string_const>>::~__shared_ptr_emplace  size=60

/* std::__shared_ptr_emplace<std::string const, std::allocator<std::string const>
   >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<std::string_const,std::allocator<std::string_const>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<std::string_const,std::allocator<std::string_const>> *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_0011c4c0;
  if (((byte)this[0x18] & 1) != 0) {
    operator_delete(*(void **)(this + 0x28));
  }
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 0010d16c  std::__shared_ptr_emplace<std::string_const,std::allocator<std::string_const>>::~__shared_ptr_emplace  size=68

/* std::__shared_ptr_emplace<std::string const, std::allocator<std::string const>
   >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<std::string_const,std::allocator<std::string_const>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<std::string_const,std::allocator<std::string_const>> *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_0011c4c0;
  if (((byte)this[0x18] & 1) != 0) {
    operator_delete(*(void **)(this + 0x28));
  }
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0010d1b0  FUN_0010d1b0  size=20

void FUN_0010d1b0(long param_1)

{
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_1 + 0x28));
  return;
}


// ==== 0010d1c4  std::vector<char,std::allocator<char>>::__append  size=300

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
    goto LAB_0010d2bc;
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
    if (uVar7 != 0) goto LAB_0010d264;
    local_70 = (void *)0x0;
  }
  else {
    uVar7 = 0x7fffffffffffffff;
LAB_0010d264:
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
LAB_0010d2bc:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010d2f0  std::vector<char,std::allocator<char>>::__swap_out_circular_buffer  size=120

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


// ==== 0010d368  toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::utf8_reader<std::basic_string_view<char,std::char_traits<char>>&,std::string>  size=244

/* toml::v2::impl::noex::utf8_reader<std::basic_string_view<char, std::char_traits<char> >
   >::utf8_reader<std::basic_string_view<char, std::char_traits<char> >&, std::string
   >(std::basic_string_view<char, std::char_traits<char> >&, std::string&&) */

void __thiscall
toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::
utf8_reader<std::basic_string_view<char,std::char_traits<char>>&,std::string>
          (utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *this,
          undefined8 *param_1,byte *param_2)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  *(undefined ***)this = &PTR_source_path_0011ca28;
  utf8_byte_stream<std::basic_string_view<char,std::char_traits<char>>>::utf8_byte_stream
            ((undefined8 *)(this + 8),(short *)*param_1,param_1[1]);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x48] = (utf8_reader<std::basic_string_view<char,std::char_traits<char>>>)0x0;
  this[0x90] = (utf8_reader<std::basic_string_view<char,std::char_traits<char>>>)0x0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  this[0x60] = (utf8_reader<std::basic_string_view<char,std::char_traits<char>>>)0x0;
  *(undefined8 *)(this + 0x38) = 0x1000100000000;
  *(undefined8 *)(this + 0x40) = 1;
  *(undefined8 *)(this + 0x30) = 0x10001;
  uVar2 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar2 = *(ulong *)(param_2 + 8);
  }
  if (uVar2 != 0) {
    puVar5 = (undefined8 *)operator_new(0x30);
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = &PTR____shared_ptr_emplace_0011c4c0;
    uVar9 = *(undefined8 *)(param_2 + 8);
    uVar8 = *(undefined8 *)param_2;
    puVar5[5] = *(undefined8 *)(param_2 + 0x10);
    puVar5[4] = uVar9;
    puVar5[3] = uVar8;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    plVar7 = *(long **)(this + 0x58);
    *(undefined8 **)(this + 0x50) = puVar5 + 3;
    *(undefined8 **)(this + 0x58) = puVar5;
    if (plVar7 != (long *)0x0) {
      plVar1 = plVar7 + 1;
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
        (**(code **)(*plVar7 + 0x10))(plVar7);
        std::__shared_weak_count::__release_weak();
        return;
      }
    }
  }
  return;
}


// ==== 0010d45c  toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::~utf8_reader  size=76

/* toml::v2::impl::noex::utf8_reader<std::basic_string_view<char, std::char_traits<char> >
   >::~utf8_reader() */

void __thiscall
toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::~utf8_reader
          (utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR_source_path_0011ca28;
  if ((this[0x90] != (utf8_reader<std::basic_string_view<char,std::char_traits<char>>>)0x0) &&
     (FUN_0010a398((long)(this + 0x80)), ((byte)this[0x60] & 1) != 0)) {
    operator_delete(*(void **)(this + 0x70));
  }
  FUN_0010a398((long)(this + 0x50));
  return;
}


// ==== 0010d4a8  toml::v2::impl::noex::parser::parser  size=696

/* toml::v2::impl::noex::parser::parser(toml::v2::impl::noex::utf8_reader_interface&&) */

void __thiscall toml::v2::impl::noex::parser::parser(parser *this,undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  ulong uVar5;
  parser *ppVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  
  *(undefined ***)this = &PTR_source_path_0011c340;
  *(undefined8 **)(this + 8) = param_1;
  memset(this + 0x10,0,0x354);
  *(undefined8 *)(this + 0x370) = 0;
  *(long *)(this + 0x368) = 0;
  *(undefined8 *)(this + 0x380) = 0;
  *(undefined8 *)(this + 0x378) = 0;
  *(undefined8 *)(this + 0x3a0) = 0;
  *(undefined8 *)(this + 0x398) = 0;
  *(undefined ***)(this + 0x388) = &PTR__table_0011b790;
  *(parser **)(this + 0x3a8) = this + 0x3b0;
  *(undefined8 *)(this + 0x390) = 0;
  *(undefined8 *)(this + 0x3b8) = 0;
  *(undefined8 *)(this + 0x3b0) = 0;
  this[0x3c0] = (parser)0x0;
  *(undefined4 *)(this + 0x3c8) = 0x10001;
  *(undefined8 *)(this + 0x3d8) = 0;
  *(undefined8 *)(this + 0x3d0) = 0;
  *(undefined8 *)(this + 1000) = 0;
  *(undefined8 *)(this + 0x3e0) = 0;
  *(undefined8 *)(this + 0x3f8) = 0;
  *(undefined8 *)(this + 0x3f0) = 0;
  *(undefined8 *)(this + 0x408) = 0;
  *(undefined8 *)(this + 0x400) = 0;
  *(undefined8 *)(this + 0x418) = 0;
  *(undefined8 *)(this + 0x410) = 0;
  *(undefined8 *)(this + 0x428) = 0;
  *(undefined8 *)(this + 0x420) = 0;
  *(undefined8 *)(this + 0x431) = 0;
  *(undefined8 *)(this + 0x429) = 0;
  this[0x439] = (parser)0x1;
  this[0x488] = (parser)0x0;
  this[0x458] = (parser)0x0;
  *(undefined8 *)(this + 0x450) = 0;
  *(undefined8 *)(this + 0x448) = 0;
  *(undefined8 *)(this + 0x440) = 0;
  puVar4 = (undefined8 *)(**(code **)*param_1)(param_1);
  uVar7 = *puVar4;
  lVar8 = puVar4[1];
  if (lVar8 != 0) {
    plVar9 = (long *)(lVar8 + 8);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar3) {
        *plVar9 = *plVar9 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  plVar9 = *(long **)(this + 0x3a0);
  *(undefined8 *)(this + 0x390) = 0x1000100010001;
  *(undefined8 *)(this + 0x398) = uVar7;
  *(long *)(this + 0x3a0) = lVar8;
  if (plVar9 != (long *)0x0) {
    plVar1 = plVar9 + 1;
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
      (**(code **)(*plVar9 + 0x10))(plVar9);
      std::__shared_weak_count::__release_weak();
    }
  }
  uVar5 = (**(code **)(**(long **)(this + 8) + 0x10))();
  if ((uVar5 & 1) != 0) goto LAB_0010d5d0;
  lVar8 = (**(code **)(**(long **)(this + 8) + 0x18))();
  if (*(char *)(lVar8 + 0x30) == '\0') {
    lVar8 = *(long *)(this + 0x380);
    if (lVar8 == 0) {
      uVar5 = *(ulong *)(this + 0x368);
      puVar4 = *(undefined8 **)(this + 0x378);
      if (uVar5 == 0) {
        if (puVar4 != (undefined8 *)0x0) {
LAB_0010d728:
          *(ulong *)(this + 0x368) = uVar5 + 1;
          goto LAB_0010d730;
        }
      }
      else {
        if (puVar4 == (undefined8 *)0x0) goto LAB_0010d600;
        if (uVar5 < 0x47) goto LAB_0010d728;
        lVar8 = *(long *)(this + 0x370);
        *(long *)(this + 0x370) = lVar8 + 1;
        uVar5 = (lVar8 + 0x47U) % 0x47;
LAB_0010d730:
        uVar7 = *puVar4;
        *(undefined4 *)(this + uVar5 * 0xc + 0x18) = *(undefined4 *)(puVar4 + 1);
        *(undefined8 *)(this + uVar5 * 0xc + 0x10) = uVar7;
      }
      ppVar6 = (parser *)(**(code **)(**(long **)(this + 8) + 8))();
      *(parser **)(this + 0x378) = ppVar6;
    }
    else {
      *(long *)(this + 0x380) = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        ppVar6 = *(parser **)(this + 0x378);
      }
      else {
        ppVar6 = this + (((*(long *)(this + 0x370) - lVar8) + *(long *)(this + 0x368) + 1U) % 0x47)
                        * 0xc + 0x10;
      }
    }
  }
  else {
LAB_0010d600:
    ppVar6 = (parser *)0x0;
  }
  *(parser **)(this + 0x3d0) = ppVar6;
  lVar8 = (**(code **)(**(long **)(this + 8) + 0x18))(*(long **)(this + 8));
  if (*(char *)(lVar8 + 0x30) != '\0') {
    puVar4 = (undefined8 *)(**(code **)(**(long **)(this + 8) + 0x18))();
    std::__optional_storage_base<toml::v2::noex::parse_error,false>::
    __assign_from<std::__optional_move_assign_base<toml::v2::noex::parse_error,false>>
              ((__optional_storage_base<toml::v2::noex::parse_error,false> *)(this + 0x458),puVar4);
    return;
  }
  if (*(long *)(this + 0x3d0) != 0) {
    parse_document(this);
  }
LAB_0010d5d0:
  update_region_ends((long *)(this + 0x388));
  return;
}


// ==== 0010d760  toml::v2::impl::noex::parser::operator.cast.to.parse_result  size=192

/* toml::v2::impl::noex::parser::operator toml::v2::noex::parse_result() && */

void __thiscall
toml::v2::impl::noex::parser::operator_cast_to_parse_result(undefined8 *param_1,parser *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (this[0x488] != (parser)0x0) {
    *(undefined1 *)(param_1 + 8) = 1;
    uVar5 = *(undefined8 *)(this + 0x460);
    uVar4 = *(undefined8 *)(this + 0x458);
    param_1[2] = *(undefined8 *)(this + 0x468);
    param_1[1] = uVar5;
    *param_1 = uVar4;
    *(undefined8 *)(this + 0x468) = 0;
    uVar4 = *(undefined8 *)(this + 0x470);
    *(undefined8 *)(this + 0x460) = 0;
    *(undefined8 *)(this + 0x458) = 0;
    param_1[4] = *(undefined8 *)(this + 0x478);
    param_1[3] = uVar4;
    param_1[5] = *(undefined8 *)(this + 0x480);
    *(undefined8 *)(this + 0x480) = 0;
    *(undefined8 *)(this + 0x478) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  uVar4 = *(undefined8 *)(this + 0x390);
  param_1[2] = *(undefined8 *)(this + 0x398);
  param_1[1] = uVar4;
  param_1[3] = *(undefined8 *)(this + 0x3a0);
  *(undefined8 *)(this + 0x398) = 0;
  *(undefined8 *)(this + 0x390) = 0;
  *(undefined8 *)(this + 0x3a0) = 0;
  *param_1 = &PTR__table_0011b790;
  param_1[4] = *(undefined8 *)(this + 0x3a8);
  lVar2 = *(long *)(this + 0x3b0);
  plVar1 = param_1 + 5;
  *plVar1 = lVar2;
  lVar3 = *(long *)(this + 0x3b8);
  param_1[6] = lVar3;
  if (lVar3 == 0) {
    param_1[4] = plVar1;
  }
  else {
    *(long **)(lVar2 + 0x10) = plVar1;
    *(undefined8 *)(this + 0x3b8) = 0;
    *(parser **)(this + 0x3a8) = this + 0x3b0;
    *(undefined8 *)(this + 0x3b0) = 0;
  }
  *(parser *)(param_1 + 7) = this[0x3c0];
  return;
}


// ==== 0010d820  toml::v2::impl::noex::parser::~parser  size=164

/* toml::v2::impl::noex::parser::~parser() */

void __thiscall toml::v2::impl::noex::parser::~parser(parser *this)

{
  void *pvVar1;
  
  if ((this[0x488] != (parser)0x0) &&
     (FUN_0010a398((long)(this + 0x478)), ((byte)this[0x458] & 1) != 0)) {
    operator_delete(*(void **)(this + 0x468));
  }
  if (((byte)this[0x420] & 1) != 0) {
    operator_delete(*(void **)(this + 0x430));
  }
  pvVar1 = *(void **)(this + 0x408);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x410) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x3f0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x3f8) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(this + 0x3d8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x3e0) = pvVar1;
    operator_delete(pvVar1);
  }
  *(undefined ***)(this + 0x388) = &PTR__table_0011b790;
  FUN_0010a3f0((long)(this + 0x3a8),*(undefined8 **)(this + 0x3b0));
  *(undefined ***)(this + 0x388) = &PTR__node_0011b9c0;
  FUN_0010a398((long)(this + 0x398));
  return;
}


// ==== 0010d8c4  toml::v2::impl::noex::parser::parse_document  size=924

/* toml::v2::impl::noex::parser::parse_document() */

void __thiscall toml::v2::impl::noex::parser::parse_document(parser *this)

{
  parser *ppVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  parser *ppVar5;
  uint *puVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *local_b0;
  undefined8 uStack_a8;
  uint *local_a0;
  size_t sStack_98;
  uint *local_90;
  size_t sStack_88;
  char *local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar9 = *(undefined8 *)(this + 0x448);
  uVar8 = *(undefined8 *)(this + 0x440);
  *(undefined8 *)(this + 0x448) = 10;
  *(char **)(this + 0x440) = "root table";
  ppVar1 = this + 0x440;
  ppVar5 = this + 0x388;
  do {
    pcVar7 = "\\u007F";
    if (this[0x488] != (parser)0x0) goto LAB_0010dc24;
    uVar4 = consume_leading_whitespace(this);
    if ((((uVar4 & 1) == 0) && (uVar4 = consume_line_break(this), (uVar4 & 1) == 0)) &&
       (uVar4 = consume_comment(this), (uVar4 & 1) == 0)) {
      if (this[0x488] != (parser)0x0) goto LAB_0010dc24;
      puVar6 = *(uint **)(this + 0x3d0);
      uVar2 = *puVar6;
      if (uVar2 == 0x5b) {
        ppVar5 = parse_table_header(this);
      }
      else if (((uVar2 - 0x30 < 10) || ((uVar2 & 0xffffffdf) - 0x41 < 0x1a)) ||
              ((uVar2 - 0x22 < 0x3e &&
               ((1L << ((ulong)(uVar2 - 0x22) & 0x3f) & 0x2000000000000821U) != 0)))) {
        uStack_78 = *(undefined8 *)(this + 0x448);
        local_80 = *(char **)ppVar1;
        *(undefined8 *)(this + 0x448) = 0xe;
        *(char **)(this + 0x440) = "key-value pair";
        parse_key_value_pair_and_insert(this,(byte *)ppVar5);
        consume_leading_whitespace(this);
        if (this[0x488] != (parser)0x0) {
          *(undefined8 *)(this + 0x448) = uStack_78;
          *(char **)ppVar1 = local_80;
          goto LAB_0010dc24;
        }
        if (((*(long *)(this + 0x3d0) != 0) && (uVar4 = consume_comment(this), (uVar4 & 1) == 0)) &&
           (uVar4 = consume_line_break(this), (uVar4 & 1) == 0)) {
          sStack_88 = 0x27;
          local_90 = (uint *)0x104fd5;
          puVar6 = *(uint **)(this + 0x3d0);
          if (puVar6 == (uint *)0x0) {
            sStack_98 = 0;
            pcVar7 = &DAT_00105619;
          }
          else {
            uVar2 = *puVar6;
            if (uVar2 < 0x20) {
              pcVar7 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar2 * 2];
              sStack_98 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar2 * 0x10);
            }
            else if (uVar2 == 0x7f) {
              pcVar7 = "\\u007F";
              sStack_98 = 6;
            }
            else {
              pcVar7 = (char *)(puVar6 + 1);
              if (*(char *)((long)puVar6 + 7) == '\0') {
                sStack_98 = strlen(pcVar7);
              }
              else {
                sStack_98 = 4;
              }
            }
          }
          uStack_a8 = 1;
          local_b0 = &UNK_00104d42;
          local_a0 = (uint *)pcVar7;
          set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                    (this,&local_90,&local_a0,&local_b0);
        }
        *(undefined8 *)(this + 0x448) = uStack_78;
        *(char **)ppVar1 = local_80;
      }
      else {
        uStack_78 = 0x34;
        local_80 = "expected keys, tables, whitespace or comments, saw \'";
        if (puVar6 == (uint *)0x0) {
          sStack_88 = 0;
          pcVar7 = &DAT_00105619;
        }
        else {
          uVar2 = *puVar6;
          if (uVar2 < 0x20) {
            pcVar7 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar2 * 2];
            sStack_88 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar2 * 0x10);
          }
          else if (uVar2 == 0x7f) {
            sStack_88 = 6;
          }
          else {
            pcVar7 = (char *)(puVar6 + 1);
            if (*(char *)((long)puVar6 + 7) == '\0') {
              sStack_88 = strlen(pcVar7);
            }
            else {
              sStack_88 = 4;
            }
          }
        }
        sStack_98 = 1;
        local_a0 = (uint *)&UNK_00104d42;
        local_90 = (uint *)pcVar7;
        set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                  (this,&local_80,&local_90,&local_a0);
      }
    }
  } while (*(long *)(this + 0x3d0) != 0);
  *(int *)(this + 0x394) = *(int *)(this + 0x3c8) + 0x10000;
  if (((ppVar5 != (parser *)0x0) && (ppVar5 != this + 0x388)) &&
     ((*(ushort *)(ppVar5 + 0xc) < *(ushort *)(ppVar5 + 8) ||
      ((*(ushort *)(ppVar5 + 0xc) == *(ushort *)(ppVar5 + 8) &&
       (*(ushort *)(ppVar5 + 0xe) <= *(ushort *)(ppVar5 + 10))))))) {
    *(int *)(ppVar5 + 0xc) = *(int *)(this + 0x3c8) + 0x10000;
  }
LAB_0010dc24:
  *(undefined8 *)(this + 0x448) = uVar9;
  *(undefined8 *)ppVar1 = uVar8;
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010dc60  toml::v2::impl::noex::parser::update_region_ends  size=276

/* toml::v2::impl::noex::parser::update_region_ends(toml::v2::node&) */

void toml::v2::impl::noex::parser::update_region_ends(long *param_1)

{
  bool bVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  uint uVar7;
  
  bVar2 = (**(code **)(*param_1 + 0x10))();
  if (bVar2 < 3) {
    if (bVar2 == 1) {
      if ((char)param_1[7] == '\0') {
        plVar6 = (long *)param_1[4];
        while (plVar6 != param_1 + 5) {
          update_region_ends((long *)plVar6[7]);
          plVar3 = (long *)plVar6[1];
          if ((long *)plVar6[1] == (long *)0x0) {
            plVar3 = plVar6 + 2;
            bVar1 = *(long **)*plVar3 != plVar6;
            plVar6 = (long *)*plVar3;
            if (bVar1) {
              do {
                lVar4 = *plVar3;
                plVar3 = (long *)(lVar4 + 0x10);
                plVar6 = (long *)*plVar3;
              } while (*plVar6 != lVar4);
            }
          }
          else {
            do {
              plVar6 = plVar3;
              plVar3 = (long *)*plVar6;
            } while ((long *)*plVar6 != (long *)0x0);
          }
        }
      }
    }
    else {
      plVar3 = (long *)param_1[5];
      uVar5 = *(uint *)((long)param_1 + 0xc);
      uVar7 = uVar5 >> 0x10;
      for (plVar6 = (long *)param_1[4]; plVar6 != plVar3; plVar6 = plVar6 + 1) {
        update_region_ends((long *)*plVar6);
        lVar4 = *plVar6;
        if (((uVar5 & 0xffff) < (uint)*(ushort *)(lVar4 + 0xc)) ||
           (((uint)*(ushort *)(lVar4 + 0xc) == (uVar5 & 0xffff) &&
            (uVar7 < *(ushort *)(lVar4 + 0xe))))) {
          uVar5 = *(uint *)(lVar4 + 0xc);
          uVar7 = uVar5 >> 0x10;
        }
      }
      *(uint *)((long)param_1 + 0xc) = uVar5 & 0xffff | uVar7 << 0x10;
    }
  }
  return;
}


// ==== 0010dd74  std::__optional_storage_base<toml::v2::noex::parse_error,false>::__assign_from<std::__optional_move_assign_base<toml::v2::noex::parse_error,false>>  size=292

/* void std::__optional_storage_base<toml::v2::noex::parse_error,
   false>::__assign_from<std::__optional_move_assign_base<toml::v2::noex::parse_error, false>
   >(std::__optional_move_assign_base<toml::v2::noex::parse_error, false>&&) */

void __thiscall
std::__optional_storage_base<toml::v2::noex::parse_error,false>::
__assign_from<std::__optional_move_assign_base<toml::v2::noex::parse_error,false>>
          (__optional_storage_base<toml::v2::noex::parse_error,false> *this,undefined8 *param_1)

{
  long *plVar1;
  __optional_storage_base<toml::v2::noex::parse_error,false> _Var2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  _Var2 = this[0x30];
  if (_Var2 == *(__optional_storage_base<toml::v2::noex::parse_error,false> *)(param_1 + 6)) {
    if (_Var2 != (__optional_storage_base<toml::v2::noex::parse_error,false>)0x0) {
      if (((byte)*this & 1) == 0) {
        *(undefined2 *)this = 0;
      }
      else {
        **(undefined1 **)(this + 0x10) = 0;
        *(undefined8 *)(this + 8) = 0;
        if (((byte)*this & 1) != 0) {
          operator_delete(*(void **)(this + 0x10));
          *(undefined8 *)this = 0;
        }
      }
      uVar8 = param_1[1];
      uVar7 = *param_1;
      *(undefined8 *)(this + 0x10) = param_1[2];
      *(undefined8 *)(this + 8) = uVar8;
      *(undefined8 *)this = uVar7;
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      *(undefined8 *)(this + 0x18) = param_1[3];
      uVar7 = param_1[4];
      uVar8 = param_1[5];
      param_1[4] = 0;
      param_1[5] = 0;
      plVar6 = *(long **)(this + 0x28);
      *(undefined8 *)(this + 0x20) = uVar7;
      *(undefined8 *)(this + 0x28) = uVar8;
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
    }
  }
  else {
    if (_Var2 != (__optional_storage_base<toml::v2::noex::parse_error,false>)0x0) {
      __optional_destruct_base<toml::v2::noex::parse_error,false>::reset
                ((__optional_destruct_base<toml::v2::noex::parse_error,false> *)this);
      return;
    }
    uVar8 = param_1[1];
    uVar7 = *param_1;
    *(undefined8 *)(this + 0x10) = param_1[2];
    *(undefined8 *)(this + 8) = uVar8;
    *(undefined8 *)this = uVar7;
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    *(undefined8 *)(this + 0x18) = param_1[3];
    *(undefined8 *)(this + 0x20) = param_1[4];
    *(undefined8 *)(this + 0x28) = param_1[5];
    param_1[4] = 0;
    param_1[5] = 0;
    this[0x30] = (__optional_storage_base<toml::v2::noex::parse_error,false>)0x1;
  }
  return;
}


// ==== 0010de98  std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset  size=64

/* std::__optional_destruct_base<toml::v2::noex::parse_error, false>::reset() */

void __thiscall
std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset
          (__optional_destruct_base<toml::v2::noex::parse_error,false> *this)

{
  if (this[0x30] != (__optional_destruct_base<toml::v2::noex::parse_error,false>)0x0) {
    FUN_0010a398((long)(this + 0x20));
    if (((byte)*this & 1) != 0) {
      operator_delete(*(void **)(this + 0x10));
    }
    this[0x30] = (__optional_destruct_base<toml::v2::noex::parse_error,false>)0x0;
  }
  return;
}


// ==== 0010ded8  toml::v2::impl::noex::parser::consume_leading_whitespace  size=104

/* toml::v2::impl::noex::parser::consume_leading_whitespace() */

undefined8 __thiscall toml::v2::impl::noex::parser::consume_leading_whitespace(parser *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if (((*(int **)(this + 0x3d0) == (int *)0x0) || (this[0x488] != (parser)0x0)) ||
     (uVar1 = is_whitespace(**(int **)(this + 0x3d0)), (uVar1 & 1) == 0)) {
LAB_0010df30:
    uVar2 = 0;
  }
  else {
    do {
      advance(this);
      if (this[0x488] != (parser)0x0) goto LAB_0010df30;
    } while ((*(int **)(this + 0x3d0) != (int *)0x0) &&
            (uVar1 = is_whitespace(**(int **)(this + 0x3d0)), (uVar1 & 1) != 0));
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 0010df40  toml::v2::impl::noex::parser::consume_line_break  size=372

/* toml::v2::impl::noex::parser::consume_line_break() */

void __thiscall toml::v2::impl::noex::parser::consume_line_break(parser *this)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  uint *puVar5;
  char *__s;
  undefined *local_70;
  undefined8 uStack_68;
  uint *local_60;
  size_t sStack_58;
  char *local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*(int **)(this + 0x3d0) != (int *)0x0) && (this[0x488] == (parser)0x0)) {
    iVar1 = **(int **)(this + 0x3d0);
    if (iVar1 - 10U < 4) {
      if (iVar1 != 0xd) {
LAB_0010e030:
        advance(this);
        bVar4 = this[0x488] == (parser)0x0;
        goto LAB_0010df78;
      }
      advance(this);
      if (this[0x488] == (parser)0x0) {
        puVar5 = *(uint **)(this + 0x3d0);
        if (puVar5 == (uint *)0x0) {
          bVar4 = true;
          goto LAB_0010df78;
        }
        if (*puVar5 == 10) goto LAB_0010e030;
        uStack_48 = 0x12;
        local_50 = "expected \\n, saw \'";
        uVar2 = *puVar5;
        if (uVar2 < 0x20) {
          __s = (&PTR_s__u0000_0011c4e8)[(ulong)uVar2 * 2];
          sStack_58 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar2 * 0x10);
        }
        else if (uVar2 == 0x7f) {
          __s = "\\u007F";
          sStack_58 = 6;
        }
        else {
          __s = (char *)(puVar5 + 1);
          if (*(char *)((long)puVar5 + 7) == '\0') {
            sStack_58 = strlen(__s);
          }
          else {
            sStack_58 = 4;
          }
        }
        uStack_68 = 1;
        local_70 = &UNK_00104d42;
        local_60 = (uint *)__s;
        set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                  (this,&local_50,&local_60,&local_70);
      }
    }
    else if ((iVar1 - 0x2028U < 2) || (iVar1 == 0x85)) goto LAB_0010e030;
  }
  bVar4 = false;
LAB_0010df78:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar4);
}


// ==== 0010e0b4  toml::v2::impl::noex::parser::consume_comment  size=324

/* toml::v2::impl::noex::parser::consume_comment() */

void __thiscall toml::v2::impl::noex::parser::consume_comment(parser *this)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (((*(int **)(this + 0x3d0) == (int *)0x0) || (this[0x488] != (parser)0x0)) ||
     (**(int **)(this + 0x3d0) != 0x23)) {
    uVar4 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(this + 0x448);
    uVar5 = *(undefined8 *)(this + 0x440);
    *(undefined8 *)(this + 0x448) = 7;
    *(char **)(this + 0x440) = "comment";
    do {
      advance(this);
      if (this[0x488] != (parser)0x0) goto LAB_0010e1e4;
      if ((*(long *)(this + 0x3d0) == 0) || (uVar3 = consume_line_break(this), (uVar3 & 1) != 0)) {
        uVar4 = 1;
        goto LAB_0010e1e8;
      }
      if (this[0x488] != (parser)0x0) goto LAB_0010e1e4;
      uVar1 = **(uint **)(this + 0x3d0);
      if (((uVar1 < 9) || (uVar1 == 0x7f)) || (uVar1 != 9 && uVar1 < 0x20)) {
        uStack_48 = 0x44;
        local_50 = "control characters other than TAB (U+0009) are explicitly prohibited";
        goto LAB_0010e1d0;
      }
    } while (uVar1 >> 0xb != 0x1b);
    uStack_48 = 0x3f;
    local_50 = "unicode surrogates (U+D800 to U+DFFF) are explicitly prohibited";
LAB_0010e1d0:
    set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_50);
LAB_0010e1e4:
    uVar4 = 0;
LAB_0010e1e8:
    *(undefined8 *)(this + 0x448) = uVar6;
    *(undefined8 *)(this + 0x440) = uVar5;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0010e1f8  toml::v2::impl::noex::parser::parse_table_header  size=2960

/* toml::v2::impl::noex::parser::parse_table_header() */

parser * __thiscall toml::v2::impl::noex::parser::parse_table_header(parser *this)

{
  long *plVar1;
  parser *ppVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  parser pVar5;
  ushort uVar6;
  bool bVar7;
  size_t __n;
  long lVar8;
  bool bVar9;
  char cVar10;
  ulong uVar11;
  ulong uVar12;
  parser *ppVar13;
  undefined8 *puVar14;
  int iVar15;
  uint *puVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  long *plVar20;
  uint uVar21;
  parser *ppVar22;
  byte *pbVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  char *local_100;
  undefined8 uStack_f8;
  undefined *local_f0;
  undefined8 uStack_e8;
  parser *local_e0;
  ulong uStack_d8;
  undefined *local_d0;
  undefined8 uStack_c8;
  parser *local_c0;
  size_t sStack_b8;
  parser *local_b0;
  ulong uStack_a8;
  undefined8 local_a0;
  parser *local_90;
  ulong uStack_88;
  undefined8 local_80;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  if (this[0x488] != (parser)0x0) {
    ppVar22 = (parser *)0x0;
    goto LAB_0010e42c;
  }
  uVar25 = *(undefined8 *)(this + 0x448);
  uVar24 = *(undefined8 *)(this + 0x440);
  *(undefined8 *)(this + 0x448) = 0xc;
  *(char **)(this + 0x440) = "table header";
  uVar4 = *(undefined4 *)(*(long *)(this + 0x3d0) + 8);
  uStack_88 = 0;
  local_80 = 0;
  local_90 = (parser *)0x0;
  advance(this);
  ppVar22 = (parser *)0x0;
  if (this[0x488] == (parser)0x0) {
    if (*(long *)(this + 0x3d0) == 0) {
LAB_0010e3f4:
      uStack_a8 = 0x17;
      local_b0 = (parser *)0x104d4e;
LAB_0010e404:
      set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_b0);
    }
    else {
      uVar11 = consume_leading_whitespace(this);
      if (*(int **)(this + 0x3d0) == (int *)0x0) {
LAB_0010e3ec:
        if (this[0x488] != (parser)0x0) goto LAB_0010e418;
        goto LAB_0010e3f4;
      }
      iVar15 = **(int **)(this + 0x3d0);
      if (iVar15 == 0x5b) {
        if ((uVar11 & 1) == 0) {
          advance(this);
          if (this[0x488] == (parser)0x0) {
            if (*(long *)(this + 0x3d0) == 0) goto LAB_0010e3f4;
            consume_leading_whitespace(this);
            if (*(int **)(this + 0x3d0) == (int *)0x0) goto LAB_0010e3ec;
            iVar15 = **(int **)(this + 0x3d0);
            bVar7 = true;
            goto LAB_0010e2c4;
          }
          goto LAB_0010e418;
        }
        if (this[0x488] != (parser)0x0) goto LAB_0010e418;
        uStack_a8 = 0x50;
        local_b0 = (parser *)0x104da6;
        goto LAB_0010e404;
      }
      bVar7 = false;
LAB_0010e2c4:
      if (iVar15 == 0x5d) {
        if (this[0x488] == (parser)0x0) {
          uStack_a8 = 0x35;
          local_b0 = (parser *)0x105298;
          goto LAB_0010e404;
        }
      }
      else {
        start_recording(this,1);
        parse_key(&local_b0,this);
        FUN_001110f0((__vector_base<std::string,std::allocator<std::string>> *)&local_90);
        local_80 = local_a0;
        uStack_88 = uStack_a8;
        uStack_a8 = 0;
        local_a0 = 0;
        local_90 = local_b0;
        local_b0 = (parser *)0x0;
        std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
                  ((__vector_base<std::string,std::allocator<std::string>> *)&local_b0);
        stop_recording(this,1);
        ppVar22 = (parser *)0x0;
        if (this[0x488] != (parser)0x0) goto LAB_0010e41c;
        consume_leading_whitespace(this);
        if (this[0x488] == (parser)0x0) {
          puVar16 = *(uint **)(this + 0x3d0);
          if (puVar16 == (uint *)0x0) goto LAB_0010e3f4;
          if (*puVar16 == 0x5d) {
            if (bVar7) {
              advance(this);
              if (this[0x488] != (parser)0x0) goto LAB_0010e418;
              puVar16 = *(uint **)(this + 0x3d0);
              if (puVar16 == (uint *)0x0) goto LAB_0010e3f4;
              if (*puVar16 != 0x5d) goto LAB_0010e460;
            }
            advance(this);
            if (this[0x488] == (parser)0x0) {
              lVar17 = *(long *)(this + 0x3d0);
              if (lVar17 == 0) {
                ppVar22 = this + 0x3c8;
                uVar21 = *(ushort *)(this + 0x3ca) + 1;
              }
              else {
                uVar21 = (uint)*(ushort *)(lVar17 + 10);
                ppVar22 = (parser *)(lVar17 + 8);
              }
              uVar6 = *(ushort *)ppVar22;
              consume_leading_whitespace(this);
              if (((*(long *)(this + 0x3d0) == 0) ||
                  (uVar11 = consume_comment(this), (uVar11 & 1) != 0)) ||
                 (uVar11 = consume_line_break(this), (uVar11 & 1) != 0)) {
                uVar21 = (uint)uVar6 | uVar21 << 0x10;
                ppVar22 = this + 0x388;
                if (uStack_88 - (long)local_90 != 0x18) {
                  uVar11 = 0;
                  do {
                    pVar5 = local_90[uVar11 * 0x18];
                    if (((byte)pVar5 & 1) == 0) {
                      local_b0 = local_90 + uVar11 * 0x18 + 1;
                      uStack_a8 = (ulong)((byte)pVar5 >> 1);
                    }
                    else {
                      uStack_a8 = *(ulong *)(local_90 + uVar11 * 0x18 + 8);
                      local_b0 = *(parser **)(local_90 + uVar11 * 0x18 + 0x10);
                    }
                    ppVar2 = ppVar22 + 0x20;
                    ppVar13 = (parser *)FUN_0010b398((long)ppVar2,&local_b0);
                    if ((ppVar22 + 0x28 == ppVar13) ||
                       (ppVar22 = *(parser **)(ppVar13 + 0x38), ppVar22 == (parser *)0x0)) {
                      ppVar22 = local_90 + uVar11 * 0x18;
                      local_b0 = (parser *)operator_new(0x40);
                      *(undefined ***)local_b0 = &PTR__table_0011b790;
                      *(undefined8 *)(local_b0 + 8) = 0;
                      *(undefined8 *)(local_b0 + 0x10) = 0;
                      *(undefined8 *)(local_b0 + 0x18) = 0;
                      *(undefined8 *)(local_b0 + 0x28) = 0;
                      *(undefined8 *)(local_b0 + 0x30) = 0;
                      local_b0[0x38] = (parser)0x0;
                      *(parser **)(local_b0 + 0x20) = local_b0 + 0x28;
                      plVar20 = FUN_001111b4((long *)ppVar2,(byte *)ppVar22,(string *)ppVar22,
                                             (long *)&local_b0);
                      ppVar22 = (parser *)plVar20[7];
                      local_b0 = ppVar22;
                      if (*(undefined8 **)(this + 0x3e0) < *(undefined8 **)(this + 1000)) {
                        **(undefined8 **)(this + 0x3e0) = ppVar22;
                        *(long *)(this + 0x3e0) = *(long *)(this + 0x3e0) + 8;
                      }
                      else {
                        FUN_0011126c((long *)(this + 0x3d8),&local_b0);
                      }
                      puVar14 = (undefined8 *)(**(code **)**(undefined8 **)(this + 8))();
                      uVar3 = *puVar14;
                      lVar17 = puVar14[1];
                      if (lVar17 != 0) {
                        plVar20 = (long *)(lVar17 + 8);
                        do {
                          cVar10 = '\x01';
                          bVar9 = (bool)ExclusiveMonitorPass(plVar20,0x10);
                          if (bVar9) {
                            *plVar20 = *plVar20 + 1;
                            cVar10 = ExclusiveMonitorsStatus();
                          }
                        } while (cVar10 != '\0');
                      }
                      plVar20 = *(long **)(ppVar22 + 0x18);
                      *(ulong *)(ppVar22 + 8) = CONCAT44(uVar21,uVar4);
                      *(undefined8 *)(ppVar22 + 0x10) = uVar3;
                      *(long *)(ppVar22 + 0x18) = lVar17;
                      if (plVar20 != (long *)0x0) {
                        plVar1 = plVar20 + 1;
                        do {
                          lVar17 = *plVar1;
                          cVar10 = '\x01';
                          bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                          if (bVar9) {
                            *plVar1 = lVar17 + -1;
                            cVar10 = ExclusiveMonitorsStatus();
                          }
                        } while (cVar10 != '\0');
                        if (lVar17 == 0) {
                          (**(code **)(*plVar20 + 0x10))(plVar20);
                          std::__shared_weak_count::__release_weak();
                        }
                      }
                    }
                    else {
                      uVar12 = (**(code **)(*(long *)ppVar22 + 0x18))(ppVar22);
                      if ((uVar12 & 1) == 0) {
                        uVar12 = (**(code **)(*(long *)ppVar22 + 0x20))(ppVar22);
                        if ((uVar12 & 1) == 0) goto LAB_0010e970;
                        lVar17 = *(long *)(this + 0x408);
                        if (*(long *)(this + 0x410) - lVar17 == 0) goto LAB_0010e970;
                        uVar12 = 0;
                        while (*(parser **)(lVar17 + uVar12 * 8) != ppVar22) {
                          uVar12 = uVar12 + 1;
                          if ((ulong)(*(long *)(this + 0x410) - lVar17 >> 3) <= uVar12)
                          goto LAB_0010e970;
                        }
                        if (lVar17 == 0) goto LAB_0010e970;
                        ppVar22 = *(parser **)(*(long *)(ppVar22 + 0x28) + -8);
                      }
                    }
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < ((long)(uStack_88 - (long)local_90) >> 3) * -0x5555555555555555
                                    - 1U);
                }
                if ((*(byte *)(uStack_88 - 0x18) & 1) == 0) {
                  local_b0 = (parser *)(uStack_88 - 0x17);
                  uStack_a8 = (ulong)(*(byte *)(uStack_88 - 0x18) >> 1);
                }
                else {
                  uStack_a8 = *(ulong *)(uStack_88 - 0x10);
                  local_b0 = *(parser **)(uStack_88 - 8);
                }
                ppVar2 = ppVar22 + 0x20;
                ppVar13 = (parser *)FUN_0010b398((long)ppVar2,&local_b0);
                if ((ppVar22 + 0x28 == ppVar13) ||
                   (ppVar22 = *(parser **)(ppVar13 + 0x38), ppVar22 == (parser *)0x0)) {
                  if (bVar7) {
                    pbVar23 = (byte *)(uStack_88 - 0x18);
                    local_b0 = (parser *)operator_new(0x38);
                    *(undefined8 *)(local_b0 + 0x10) = 0;
                    *(undefined8 *)(local_b0 + 0x18) = 0;
                    *(undefined8 *)(local_b0 + 0x28) = 0;
                    *(undefined8 *)(local_b0 + 0x30) = 0;
                    *(undefined8 *)(local_b0 + 0x20) = 0;
                    *(undefined ***)local_b0 = &PTR__array_0011b660;
                    *(undefined8 *)(local_b0 + 8) = 0;
                    plVar20 = FUN_001111b4((long *)ppVar2,pbVar23,(string *)pbVar23,
                                           (long *)&local_b0);
                    local_b0 = (parser *)plVar20[7];
                    if (*(undefined8 **)(this + 0x410) == *(undefined8 **)(this + 0x418)) {
                      FUN_0011126c((long *)(this + 0x408),&local_b0);
                    }
                    else {
                      **(undefined8 **)(this + 0x410) = local_b0;
                      *(long *)(this + 0x410) = *(long *)(this + 0x410) + 8;
                    }
                    puVar14 = (undefined8 *)(**(code **)**(undefined8 **)(this + 8))();
                    uVar3 = *puVar14;
                    lVar17 = puVar14[1];
                    if (lVar17 != 0) {
                      plVar20 = (long *)(lVar17 + 8);
                      do {
                        cVar10 = '\x01';
                        bVar7 = (bool)ExclusiveMonitorPass(plVar20,0x10);
                        if (bVar7) {
                          *plVar20 = *plVar20 + 1;
                          cVar10 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar10 != '\0');
                    }
                    plVar20 = *(long **)(local_b0 + 0x18);
                    *(ulong *)(local_b0 + 8) = CONCAT44(uVar21,uVar4);
                    *(undefined8 *)(local_b0 + 0x10) = uVar3;
                    *(long *)(local_b0 + 0x18) = lVar17;
                    if (plVar20 != (long *)0x0) {
                      plVar1 = plVar20 + 1;
                      do {
                        lVar17 = *plVar1;
                        cVar10 = '\x01';
                        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                        if (bVar7) {
                          *plVar1 = lVar17 + -1;
                          cVar10 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar10 != '\0');
                      if (lVar17 == 0) {
                        (**(code **)(*plVar20 + 0x10))(plVar20);
                        std::__shared_weak_count::__release_weak();
                      }
                    }
                    ppVar22 = local_b0;
                    local_c0 = (parser *)operator_new(0x40);
                    *(undefined8 *)(local_c0 + 0x10) = 0;
                    *(undefined8 *)(local_c0 + 0x18) = 0;
                    *(undefined ***)local_c0 = &PTR__table_0011b790;
                    *(undefined8 *)(local_c0 + 8) = 0;
                    *(undefined8 *)(local_c0 + 0x28) = 0;
                    *(undefined8 *)(local_c0 + 0x30) = 0;
                    local_c0[0x38] = (parser)0x0;
                    *(parser **)(local_c0 + 0x20) = local_c0 + 0x28;
                    if (*(undefined8 **)(ppVar22 + 0x28) < *(undefined8 **)(ppVar22 + 0x30)) {
                      **(undefined8 **)(ppVar22 + 0x28) = local_c0;
                      *(long *)(ppVar22 + 0x28) = *(long *)(ppVar22 + 0x28) + 8;
                    }
                    else {
                      FUN_0010af84((long *)(ppVar22 + 0x20),&local_c0);
                    }
                    puVar14 = (undefined8 *)(**(code **)**(undefined8 **)(this + 8))();
                    uVar3 = *puVar14;
                    lVar17 = puVar14[1];
                    if (lVar17 != 0) {
                      plVar20 = (long *)(lVar17 + 8);
                      do {
                        cVar10 = '\x01';
                        bVar7 = (bool)ExclusiveMonitorPass(plVar20,0x10);
                        if (bVar7) {
                          *plVar20 = *plVar20 + 1;
                          cVar10 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar10 != '\0');
                    }
                    lVar19 = *(long *)(*(long *)(local_b0 + 0x28) + -8);
                    plVar20 = *(long **)(lVar19 + 0x18);
                    *(ulong *)(lVar19 + 8) = CONCAT44(uVar21,uVar4);
                    *(undefined8 *)(lVar19 + 0x10) = uVar3;
                    *(long *)(lVar19 + 0x18) = lVar17;
                    if (plVar20 != (long *)0x0) {
                      plVar1 = plVar20 + 1;
                      do {
                        lVar17 = *plVar1;
                        cVar10 = '\x01';
                        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                        if (bVar7) {
                          *plVar1 = lVar17 + -1;
                          cVar10 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar10 != '\0');
                      if (lVar17 == 0) {
                        (**(code **)(*plVar20 + 0x10))(plVar20);
                        std::__shared_weak_count::__release_weak();
                      }
                    }
                    lVar17 = *(long *)(local_b0 + 0x28);
LAB_0010eb58:
                    ppVar22 = *(parser **)(lVar17 + -8);
                  }
                  else {
                    pbVar23 = (byte *)(uStack_88 - 0x18);
                    local_b0 = (parser *)operator_new(0x40);
                    *(undefined8 *)(local_b0 + 0x10) = 0;
                    *(undefined8 *)(local_b0 + 0x18) = 0;
                    *(undefined ***)local_b0 = &PTR__table_0011b790;
                    *(undefined8 *)(local_b0 + 8) = 0;
                    *(undefined8 *)(local_b0 + 0x28) = 0;
                    *(undefined8 *)(local_b0 + 0x30) = 0;
                    local_b0[0x38] = (parser)0x0;
                    *(parser **)(local_b0 + 0x20) = local_b0 + 0x28;
                    plVar20 = FUN_001111b4((long *)ppVar2,pbVar23,(string *)pbVar23,
                                           (long *)&local_b0);
                    ppVar22 = (parser *)plVar20[7];
                    puVar14 = (undefined8 *)
                              (**(code **)**(undefined8 **)(this + 8))(*(undefined8 **)(this + 8));
                    uVar3 = *puVar14;
                    lVar17 = puVar14[1];
                    if (lVar17 != 0) {
                      plVar20 = (long *)(lVar17 + 8);
                      do {
                        cVar10 = '\x01';
                        bVar7 = (bool)ExclusiveMonitorPass(plVar20,0x10);
                        if (bVar7) {
                          *plVar20 = *plVar20 + 1;
                          cVar10 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar10 != '\0');
                    }
                    plVar20 = *(long **)(ppVar22 + 0x18);
                    *(long *)(ppVar22 + 0x18) = lVar17;
                    *(ulong *)(ppVar22 + 8) = CONCAT44(uVar21,uVar4);
                    *(undefined8 *)(ppVar22 + 0x10) = uVar3;
                    if (plVar20 != (long *)0x0) {
                      plVar1 = plVar20 + 1;
                      do {
                        lVar17 = *plVar1;
                        cVar10 = '\x01';
                        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                        if (bVar7) {
                          *plVar1 = lVar17 + -1;
                          cVar10 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar10 != '\0');
                      if (lVar17 == 0) {
                        (**(code **)(*plVar20 + 0x10))(plVar20);
                        std::__shared_weak_count::__release_weak();
                      }
                    }
                  }
                  goto LAB_0010e41c;
                }
                if (bVar7) {
                  uVar11 = (**(code **)(*(long *)ppVar22 + 0x20))(ppVar22);
                  if ((uVar11 & 1) != 0) {
                    lVar17 = *(long *)(this + 0x408);
                    if (*(long *)(this + 0x410) - lVar17 != 0) {
                      uVar11 = 0;
                      do {
                        if (*(parser **)(lVar17 + uVar11 * 8) == ppVar22) {
                          if (lVar17 != 0) {
                            local_b0 = (parser *)operator_new(0x40);
                            *(undefined8 *)(local_b0 + 0x10) = 0;
                            *(undefined8 *)(local_b0 + 0x18) = 0;
                            *(undefined ***)local_b0 = &PTR__table_0011b790;
                            *(undefined8 *)(local_b0 + 8) = 0;
                            *(undefined8 *)(local_b0 + 0x28) = 0;
                            *(undefined8 *)(local_b0 + 0x30) = 0;
                            local_b0[0x38] = (parser)0x0;
                            *(parser **)(local_b0 + 0x20) = local_b0 + 0x28;
                            if (*(undefined8 **)(ppVar22 + 0x28) < *(undefined8 **)(ppVar22 + 0x30))
                            {
                              **(undefined8 **)(ppVar22 + 0x28) = local_b0;
                              *(long *)(ppVar22 + 0x28) = *(long *)(ppVar22 + 0x28) + 8;
                            }
                            else {
                              FUN_0010af84((long *)(ppVar22 + 0x20),&local_b0);
                            }
                            puVar14 = (undefined8 *)(**(code **)**(undefined8 **)(this + 8))();
                            uVar3 = *puVar14;
                            lVar17 = puVar14[1];
                            if (lVar17 != 0) {
                              plVar20 = (long *)(lVar17 + 8);
                              do {
                                cVar10 = '\x01';
                                bVar7 = (bool)ExclusiveMonitorPass(plVar20,0x10);
                                if (bVar7) {
                                  *plVar20 = *plVar20 + 1;
                                  cVar10 = ExclusiveMonitorsStatus();
                                }
                              } while (cVar10 != '\0');
                            }
                            lVar19 = *(long *)(*(long *)(ppVar22 + 0x28) + -8);
                            plVar20 = *(long **)(lVar19 + 0x18);
                            *(ulong *)(lVar19 + 8) = CONCAT44(uVar21,uVar4);
                            *(undefined8 *)(lVar19 + 0x10) = uVar3;
                            *(long *)(lVar19 + 0x18) = lVar17;
                            if (plVar20 != (long *)0x0) {
                              plVar1 = plVar20 + 1;
                              do {
                                lVar17 = *plVar1;
                                cVar10 = '\x01';
                                bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                                if (bVar7) {
                                  *plVar1 = lVar17 + -1;
                                  cVar10 = ExclusiveMonitorsStatus();
                                }
                              } while (cVar10 != '\0');
                              if (lVar17 == 0) {
                                (**(code **)(*plVar20 + 0x10))(plVar20);
                                std::__shared_weak_count::__release_weak();
                              }
                            }
                            lVar17 = *(long *)(ppVar22 + 0x28);
                            goto LAB_0010eb58;
                          }
                          break;
                        }
                        uVar11 = uVar11 + 1;
                      } while (uVar11 < (ulong)(*(long *)(this + 0x410) - lVar17 >> 3));
                    }
                  }
                }
                else {
                  uVar11 = (**(code **)(*(long *)ppVar22 + 0x18))(ppVar22);
                  if ((uVar11 & 1) != 0) {
                    puVar14 = *(undefined8 **)(this + 0x3d8);
                    puVar18 = *(undefined8 **)(this + 0x3e0);
                    if ((puVar14 != puVar18) &&
                       (lVar17 = (long)puVar18 - (long)puVar14, lVar17 != 0)) {
                      uVar11 = 0;
                      do {
                        if ((parser *)*puVar14 == ppVar22) {
                          __n = (long)puVar18 + (-8 - (long)puVar14);
                          if (__n != 0) {
                            memmove(puVar14,puVar14 + 1,__n);
                          }
                          *(undefined8 **)(this + 0x3e0) = puVar14 + ((long)__n >> 3);
                          *(undefined4 *)(ppVar22 + 8) = uVar4;
                          *(uint *)(ppVar22 + 0xc) = uVar21;
                          goto LAB_0010e41c;
                        }
                        uVar11 = uVar11 + 1;
                        puVar14 = puVar14 + 1;
                      } while (uVar11 < (ulong)(lVar17 >> 3));
LAB_0010e970:
                      if (bVar7) goto LAB_0010ebb4;
                    }
                  }
                  cVar10 = (**(code **)(*(long *)ppVar22 + 0x10))(ppVar22);
                  if (cVar10 == '\x01') {
                    if (this[0x488] == (parser)0x0) {
                      uStack_a8 = 0x20;
                      local_b0 = (parser *)0x1054a7;
                      local_c0 = this + 0x421;
                      sStack_b8 = (ulong)((byte)this[0x420] >> 1);
                      if (((byte)this[0x420] & 1) != 0) {
                        local_c0 = *(parser **)(this + 0x430);
                        sStack_b8 = *(size_t *)(this + 0x428);
                      }
                      goto LAB_0010e4c0;
                    }
                    goto LAB_0010e418;
                  }
                }
LAB_0010ebb4:
                if (this[0x488] == (parser)0x0) {
                  uStack_a8 = 0x19;
                  local_b0 = (parser *)0x104f62;
                  uVar11 = (**(code **)(*(long *)ppVar22 + 0x10))(ppVar22);
                  uStack_c8 = 2;
                  local_d0 = &DAT_0010576f;
                  sStack_b8 = *(size_t *)(&UNK_0011c6f0 + (uVar11 & 0xff) * 0x10);
                  local_c0 = (parser *)(&PTR_DAT_0011c6e8)[(uVar11 & 0xff) * 2];
                  bVar9 = ((byte)this[0x420] & 1) != 0;
                  local_e0 = this + 0x421;
                  if (bVar9) {
                    local_e0 = *(parser **)(this + 0x430);
                  }
                  uStack_d8 = (ulong)((byte)this[0x420] >> 1);
                  if (bVar9) {
                    uStack_d8 = *(ulong *)(this + 0x428);
                  }
                  local_100 = "array-of-tables";
                  if (!bVar7) {
                    local_100 = "table";
                  }
                  uStack_f8 = 0xf;
                  if (!bVar7) {
                    uStack_f8 = 5;
                  }
                  uStack_e8 = 5;
                  local_f0 = &UNK_00104944;
                  set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                            (this,&local_b0,&local_c0,&local_d0,&local_e0,&local_f0,&local_100);
                }
              }
              else if (this[0x488] == (parser)0x0) {
                uStack_a8 = 0x27;
                local_b0 = (parser *)0x104fd5;
                puVar16 = *(uint **)(this + 0x3d0);
                if (puVar16 != (uint *)0x0) goto LAB_0010e478;
                sStack_b8 = 0;
                local_c0 = (parser *)&DAT_00105619;
                goto LAB_0010e4c0;
              }
            }
          }
          else {
LAB_0010e460:
            uStack_a8 = 0x13;
            local_b0 = (parser *)0x105440;
LAB_0010e478:
            uVar21 = *puVar16;
            if (uVar21 < 0x20) {
              local_c0 = (parser *)(&PTR_s__u0000_0011c4e8)[(ulong)uVar21 * 2];
              sStack_b8 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar21 * 0x10);
            }
            else if (uVar21 == 0x7f) {
              local_c0 = (parser *)0x10567e;
              sStack_b8 = 6;
            }
            else {
              ppVar22 = (parser *)(puVar16 + 1);
              local_c0 = ppVar22;
              if (*(char *)((long)puVar16 + 7) == '\0') {
                sStack_b8 = strlen((char *)ppVar22);
              }
              else {
                sStack_b8 = 4;
              }
            }
LAB_0010e4c0:
            uStack_c8 = 1;
            local_d0 = &UNK_00104d42;
            set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                      (this,&local_b0,&local_c0,&local_d0);
          }
        }
      }
    }
LAB_0010e418:
    ppVar22 = (parser *)0x0;
  }
LAB_0010e41c:
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_90);
  *(undefined8 *)(this + 0x448) = uVar25;
  *(undefined8 *)(this + 0x440) = uVar24;
LAB_0010e42c:
  if (*(long *)(lVar8 + 0x28) == local_70) {
    return ppVar22;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ed88  toml::v2::impl::noex::parser::parse_key_value_pair_and_insert  size=1412

/* toml::v2::impl::noex::parser::parse_key_value_pair_and_insert(toml::v2::table*) */

void __thiscall
toml::v2::impl::noex::parser::parse_key_value_pair_and_insert(parser *this,byte *param_1)

{
  long *plVar1;
  long lVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  char cVar6;
  char cVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  byte *pbVar11;
  byte *pbVar12;
  long *plVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined *local_f0;
  undefined8 uStack_e8;
  undefined *local_e0;
  undefined8 uStack_d8;
  parser *local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  long local_a0;
  long local_98;
  byte *local_88;
  byte *local_80;
  ulong uStack_78;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  if (this[0x488] == (parser)0x0) {
    uVar16 = *(undefined8 *)(this + 0x448);
    uVar15 = *(undefined8 *)(this + 0x440);
    *(undefined8 *)(this + 0x448) = 0xe;
    *(char **)(this + 0x440) = "key-value pair";
    parse_key_value_pair(&local_a0,this);
    if (this[0x488] == (parser)0x0) {
      if ((1 < (ulong)((local_98 - local_a0 >> 3) * -0x5555555555555555)) &&
         (local_98 - local_a0 != 0x18)) {
        uVar14 = 0;
code_r0x0010ee6c:
        pbVar11 = (byte *)(local_a0 + uVar14 * 0x18);
        bVar3 = *pbVar11;
        if ((bVar3 & 1) == 0) {
          local_80 = pbVar11 + 1;
          uStack_78 = (ulong)(bVar3 >> 1);
        }
        else {
          lVar10 = local_a0 + uVar14 * 0x18;
          uStack_78 = *(ulong *)(lVar10 + 8);
          local_80 = *(byte **)(lVar10 + 0x10);
        }
        pbVar11 = param_1 + 0x20;
        pbVar8 = (byte *)FUN_0010b398((long)pbVar11,&local_80);
        if ((param_1 + 0x28 == pbVar8) ||
           (param_1 = *(byte **)(pbVar8 + 0x38), param_1 == (byte *)0x0)) {
          pbVar12 = (byte *)(local_a0 + uVar14 * 0x18);
          local_80 = (byte *)operator_new(0x40);
          *(undefined ***)local_80 = &PTR__table_0011b790;
          local_80[8] = 0;
          local_80[9] = 0;
          local_80[10] = 0;
          local_80[0xb] = 0;
          local_80[0xc] = 0;
          local_80[0xd] = 0;
          local_80[0xe] = 0;
          local_80[0xf] = 0;
          local_80[0x10] = 0;
          local_80[0x11] = 0;
          local_80[0x12] = 0;
          local_80[0x13] = 0;
          local_80[0x14] = 0;
          local_80[0x15] = 0;
          local_80[0x16] = 0;
          local_80[0x17] = 0;
          local_80[0x18] = 0;
          local_80[0x19] = 0;
          local_80[0x1a] = 0;
          local_80[0x1b] = 0;
          local_80[0x1c] = 0;
          local_80[0x1d] = 0;
          local_80[0x1e] = 0;
          local_80[0x1f] = 0;
          pbVar8 = local_80 + 0x28;
          pbVar8[0] = 0;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          local_80[0x30] = 0;
          local_80[0x31] = 0;
          local_80[0x32] = 0;
          local_80[0x33] = 0;
          local_80[0x34] = 0;
          local_80[0x35] = 0;
          local_80[0x36] = 0;
          local_80[0x37] = 0;
          local_80[0x38] = 0;
          *(byte **)(local_80 + 0x20) = pbVar8;
          plVar13 = FUN_00117010((long *)pbVar11,pbVar12,(long *)pbVar12,(long *)&local_80);
          param_1 = (byte *)plVar13[7];
          local_80 = param_1;
          if (*(undefined8 **)(this + 0x3f8) < *(undefined8 **)(this + 0x400)) {
            **(undefined8 **)(this + 0x3f8) = param_1;
            *(long *)(this + 0x3f8) = *(long *)(this + 0x3f8) + 8;
          }
          else {
            FUN_0011126c((long *)(this + 0x3f0),&local_80);
          }
          *(long *)(param_1 + 8) = *(long *)(local_88 + 8);
          lVar10 = *(long *)(local_88 + 0x10);
          lVar2 = *(long *)(local_88 + 0x18);
          if (lVar2 != 0) {
            plVar13 = (long *)(lVar2 + 8);
            do {
              cVar6 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar13,0x10);
              if (bVar4) {
                *plVar13 = *plVar13 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
          }
          plVar13 = *(long **)(param_1 + 0x18);
          *(long *)(param_1 + 0x10) = lVar10;
          *(long *)(param_1 + 0x18) = lVar2;
          if (plVar13 != (long *)0x0) {
            plVar1 = plVar13 + 1;
            do {
              lVar10 = *plVar1;
              cVar6 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar4) {
                *plVar1 = lVar10 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            if (lVar10 == 0) {
              (**(code **)(*plVar13 + 0x10))(plVar13);
              std::__shared_weak_count::__release_weak();
            }
          }
        }
        else {
          uVar9 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
          if ((uVar9 & 1) != 0) {
            lVar10 = *(long *)(this + 0x3f0);
            if (*(long *)(this + 0x3f8) - lVar10 != 0) {
              uVar9 = 0;
              do {
                if (*(byte **)(lVar10 + uVar9 * 8) == param_1) {
                  if (lVar10 != 0) goto LAB_0010f01c;
                  break;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < (ulong)(*(long *)(this + 0x3f8) - lVar10 >> 3));
            }
            lVar10 = *(long *)(this + 0x3d8);
            if (*(long *)(this + 0x3e0) - lVar10 != 0) {
              uVar9 = 0;
              do {
                if (*(byte **)(lVar10 + uVar9 * 8) == param_1) {
                  if (lVar10 != 0) goto LAB_0010f01c;
                  break;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < (ulong)(*(long *)(this + 0x3e0) - lVar10 >> 3));
            }
          }
          uStack_78 = 0x19;
          local_80 = (byte *)0x104f62;
          uVar9 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
          uStack_a8 = *(undefined8 *)(&UNK_0011c6f0 + (uVar9 & 0xff) * 0x10);
          local_b0 = (&PTR_DAT_0011c6e8)[(uVar9 & 0xff) * 2];
          uStack_b8 = 0x19;
          local_c0 = " as dotted key-value pair";
          set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                    (this,&local_80,&local_b0,&local_c0);
        }
        goto LAB_0010f06c;
      }
LAB_0010f094:
      if ((*(byte *)(local_98 + -0x18) & 1) == 0) {
        local_80 = (byte *)(local_98 + -0x17);
        uStack_78 = (ulong)(*(byte *)(local_98 + -0x18) >> 1);
      }
      else {
        uStack_78 = *(ulong *)(local_98 + -0x10);
        local_80 = *(byte **)(local_98 + -8);
      }
      pbVar11 = (byte *)FUN_0010b398((long)(param_1 + 0x20),&local_80);
      if ((param_1 + 0x28 != pbVar11) &&
         (plVar13 = *(long **)(pbVar11 + 0x38), plVar13 != (long *)0x0)) {
        cVar6 = (**(code **)(*plVar13 + 0x10))(plVar13);
        cVar7 = (**(code **)(*(long *)local_88 + 0x10))(local_88);
        if (cVar6 == cVar7) {
          uStack_78 = 0x19;
          local_80 = (byte *)0x104f62;
          uVar14 = (**(code **)(*plVar13 + 0x10))(plVar13);
          uStack_b8 = 2;
          local_c0 = " \'";
          uStack_a8 = *(undefined8 *)(&UNK_0011c6f0 + (uVar14 & 0xff) * 0x10);
          local_b0 = (&PTR_DAT_0011c6e8)[(uVar14 & 0xff) * 2];
          uStack_c8 = (ulong)((byte)this[0x420] >> 1);
          local_d0 = this + 0x421;
          if (((byte)this[0x420] & 1) != 0) {
            uStack_c8 = *(ulong *)(this + 0x428);
            local_d0 = *(parser **)(this + 0x430);
          }
          uStack_d8 = 1;
          local_e0 = &UNK_00104d42;
          set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                    (this,&local_80,&local_b0,&local_c0,&local_d0,&local_e0);
        }
        else {
          uStack_78 = 0x19;
          local_80 = (byte *)0x104f62;
          uVar14 = (**(code **)(*plVar13 + 0x10))(plVar13);
          uStack_b8 = 2;
          local_c0 = " \'";
          uStack_a8 = *(undefined8 *)(&UNK_0011c6f0 + (uVar14 & 0xff) * 0x10);
          local_b0 = (&PTR_DAT_0011c6e8)[(uVar14 & 0xff) * 2];
          uStack_c8 = (ulong)((byte)this[0x420] >> 1);
          local_d0 = this + 0x421;
          if (((byte)this[0x420] & 1) != 0) {
            uStack_c8 = *(ulong *)(this + 0x428);
            local_d0 = *(parser **)(this + 0x430);
          }
          uStack_d8 = 5;
          local_e0 = &UNK_00104944;
          uVar14 = (**(code **)(*(long *)local_88 + 0x10))();
          uStack_e8 = *(undefined8 *)(&UNK_0011c6f0 + (uVar14 & 0xff) * 0x10);
          local_f0 = (&PTR_DAT_0011c6e8)[(uVar14 & 0xff) * 2];
          set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                    (this,&local_80,&local_b0,&local_c0,&local_d0,&local_e0,&local_f0);
        }
      }
      pbVar11 = local_88;
      if (this[0x488] == (parser)0x0) {
        local_88 = (byte *)0x0;
        local_80 = pbVar11;
        FUN_00117220((long *)(param_1 + 0x20),(byte *)(local_98 + -0x18),(long *)(local_98 + -0x18),
                     (long *)&local_80);
        pbVar11 = local_80;
        local_80 = (byte *)0x0;
        if (pbVar11 != (byte *)0x0) {
          (**(code **)(*(long *)pbVar11 + 8))();
        }
      }
    }
LAB_0010f2b0:
    if (local_88 != (byte *)0x0) {
      (**(code **)(*(long *)local_88 + 8))();
    }
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_a0);
    *(undefined8 *)(this + 0x448) = uVar16;
    *(undefined8 *)(this + 0x440) = uVar15;
  }
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0010f01c:
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(local_88 + 0xc);
LAB_0010f06c:
  if (this[0x488] != (parser)0x0) goto LAB_0010f2b0;
  uVar14 = uVar14 + 1;
  if ((local_98 - local_a0 >> 3) * -0x5555555555555555 - 1U <= uVar14) goto LAB_0010f094;
  goto code_r0x0010ee6c;
}


// ==== 0010f30c  toml::v2::impl::noex::parser::set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>  size=60

/* void toml::v2::impl::noex::parser::set_error<std::basic_string_view<char, std::char_traits<char>
   >, std::basic_string_view<char, std::char_traits<char> >, std::basic_string_view<char,
   std::char_traits<char> > >(std::basic_string_view<char, std::char_traits<char> > const&,
   std::basic_string_view<char, std::char_traits<char> > const&, std::basic_string_view<char,
   std::char_traits<char> > const&) const */

void __thiscall
toml::v2::impl::noex::parser::
set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
          (parser *this,undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  parser *ppVar3;
  
  lVar2 = *(long *)(this + 0x3d0);
  if (lVar2 == 0) {
    ppVar3 = this + 0x3c8;
    uVar1 = *(ushort *)(this + 0x3ca) + 1;
  }
  else {
    uVar1 = (uint)*(ushort *)(lVar2 + 10);
    ppVar3 = (parser *)(lVar2 + 8);
  }
  set_error_at<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
            (this,(uint)*(ushort *)ppVar3 | uVar1 << 0x10,param_1,param_2,param_3);
  return;
}


// ==== 0010f348  toml::v2::impl::is_whitespace  size=124

/* toml::v2::impl::is_whitespace(char32_t) */

undefined8 toml::v2::impl::is_whitespace(int param_1)

{
  if (param_1 < 0xa0) {
    if (param_1 == 9) {
      return 1;
    }
    if (param_1 == 0x20) {
      return 1;
    }
  }
  else {
    if (param_1 == 0xa0) {
      return 1;
    }
    if (param_1 == 0x1680) {
      return 1;
    }
  }
  if (param_1 - 0x2000U < 0xb) {
    return 1;
  }
  if (((param_1 != 0x202f) && (param_1 != 0x205f)) && (param_1 != 0x3000)) {
    return 0;
  }
  return 1;
}


// ==== 0010f3c4  toml::v2::impl::noex::parser::advance  size=540

/* toml::v2::impl::noex::parser::advance() */

void __thiscall toml::v2::impl::noex::parser::advance(parser *this)

{
  int iVar1;
  long lVar2;
  parser *ppVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  int *piVar7;
  
  if (this[0x488] != (parser)0x0) {
    return;
  }
  *(undefined4 *)(this + 0x3c8) = *(undefined4 *)(*(long *)(this + 0x3d0) + 8);
  lVar2 = (**(code **)(**(long **)(this + 8) + 0x18))();
  if (*(char *)(lVar2 + 0x30) != '\0') {
LAB_0010f414:
    ppVar3 = (parser *)0x0;
    goto LAB_0010f418;
  }
  lVar2 = *(long *)(this + 0x380);
  if (lVar2 != 0) {
    *(long *)(this + 0x380) = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      ppVar3 = *(parser **)(this + 0x378);
    }
    else {
      ppVar3 = this + (((*(long *)(this + 0x370) - lVar2) + *(long *)(this + 0x368) + 1U) % 0x47) *
                      0xc + 0x10;
    }
    goto LAB_0010f418;
  }
  uVar5 = *(ulong *)(this + 0x368);
  puVar4 = *(undefined8 **)(this + 0x378);
  if (uVar5 == 0) {
    if (puVar4 != (undefined8 *)0x0) {
LAB_0010f58c:
      *(ulong *)(this + 0x368) = uVar5 + 1;
      goto LAB_0010f594;
    }
  }
  else {
    if (puVar4 == (undefined8 *)0x0) goto LAB_0010f414;
    if (uVar5 < 0x47) goto LAB_0010f58c;
    lVar2 = *(long *)(this + 0x370);
    *(long *)(this + 0x370) = lVar2 + 1;
    uVar5 = (lVar2 + 0x47U) % 0x47;
LAB_0010f594:
    uVar6 = *puVar4;
    *(undefined4 *)(this + uVar5 * 0xc + 0x18) = *(undefined4 *)(puVar4 + 1);
    *(undefined8 *)(this + uVar5 * 0xc + 0x10) = uVar6;
  }
  ppVar3 = (parser *)(**(code **)(**(long **)(this + 8) + 8))();
  *(parser **)(this + 0x378) = ppVar3;
LAB_0010f418:
  *(parser **)(this + 0x3d0) = ppVar3;
  lVar2 = (**(code **)(**(long **)(this + 8) + 0x18))(*(long **)(this + 8));
  if (*(char *)(lVar2 + 0x30) != '\0') {
    puVar4 = (undefined8 *)(**(code **)(**(long **)(this + 8) + 0x18))();
    std::__optional_storage_base<toml::v2::noex::parse_error,false>::
    __assign_from<std::__optional_move_assign_base<toml::v2::noex::parse_error,false>>
              ((__optional_storage_base<toml::v2::noex::parse_error,false> *)(this + 0x458),puVar4);
    return;
  }
  if ((this[0x438] != (parser)0x0) && (piVar7 = *(int **)(this + 0x3d0), piVar7 != (int *)0x0)) {
    if (this[0x439] == (parser)0x0) {
      iVar1 = *piVar7;
      uVar5 = is_whitespace(iVar1);
      if ((uVar5 & 1) != 0) {
        return;
      }
      if (iVar1 - 10U < 4) {
        return;
      }
      if (iVar1 - 0x2028U < 2) {
        return;
      }
      if (iVar1 == 0x85) {
        return;
      }
    }
    if (*(char *)((long)piVar7 + 7) == '\0') {
      strlen((char *)(piVar7 + 1));
    }
    std::string::append((char *)(this + 0x420),(ulong)(piVar7 + 1));
  }
  return;
}


// ==== 0010f5e0  toml::v2::impl::noex::parser::set_error<std::basic_string_view<char,std::char_traits<char>>>  size=52

/* void toml::v2::impl::noex::parser::set_error<std::basic_string_view<char, std::char_traits<char>
   > >(std::basic_string_view<char, std::char_traits<char> > const&) const */

void __thiscall
toml::v2::impl::noex::parser::set_error<std::basic_string_view<char,std::char_traits<char>>>
          (parser *this,undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  parser *ppVar3;
  
  lVar2 = *(long *)(this + 0x3d0);
  if (lVar2 == 0) {
    ppVar3 = this + 0x3c8;
    uVar1 = *(ushort *)(this + 0x3ca) + 1;
  }
  else {
    uVar1 = (uint)*(ushort *)(lVar2 + 10);
    ppVar3 = (parser *)(lVar2 + 8);
  }
  set_error_at<std::basic_string_view<char,std::char_traits<char>>>
            (this,(uint)*(ushort *)ppVar3 | uVar1 << 0x10,param_1);
  return;
}


// ==== 0010f614  toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,std::char_traits<char>>>  size=232

/* void toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,
   std::char_traits<char> > >(toml::v2::sf::source_position, std::basic_string_view<char,
   std::char_traits<char> > const&) const */

void __thiscall
toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,std::char_traits<char>>>
          (parser *this,undefined4 param_1,undefined8 *param_2)

{
  long lVar1;
  ulong *puVar2;
  ulong local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined4 local_25c;
  error_builder aeStack_258 [512];
  long lStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_25c = param_1;
  if (this[0x488] == (parser)0x0) {
    error_builder::error_builder
              (aeStack_258,*(undefined8 *)(this + 0x440),*(undefined8 *)(this + 0x448));
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_58,local_50,param_2);
    puVar2 = (ulong *)(**(code **)**(undefined8 **)(this + 8))();
    error_builder::finish(&local_290,aeStack_258,&local_25c,puVar2);
    std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset
              ((__optional_destruct_base<toml::v2::noex::parse_error,false> *)(this + 0x458));
    *(undefined8 *)(this + 0x468) = local_280;
    *(undefined8 *)(this + 0x460) = uStack_288;
    *(ulong *)(this + 0x458) = local_290;
    uStack_288 = 0;
    local_280 = 0;
    local_290 = 0;
    *(undefined8 *)(this + 0x478) = uStack_270;
    *(undefined8 *)(this + 0x470) = local_278;
    this[0x488] = (parser)0x1;
    *(undefined8 *)(this + 0x480) = local_268;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f6fc  toml::v2::impl::error_builder::error_builder  size=192

/* toml::v2::impl::error_builder::error_builder(std::basic_string_view<char, std::char_traits<char>
   >) */

void __thiscall
toml::v2::impl::error_builder::error_builder
          (error_builder *this,undefined8 param_1,undefined8 param_2)

{
  error_builder *peVar1;
  long lVar2;
  char *local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  peVar1 = this + 0x200;
  *(error_builder **)(this + 0x200) = this;
  *(error_builder **)(this + 0x208) = this + 0x1ff;
  uStack_58 = 0x14;
  local_60 = "Error while parsing ";
  local_48 = param_1;
  uStack_40 = param_2;
  concatenate<std::basic_string_view<char,std::char_traits<char>>>
            ((long *)peVar1,this + 0x1ff,&local_60);
  concatenate<std::basic_string_view<char,std::char_traits<char>>>
            ((long *)peVar1,*(void **)(this + 0x208),&local_48);
  uStack_58 = 2;
  local_60 = ": ";
  concatenate<std::basic_string_view<char,std::char_traits<char>>>
            ((long *)peVar1,*(void **)(this + 0x208),&local_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f7bc  toml::v2::impl::error_builder::finish  size=284

/* toml::v2::impl::error_builder::finish(toml::v2::sf::source_position const&,
   std::shared_ptr<std::string const> const&) const */

void toml::v2::impl::error_builder::finish
               (ulong *param_1_00,void *param_2,undefined4 *param_3,ulong *param_4)

{
  long *plVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  void *__dest;
  ulong uVar7;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  **(undefined1 **)((long)param_2 + 0x200) = 0;
  uStack_68 = 0;
  local_60 = (void *)0x0;
  local_70 = 0;
  uVar6 = *(long *)((long)param_2 + 0x200) - (long)param_2;
  if (0xffffffffffffffef < uVar6) {
    std::__basic_string_common<true>::__throw_length_error();
    goto LAB_0010f8d4;
  }
  if (uVar6 < 0x17) {
    __dest = (void *)((ulong)&local_70 | 1);
    local_70 = (ulong)(byte)((int)uVar6 << 1);
    if (uVar6 != 0) goto LAB_0010f854;
  }
  else {
    uVar7 = uVar6 + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar7);
    local_70 = uVar7 | 1;
    uStack_68 = uVar6;
    local_60 = __dest;
LAB_0010f854:
    memcpy(__dest,param_2,uVar6);
  }
  *(undefined1 *)((long)__dest + uVar6) = 0;
  uVar6 = *param_4;
  uVar7 = param_4[1];
  uVar2 = *param_3;
  if (uVar7 != 0) {
    plVar1 = (long *)(uVar7 + 8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  param_1_00[4] = uVar6;
  param_1_00[5] = uVar7;
  param_1_00[1] = uStack_68;
  *param_1_00 = local_70;
  param_1_00[2] = (ulong)local_60;
  param_1_00[3] = CONCAT44(uVar2,uVar2);
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
LAB_0010f8d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f8d8  toml::v2::impl::concatenate<std::basic_string_view<char,std::char_traits<char>>>  size=80

/* void toml::v2::impl::concatenate<std::basic_string_view<char, std::char_traits<char> > >(char*&,
   char*, std::basic_string_view<char, std::char_traits<char> > const&) */

void toml::v2::impl::concatenate<std::basic_string_view<char,std::char_traits<char>>>
               (long *param_1,void *param_2,undefined8 *param_3)

{
  size_t __n;
  void *__dest;
  
  __dest = (void *)*param_1;
  if (__dest < param_2) {
    __n = (long)param_2 - (long)__dest;
    if ((ulong)param_3[1] <= (ulong)((long)param_2 - (long)__dest)) {
      __n = param_3[1];
    }
    memcpy(__dest,(void *)*param_3,__n);
    *param_1 = *param_1 + __n;
  }
  return;
}


// ==== 0010f928  toml::v2::impl::noex::parser::start_recording  size=132

/* toml::v2::impl::noex::parser::start_recording(bool) */

void __thiscall toml::v2::impl::noex::parser::start_recording(parser *this,ulong param_1)

{
  long lVar1;
  
  if (this[0x488] == (parser)0x0) {
    *(undefined2 *)(this + 0x438) = 0x101;
    if (((byte)this[0x420] & 1) == 0) {
      *(undefined2 *)(this + 0x420) = 0;
    }
    else {
      **(undefined1 **)(this + 0x430) = 0;
      *(undefined8 *)(this + 0x428) = 0;
    }
    if (((param_1 & 1) != 0) && (lVar1 = *(long *)(this + 0x3d0), lVar1 != 0)) {
      if (*(char *)(lVar1 + 7) == '\0') {
        strlen((char *)(lVar1 + 4));
      }
      std::string::append((char *)(this + 0x420),(ulong)(lVar1 + 4));
    }
  }
  return;
}


// ==== 0010f9ac  toml::v2::impl::noex::parser::parse_key  size=1016

/* toml::v2::impl::noex::parser::parse_key() */

void toml::v2::impl::noex::parser::parse_key(undefined8 *param_1,parser *param_2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  uint *puVar7;
  parser pVar8;
  char *__s;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined8 uStack_c8;
  uint *local_c0;
  size_t sStack_b8;
  ulong *local_b0;
  ulong *puStack_a8;
  ulong *local_a0;
  char *local_90;
  ulong uStack_88;
  void *local_80;
  char local_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  if (param_2[0x488] == (parser)0x0) {
    puVar7 = *(uint **)(param_2 + 0x3d0);
    uVar10 = *(undefined8 *)(param_2 + 0x448);
    uVar9 = *(undefined8 *)(param_2 + 0x440);
    *(undefined8 *)(param_2 + 0x448) = 3;
    *(undefined **)(param_2 + 0x440) = &UNK_00104a82;
    pVar8 = (parser)0x0;
    puStack_a8 = (ulong *)0x0;
    local_a0 = (ulong *)0x0;
    local_b0 = (ulong *)0x0;
    param_2[0x439] = (parser)0x0;
    do {
      if (pVar8 != (parser)0x0) goto LAB_0010fd34;
      uVar1 = *puVar7;
      if ((9 < uVar1 - 0x30) && (0x19 < (uVar1 & 0xffffffdf) - 0x41)) {
        if ((int)uVar1 < 0x2d) {
          if ((uVar1 == 0x22) || (uVar1 == 0x27)) {
            uVar1 = puVar7[2];
            param_2[0x439] = (parser)0x1;
            parse_string(&local_90,param_2);
            param_2[0x439] = (parser)0x0;
            if (param_2[0x488] == (parser)0x0) {
              if (local_78 != '\0') {
                sStack_b8 = 0x25;
                local_c0 = (uint *)0x105011;
                local_d0 = "";
                if (local_b0 != puStack_a8) {
                  local_d0 = "dotted ";
                }
                uStack_c8 = 0;
                if (local_b0 != puStack_a8) {
                  uStack_c8 = 7;
                }
                uStack_d8 = 4;
                local_e0 = &DAT_0010554c;
                set_error_at<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                          (param_2,uVar1,&local_c0,&local_d0,&local_e0);
                goto LAB_0010fb48;
              }
              if (puStack_a8 < local_a0) {
                puStack_a8[2] = (ulong)local_80;
                puStack_a8[1] = uStack_88;
                *puStack_a8 = (ulong)local_90;
                uStack_88 = 0;
                local_80 = (void *)0x0;
                local_90 = (char *)0x0;
                puStack_a8 = puStack_a8 + 3;
              }
              else {
                FUN_00110288((long *)&local_b0,&local_90);
              }
              bVar3 = true;
            }
            else {
LAB_0010fb48:
              bVar3 = false;
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
            }
            if (((ulong)local_90 & 1) != 0) {
              operator_delete(local_80);
            }
            if (bVar3) goto LAB_0010fbd8;
            goto LAB_0010fd3c;
          }
        }
        else if ((uVar1 == 0x5f) || (uVar1 == 0x2d)) goto LAB_0010fb7c;
        uStack_88 = 0x3f;
        local_90 = "expected bare key starting character or string delimiter, saw \'";
        uVar1 = *puVar7;
        if (uVar1 < 0x20) {
          __s = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
          sStack_b8 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
        }
        else if (uVar1 == 0x7f) {
          __s = "\\u007F";
          sStack_b8 = 6;
        }
        else {
          __s = (char *)(puVar7 + 1);
          if (*(char *)((long)puVar7 + 7) == '\0') {
            sStack_b8 = strlen(__s);
          }
          else {
            sStack_b8 = 4;
          }
        }
        uStack_c8 = 1;
        local_d0 = "\'";
        local_c0 = (uint *)__s;
        set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                  (param_2,&local_90,&local_c0,&local_d0);
        goto LAB_0010fd34;
      }
LAB_0010fb7c:
      parse_bare_key_segment((ulong *)&local_90,param_2);
      if (puStack_a8 < local_a0) {
        puStack_a8[2] = (ulong)local_80;
        puStack_a8[1] = uStack_88;
        *puStack_a8 = (ulong)local_90;
        uStack_88 = 0;
        local_80 = (void *)0x0;
        local_90 = (char *)0x0;
        puStack_a8 = puStack_a8 + 3;
      }
      else {
        FUN_00110288((long *)&local_b0,&local_90);
        if (((ulong)local_90 & 1) != 0) {
          operator_delete(local_80);
        }
      }
LAB_0010fbd8:
      consume_leading_whitespace(param_2);
      puVar6 = local_a0;
      puVar5 = puStack_a8;
      puVar4 = local_b0;
      if ((*(int **)(param_2 + 0x3d0) == (int *)0x0) || (**(int **)(param_2 + 0x3d0) != 0x2e)) {
        if (param_2[0x488] != (parser)0x0) goto LAB_0010fd34;
        local_b0 = (ulong *)0x0;
        puStack_a8 = (ulong *)0x0;
        local_a0 = (ulong *)0x0;
        param_1[1] = puVar5;
        *param_1 = puVar4;
        param_1[2] = puVar6;
        goto LAB_0010fd3c;
      }
      advance(param_2);
      if (param_2[0x488] != (parser)0x0) goto LAB_0010fd34;
      if (*(long *)(param_2 + 0x3d0) == 0) goto LAB_0010fc94;
      consume_leading_whitespace(param_2);
      puVar7 = *(uint **)(param_2 + 0x3d0);
      pVar8 = param_2[0x488];
    } while (puVar7 != (uint *)0x0);
    if (pVar8 == (parser)0x0) {
LAB_0010fc94:
      uStack_88 = 0x17;
      local_90 = "encountered end-of-file";
      set_error<std::basic_string_view<char,std::char_traits<char>>>(param_2,&local_90);
    }
LAB_0010fd34:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
LAB_0010fd3c:
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_b0);
    *(undefined8 *)(param_2 + 0x448) = uVar10;
    *(undefined8 *)(param_2 + 0x440) = uVar9;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fda4  toml::v2::impl::noex::parser::stop_recording  size=212

/* toml::v2::impl::noex::parser::stop_recording(unsigned long) */

void __thiscall toml::v2::impl::noex::parser::stop_recording(parser *this,ulong param_1)

{
  parser *ppVar1;
  parser pVar2;
  long lVar3;
  ulong uVar4;
  
  if ((this[0x488] == (parser)0x0) && (this[0x438] = (parser)0x0, param_1 != 0)) {
    pVar2 = this[0x420];
    ppVar1 = this + 0x420;
    if (((byte)pVar2 & 1) == 0) {
      uVar4 = (ulong)((byte)pVar2 >> 1);
    }
    else {
      uVar4 = *(ulong *)(this + 0x428);
    }
    if (param_1 < uVar4) {
      if (param_1 == 1) {
        if (((byte)pVar2 & 1) == 0) {
          *ppVar1 = (parser)((((byte)pVar2 >> 1) - 1) * '\x02');
          ppVar1[(byte)pVar2 >> 1] = (parser)0x0;
        }
        else {
          lVar3 = *(long *)(this + 0x428);
          *(long *)(this + 0x428) = lVar3 + -1;
          *(undefined1 *)(*(long *)(this + 0x430) + lVar3 + -1) = 0;
        }
      }
      else {
        if (((byte)pVar2 & 1) == 0) {
          uVar4 = (ulong)((byte)pVar2 >> 1);
        }
        else {
          uVar4 = *(ulong *)(this + 0x428);
        }
        std::string::erase((ulong)ppVar1,uVar4 - param_1);
      }
    }
    else if (((byte)pVar2 & 1) == 0) {
      *(undefined2 *)ppVar1 = 0;
    }
    else {
      **(undefined1 **)(this + 0x430) = 0;
      *(undefined8 *)(this + 0x428) = 0;
    }
  }
  return;
}


// ==== 0010fe78  toml::v2::impl::noex::parser::set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>  size=72

/* void toml::v2::impl::noex::parser::set_error<std::basic_string_view<char, std::char_traits<char>
   >, std::basic_string_view<char, std::char_traits<char> >, std::basic_string_view<char,
   std::char_traits<char> >, std::basic_string_view<char, std::char_traits<char> >,
   std::basic_string_view<char, std::char_traits<char> >, std::basic_string_view<char,
   std::char_traits<char> > >(std::basic_string_view<char, std::char_traits<char> > const&,
   std::basic_string_view<char, std::char_traits<char> > const&, std::basic_string_view<char,
   std::char_traits<char> > const&, std::basic_string_view<char, std::char_traits<char> > const&,
   std::basic_string_view<char, std::char_traits<char> > const&, std::basic_string_view<char,
   std::char_traits<char> > const&) const */

void __thiscall
toml::v2::impl::noex::parser::
set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
          (parser *this,undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,
          undefined8 *param_4,undefined8 *param_5,undefined8 *param_6)

{
  uint uVar1;
  long lVar2;
  parser *ppVar3;
  
  lVar2 = *(long *)(this + 0x3d0);
  if (lVar2 == 0) {
    ppVar3 = this + 0x3c8;
    uVar1 = *(ushort *)(this + 0x3ca) + 1;
  }
  else {
    uVar1 = (uint)*(ushort *)(lVar2 + 10);
    ppVar3 = (parser *)(lVar2 + 8);
  }
  set_error_at<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
            (this,(uint)*(ushort *)ppVar3 | uVar1 << 0x10,param_1,param_2,param_3,param_4,param_5,
             param_6);
  return;
}


// ==== 0010fec0  toml::v2::impl::noex::parser::parse_bare_key_segment  size=296

/* toml::v2::impl::noex::parser::parse_bare_key_segment() */

void toml::v2::impl::noex::parser::parse_bare_key_segment(ulong *param_1,parser *param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  uint *puVar6;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_2[0x488] == (parser)0x0) {
    puVar6 = *(uint **)(param_2 + 0x3d0);
    uStack_48 = 0;
    local_40 = (void *)0x0;
    local_50 = 0;
    do {
      uVar1 = *puVar6;
      if ((((9 < uVar1 - 0x30) && (0x19 < (uVar1 & 0xffffffdf) - 0x41)) && (uVar1 != 0x5f)) &&
         (uVar1 != 0x2d)) break;
      if (*(char *)((long)puVar6 + 7) == '\0') {
        strlen((char *)(puVar6 + 1));
      }
      std::string::append((char *)&local_50,(ulong)(puVar6 + 1));
      advance(param_2);
      if (param_2[0x488] != (parser)0x0) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        if ((local_50 & 1) != 0) {
          operator_delete(local_40);
        }
        goto LAB_0010ffc0;
      }
      puVar6 = *(uint **)(param_2 + 0x3d0);
    } while (puVar6 != (uint *)0x0);
    pvVar5 = local_40;
    uVar4 = uStack_48;
    uVar3 = local_50;
    uStack_48 = 0;
    local_40 = (void *)0x0;
    local_50 = 0;
    param_1[2] = (ulong)pvVar5;
    param_1[1] = uVar4;
    *param_1 = uVar3;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
LAB_0010ffc0:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010ffe8  toml::v2::impl::noex::parser::parse_string  size=388

/* toml::v2::impl::noex::parser::parse_string() */

void toml::v2::impl::noex::parser::parse_string(undefined8 *param_1,parser *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (param_2[0x488] != (parser)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = 0;
    goto LAB_001100f8;
  }
  uVar5 = *(undefined8 *)(param_2 + 0x448);
  uVar4 = *(undefined8 *)(param_2 + 0x440);
  *(undefined8 *)(param_2 + 0x448) = 6;
  *(char **)(param_2 + 0x440) = "string";
  iVar1 = **(int **)(param_2 + 0x3d0);
  advance(param_2);
  if (param_2[0x488] == (parser)0x0) {
    if (*(int **)(param_2 + 0x3d0) == (int *)0x0) {
LAB_001100c0:
      uStack_58 = 0x17;
      local_60 = "encountered end-of-file";
      set_error<std::basic_string_view<char,std::char_traits<char>>>(param_2,&local_60);
      goto LAB_001100e4;
    }
    iVar2 = **(int **)(param_2 + 0x3d0);
    advance(param_2);
    if (param_2[0x488] != (parser)0x0) goto LAB_001100e4;
    if (*(int **)(param_2 + 0x3d0) == (int *)0x0) {
      if (iVar2 != iVar1) goto LAB_001100c0;
      goto LAB_001100e4;
    }
    if ((iVar1 == iVar2) && (iVar1 == **(int **)(param_2 + 0x3d0))) {
      if (iVar1 == 0x27) {
        parse_literal_string(param_1,param_2,1);
      }
      else {
        parse_basic_string(param_1,param_2,1);
      }
      *(undefined1 *)(param_1 + 3) = 1;
    }
    else {
      go_back(param_2,2);
      if (iVar1 == 0x27) {
        parse_literal_string(param_1,param_2,0);
      }
      else {
        parse_basic_string(param_1,param_2,0);
      }
      *(undefined1 *)(param_1 + 3) = 0;
    }
  }
  else {
LAB_001100e4:
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = 0;
  }
  *(undefined8 *)(param_2 + 0x448) = uVar5;
  *(undefined8 *)(param_2 + 0x440) = uVar4;
LAB_001100f8:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011016c  toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>  size=284

/* void toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,
   std::char_traits<char> >, std::basic_string_view<char, std::char_traits<char> >,
   std::basic_string_view<char, std::char_traits<char> > >(toml::v2::sf::source_position,
   std::basic_string_view<char, std::char_traits<char> > const&, std::basic_string_view<char,
   std::char_traits<char> > const&, std::basic_string_view<char, std::char_traits<char> > const&)
   const */

void __thiscall
toml::v2::impl::noex::parser::
set_error_at<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
          (parser *this,undefined4 param_1,undefined8 *param_2,undefined8 *param_3,
          undefined8 *param_4)

{
  long lVar1;
  ulong *puVar2;
  ulong local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined4 local_26c;
  error_builder aeStack_268 [512];
  long lStack_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_26c = param_1;
  if (this[0x488] == (parser)0x0) {
    error_builder::error_builder
              (aeStack_268,*(undefined8 *)(this + 0x440),*(undefined8 *)(this + 0x448));
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_68,local_60,param_2);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_68,local_60,param_3);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_68,local_60,param_4);
    puVar2 = (ulong *)(**(code **)**(undefined8 **)(this + 8))();
    error_builder::finish(&local_2a0,aeStack_268,&local_26c,puVar2);
    std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset
              ((__optional_destruct_base<toml::v2::noex::parse_error,false> *)(this + 0x458));
    *(undefined8 *)(this + 0x468) = local_290;
    *(undefined8 *)(this + 0x460) = uStack_298;
    *(ulong *)(this + 0x458) = local_2a0;
    uStack_298 = 0;
    local_290 = 0;
    local_2a0 = 0;
    *(undefined8 *)(this + 0x478) = uStack_280;
    *(undefined8 *)(this + 0x470) = local_288;
    this[0x488] = (parser)0x1;
    *(undefined8 *)(this + 0x480) = local_278;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110288  FUN_00110288  size=352

void FUN_00110288(long *param_1,undefined8 *param_2)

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


// ==== 001103e8  std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer  size=116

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


// ==== 0011045c  std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer  size=56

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


// ==== 00110494  std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end  size=84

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


// ==== 001104e8  toml::v2::impl::noex::parser::parse_literal_string  size=768

/* toml::v2::impl::noex::parser::parse_literal_string(bool) */

void toml::v2::impl::noex::parser::parse_literal_string
               (undefined8 *param_1,parser *param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  void *pvVar5;
  uint *puVar6;
  parser pVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_2[0x488] != (parser)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    goto LAB_00110720;
  }
  uVar10 = *(undefined8 *)(param_2 + 0x448);
  uVar9 = *(undefined8 *)(param_2 + 0x440);
  *(undefined8 *)(param_2 + 0x448) = 0xe;
  *(char **)(param_2 + 0x440) = "literal string";
  advance(param_2);
  if (param_2[0x488] == (parser)0x0) {
    puVar6 = *(uint **)(param_2 + 0x3d0);
    if (puVar6 != (uint *)0x0) {
      if ((param_3 & 1) != 0) {
        consume_line_break(param_2);
        if (param_2[0x488] != (parser)0x0) goto LAB_00110710;
        puVar6 = *(uint **)(param_2 + 0x3d0);
        if (puVar6 == (uint *)0x0) goto LAB_001106ec;
      }
      pVar7 = (parser)0x0;
      uStack_78 = 0;
      local_70 = (void *)0x0;
      local_80 = (char *)0x0;
      do {
        if (pVar7 != (parser)0x0) goto LAB_00110800;
        uVar1 = *puVar6;
        if (uVar1 == 0x27) {
          if ((param_3 & 1) == 0) goto LAB_00110764;
          lVar8 = 1;
          goto LAB_001105c4;
        }
        if (((param_3 & 1) == 0) || (((3 < uVar1 - 10 && (1 < uVar1 - 0x2028)) && (uVar1 != 0x85))))
        {
          if (((uVar1 < 9) || (uVar1 == 0x7f)) || (uVar1 != 9 && uVar1 < 0x20)) {
            uStack_88 = 0x44;
            local_90 = "control characters other than TAB (U+0009) are explicitly prohibited";
            goto LAB_001107ec;
          }
          if (uVar1 >> 0xb == 0x1b) {
            uStack_88 = 0x3e;
            local_90 = "unicode surrogates (U+D800 - U+DFFF) are explicitly prohibited";
            goto LAB_001107ec;
          }
          if (*(char *)((long)puVar6 + 7) == '\0') {
            strlen((char *)(puVar6 + 1));
          }
          std::string::append((char *)&local_80,(ulong)(puVar6 + 1));
          advance(param_2);
          if (param_2[0x488] != (parser)0x0) goto LAB_00110800;
        }
        else {
          consume_line_break(param_2);
          if (param_2[0x488] != (parser)0x0) goto LAB_00110800;
          std::string::push_back((char)&local_80);
        }
        puVar6 = *(uint **)(param_2 + 0x3d0);
        pVar7 = param_2[0x488];
      } while (puVar6 != (uint *)0x0);
      if (pVar7 == (parser)0x0) {
        uStack_88 = 0x17;
        local_90 = "encountered end-of-file";
LAB_001107ec:
        set_error<std::basic_string_view<char,std::char_traits<char>>>(param_2,&local_90);
      }
      goto LAB_00110800;
    }
LAB_001106ec:
    uStack_78 = 0x17;
    local_80 = "encountered end-of-file";
    set_error<std::basic_string_view<char,std::char_traits<char>>>(param_2,&local_80);
  }
LAB_00110710:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  goto LAB_00110718;
  while( true ) {
    if ((*(int **)(param_2 + 0x3d0) == (int *)0x0) || (**(int **)(param_2 + 0x3d0) != 0x27)) {
                    /* WARNING: Could not recover jumptable at 0x0011068c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_00110690 + (ulong)(&BYTE_001058fc)[lVar8] * 4))();
      return;
    }
    lVar8 = lVar8 + 1;
    if (lVar8 == 5) break;
LAB_001105c4:
    advance(param_2);
    if (param_2[0x488] != (parser)0x0) goto LAB_00110800;
  }
  std::string::append((char *)&local_80,0x104b1e);
LAB_00110764:
  advance(param_2);
  pvVar5 = local_70;
  uVar4 = uStack_78;
  pcVar3 = local_80;
  if (param_2[0x488] == (parser)0x0) {
    local_70 = (void *)0x0;
    local_80 = (char *)0x0;
    uStack_78 = 0;
    param_1[2] = pvVar5;
    param_1[1] = uVar4;
    *param_1 = pcVar3;
  }
  else {
LAB_00110800:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (((ulong)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_00110718:
  *(undefined8 *)(param_2 + 0x448) = uVar10;
  *(undefined8 *)(param_2 + 0x440) = uVar9;
LAB_00110720:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00110820  toml::v2::impl::noex::parser::parse_basic_string  size=2024

/* toml::v2::impl::noex::parser::parse_basic_string(bool) */

void toml::v2::impl::noex::parser::parse_basic_string
               (undefined8 *param_1,parser *param_2,ulong param_3)

{
  parser *ppVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  void *pvVar9;
  ulong uVar10;
  uint uVar11;
  char *pcVar12;
  long lVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined *local_c0;
  undefined8 uStack_b8;
  uint *local_b0;
  size_t sStack_a8;
  uint *local_a0;
  size_t sStack_98;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_2[0x488] != (parser)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    goto LAB_00110d50;
  }
  uVar18 = *(undefined8 *)(param_2 + 0x448);
  uVar17 = *(undefined8 *)(param_2 + 0x440);
  ppVar1 = param_2 + 0x440;
  *(undefined8 *)(param_2 + 0x448) = 6;
  *(char **)(param_2 + 0x440) = "string";
  advance(param_2);
  if (param_2[0x488] == (parser)0x0) {
    puVar15 = *(uint **)(param_2 + 0x3d0);
    if (puVar15 != (uint *)0x0) {
      if ((param_3 & 1) != 0) {
        consume_line_break(param_2);
        if (param_2[0x488] != (parser)0x0) goto LAB_00110d40;
        puVar15 = *(uint **)(param_2 + 0x3d0);
        if (puVar15 == (uint *)0x0) goto LAB_00110d1c;
      }
      bVar7 = false;
      bVar6 = false;
      uStack_78 = 0;
      local_70 = (void *)0x0;
      local_80 = (char *)0x0;
LAB_001108f4:
      cVar5 = (char)&stack0xffffffffffffffa0;
      if (bVar6) {
        if (((param_3 & 1) != 0) &&
           ((((uVar3 = *puVar15, uVar3 - 10 < 4 || (uVar3 - 0x2028 < 2)) || (uVar3 == 0x85)) ||
            (uVar10 = is_whitespace(uVar3), (uVar10 & 1) != 0)))) {
          consume_leading_whitespace(param_2);
          uVar10 = consume_line_break(param_2);
          if ((uVar10 & 1) == 0) {
            if (param_2[0x488] != (parser)0x0) goto LAB_00110e24;
            uStack_88 = 0x4d;
            local_90 = 
            "line-ending backslashes must be the last non-whitespace character on the line";
            goto LAB_00110e10;
          }
          if (param_2[0x488] != (parser)0x0) goto LAB_00110e24;
LAB_00110948:
          bVar7 = true;
          goto LAB_00110c8c;
        }
        uVar3 = *puVar15;
        if ((int)uVar3 < 0x62) {
          if (uVar3 != 0x22) {
            if (uVar3 == 0x55) goto switchD_00110a5c_caseD_75;
            if (uVar3 != 0x5c) goto switchD_00110a5c_caseD_6f;
          }
        }
        else {
          switch(uVar3) {
          case 0x6e:
            break;
          case 0x6f:
          case 0x70:
          case 0x71:
          case 0x73:
          case 0x76:
          case 0x77:
switchD_00110a5c_caseD_6f:
            if (param_2[0x488] == (parser)0x0) {
              uStack_88 = 0x1a;
              local_90 = "unknown escape sequence \'\\";
              uVar3 = *puVar15;
              if (uVar3 < 0x20) {
                pcVar12 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar3 * 2];
                sStack_98 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar3 * 0x10);
              }
              else if (uVar3 == 0x7f) {
                pcVar12 = "\\u007F";
                sStack_98 = 6;
              }
              else {
                pcVar12 = (char *)(puVar15 + 1);
                if (*(char *)((long)puVar15 + 7) == '\0') {
                  sStack_98 = strlen(pcVar12);
                }
                else {
                  sStack_98 = 4;
                }
              }
              sStack_a8 = 1;
              local_b0 = (uint *)&UNK_00104d42;
              local_a0 = (uint *)pcVar12;
              set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                        (param_2,&local_90,&local_a0,&local_b0);
            }
            goto LAB_00110e24;
          case 0x72:
            break;
          case 0x74:
            break;
          case 0x75:
switchD_00110a5c_caseD_75:
            uStack_88 = *(undefined8 *)(param_2 + 0x448);
            local_90 = *(char **)ppVar1;
            *(undefined8 *)(param_2 + 0x448) = 0x1e;
            *(char **)(param_2 + 0x440) = "unicode scalar escape sequence";
            advance(param_2);
            if (param_2[0x488] == (parser)0x0) {
              if (*(long *)(param_2 + 0x3d0) == 0) {
LAB_00110e58:
                sStack_98 = 0x17;
                local_a0 = (uint *)0x104d4e;
              }
              else {
                uVar11 = 0x1000;
                if (uVar3 != 0x75) {
                  uVar11 = 0x10;
                }
                uVar14 = 0;
                uVar16 = 0x10000000;
                if (uVar3 != 0x55) {
                  uVar16 = uVar11;
                }
                while (uVar16 != 0) {
                  puVar15 = *(uint **)(param_2 + 0x3d0);
                  if (puVar15 == (uint *)0x0) goto LAB_00110e58;
                  if ((0x36 < *puVar15 - 0x30) ||
                     ((1L << ((ulong)*puVar15 - 0x30 & 0x3f) & 0x7e0000007e03ffU) == 0)) {
                    sStack_98 = 0x19;
                    local_a0 = (uint *)0x104e37;
                    uVar3 = *puVar15;
                    if (uVar3 < 0x20) {
                      pcVar12 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar3 * 2];
                      sStack_a8 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar3 * 0x10);
                    }
                    else if (uVar3 == 0x7f) {
                      pcVar12 = "\\u007F";
                      sStack_a8 = 6;
                    }
                    else {
                      pcVar12 = (char *)(puVar15 + 1);
                      if (*(char *)((long)puVar15 + 7) == '\0') {
                        sStack_a8 = strlen(pcVar12);
                      }
                      else {
                        sStack_a8 = 4;
                      }
                    }
                    uStack_b8 = 1;
                    local_c0 = &UNK_00104d42;
                    local_b0 = (uint *)pcVar12;
                    set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                              (param_2,&local_a0,&local_b0,&local_c0);
                    goto LAB_00110eb8;
                  }
                  uVar3 = *puVar15;
                  iVar2 = (uVar3 | 0x20) - 0x57;
                  if (uVar3 < 0x41) {
                    iVar2 = uVar3 - 0x30;
                  }
                  uVar14 = uVar14 + iVar2 * uVar16;
                  advance(param_2);
                  uVar16 = uVar16 >> 4;
                  if (param_2[0x488] != (parser)0x0) goto LAB_00110eb8;
                }
                if (uVar14 >> 0xb == 0x1b) {
                  sStack_98 = 0x3e;
                  local_a0 = (uint *)0x105551;
                }
                else {
                  if (uVar14 < 0x110000) {
                    if (0x7f < uVar14) {
                      if (0x7ff < uVar14) {
                        if (uVar14 >> 0x10 == 0) {
                          std::string::push_back(cVar5 + -0x20);
                        }
                        else {
                          std::string::push_back(cVar5 + -0x20);
                          std::string::push_back(cVar5 + -0x20);
                        }
                      }
                      std::string::push_back(cVar5 + -0x20);
                    }
                    std::string::push_back(cVar5 + -0x20);
                    *(undefined8 *)(param_2 + 0x448) = uStack_88;
                    *(char **)ppVar1 = local_90;
                    goto LAB_00110c8c;
                  }
                  sStack_98 = 0x28;
                  local_a0 = (uint *)0x1054c8;
                }
              }
              set_error<std::basic_string_view<char,std::char_traits<char>>>(param_2,&local_a0);
            }
LAB_00110eb8:
            *param_1 = 0;
            param_1[1] = 0;
            param_1[2] = 0;
            *(undefined8 *)(param_2 + 0x448) = uStack_88;
            *(char **)ppVar1 = local_90;
            goto LAB_00110ec8;
          case 0x78:
            if (param_2[0x488] != (parser)0x0) goto LAB_00110e24;
            uStack_88 = 0x3f;
            local_90 = "escape sequence \'\\x\' is not supported in TOML 1.0.0 and earlier";
            goto LAB_00110e10;
          default:
            if ((uVar3 != 0x62) && (uVar3 != 0x66)) goto switchD_00110a5c_caseD_6f;
          }
        }
        std::string::push_back(cVar5 + -0x20);
        advance(param_2);
        if (param_2[0x488] != (parser)0x0) goto LAB_00110e24;
        puVar15 = *(uint **)(param_2 + 0x3d0);
        if (puVar15 == (uint *)0x0) goto LAB_00110e00;
      }
      else {
        uVar3 = *puVar15;
        if (uVar3 == 0x5c) {
          advance(param_2);
          if (param_2[0x488] != (parser)0x0) goto LAB_00110e24;
          puVar15 = *(uint **)(param_2 + 0x3d0);
          if (puVar15 == (uint *)0x0) goto LAB_00110e00;
          bVar7 = false;
          bVar6 = true;
          goto joined_r0x001109ec;
        }
        if (uVar3 == 0x22) {
          if ((param_3 & 1) == 0) goto LAB_00110d94;
          lVar13 = 1;
          goto LAB_0011096c;
        }
        if (((param_3 & 1) != 0) && (((uVar3 - 10 < 4 || (uVar3 - 0x2028 < 2)) || (uVar3 == 0x85))))
        {
          consume_line_break(param_2);
          if (param_2[0x488] == (parser)0x0) {
            if (bVar7) goto LAB_00110948;
            std::string::push_back(cVar5 + -0x20);
            bVar7 = false;
            goto LAB_00110c8c;
          }
          goto LAB_00110e24;
        }
        if (((uVar3 < 9) || (uVar3 == 0x7f)) || (uVar3 != 9 && uVar3 < 0x20)) {
          if (param_2[0x488] != (parser)0x0) goto LAB_00110e24;
          uStack_88 = 0x4e;
          local_90 = 
          "unescaped control characters other than TAB (U+0009) are explicitly prohibited";
          goto LAB_00110e10;
        }
        if (uVar3 >> 0xb == 0x1b) {
          if (param_2[0x488] != (parser)0x0) goto LAB_00110e24;
          uStack_88 = 0x49;
          local_90 = "unescaped unicode surrogates (U+D800 to U+DFFF) are explicitly prohibited";
          goto LAB_00110e10;
        }
        if ((param_3 & 1) == 0) {
          if (*(char *)((long)puVar15 + 7) == '\0') {
            strlen((char *)(puVar15 + 1));
          }
          std::string::append((char *)&local_80,(ulong)(puVar15 + 1));
        }
        else if ((bVar7) && (uVar10 = is_whitespace(uVar3), (uVar10 & 1) != 0)) {
          bVar7 = true;
        }
        else {
          if (*(char *)((long)puVar15 + 7) == '\0') {
            strlen((char *)(puVar15 + 1));
          }
          std::string::append((char *)&local_80,(ulong)(puVar15 + 1));
          bVar7 = false;
        }
        advance(param_2);
        if (param_2[0x488] != (parser)0x0) goto LAB_00110e24;
LAB_00110c8c:
        puVar15 = *(uint **)(param_2 + 0x3d0);
      }
      bVar6 = false;
joined_r0x001109ec:
      if (puVar15 == (uint *)0x0) goto LAB_00110df8;
      goto LAB_001108f4;
    }
LAB_00110d1c:
    uStack_78 = 0x17;
    local_80 = "encountered end-of-file";
    set_error<std::basic_string_view<char,std::char_traits<char>>>(param_2,&local_80);
  }
LAB_00110d40:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  goto LAB_00110d48;
LAB_00110df8:
  if (param_2[0x488] == (parser)0x0) {
LAB_00110e00:
    uStack_88 = 0x17;
    local_90 = "encountered end-of-file";
LAB_00110e10:
    set_error<std::basic_string_view<char,std::char_traits<char>>>(param_2,&local_90);
  }
LAB_00110e24:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  goto LAB_00110ec8;
  while( true ) {
    if ((*(int **)(param_2 + 0x3d0) == (int *)0x0) || (**(int **)(param_2 + 0x3d0) != 0x22)) {
                    /* WARNING: Could not recover jumptable at 0x00110ac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_00110acc + (ulong)(byte)(&UNK_00105901)[lVar13] * 4))();
      return;
    }
    lVar13 = lVar13 + 1;
    if (lVar13 == 5) break;
LAB_0011096c:
    advance(param_2);
    if (param_2[0x488] != (parser)0x0) goto LAB_00110e24;
  }
  std::string::append((char *)&local_80,0x1049e6);
LAB_00110d94:
  advance(param_2);
  pvVar9 = local_70;
  uVar8 = uStack_78;
  pcVar12 = local_80;
  if (param_2[0x488] != (parser)0x0) goto LAB_00110e24;
  local_70 = (void *)0x0;
  local_80 = (char *)0x0;
  uStack_78 = 0;
  param_1[2] = pvVar9;
  param_1[1] = uVar8;
  *param_1 = pcVar12;
LAB_00110ec8:
  if (((ulong)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_00110d48:
  *(undefined8 *)(param_2 + 0x448) = uVar18;
  *(undefined8 *)ppVar1 = uVar17;
LAB_00110d50:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111040  toml::v2::impl::noex::parser::go_back  size=176

/* toml::v2::impl::noex::parser::go_back(unsigned long) */

void __thiscall toml::v2::impl::noex::parser::go_back(parser *this,long param_1)

{
  long lVar1;
  parser *ppVar2;
  
  if (this[0x488] == (parser)0x0) {
    lVar1 = (**(code **)(**(long **)(this + 8) + 0x18))();
    if (*(char *)(lVar1 + 0x30) == '\0') {
      lVar1 = *(long *)(this + 0x380) + param_1;
      *(long *)(this + 0x380) = lVar1;
      if (lVar1 == 0) {
        ppVar2 = *(parser **)(this + 0x378);
      }
      else {
        ppVar2 = this + ((ulong)((*(long *)(this + 0x370) - lVar1) + *(long *)(this + 0x368)) % 0x47
                        ) * 0xc + 0x10;
      }
    }
    else {
      ppVar2 = (parser *)0x0;
    }
    *(parser **)(this + 0x3d0) = ppVar2;
    *(undefined4 *)(this + 0x3c8) = *(undefined4 *)(ppVar2 + 8);
  }
  return;
}


// ==== 001110f0  FUN_001110f0  size=56

void FUN_001110f0(__vector_base<std::string,std::allocator<std::string>> *param_1)

{
  if (*(long *)param_1 != 0) {
    std::__vector_base<std::string,std::allocator<std::string>>::clear(param_1);
    operator_delete(*(void **)param_1);
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}


// ==== 00111128  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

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


// ==== 0011117c  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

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


// ==== 001111b4  FUN_001111b4  size=184

long * FUN_001111b4(long *param_1,byte *param_2,string *param_3,long *param_4)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar3 = FUN_0010a864((long)param_1,&local_50,param_2);
  plVar4 = (long *)*plVar3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    plVar4 = (long *)operator_new(0x40);
    std::string::string((string *)(plVar4 + 4),param_3);
    plVar4[7] = *param_4;
    plVar3 = (long *)FUN_0010a810(param_1,local_50,plVar3,plVar4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar3,bVar1);
  }
  return plVar4;
}


// ==== 0011126c  FUN_0011126c  size=284

void FUN_0011126c(long *param_1,undefined8 *param_2)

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
  long *plStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3d != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_00111384;
  }
  lVar2 = param_1[2] - *param_1;
  plStack_50 = param_1 + 2;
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
      goto LAB_001112f0;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x1fffffffffffffff;
LAB_001112f0:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 3);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_2;
  FUN_00111388(param_1,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00111384:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111388  FUN_00111388  size=120

void FUN_00111388(undefined8 *param_1,undefined8 *param_2)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  __dest = (void *)(param_2[1] - __n);
  param_2[1] = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = (void *)param_2[1];
  }
  uVar1 = *param_1;
  *param_1 = __dest;
  param_2[1] = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar1;
  *param_2 = param_2[1];
  return;
}


// ==== 00111400  toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>  size=352

/* void toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,
   std::char_traits<char> >, std::basic_string_view<char, std::char_traits<char> >,
   std::basic_string_view<char, std::char_traits<char> >, std::basic_string_view<char,
   std::char_traits<char> >, std::basic_string_view<char, std::char_traits<char> >,
   std::basic_string_view<char, std::char_traits<char> > >(toml::v2::sf::source_position,
   std::basic_string_view<char, std::char_traits<char> > const&, std::basic_string_view<char,
   std::char_traits<char> > const&, std::basic_string_view<char, std::char_traits<char> > const&,
   std::basic_string_view<char, std::char_traits<char> > const&, std::basic_string_view<char,
   std::char_traits<char> > const&, std::basic_string_view<char, std::char_traits<char> > const&)
   const */

void __thiscall
toml::v2::impl::noex::parser::
set_error_at<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
          (parser *this,undefined4 param_1,undefined8 *param_2,undefined8 *param_3,
          undefined8 *param_4,undefined8 *param_5,undefined8 *param_6,undefined8 *param_7)

{
  long lVar1;
  ulong *puVar2;
  ulong local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined4 local_284;
  error_builder aeStack_280 [512];
  long lStack_80;
  void *local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  local_284 = param_1;
  if (this[0x488] == (parser)0x0) {
    error_builder::error_builder
              (aeStack_280,*(undefined8 *)(this + 0x440),*(undefined8 *)(this + 0x448));
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_80,local_78,param_2);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_80,local_78,param_3);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_80,local_78,param_4);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_80,local_78,param_5);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_80,local_78,param_6);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_80,local_78,param_7);
    puVar2 = (ulong *)(**(code **)**(undefined8 **)(this + 8))();
    error_builder::finish(&local_2b8,aeStack_280,&local_284,puVar2);
    std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset
              ((__optional_destruct_base<toml::v2::noex::parse_error,false> *)(this + 0x458));
    *(undefined8 *)(this + 0x468) = local_2a8;
    *(undefined8 *)(this + 0x460) = uStack_2b0;
    *(ulong *)(this + 0x458) = local_2b8;
    uStack_2b0 = 0;
    local_2a8 = 0;
    local_2b8 = 0;
    *(undefined8 *)(this + 0x478) = uStack_298;
    *(undefined8 *)(this + 0x470) = local_2a0;
    this[0x488] = (parser)0x1;
    *(undefined8 *)(this + 0x480) = local_290;
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111560  toml::v2::impl::noex::parser::parse_key_value_pair  size=652

/* toml::v2::impl::noex::parser::parse_key_value_pair() */

void toml::v2::impl::noex::parser::parse_key_value_pair(undefined8 *param_1,parser *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  uint *puVar7;
  char *__s;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *local_90;
  undefined8 uStack_88;
  uint *local_80;
  size_t sStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_2[0x488] != (parser)0x0) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    goto LAB_00111764;
  }
  uVar9 = *(undefined8 *)(param_2 + 0x448);
  uVar8 = *(undefined8 *)(param_2 + 0x440);
  *(undefined8 *)(param_2 + 0x448) = 0xe;
  *(char **)(param_2 + 0x440) = "key-value pair";
  start_recording(param_2,1);
  parse_key(&local_60,param_2);
  stop_recording(param_2,1);
  consume_leading_whitespace(param_2);
  puVar7 = *(uint **)(param_2 + 0x3d0);
  if (puVar7 == (uint *)0x0) {
    if (param_2[0x488] == (parser)0x0) goto LAB_001116b0;
LAB_0011174c:
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    if (*puVar7 != 0x3d) {
      if (param_2[0x488] == (parser)0x0) {
        uStack_68 = 0x13;
        local_70 = "expected \'=\', saw \'";
        uVar1 = *puVar7;
        if (uVar1 < 0x20) {
LAB_001117d0:
          __s = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
          sStack_78 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
        }
        else if (uVar1 == 0x7f) {
LAB_001117b4:
          __s = "\\u007F";
          sStack_78 = 6;
        }
        else {
          __s = (char *)(puVar7 + 1);
          if (*(char *)((long)puVar7 + 7) == '\0') {
LAB_0011169c:
            sStack_78 = strlen(__s);
          }
          else {
LAB_00111718:
            sStack_78 = 4;
          }
        }
        uStack_88 = 1;
        local_90 = &UNK_00104d42;
        local_80 = (uint *)__s;
        set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                  (param_2,&local_70,&local_80,&local_90);
      }
      goto LAB_0011174c;
    }
    advance(param_2);
    if (param_2[0x488] != (parser)0x0) goto LAB_0011174c;
    if (*(long *)(param_2 + 0x3d0) == 0) {
LAB_001116b0:
      uStack_68 = 0x17;
      local_70 = "encountered end-of-file";
      set_error<std::basic_string_view<char,std::char_traits<char>>>(param_2,&local_70);
      goto LAB_0011174c;
    }
    consume_leading_whitespace(param_2);
    if (param_2[0x488] != (parser)0x0) goto LAB_0011174c;
    puVar7 = *(uint **)(param_2 + 0x3d0);
    if (puVar7 == (uint *)0x0) goto LAB_001116b0;
    uVar5 = is_value_terminator(*puVar7);
    uVar4 = uStack_58;
    uVar3 = local_60;
    if ((uVar5 & 1) != 0) {
      uStack_68 = 0x15;
      local_70 = "expected value, saw \'";
      uVar1 = *puVar7;
      if (0x1f < uVar1) {
        if (uVar1 != 0x7f) {
          __s = (char *)(puVar7 + 1);
          if (*(char *)((long)puVar7 + 7) != '\0') goto LAB_00111718;
          goto LAB_0011169c;
        }
        goto LAB_001117b4;
      }
      goto LAB_001117d0;
    }
    local_60 = 0;
    uStack_58 = 0;
    param_1[1] = uVar4;
    *param_1 = uVar3;
    param_1[2] = local_50;
    local_50 = 0;
    plVar6 = parse_value(param_2);
    param_1[3] = plVar6;
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)&local_60);
  *(undefined8 *)(param_2 + 0x448) = uVar9;
  *(undefined8 *)(param_2 + 0x440) = uVar8;
LAB_00111764:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001117ec  toml::v2::impl::noex::parser::set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>  size=68

/* void toml::v2::impl::noex::parser::set_error<std::basic_string_view<char, std::char_traits<char>
   >, std::basic_string_view<char, std::char_traits<char> >, std::basic_string_view<char,
   std::char_traits<char> >, std::basic_string_view<char, std::char_traits<char> >,
   std::basic_string_view<char, std::char_traits<char> > >(std::basic_string_view<char,
   std::char_traits<char> > const&, std::basic_string_view<char, std::char_traits<char> > const&,
   std::basic_string_view<char, std::char_traits<char> > const&, std::basic_string_view<char,
   std::char_traits<char> > const&, std::basic_string_view<char, std::char_traits<char> > const&)
   const */

void __thiscall
toml::v2::impl::noex::parser::
set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
          (parser *this,undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,
          undefined8 *param_4,undefined8 *param_5)

{
  uint uVar1;
  long lVar2;
  parser *ppVar3;
  
  lVar2 = *(long *)(this + 0x3d0);
  if (lVar2 == 0) {
    ppVar3 = this + 0x3c8;
    uVar1 = *(ushort *)(this + 0x3ca) + 1;
  }
  else {
    uVar1 = (uint)*(ushort *)(lVar2 + 10);
    ppVar3 = (parser *)(lVar2 + 8);
  }
  set_error_at<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
            (this,(uint)*(ushort *)ppVar3 | uVar1 << 0x10,param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00111830  toml::v2::impl::is_value_terminator  size=208

/* toml::v2::impl::is_value_terminator(char32_t) */

undefined8 toml::v2::impl::is_value_terminator(int param_1)

{
  if (3 < param_1 - 10U) {
    if (param_1 < 0x7d) {
      if ((param_1 - 0x20U < 0x3e) &&
         ((1L << ((ulong)(param_1 - 0x20U) & 0x3f) & 0x2000000000001009U) != 0)) {
        return 1;
      }
      if (param_1 == 9) {
        return 1;
      }
    }
    else {
      if ((param_1 - 0x7dU < 0x24) &&
         ((1L << ((ulong)(param_1 - 0x7dU) & 0x3f) & 0x800000101U) != 0)) {
        return 1;
      }
      if (param_1 - 0x2028U < 2) {
        return 1;
      }
      if (param_1 == 0x1680) {
        return 1;
      }
    }
    if (10 < param_1 - 0x2000U) {
      if (((param_1 != 0x202f) && (param_1 != 0x205f)) && (param_1 != 0x3000)) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}


// ==== 00111900  toml::v2::impl::noex::parser::parse_value  size=3064

/* toml::v2::impl::noex::parser::parse_value() */

long * __thiscall toml::v2::impl::noex::parser::parse_value(parser *this)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  undefined1 uVar15;
  parser *ppVar16;
  undefined **ppuVar17;
  uint *puVar18;
  long *plVar19;
  undefined1 auVar20 [16];
  char *local_210;
  undefined8 uStack_208;
  parser *local_200;
  undefined8 *puStack_1f8;
  ulong *local_1f0;
  uint **ppuStack_1e8;
  uint **local_1e0;
  uint **ppuStack_1d8;
  long *local_1d0;
  char *pcStack_1c8;
  char local_1b4 [4];
  long local_1b0;
  ulong local_1a8;
  uint *local_1a0;
  uint *local_198;
  uint *local_190;
  uint local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  int local_170;
  int local_164;
  undefined4 local_158;
  long local_58;
  
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
  if (this[0x488] != (parser)0x0) {
    plVar19 = (long *)0x0;
    goto LAB_00111a58;
  }
  puVar18 = *(uint **)(this + 0x3d0);
  is_value_terminator(*puVar18);
  uVar8 = *(undefined8 *)(this + 0x440);
  uVar9 = *(undefined8 *)(this + 0x448);
  lVar13 = *(long *)(this + 0x450);
  *(undefined8 *)(this + 0x448) = 5;
  *(char **)(this + 0x440) = "value";
  *(ulong *)(this + 0x450) = lVar13 + 1U;
  if (0x100 < lVar13 + 1U) {
    local_210 = (char *)0x100;
    uStack_178 = 0x27;
    local_180 = "exceeded maximum nested value depth of ";
    puStack_1f8 = (undefined8 *)0x19;
    local_200 = (parser *)0x1055c1;
    set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>>
              (this,&local_180,(ulong *)&local_210,&local_200);
    goto LAB_00111a40;
  }
  uVar3 = *puVar18;
  if ((uVar3 < 0x20) || (uVar3 == 0x7f)) {
    uStack_178 = 0x1c;
    local_180 = "unexpected control character";
LAB_001119fc:
    set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_180);
    goto LAB_00111a40;
  }
  if (uVar3 == 0x5f) {
    uStack_178 = 0x25;
    local_180 = "values may not begin with underscores";
    goto LAB_001119fc;
  }
  uVar3 = puVar18[2];
  plVar19 = parse_value_known_prefixes(this);
  if (this[0x488] != (parser)0x0) goto LAB_00111a2c;
  if (plVar19 != (long *)0x0) goto LAB_00111a8c;
  local_1a0 = &local_184;
  local_184 = 0;
  iVar12 = **(int **)(this + 0x3d0);
  local_198 = local_1a0;
  local_190 = local_1a0;
  if (9 < iVar12 - 0x30U) {
    uVar10 = 0x1000;
    if ((iVar12 == 0x2b) || (iVar12 == 0x2d)) goto LAB_00111b78;
    goto LAB_00111d5c;
  }
  uVar10 = 0x4000;
  if (iVar12 != 0x30) {
    uVar10 = 0x2000;
  }
LAB_00111b78:
  local_1f0 = &local_1a8;
  ppuStack_1e8 = &local_1a0;
  puStack_1f8 = &local_180;
  local_1e0 = &local_190;
  ppuStack_1d8 = &local_198;
  local_1d0 = &local_1b0;
  pcStack_1c8 = local_1b4;
  local_1b0 = 0;
  local_1a8 = 0;
  local_1b4[0] = '\0';
  local_200 = this;
  local_184 = uVar10;
  parse_value()::{lambda()#1}::operator()((_lambda___1_ *)&local_200);
  lVar13 = local_1b0;
  if (this[0x488] != (parser)0x0) {
LAB_00111d44:
    plVar19 = (long *)0x0;
LAB_00111d48:
    iVar12 = 1;
    goto switchD_00111f90_caseD_4002;
  }
  local_1b0 = lVar13;
  if (((((local_1a8 == 10) && (local_184 == 0x2401)) && (local_170 == 0x2d)) &&
      ((local_164 == 0x2d && (*(int **)(this + 0x3d0) != (int *)0x0)))) &&
     (**(int **)(this + 0x3d0) == 0x20)) {
    local_1a8 = 0xb;
    local_158 = 0x20;
    *local_1a0 = *local_1a0 | 0x20;
    advance(this);
    if (this[0x488] == (parser)0x0) {
      local_1b0 = local_1b0 + 1;
      if ((*(int **)(this + 0x3d0) == (int *)0x0) ||
         (iVar12 = **(int **)(this + 0x3d0), 9 < iVar12 - 0x30U)) {
LAB_00111cb0:
        go_back(this,local_1b0 - lVar13);
        local_184 = 0x2401;
        local_1a8 = 10;
        local_1b0 = lVar13;
        goto LAB_00111ccc;
      }
      *(int *)((long)&local_180 + local_1a8 * 4) = iVar12;
      local_1a8 = local_1a8 + 1;
      advance(this);
      if (this[0x488] == (parser)0x0) {
        local_1b0 = local_1b0 + 1;
        parse_value()::{lambda()#1}::operator()((_lambda___1_ *)&local_200);
        if (this[0x488] == (parser)0x0) {
          if (local_1a8 != 0xc) goto LAB_00111ccc;
          goto LAB_00111cb0;
        }
      }
    }
    goto LAB_00111d44;
  }
LAB_00111ccc:
  go_back(this,local_1b0);
  if ((local_1a8 < 0x47) && (*(undefined4 *)((long)&local_180 + local_1a8 * 4) = 0, local_1a8 == 1))
  {
    if ((*local_190 & 0x6000) != 0) {
      plVar19 = (long *)operator_new(0x30);
      plVar19[2] = 0;
      plVar19[3] = 0;
      *plVar19 = (long)&PTR__node_0011bc20;
      plVar19[1] = 0;
      plVar19[4] = (ulong)((int)local_180 - 0x30);
      *(undefined1 *)(plVar19 + 5) = 0;
LAB_00111d30:
      advance(this);
LAB_00111eec:
      iVar12 = 10;
      goto switchD_00111f90_caseD_4002;
    }
    if (this[0x488] == (parser)0x0) {
      local_210 = "could not determine value type";
      if (local_1b4[0] != '\0') {
        local_210 = "encountered end-of-file";
      }
      uStack_208 = 0x1e;
      if (local_1b4[0] != '\0') {
        uStack_208 = 0x17;
      }
      set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_210);
    }
    goto LAB_00111d44;
  }
  if (this[0x488] != (parser)0x0) goto LAB_00111d44;
  uVar10 = *local_190;
  if ((uVar10 >> 4 & 1) == 0) {
    if ((uVar10 >> 6 & 1) == 0) {
      if ((uVar10 >> 3 & 1) == 0) {
        if ((uVar10 >> 1 & 1) == 0) {
          if (((uVar10 >> 2 & 1) != 0) || (((uVar10 & 0x6000) != 0 && (local_180._4_4_ == 0x2e)))) {
LAB_00111db8:
            plVar19 = (long *)operator_new(0x30);
            auVar20 = parse_float(this);
            lVar13 = auVar20._0_8_;
            goto LAB_00111de4;
          }
          if ((uVar10 >> 0xc & 1) == 0) {
            plVar19 = (long *)0x0;
          }
          else {
            if ((local_1a8 == 2) && ((uVar10 & 1) != 0)) {
              plVar19 = (long *)operator_new(0x30);
              plVar19[2] = 0;
              plVar19[3] = 0;
              *plVar19 = (long)&PTR__node_0011bc20;
              plVar19[1] = 0;
              lVar13 = 1;
              if ((int)local_180 == 0x2d) {
                lVar13 = -1;
              }
              plVar19[4] = lVar13 * (ulong)(local_180._4_4_ - 0x30);
              *(undefined1 *)(plVar19 + 5) = 0;
              advance(this);
              goto LAB_00111d30;
            }
            if ((local_180._4_4_ - 0x30U < 10) && ((int)uStack_178 == 0x2e)) goto LAB_00111db8;
            plVar19 = (long *)0x0;
            if ((local_180._4_4_ - 0x49U < 0x26) &&
               ((1L << ((ulong)(local_180._4_4_ - 0x49U) & 0x3f) & 0x2100000021U) != 0)) {
              plVar19 = (long *)operator_new(0x30);
              auVar20 = parse_inf_or_nan(this);
              lVar13 = auVar20._0_8_;
              goto LAB_00111de4;
            }
          }
          goto LAB_00111ee0;
        }
        plVar19 = (long *)operator_new(0x30);
        lVar13 = parse_integer<2ul>(this);
        plVar19[2] = 0;
        plVar19[3] = 0;
        plVar19[4] = lVar13;
        uVar15 = 1;
      }
      else {
        plVar19 = (long *)operator_new(0x30);
        lVar13 = parse_integer<8ul>(this);
        plVar19[2] = 0;
        plVar19[3] = 0;
        plVar19[4] = lVar13;
        uVar15 = 2;
      }
    }
    else {
      plVar19 = (long *)operator_new(0x30);
      lVar13 = parse_integer<16ul>(this);
      uVar15 = 3;
      plVar19[2] = 0;
      plVar19[3] = 0;
      plVar19[4] = lVar13;
    }
    *plVar19 = (long)&PTR__node_0011bc20;
    plVar19[1] = 0;
    *(undefined1 *)(plVar19 + 5) = uVar15;
  }
  else {
    plVar19 = (long *)operator_new(0x30);
    auVar20 = parse_hex_float(this);
    lVar13 = auVar20._0_8_;
LAB_00111de4:
    plVar19[2] = 0;
    plVar19[3] = 0;
    plVar19[4] = lVar13;
    *plVar19 = (long)&PTR__node_0011bd50;
    plVar19[1] = 0;
    *(undefined1 *)(plVar19 + 5) = 0;
  }
LAB_00111ee0:
  if (this[0x488] != (parser)0x0) goto LAB_00111d48;
  if (plVar19 != (long *)0x0) goto LAB_00111eec;
  iVar12 = 0;
  if ((int)local_184 < 0x2d21) {
    if (0x1e50 < (int)local_184) {
      if ((int)local_184 < 0x2521) {
        if ((int)local_184 < 0x2101) {
          if (local_184 == 0x1e51) goto LAB_001123e4;
          if (local_184 == 0x2001) goto switchD_00111f90_caseD_4001;
          uVar10 = 0x2005;
        }
        else if ((int)local_184 < 0x2401) {
          if (local_184 == 0x2101) {
LAB_00112310:
            plVar19 = (long *)operator_new(0x30);
            uVar14 = parse_time(this,0);
            plVar19[2] = 0;
            plVar19[3] = 0;
            ppuVar17 = &PTR__node_0011c0e0;
            goto LAB_00112338;
          }
          uVar10 = 0x2205;
        }
        else {
          if (local_184 == 0x2401) {
LAB_00112448:
            plVar19 = (long *)operator_new(0x28);
            uVar10 = parse_date(this,0);
            iVar12 = 0;
            plVar19[2] = 0;
            plVar19[3] = 0;
            *(uint *)(plVar19 + 4) = uVar10;
            *plVar19 = (long)&PTR__node_0011bfb0;
            plVar19[1] = 0;
            *(undefined1 *)((long)plVar19 + 0x24) = 0;
            goto switchD_00111f90_caseD_4002;
          }
          uVar10 = 0x2405;
        }
        goto LAB_0011240c;
      }
      if (0x2804 < (int)local_184) {
        if ((int)local_184 < 0x2a05) {
          if (local_184 != 0x2805) {
            uVar10 = 0x2901;
LAB_00112308:
            if (local_184 == uVar10) goto LAB_00112310;
            goto switchD_00111f90_caseD_4002;
          }
        }
        else if (local_184 != 0x2a05) {
          uVar10 = 0x2c05;
          goto LAB_0011240c;
        }
        goto switchD_00111f90_caseD_4005;
      }
      if ((int)local_184 < 0x2721) {
        if (local_184 != 0x2521) {
          uVar10 = 0x25a1;
          goto LAB_00112394;
        }
      }
      else if (local_184 != 0x2721) {
        uVar10 = 0x2801;
        goto LAB_0011240c;
      }
LAB_0011239c:
      plVar19 = (long *)operator_new(0x38);
      auVar20 = parse_date_time(this);
      iVar12 = 0;
      plVar19[2] = 0;
      plVar19[3] = 0;
      *(undefined1 (*) [16])(plVar19 + 4) = auVar20;
      *plVar19 = (long)&PTR__node_0011c210;
      plVar19[1] = 0;
      *(undefined1 *)(plVar19 + 6) = 0;
      goto switchD_00111f90_caseD_4002;
    }
    if (0x1650 < (int)local_184) {
      if ((int)local_184 < 0x1c01) {
        if ((int)local_184 < 0x1a05) {
          if (local_184 != 0x1651) {
            uVar10 = 0x1a01;
            goto LAB_0011240c;
          }
          goto LAB_001123e4;
        }
        if (local_184 != 0x1a05) {
          uVar10 = 0x1a51;
          goto LAB_00112364;
        }
      }
      else {
        if ((int)local_184 < 0x1c51) {
          if (local_184 == 0x1c01) goto switchD_00111f90_caseD_4005;
          uVar10 = 0x1c05;
        }
        else {
          if (local_184 == 0x1c51) goto LAB_001123e4;
          uVar10 = 0x1e05;
        }
LAB_0011240c:
        if (local_184 != uVar10) goto switchD_00111f90_caseD_4002;
      }
      goto switchD_00111f90_caseD_4005;
    }
    if (0x1400 < (int)local_184) {
      if ((int)local_184 < 0x1451) {
        if (local_184 == 0x1401) goto switchD_00111f90_caseD_4001;
        uVar10 = 0x1405;
      }
      else {
        if (local_184 == 0x1451) goto LAB_001123e4;
        uVar10 = 0x1605;
      }
      goto LAB_0011240c;
    }
    if (local_184 != 0x1201) {
      if (local_184 == 0x1205) goto switchD_00111f90_caseD_4005;
      uVar10 = 0x1251;
LAB_00112364:
      if (local_184 != uVar10) goto switchD_00111f90_caseD_4002;
LAB_001123e4:
      plVar19 = (long *)operator_new(0x30);
      auVar20 = parse_hex_float(this);
      lVar13 = auVar20._0_8_;
      goto LAB_00112428;
    }
switchD_00111f90_caseD_4001:
    plVar19 = (long *)operator_new(0x30);
    uVar14 = parse_integer<10ul>(this);
    ppuVar17 = &PTR__node_0011bc20;
    plVar19[2] = 0;
    plVar19[3] = 0;
LAB_00112338:
    plVar19[4] = uVar14;
LAB_0011243c:
    iVar12 = 0;
    *plVar19 = (long)ppuVar17;
    plVar19[1] = 0;
    *(undefined1 *)(plVar19 + 5) = 0;
    goto switchD_00111f90_caseD_4002;
  }
  if (0x4520 < (int)local_184) {
    if ((int)local_184 < 0x4a05) {
      if ((int)local_184 < 0x4801) {
        if ((local_184 == 0x4521) || (local_184 == 0x45a1)) goto LAB_0011239c;
        uVar10 = 0x4721;
LAB_00112394:
        if (local_184 != uVar10) goto switchD_00111f90_caseD_4002;
        goto LAB_0011239c;
      }
      if (0x4850 < (int)local_184) {
        if (local_184 != 0x4851) {
          uVar10 = 0x4901;
          goto LAB_00112308;
        }
        goto LAB_001123e4;
      }
      if (local_184 != 0x4801) {
        uVar10 = 0x4805;
        goto LAB_0011240c;
      }
    }
    else {
      if (0x4c50 < (int)local_184) {
        if ((int)local_184 < 0x4da1) {
          if (local_184 == 0x4c51) goto LAB_001123e4;
          uVar10 = 0x4d21;
        }
        else {
          if (local_184 == 0x4da1) goto LAB_0011239c;
          uVar10 = 0x4f21;
        }
        goto LAB_00112394;
      }
      if (local_184 != 0x4a05) {
        if (local_184 != 0x4a51) {
          uVar10 = 0x4c05;
          goto LAB_0011240c;
        }
        goto LAB_001123e4;
      }
    }
switchD_00111f90_caseD_4005:
    plVar19 = (long *)operator_new(0x30);
    auVar20 = parse_float(this);
    lVar13 = auVar20._0_8_;
LAB_00112428:
    plVar19[2] = 0;
    plVar19[3] = 0;
    ppuVar17 = &PTR__node_0011bd50;
    plVar19[4] = lVar13;
    goto LAB_0011243c;
  }
  if (0x4050 < (int)local_184) {
    if ((int)local_184 < 0x4251) {
      if (local_184 != 0x4051) {
        if (local_184 == 0x4101) goto LAB_00112310;
        uVar10 = 0x4205;
        goto LAB_0011240c;
      }
    }
    else {
      if (0x4404 < (int)local_184) {
        if (local_184 != 0x4405) {
          uVar10 = 0x4451;
          goto LAB_00112364;
        }
        goto switchD_00111f90_caseD_4005;
      }
      if (local_184 != 0x4251) {
        if (local_184 == 0x4401) goto LAB_00112448;
        goto switchD_00111f90_caseD_4002;
      }
    }
    goto LAB_001123e4;
  }
  if ((int)local_184 < 0x4001) {
    if ((local_184 != 0x2d21) && (local_184 != 0x2da1)) {
      uVar10 = 0x2f21;
      goto LAB_00112394;
    }
    goto LAB_0011239c;
  }
  switch(local_184) {
  case 0x4001:
    goto switchD_00111f90_caseD_4001;
  case 0x4002:
  case 0x4004:
  case 0x4006:
  case 0x4007:
  case 0x4008:
    break;
  case 0x4003:
    plVar19 = (long *)operator_new(0x30);
    lVar13 = parse_integer<2ul>(this);
    uVar15 = 1;
    plVar19[2] = 0;
    plVar19[3] = 0;
    plVar19[4] = lVar13;
    goto LAB_001124e8;
  case 0x4005:
    goto switchD_00111f90_caseD_4005;
  case 0x4009:
    plVar19 = (long *)operator_new(0x30);
    lVar13 = parse_integer<8ul>(this);
    plVar19[2] = 0;
    plVar19[3] = 0;
    plVar19[4] = lVar13;
    uVar15 = 2;
LAB_001124e8:
    iVar12 = 0;
    *plVar19 = (long)&PTR__node_0011bc20;
    plVar19[1] = 0;
    *(undefined1 *)(plVar19 + 5) = uVar15;
    break;
  default:
    if (local_184 == 0x4041) {
      plVar19 = (long *)operator_new(0x30);
      lVar13 = parse_integer<16ul>(this);
      plVar19[2] = 0;
      plVar19[3] = 0;
      plVar19[4] = lVar13;
      uVar15 = 3;
      goto LAB_001124e8;
    }
  }
switchD_00111f90_caseD_4002:
  if ((iVar12 == 10) || (iVar12 == 0)) {
    if (plVar19 == (long *)0x0) {
LAB_00111d5c:
      uStack_178 = 0x1e;
      local_180 = "could not determine value type";
      set_error_at<std::basic_string_view<char,std::char_traits<char>>>(this,uVar3,&local_180);
LAB_00111a40:
      plVar19 = (long *)0x0;
    }
    else {
LAB_00111a8c:
      lVar13 = *(long *)(this + 0x3d0);
      if (lVar13 == 0) {
        ppVar16 = this + 0x3c8;
        uVar14 = (ulong)(*(ushort *)(this + 0x3ca) + 1);
      }
      else {
        uVar14 = (ulong)*(ushort *)(lVar13 + 10);
        ppVar16 = (parser *)(lVar13 + 8);
      }
      uVar4 = *(ushort *)ppVar16;
      plVar11 = (long *)(**(code **)**(undefined8 **)(this + 8))();
      lVar13 = *plVar11;
      lVar2 = plVar11[1];
      if (lVar2 != 0) {
        plVar11 = (long *)(lVar2 + 8);
        do {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar11,0x10);
          if (bVar6) {
            *plVar11 = *plVar11 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      plVar11 = (long *)plVar19[3];
      plVar19[1] = (ulong)uVar3 | ((ulong)uVar4 | (uVar14 & 0xffff) << 0x10) << 0x20;
      plVar19[2] = lVar13;
      plVar19[3] = lVar2;
      if (plVar11 != (long *)0x0) {
        plVar1 = plVar11 + 1;
        do {
          lVar13 = *plVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *plVar1 = lVar13 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (lVar13 == 0) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          std::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  else {
LAB_00111a2c:
    if (plVar19 != (long *)0x0) {
      (**(code **)(*plVar19 + 8))(plVar19);
      goto LAB_00111a40;
    }
  }
  *(long *)(this + 0x450) = *(long *)(this + 0x450) + -1;
  *(undefined8 *)(this + 0x448) = uVar9;
  *(undefined8 *)(this + 0x440) = uVar8;
LAB_00111a58:
  if (*(long *)(lVar7 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar19;
}


// ==== 001124f8  toml::v2::impl::noex::parser::set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>>  size=60

/* void toml::v2::impl::noex::parser::set_error<std::basic_string_view<char, std::char_traits<char>
   >, unsigned long, std::basic_string_view<char, std::char_traits<char> >
   >(std::basic_string_view<char, std::char_traits<char> > const&, unsigned long const&,
   std::basic_string_view<char, std::char_traits<char> > const&) const */

void __thiscall
toml::v2::impl::noex::parser::
set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>>
          (parser *this,undefined8 *param_1,ulong *param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  parser *ppVar3;
  
  lVar2 = *(long *)(this + 0x3d0);
  if (lVar2 == 0) {
    ppVar3 = this + 0x3c8;
    uVar1 = *(ushort *)(this + 0x3ca) + 1;
  }
  else {
    uVar1 = (uint)*(ushort *)(lVar2 + 10);
    ppVar3 = (parser *)(lVar2 + 8);
  }
  set_error_at<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>>
            (this,(uint)*(ushort *)ppVar3 | uVar1 << 0x10,param_1,param_2,param_3);
  return;
}


// ==== 00112534  toml::v2::impl::noex::parser::parse_value_known_prefixes  size=472

/* toml::v2::impl::noex::parser::parse_value_known_prefixes() */

long * __thiscall toml::v2::impl::noex::parser::parse_value_known_prefixes(parser *this)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long local_58;
  long lStack_50;
  long local_48;
  long local_38;
  undefined1 auVar6 [16];
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (this[0x488] == (parser)0x0) {
    plVar4 = (long *)0x0;
    iVar1 = **(int **)(this + 0x3d0);
    if (iVar1 < 0x54) {
      if (iVar1 < 0x46) {
        if ((iVar1 == 0x22) || (iVar1 == 0x27)) {
          plVar4 = (long *)operator_new(0x40);
          parse_string(&local_58,this);
          plVar4[2] = 0;
          plVar4[3] = 0;
          *plVar4 = (long)&PTR__value_0011baf0;
          plVar4[1] = 0;
          plVar4[6] = local_48;
          plVar4[5] = lStack_50;
          plVar4[4] = local_58;
          *(undefined1 *)(plVar4 + 7) = 0;
        }
        else if (iVar1 == 0x2e) {
          plVar4 = (long *)operator_new(0x30);
          auVar6 = parse_float(this);
          lVar5 = auVar6._0_8_;
          goto LAB_00112644;
        }
      }
      else {
        if (iVar1 == 0x46) goto LAB_0011267c;
        if ((iVar1 == 0x49) || (iVar1 == 0x4e)) goto LAB_00112630;
      }
    }
    else if (iVar1 < 0x69) {
      if (iVar1 != 0x54) {
        if (iVar1 == 0x5b) {
          plVar4 = parse_array(this);
LAB_001126f8:
          if (*(long *)(lVar2 + 0x28) == local_38) {
            return plVar4;
          }
          goto LAB_00112708;
        }
        if (iVar1 != 0x66) goto LAB_00112560;
      }
LAB_0011267c:
      plVar4 = (long *)operator_new(0x28);
      uVar3 = parse_boolean(this);
      plVar4[2] = 0;
      plVar4[3] = 0;
      *plVar4 = (long)&PTR__node_0011be80;
      plVar4[1] = 0;
      *(byte *)(plVar4 + 4) = (byte)uVar3 & 1;
      *(undefined1 *)((long)plVar4 + 0x21) = 0;
    }
    else if (iVar1 < 0x74) {
      if ((iVar1 == 0x69) || (iVar1 == 0x6e)) {
LAB_00112630:
        plVar4 = (long *)operator_new(0x30);
        auVar6 = parse_inf_or_nan(this);
        lVar5 = auVar6._0_8_;
LAB_00112644:
        plVar4[2] = 0;
        plVar4[3] = 0;
        plVar4[4] = lVar5;
        *plVar4 = (long)&PTR__node_0011bd50;
        plVar4[1] = 0;
        *(undefined1 *)(plVar4 + 5) = 0;
      }
    }
    else {
      if (iVar1 == 0x74) goto LAB_0011267c;
      if (iVar1 == 0x7b) {
        plVar4 = parse_inline_table(this);
        goto LAB_001126f8;
      }
    }
  }
  else {
    plVar4 = (long *)0x0;
  }
LAB_00112560:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return plVar4;
  }
LAB_00112708:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011270c  toml::v2::impl::noex::parser::parse_value()::{lambda()#1}::operator()  size=784

/* toml::v2::impl::noex::parser::parse_value()::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
toml::v2::impl::noex::parser::parse_value()::{lambda()#1}::operator()(_lambda___1_ *this)

{
  long lVar1;
  ulong uVar2;
  uint *puVar3;
  long lVar4;
  parser *this_00;
  uint uVar5;
  
  this_00 = *(parser **)this;
  if (*(uint **)(this_00 + 0x3d0) == (uint *)0x0) {
    return;
  }
  uVar5 = **(uint **)(this_00 + 0x3d0);
  is_value_terminator(uVar5);
  do {
    if (uVar5 == 0x5f) goto switchD_00112810_caseD_71;
    lVar1 = *(long *)(this + 8);
    lVar4 = **(long **)(this + 0x10);
    **(long **)(this + 0x10) = lVar4 + 1;
    *(uint *)(lVar1 + lVar4 * 4) = uVar5;
    if (uVar5 - 0x30 < 10) {
      puVar3 = (uint *)**(undefined8 **)(this + 0x18);
      uVar5 = *puVar3 | 1;
      goto LAB_00112780;
    }
    if (0x19 < (uVar5 & 0xffffffdf) - 0x41) {
      if (uVar5 < 0x3b) {
        if ((int)uVar5 < 0x2e) {
          if (uVar5 == 0x2b) {
            puVar3 = (uint *)**(undefined8 **)(this + 0x18);
            uVar5 = *puVar3 | 0x200;
          }
          else {
            if (uVar5 != 0x2d) goto switchD_00112810_caseD_71;
            puVar3 = (uint *)**(undefined8 **)(this + 0x18);
            uVar5 = *puVar3 | 0x400;
          }
        }
        else if (uVar5 == 0x2e) {
          puVar3 = (uint *)**(undefined8 **)(this + 0x18);
          uVar5 = *puVar3 | 0x800;
        }
        else {
          if (uVar5 != 0x3a) goto switchD_00112810_caseD_71;
          puVar3 = (uint *)**(undefined8 **)(this + 0x18);
          uVar5 = *puVar3 | 0x100;
        }
        goto LAB_00112780;
      }
      goto switchD_00112810_caseD_71;
    }
    uVar5 = uVar5 | 0x20;
    switch(uVar5) {
    case 0x6f:
      if ((**(long **)(this + 0x10) == 2) &&
         ((*(byte *)(**(long **)(this + 0x20) + 1) >> 6 & 1) != 0)) {
        puVar3 = (uint *)**(undefined8 **)(this + 0x18);
        uVar5 = *puVar3 | 8;
        goto LAB_00112780;
      }
      break;
    case 0x70:
      if ((*(byte *)**(undefined8 **)(this + 0x20) >> 6 & 1) != 0) {
        puVar3 = (uint *)**(undefined8 **)(this + 0x18);
        uVar5 = *puVar3 | 0x10;
        goto LAB_00112780;
      }
      break;
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x79:
      break;
    case 0x74:
      puVar3 = (uint *)**(undefined8 **)(this + 0x18);
      uVar5 = *puVar3 | 0x20;
      goto LAB_00112780;
    case 0x78:
      if (**(long **)(this + 0x10) == 3) {
        if (((*(byte *)(**(long **)(this + 0x20) + 1) >> 4 & 1) != 0) &&
           (*(int *)(*(long *)(this + 8) + 4) == 0x30)) goto LAB_001129f4;
      }
      else if ((**(long **)(this + 0x10) == 2) &&
              ((*(byte *)(**(long **)(this + 0x20) + 1) >> 6 & 1) != 0)) {
LAB_001129f4:
        puVar3 = (uint *)**(undefined8 **)(this + 0x18);
        uVar5 = *puVar3 | 0x40;
        goto LAB_00112780;
      }
      break;
    case 0x7a:
      puVar3 = (uint *)**(undefined8 **)(this + 0x18);
      uVar5 = *puVar3 | 0x80;
LAB_00112780:
      *puVar3 = uVar5;
      break;
    default:
      if (uVar5 == 0x65) {
        if (((1 < **(ulong **)(this + 0x10)) &&
            ((*(uint *)**(undefined8 **)(this + 0x28) & 0x1fa) == 0)) &&
           (((*(uint *)**(undefined8 **)(this + 0x28) & 0x600) == 0 ||
            ((*(byte *)(**(long **)(this + 0x20) + 1) >> 4 & 1) != 0)))) {
          puVar3 = (uint *)**(undefined8 **)(this + 0x18);
          uVar5 = *puVar3 | 4;
          goto LAB_00112780;
        }
      }
      else if (((uVar5 == 0x62) && (**(long **)(this + 0x10) == 2)) &&
              ((*(byte *)(**(long **)(this + 0x20) + 1) >> 6 & 1) != 0)) {
        puVar3 = (uint *)**(undefined8 **)(this + 0x18);
        uVar5 = *puVar3 | 2;
        goto LAB_00112780;
      }
    }
switchD_00112810_caseD_71:
    advance(this_00);
    if (this_00[0x488] != (parser)0x0) {
      return;
    }
    **(long **)(this + 0x30) = **(long **)(this + 0x30) + 1;
    *(bool *)*(undefined8 *)(this + 0x38) = *(long *)(this_00 + 0x3d0) == 0;
    if (0x47 < **(ulong **)(this + 0x30)) {
      return;
    }
    if (*(uint **)(this_00 + 0x3d0) == (uint *)0x0) {
      return;
    }
    uVar5 = **(uint **)(this_00 + 0x3d0);
    uVar2 = is_value_terminator(uVar5);
    if ((uVar2 & 1) != 0) {
      return;
    }
  } while( true );
}


// ==== 00112a1c  toml::v2::impl::noex::parser::parse_hex_float  size=148

/* toml::v2::impl::noex::parser::parse_hex_float() */

undefined1  [16] __thiscall toml::v2::impl::noex::parser::parse_hex_float(parser *this)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (this[0x488] == (parser)0x0) {
    uVar3 = *(undefined8 *)(this + 0x448);
    uVar2 = *(undefined8 *)(this + 0x440);
    uStack_38 = 0x4d;
    pcStack_40 = "hexadecimal floating-point values are not supported in TOML 1.0.0 and earlier";
    *(undefined8 *)(this + 0x448) = 0x1a;
    *(char **)(this + 0x440) = "hexadecimal floating-point";
    set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&pcStack_40);
    *(undefined8 *)(this + 0x448) = uVar3;
    *(undefined8 *)(this + 0x440) = uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ZEXT816(0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112ab0  toml::v2::impl::noex::parser::parse_integer<16ul>  size=1408

/* long toml::v2::impl::noex::parser::parse_integer<16ul>() */

long __thiscall toml::v2::impl::noex::parser::parse_integer<16ul>(parser *this)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  uint ***pppuVar6;
  uint ***pppuVar7;
  uint ***pppuVar8;
  uint *puVar9;
  uint *puVar10;
  char ***pppcVar11;
  char ***pppcVar12;
  long lVar14;
  char *pcVar15;
  size_t sVar16;
  uint *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint **local_b0;
  undefined8 uStack_a8;
  uint **local_a0;
  size_t sStack_98;
  uint **local_90;
  undefined1 auStack_88 [8];
  char **local_80 [3];
  long local_68;
  char ***pppcVar13;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (this[0x488] != (parser)0x0) {
    uVar5 = 0;
    goto LAB_00112ccc;
  }
  uVar19 = *(undefined8 *)(this + 0x448);
  uVar18 = *(undefined8 *)(this + 0x440);
  puVar9 = *(uint **)(this + 0x3d0);
  *(undefined8 *)(this + 0x448) = 0x13;
  *(char **)(this + 0x440) = "hexadecimal integer";
  if (*puVar9 != 0x30) {
    local_80[1] = (char **)0x13;
    local_80[0] = (char **)0x104889;
    uVar1 = *puVar9;
    if (uVar1 < 0x20) {
      pcVar15 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
      auStack_88 = *(undefined1 (*) [8])(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
    }
    else if (uVar1 == 0x7f) {
      pcVar15 = "\\u007F";
      auStack_88 = (undefined1  [8])0x6;
    }
    else {
      pcVar15 = (char *)(puVar9 + 1);
      if (*(char *)((long)puVar9 + 7) == '\0') {
        auStack_88 = (undefined1  [8])strlen(pcVar15);
      }
      else {
        auStack_88 = (undefined1  [8])0x4;
      }
    }
    sStack_98 = 1;
    local_a0 = (uint **)&UNK_00104d42;
    pppuVar6 = (uint ***)local_80;
    pppuVar7 = &local_90;
    pppuVar8 = &local_a0;
    local_90 = (uint **)pcVar15;
    goto LAB_00112cb8;
  }
  advance(this);
  if (this[0x488] == (parser)0x0) {
    puVar9 = *(uint **)(this + 0x3d0);
    if (puVar9 == (uint *)0x0) {
LAB_00112cfc:
      local_80[1] = (char **)0x17;
      local_80[0] = (char **)0x104d4e;
      pppuVar6 = (uint ***)local_80;
LAB_00112d18:
      set_error<std::basic_string_view<char,std::char_traits<char>>>(this,pppuVar6);
    }
    else if (*puVar9 == 0x78) {
      advance(this);
      if (this[0x488] == (parser)0x0) {
        if (*(uint **)(this + 0x3d0) == (uint *)0x0) goto LAB_00112cfc;
        sVar16 = 0;
        puVar9 = *(uint **)(this + 0x3d0);
        puVar17 = (uint *)0x0;
LAB_00112b78:
        do {
          puVar10 = puVar9;
          if (puVar10 == (uint *)0x0) {
            bVar4 = true;
joined_r0x00112ddc:
            if ((puVar17 == (uint *)0x0) || (*puVar17 != 0x5f)) {
              if (sVar16 != 1) {
                pppcVar11 = local_80;
                pppcVar13 = (char ***)((long)pppcVar11 + sVar16);
                if (sVar16 == 0) goto LAB_00112e5c;
                pppcVar11 = local_80;
                goto LAB_00112e44;
              }
              uVar1 = ((byte)local_80[0] | 0x20) - 0x57;
              if ((byte)local_80[0] < 0x41) {
                uVar1 = (byte)local_80[0] - 0x30;
              }
              uVar5 = (ulong)uVar1;
              goto LAB_00112cc4;
            }
            if (!bVar4) {
LAB_00112ee0:
              auStack_88 = (undefined1  [8])0x26;
              local_90 = (uint **)0x1054f9;
              goto LAB_00112ef0;
            }
            break;
          }
          uVar1 = *puVar10;
          uVar5 = is_value_terminator(uVar1);
          if ((uVar5 & 1) != 0) {
            bVar4 = false;
            goto joined_r0x00112ddc;
          }
          if (uVar1 != 0x5f) {
            if ((puVar17 != (uint *)0x0) && (*puVar17 == 0x5f)) {
              if ((uVar1 - 0x30 < 0x37) &&
                 ((0x7e0000007e03ffU >> ((ulong)uVar1 - 0x30 & 0x3f) & 1) != 0)) goto LAB_00112c1c;
              goto LAB_00112ee0;
            }
            if ((0x36 < uVar1 - 0x30) ||
               ((0x7e0000007e03ffU >> ((ulong)uVar1 - 0x30 & 0x3f) & 1) == 0)) {
              auStack_88 = (undefined1  [8])0x15;
              local_90 = (uint **)0x104a38;
              uVar1 = *puVar10;
              if (uVar1 < 0x20) {
                pcVar15 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
                sStack_98 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
              }
              else if (uVar1 == 0x7f) {
                pcVar15 = "\\u007F";
                sStack_98 = 6;
              }
              else {
                pcVar15 = (char *)(puVar10 + 1);
                if (*(char *)((long)puVar10 + 7) == '\0') {
                  sStack_98 = strlen(pcVar15);
                }
                else {
                  sStack_98 = 4;
                }
              }
              uStack_a8 = 1;
              local_b0 = (uint **)&UNK_00104d42;
              local_a0 = (uint **)pcVar15;
              goto LAB_00112fd4;
            }
LAB_00112c1c:
            if (sVar16 == 0x10) {
              local_b0 = (uint **)0x10;
              sStack_98 = 0xb;
              local_a0 = (uint **)0x1052e4;
              auStack_88 = (undefined1  [8])0x1a;
              local_90 = (uint **)0x105081;
              set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>>
                        (this,&local_90,(ulong *)&local_b0,&local_a0);
              goto LAB_00112cc0;
            }
            *(char *)((long)local_80 + sVar16) = (char)puVar10[1];
            advance(this);
            if (this[0x488] != (parser)0x0) goto LAB_00112cc0;
            sVar16 = sVar16 + 1;
            puVar9 = *(uint **)(this + 0x3d0);
            puVar17 = puVar10;
            goto LAB_00112b78;
          }
          if (((puVar17 == (uint *)0x0) || (0x36 < *puVar17 - 0x30)) ||
             ((0x7e0000007e03ffU >> ((ulong)*puVar17 - 0x30 & 0x3f) & 1) == 0)) {
            auStack_88 = (undefined1  [8])0x22;
            local_90 = (uint **)0x10479b;
            goto LAB_00112ef0;
          }
          advance(this);
          if (this[0x488] != (parser)0x0) goto LAB_00112cc0;
          puVar9 = *(uint **)(this + 0x3d0);
          puVar17 = puVar10;
        } while (*(uint **)(this + 0x3d0) != (uint *)0x0);
        auStack_88 = (undefined1  [8])0x17;
        local_90 = (uint **)0x104d4e;
LAB_00112ef0:
        pppuVar6 = &local_90;
        goto LAB_00112d18;
      }
    }
    else {
      local_80[1] = (char **)0xa;
      local_80[0] = (char **)0x104e51;
      auStack_88 = (undefined1  [8])0x8;
      local_90 = (uint **)0x105454;
      uVar1 = *puVar9;
      if (uVar1 < 0x20) {
        pcVar15 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
        sStack_98 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
      }
      else if (uVar1 == 0x7f) {
        pcVar15 = "\\u007F";
        sStack_98 = 6;
      }
      else {
        pcVar15 = (char *)(puVar9 + 1);
        if (*(char *)((long)puVar9 + 7) == '\0') {
          sStack_98 = strlen(pcVar15);
        }
        else {
          sStack_98 = 4;
        }
      }
      uStack_a8 = 1;
      local_b0 = (uint **)&UNK_00104d42;
      local_a0 = (uint **)pcVar15;
      set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                (this,local_80,&PTR_DAT_0011c788,&local_90,&local_a0,&local_b0);
    }
  }
LAB_00112cc0:
  uVar5 = 0;
  goto LAB_00112cc4;
  while (pppcVar11 = (char ***)((long)pppcVar11 + 1), pppcVar11 < pppcVar13) {
LAB_00112e44:
    if (*(byte *)pppcVar11 != 0x30) break;
  }
LAB_00112e5c:
  if ((pppcVar11 == pppcVar13) || (auStack_88 + sVar16 + 7 < pppcVar11)) goto LAB_00112cc0;
  uVar5 = 0;
  lVar14 = 1;
  pppcVar13 = (char ***)(auStack_88 + sVar16 + 7);
  do {
    pppcVar12 = (char ***)((long)pppcVar13 + -1);
    bVar2 = *(byte *)pppcVar13;
    uVar1 = (bVar2 | 0x20) - 0x57;
    if (bVar2 < 0x41) {
      uVar1 = bVar2 - 0x30;
    }
    uVar5 = uVar5 + lVar14 * (ulong)uVar1;
    lVar14 = lVar14 << 4;
    pppcVar13 = pppcVar12;
  } while (pppcVar11 <= pppcVar12);
  if ((long)uVar5 < 0) {
    local_a0 = (uint **)local_80;
    auStack_88 = (undefined1  [8])0x1;
    local_90 = (uint **)&UNK_00104d42;
    uStack_a8 = 0x21;
    local_b0 = (uint **)0x104ac5;
    sStack_98 = sVar16;
LAB_00112fd4:
    pppuVar6 = &local_90;
    pppuVar7 = &local_a0;
    pppuVar8 = &local_b0;
LAB_00112cb8:
    set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
              (this,pppuVar6,pppuVar7,pppuVar8);
    goto LAB_00112cc0;
  }
LAB_00112cc4:
  *(undefined8 *)(this + 0x448) = uVar19;
  *(undefined8 *)(this + 0x440) = uVar18;
LAB_00112ccc:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113030  toml::v2::impl::noex::parser::parse_integer<8ul>  size=1316

/* long toml::v2::impl::noex::parser::parse_integer<8ul>() */

long __thiscall toml::v2::impl::noex::parser::parse_integer<8ul>(parser *this)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  uint ***pppuVar6;
  uint ***pppuVar7;
  uint ***pppuVar8;
  uint *puVar9;
  uint *puVar10;
  char ***pppcVar11;
  char ***pppcVar12;
  long lVar14;
  char *pcVar15;
  size_t sVar16;
  uint *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint **local_a0;
  undefined8 uStack_98;
  uint **local_90;
  size_t sStack_88;
  uint **local_80;
  undefined1 auStack_78 [8];
  char **local_70 [3];
  long local_58;
  char ***pppcVar13;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (this[0x488] != (parser)0x0) {
    lVar4 = 0;
    goto LAB_00113214;
  }
  uVar19 = *(undefined8 *)(this + 0x448);
  uVar18 = *(undefined8 *)(this + 0x440);
  puVar9 = *(uint **)(this + 0x3d0);
  *(undefined8 *)(this + 0x448) = 0xd;
  *(char **)(this + 0x440) = "octal integer";
  if (*puVar9 != 0x30) {
    local_70[1] = (char **)0x13;
    local_70[0] = (char **)0x104889;
    uVar1 = *puVar9;
    if (uVar1 < 0x20) {
      pcVar15 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
      auStack_78 = *(undefined1 (*) [8])(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
    }
    else if (uVar1 == 0x7f) {
      pcVar15 = "\\u007F";
      auStack_78 = (undefined1  [8])0x6;
    }
    else {
      pcVar15 = (char *)(puVar9 + 1);
      if (*(char *)((long)puVar9 + 7) == '\0') {
        auStack_78 = (undefined1  [8])strlen(pcVar15);
      }
      else {
        auStack_78 = (undefined1  [8])0x4;
      }
    }
    sStack_88 = 1;
    local_90 = (uint **)&UNK_00104d42;
    pppuVar6 = (uint ***)local_70;
    pppuVar7 = &local_80;
    pppuVar8 = &local_90;
    local_80 = (uint **)pcVar15;
    goto LAB_00113200;
  }
  advance(this);
  if (this[0x488] == (parser)0x0) {
    puVar9 = *(uint **)(this + 0x3d0);
    if (puVar9 == (uint *)0x0) {
LAB_00113240:
      local_70[1] = (char **)0x17;
      local_70[0] = (char **)0x104d4e;
      pppuVar6 = (uint ***)local_70;
LAB_0011325c:
      set_error<std::basic_string_view<char,std::char_traits<char>>>(this,pppuVar6);
    }
    else if (*puVar9 == 0x6f) {
      advance(this);
      if (this[0x488] == (parser)0x0) {
        if (*(uint **)(this + 0x3d0) == (uint *)0x0) goto LAB_00113240;
        sVar16 = 0;
        puVar9 = *(uint **)(this + 0x3d0);
        puVar17 = (uint *)0x0;
LAB_001130ec:
        do {
          puVar10 = puVar9;
          if (puVar10 == (uint *)0x0) {
            bVar3 = true;
joined_r0x00113320:
            if ((puVar17 == (uint *)0x0) || (*puVar17 != 0x5f)) {
              if (sVar16 == 1) {
                lVar4 = ((ulong)local_70[0] & 0xff) - 0x30;
                goto LAB_0011320c;
              }
              pppcVar11 = local_70;
              pppcVar13 = (char ***)((long)pppcVar11 + sVar16);
              if (sVar16 == 0) goto LAB_00113390;
              pppcVar11 = local_70;
              goto LAB_00113378;
            }
            if (!bVar3) {
LAB_00113404:
              auStack_78 = (undefined1  [8])0x26;
              local_80 = (uint **)0x1054f9;
              goto LAB_00113414;
            }
            break;
          }
          uVar1 = *puVar10;
          uVar5 = is_value_terminator(uVar1);
          if ((uVar5 & 1) != 0) {
            bVar3 = false;
            goto joined_r0x00113320;
          }
          if (uVar1 != 0x5f) {
            if (((puVar17 != (uint *)0x0) && ((uVar1 & 0xfffffff8) != 0x30)) && (*puVar17 == 0x5f))
            goto LAB_00113404;
            if ((uVar1 & 0xfffffff8) != 0x30) {
              auStack_78 = (undefined1  [8])0x15;
              local_80 = (uint **)0x104a38;
              uVar1 = *puVar10;
              if (uVar1 < 0x20) {
                pcVar15 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
                sStack_88 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
              }
              else if (uVar1 == 0x7f) {
                pcVar15 = "\\u007F";
                sStack_88 = 6;
              }
              else {
                pcVar15 = (char *)(puVar10 + 1);
                if (*(char *)((long)puVar10 + 7) == '\0') {
                  sStack_88 = strlen(pcVar15);
                }
                else {
                  sStack_88 = 4;
                }
              }
              uStack_98 = 1;
              local_a0 = (uint **)&UNK_00104d42;
              local_90 = (uint **)pcVar15;
              goto LAB_0011351c;
            }
            if (sVar16 == 0x15) {
              local_a0 = (uint **)0x15;
              sStack_88 = 0xb;
              local_90 = (uint **)0x1052e4;
              auStack_78 = (undefined1  [8])0x1a;
              local_80 = (uint **)0x105081;
              set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>>
                        (this,&local_80,(ulong *)&local_a0,&local_90);
              goto LAB_00113208;
            }
            *(char *)((long)local_70 + sVar16) = (char)puVar10[1];
            advance(this);
            if (this[0x488] != (parser)0x0) goto LAB_00113208;
            sVar16 = sVar16 + 1;
            puVar9 = *(uint **)(this + 0x3d0);
            puVar17 = puVar10;
            goto LAB_001130ec;
          }
          if ((puVar17 == (uint *)0x0) || ((*puVar17 & 0xfffffff8) != 0x30)) {
            auStack_78 = (undefined1  [8])0x22;
            local_80 = (uint **)0x10479b;
            goto LAB_00113414;
          }
          advance(this);
          if (this[0x488] != (parser)0x0) goto LAB_00113208;
          puVar9 = *(uint **)(this + 0x3d0);
          puVar17 = puVar10;
        } while (*(uint **)(this + 0x3d0) != (uint *)0x0);
        auStack_78 = (undefined1  [8])0x17;
        local_80 = (uint **)0x104d4e;
LAB_00113414:
        pppuVar6 = &local_80;
        goto LAB_0011325c;
      }
    }
    else {
      local_70[1] = (char **)0xa;
      local_70[0] = (char **)0x104e51;
      auStack_78 = (undefined1  [8])0x8;
      local_80 = (uint **)0x105454;
      uVar1 = *puVar9;
      if (uVar1 < 0x20) {
        pcVar15 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
        sStack_88 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
      }
      else if (uVar1 == 0x7f) {
        pcVar15 = "\\u007F";
        sStack_88 = 6;
      }
      else {
        pcVar15 = (char *)(puVar9 + 1);
        if (*(char *)((long)puVar9 + 7) == '\0') {
          sStack_88 = strlen(pcVar15);
        }
        else {
          sStack_88 = 4;
        }
      }
      uStack_98 = 1;
      local_a0 = (uint **)&UNK_00104d42;
      local_90 = (uint **)pcVar15;
      set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                (this,local_70,&PTR_DAT_0011c798,&local_80,&local_90,&local_a0);
    }
  }
LAB_00113208:
  lVar4 = 0;
  goto LAB_0011320c;
  while (pppcVar11 = (char ***)((long)pppcVar11 + 1), pppcVar11 < pppcVar13) {
LAB_00113378:
    if (*(byte *)pppcVar11 != 0x30) break;
  }
LAB_00113390:
  if ((pppcVar11 == pppcVar13) || (auStack_78 + sVar16 + 7 < pppcVar11)) goto LAB_00113208;
  lVar4 = 0;
  lVar14 = 1;
  pppcVar13 = (char ***)(auStack_78 + sVar16 + 7);
  do {
    pppcVar12 = (char ***)((long)pppcVar13 + -1);
    lVar4 = lVar4 + ((ulong)*(byte *)pppcVar13 - 0x30) * lVar14;
    lVar14 = lVar14 << 3;
    pppcVar13 = pppcVar12;
  } while (pppcVar11 <= pppcVar12);
  if (lVar4 < 0) {
    local_90 = (uint **)local_70;
    auStack_78 = (undefined1  [8])0x1;
    local_80 = (uint **)&UNK_00104d42;
    uStack_98 = 0x21;
    local_a0 = (uint **)0x104ac5;
    sStack_88 = sVar16;
LAB_0011351c:
    pppuVar6 = &local_80;
    pppuVar7 = &local_90;
    pppuVar8 = &local_a0;
LAB_00113200:
    set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
              (this,pppuVar6,pppuVar7,pppuVar8);
    goto LAB_00113208;
  }
LAB_0011320c:
  *(undefined8 *)(this + 0x448) = uVar19;
  *(undefined8 *)(this + 0x440) = uVar18;
LAB_00113214:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113554  toml::v2::impl::noex::parser::parse_integer<2ul>  size=1312

/* long toml::v2::impl::noex::parser::parse_integer<2ul>() */

long __thiscall toml::v2::impl::noex::parser::parse_integer<2ul>(parser *this)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  uint ***pppuVar6;
  uint ***pppuVar7;
  uint ***pppuVar8;
  uint *puVar9;
  uint *puVar10;
  char ***pppcVar11;
  char ***pppcVar12;
  long lVar14;
  char *pcVar15;
  size_t sVar16;
  uint *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint **local_d0;
  undefined8 uStack_c8;
  uint **local_c0;
  size_t sStack_b8;
  uint **local_b0;
  undefined1 auStack_a8 [8];
  char **local_a0 [9];
  long local_58;
  char ***pppcVar13;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (this[0x488] != (parser)0x0) {
    lVar4 = 0;
    goto LAB_00113738;
  }
  uVar19 = *(undefined8 *)(this + 0x448);
  uVar18 = *(undefined8 *)(this + 0x440);
  puVar9 = *(uint **)(this + 0x3d0);
  *(undefined8 *)(this + 0x448) = 0xe;
  *(char **)(this + 0x440) = "binary integer";
  if (*puVar9 != 0x30) {
    local_a0[1] = (char **)0x13;
    local_a0[0] = (char **)0x104889;
    uVar1 = *puVar9;
    if (uVar1 < 0x20) {
      pcVar15 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
      auStack_a8 = *(undefined1 (*) [8])(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
    }
    else if (uVar1 == 0x7f) {
      pcVar15 = "\\u007F";
      auStack_a8 = (undefined1  [8])0x6;
    }
    else {
      pcVar15 = (char *)(puVar9 + 1);
      if (*(char *)((long)puVar9 + 7) == '\0') {
        auStack_a8 = (undefined1  [8])strlen(pcVar15);
      }
      else {
        auStack_a8 = (undefined1  [8])0x4;
      }
    }
    sStack_b8 = 1;
    local_c0 = (uint **)&UNK_00104d42;
    pppuVar6 = (uint ***)local_a0;
    pppuVar7 = &local_b0;
    pppuVar8 = &local_c0;
    local_b0 = (uint **)pcVar15;
    goto LAB_00113724;
  }
  advance(this);
  if (this[0x488] == (parser)0x0) {
    puVar9 = *(uint **)(this + 0x3d0);
    if (puVar9 == (uint *)0x0) {
LAB_00113764:
      local_a0[1] = (char **)0x17;
      local_a0[0] = (char **)0x104d4e;
      pppuVar6 = (uint ***)local_a0;
LAB_00113780:
      set_error<std::basic_string_view<char,std::char_traits<char>>>(this,pppuVar6);
    }
    else if (*puVar9 == 0x62) {
      advance(this);
      if (this[0x488] == (parser)0x0) {
        if (*(uint **)(this + 0x3d0) == (uint *)0x0) goto LAB_00113764;
        sVar16 = 0;
        puVar9 = *(uint **)(this + 0x3d0);
        puVar17 = (uint *)0x0;
LAB_00113610:
        do {
          puVar10 = puVar9;
          if (puVar10 == (uint *)0x0) {
            bVar3 = true;
joined_r0x00113840:
            if ((puVar17 == (uint *)0x0) || (*puVar17 != 0x5f)) {
              if (sVar16 == 1) {
                lVar4 = ((ulong)local_a0[0] & 0xff) - 0x30;
                goto LAB_00113730;
              }
              pppcVar11 = local_a0;
              pppcVar13 = (char ***)((long)pppcVar11 + sVar16);
              if (sVar16 == 0) goto LAB_001138b0;
              pppcVar11 = local_a0;
              goto LAB_00113898;
            }
            if (!bVar3) {
LAB_00113924:
              auStack_a8 = (undefined1  [8])0x26;
              local_b0 = (uint **)0x1054f9;
              goto LAB_00113934;
            }
            break;
          }
          uVar1 = *puVar10;
          uVar5 = is_value_terminator(uVar1);
          if ((uVar5 & 1) != 0) {
            bVar3 = false;
            goto joined_r0x00113840;
          }
          if (uVar1 != 0x5f) {
            if (((puVar17 != (uint *)0x0) && ((uVar1 | 1) != 0x31)) && (*puVar17 == 0x5f))
            goto LAB_00113924;
            if ((uVar1 | 1) != 0x31) {
              auStack_a8 = (undefined1  [8])0x15;
              local_b0 = (uint **)0x104a38;
              uVar1 = *puVar10;
              if (uVar1 < 0x20) {
                pcVar15 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
                sStack_b8 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
              }
              else if (uVar1 == 0x7f) {
                pcVar15 = "\\u007F";
                sStack_b8 = 6;
              }
              else {
                pcVar15 = (char *)(puVar10 + 1);
                if (*(char *)((long)puVar10 + 7) == '\0') {
                  sStack_b8 = strlen(pcVar15);
                }
                else {
                  sStack_b8 = 4;
                }
              }
              uStack_c8 = 1;
              local_d0 = (uint **)&UNK_00104d42;
              local_c0 = (uint **)pcVar15;
              goto LAB_00113a3c;
            }
            if (sVar16 == 0x3f) {
              local_d0 = (uint **)0x3f;
              sStack_b8 = 0xb;
              local_c0 = (uint **)0x1052e4;
              auStack_a8 = (undefined1  [8])0x1a;
              local_b0 = (uint **)0x105081;
              set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>>
                        (this,&local_b0,(ulong *)&local_d0,&local_c0);
              goto LAB_0011372c;
            }
            *(char *)((long)local_a0 + sVar16) = (char)puVar10[1];
            advance(this);
            if (this[0x488] != (parser)0x0) goto LAB_0011372c;
            sVar16 = sVar16 + 1;
            puVar9 = *(uint **)(this + 0x3d0);
            puVar17 = puVar10;
            goto LAB_00113610;
          }
          if ((puVar17 == (uint *)0x0) || ((*puVar17 | 1) != 0x31)) {
            auStack_a8 = (undefined1  [8])0x22;
            local_b0 = (uint **)0x10479b;
            goto LAB_00113934;
          }
          advance(this);
          if (this[0x488] != (parser)0x0) goto LAB_0011372c;
          puVar9 = *(uint **)(this + 0x3d0);
          puVar17 = puVar10;
        } while (*(uint **)(this + 0x3d0) != (uint *)0x0);
        auStack_a8 = (undefined1  [8])0x17;
        local_b0 = (uint **)0x104d4e;
LAB_00113934:
        pppuVar6 = &local_b0;
        goto LAB_00113780;
      }
    }
    else {
      auStack_a8 = (undefined1  [8])0x8;
      local_b0 = (uint **)0x105454;
      local_a0[1] = (char **)0xa;
      local_a0[0] = (char **)0x104e51;
      uVar1 = *puVar9;
      if (uVar1 < 0x20) {
        pcVar15 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
        sStack_b8 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
      }
      else if (uVar1 == 0x7f) {
        pcVar15 = "\\u007F";
        sStack_b8 = 6;
      }
      else {
        pcVar15 = (char *)(puVar9 + 1);
        if (*(char *)((long)puVar9 + 7) == '\0') {
          sStack_b8 = strlen(pcVar15);
        }
        else {
          sStack_b8 = 4;
        }
      }
      uStack_c8 = 1;
      local_d0 = (uint **)&UNK_00104d42;
      local_c0 = (uint **)pcVar15;
      set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                (this,local_a0,&PTR_DAT_0011c7a8,&local_b0,&local_c0,&local_d0);
    }
  }
LAB_0011372c:
  lVar4 = 0;
  goto LAB_00113730;
  while (pppcVar11 = (char ***)((long)pppcVar11 + 1), pppcVar11 < pppcVar13) {
LAB_00113898:
    if (*(byte *)pppcVar11 != 0x30) break;
  }
LAB_001138b0:
  if ((pppcVar11 == pppcVar13) || (auStack_a8 + sVar16 + 7 < pppcVar11)) goto LAB_0011372c;
  lVar4 = 0;
  lVar14 = 1;
  pppcVar13 = (char ***)(auStack_a8 + sVar16 + 7);
  do {
    pppcVar12 = (char ***)((long)pppcVar13 + -1);
    lVar4 = lVar4 + ((ulong)*(byte *)pppcVar13 - 0x30) * lVar14;
    lVar14 = lVar14 << 1;
    pppcVar13 = pppcVar12;
  } while (pppcVar11 <= pppcVar12);
  if (lVar4 < 0) {
    local_c0 = (uint **)local_a0;
    auStack_a8 = (undefined1  [8])0x1;
    local_b0 = (uint **)&UNK_00104d42;
    uStack_c8 = 0x21;
    local_d0 = (uint **)0x104ac5;
    sStack_b8 = sVar16;
LAB_00113a3c:
    pppuVar6 = &local_b0;
    pppuVar7 = &local_c0;
    pppuVar8 = &local_d0;
LAB_00113724:
    set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
              (this,pppuVar6,pppuVar7,pppuVar8);
    goto LAB_0011372c;
  }
LAB_00113730:
  *(undefined8 *)(this + 0x448) = uVar19;
  *(undefined8 *)(this + 0x440) = uVar18;
LAB_00113738:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113a74  toml::v2::impl::noex::parser::parse_float  size=1908

/* toml::v2::impl::noex::parser::parse_float() */

undefined1  [16] __thiscall toml::v2::impl::noex::parser::parse_float(parser *this)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  locale *plVar9;
  long *plVar10;
  uint *puVar11;
  uint *puVar12;
  undefined *puVar13;
  char *pcVar14;
  long lVar15;
  uint *puVar16;
  char cVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  double dVar20;
  undefined8 uVar21;
  char *local_220;
  undefined8 uStack_218;
  locale alStack_210 [8];
  double local_208;
  undefined1 *local_200;
  long lStack_1f8;
  uint *local_1f0;
  size_t sStack_1e8;
  undefined **local_1e0;
  undefined8 uStack_1d8;
  undefined **local_1d0;
  undefined **local_1c8 [2];
  long alStack_1b8 [6];
  ulong local_188;
  undefined8 uStack_180;
  void *local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined **local_160 [17];
  undefined8 local_d8;
  undefined4 local_d0;
  undefined1 local_c8 [64];
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  dVar20 = 0.0;
  uVar21 = 0;
  if (this[0x488] != (parser)0x0) goto LAB_00113d84;
  puVar11 = *(uint **)(this + 0x3d0);
  uVar19 = *(undefined8 *)(this + 0x448);
  uVar18 = *(undefined8 *)(this + 0x440);
  *(undefined8 *)(this + 0x448) = 0xe;
  *(char **)(this + 0x440) = "floating-point";
  iVar1 = 1;
  iVar7 = -1;
  if ((*puVar11 == 0x2d) || (iVar7 = iVar1, *puVar11 == 0x2b)) {
    iVar1 = iVar7;
    advance(this);
    dVar20 = 0.0;
    uVar21 = 0;
    if (this[0x488] == (parser)0x0) {
      puVar11 = *(uint **)(this + 0x3d0);
      if (puVar11 != (uint *)0x0) goto LAB_00113b30;
      uStack_1d8 = 0x17;
      local_1e0 = (undefined **)0x104d4e;
      set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_1e0);
    }
  }
  else {
LAB_00113b30:
    lVar15 = 0;
    bVar6 = false;
    bVar5 = false;
    cVar17 = '\0';
    uVar21 = 0;
    puVar16 = (uint *)0x0;
LAB_00113b50:
    do {
      puVar12 = puVar11;
      if (puVar12 == (uint *)0x0) {
        bVar5 = true;
joined_r0x00113cec:
        if ((puVar16 != (uint *)0x0) && (uVar2 = *puVar16 - 0x2b, uVar2 < 0x3b)) {
          if ((1L << ((ulong)uVar2 & 0x3f) & 0x40000000400000dU) == 0) {
            if ((ulong)uVar2 != 0x34) goto LAB_00113e1c;
            if (!bVar5) goto LAB_00113e08;
          }
          else if (!bVar5) {
LAB_00113dbc:
            uStack_1d8 = 0x1d;
            pcVar14 = "expected decimal digit, saw \'";
LAB_00113dcc:
            uVar2 = *puVar12;
            local_1e0 = (undefined **)pcVar14;
            if (uVar2 < 0x20) {
              pcVar14 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar2 * 2];
              sStack_1e8 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar2 * 0x10);
            }
            else if (uVar2 == 0x7f) {
              pcVar14 = "\\u007F";
              sStack_1e8 = 6;
            }
            else {
              pcVar14 = (char *)(puVar12 + 1);
              if (*(char *)((long)puVar12 + 7) == '\0') {
                sStack_1e8 = strlen(pcVar14);
              }
              else {
                sStack_1e8 = 4;
              }
            }
            lStack_1f8 = 1;
            local_200 = &UNK_00104d42;
            local_1f0 = (uint *)pcVar14;
            set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                      (this,&local_1e0,&local_1f0,&local_200);
            dVar20 = 0.0;
            uVar21 = 0;
            goto LAB_00113d7c;
          }
          uStack_1d8 = 0x17;
          pcVar14 = "encountered end-of-file";
          goto LAB_00113d38;
        }
LAB_00113e1c:
        local_160[0] = (undefined **)0x11c938;
        local_1d0 = &PTR__stringstream_0011c7f8;
        uStack_1d8 = 0;
        local_1e0 = (undefined **)0x11c910;
        std::ios_base::init((ios *)local_160);
        local_1d0 = &PTR__stringstream_0011c7f8;
        local_1e0 = &PTR__stringstream_0011c7d0;
        local_d0 = 0xffffffff;
        local_d8 = 0;
        local_160[0] = &PTR__stringstream_0011c820;
        std::streambuf::streambuf((streambuf *)local_1c8);
        local_1c8[0] = &PTR__stringbuf_0011c9a8;
        uStack_180 = 0;
        local_188 = 0;
        uStack_170 = 0;
        local_178 = (void *)0x0;
        local_168 = 0x18;
        puVar13 = local_1e0[-3];
        plVar9 = (locale *)std::locale::classic();
        std::ios_base::getloc();
        std::ios_base::imbue((locale *)((long)&local_1e0 + (long)puVar13));
        std::locale::~locale((locale *)&local_1f0);
        plVar10 = *(long **)((long)alStack_1b8 + (long)puVar13);
        if (plVar10 != (long *)0x0) {
          (**(code **)(*plVar10 + 0x10))(plVar10,plVar9);
          std::locale::locale((locale *)&local_200,(locale *)(plVar10 + 1));
          std::locale::operator=((locale *)(plVar10 + 1),plVar9);
          std::locale::~locale((locale *)&local_200);
        }
        std::locale::~locale(alStack_210);
        std::ostream::write((char *)&local_1d0,(long)local_c8);
        plVar10 = (long *)std::istream::operator>>((istream *)&local_1e0,&local_208);
        if ((*(byte *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x20) & 5) == 0) {
          dVar20 = local_208 * (double)iVar1;
          uVar21 = 0;
        }
        else {
          dVar20 = 0.0;
          uVar21 = 0;
          if (this[0x488] == (parser)0x0) {
            local_200 = local_c8;
            sStack_1e8 = 1;
            local_1f0 = (uint *)&UNK_00104d42;
            uStack_218 = 0x25;
            local_220 = "\' could not be interpreted as a value";
            lStack_1f8 = lVar15;
            set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                      (this,&local_1f0,&local_200,&local_220);
          }
        }
        local_1d0 = &PTR__stringstream_0011c7f8;
        local_1c8[0] = &PTR__stringbuf_0011c9a8;
        local_1e0 = &PTR__stringstream_0011c7d0;
        local_160[0] = &PTR__stringstream_0011c820;
        if ((local_188 & 1) != 0) {
          operator_delete(local_178);
        }
        std::streambuf::~streambuf((streambuf *)local_1c8);
        std::iostream::~iostream((iostream *)&local_1e0);
        std::ios::~ios((ios *)local_160);
        goto LAB_00113d7c;
      }
      uVar2 = *puVar12;
      uVar8 = is_value_terminator(uVar2);
      if ((uVar8 & 1) != 0) {
        bVar5 = false;
        goto joined_r0x00113cec;
      }
      if (uVar2 != 0x5f) {
        if ((puVar16 == (uint *)0x0) || (*puVar16 != 0x5f)) {
          if ((int)uVar2 < 0x2e) {
            if ((uVar2 != 0x2b) && (uVar2 != 0x2d)) {
LAB_00113c48:
              if (uVar2 - 0x30 < 10) goto LAB_00113c54;
              uStack_1d8 = 0x1d;
              local_1e0 = (undefined **)0x105376;
              uVar2 = *puVar12;
              if (uVar2 < 0x20) {
                pcVar14 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar2 * 2];
                sStack_1e8 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar2 * 0x10);
              }
              else if (uVar2 == 0x7f) {
                pcVar14 = "\\u007F";
                sStack_1e8 = 6;
              }
              else {
                pcVar14 = (char *)(puVar12 + 1);
                if (*(char *)((long)puVar12 + 7) == '\0') {
                  sStack_1e8 = strlen(pcVar14);
                }
                else {
                  sStack_1e8 = 4;
                }
              }
              lStack_1f8 = 1;
              local_200 = &UNK_00104d42;
              local_1f0 = (uint *)pcVar14;
              set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                        (this,&local_1e0,&local_1f0,&local_200);
              goto LAB_00113d4c;
            }
            if (bVar5) {
              if ((*puVar16 | 0x20) == 0x65) goto LAB_00113c40;
              uStack_1d8 = 0x1e;
              pcVar14 = "expected exponent digit, saw \'";
            }
            else {
              uStack_1d8 = 0x24;
              pcVar14 = "expected decimal digit or \'.\', saw \'";
            }
            goto LAB_00113dcc;
          }
          if ((uVar2 == 0x65) || (uVar2 == 0x45)) {
            if (((puVar16 == (uint *)0x0) || (*puVar16 - 0x30 < 10)) && (!bVar5)) {
              bVar6 = true;
LAB_00113c40:
              bVar5 = true;
              goto LAB_00113c7c;
            }
            goto LAB_00113dbc;
          }
          if (uVar2 != 0x2e) goto LAB_00113c48;
          if (cVar17 == '\0') {
            uStack_1d8 = 0x1f;
            pcVar14 = "expected decimal digit, saw \'.\'";
          }
          else if (bVar5) {
            uStack_1d8 = 0x30;
            pcVar14 = "expected exponent decimal digit or sign, saw \'.\'";
          }
          else {
            if (!bVar6) {
              bVar5 = false;
              goto LAB_00113c58;
            }
            uStack_1d8 = 0x2b;
            pcVar14 = "expected decimal digit or exponent, saw \'.\'";
          }
LAB_00113d38:
          local_1e0 = (undefined **)pcVar14;
          set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_1e0);
        }
        else {
          if (9 < uVar2 - 0x30) {
LAB_00113e08:
            uStack_1d8 = 0x26;
            pcVar14 = "underscores must be followed by digits";
            goto LAB_00113d38;
          }
LAB_00113c54:
          if (bVar6) {
LAB_00113c58:
            bVar6 = true;
          }
          else {
            if (cVar17 == '\0') {
              cVar17 = (char)puVar12[1];
            }
            else if (cVar17 == '0') {
              uStack_1d8 = 0x1d;
              pcVar14 = "leading zeroes are prohibited";
              goto LAB_00113d38;
            }
            bVar6 = false;
          }
LAB_00113c7c:
          if (lVar15 == 0x40) {
            local_200 = (undefined *)0x40;
            sStack_1e8 = 0xb;
            local_1f0 = (uint *)0x1052e4;
            uStack_1d8 = 0x1a;
            local_1e0 = (undefined **)0x105081;
            set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>>
                      (this,&local_1e0,(ulong *)&local_200,&local_1f0);
          }
          else {
            local_c8[lVar15] = (char)puVar12[1];
            advance(this);
            if (this[0x488] == (parser)0x0) {
              lVar15 = lVar15 + 1;
              puVar11 = *(uint **)(this + 0x3d0);
              puVar16 = puVar12;
              goto LAB_00113b50;
            }
          }
        }
LAB_00113d4c:
        uVar21 = 0;
        goto LAB_00113d78;
      }
      if ((puVar16 == (uint *)0x0) || (9 < *puVar16 - 0x30)) {
        uStack_1d8 = 0x22;
        pcVar14 = "underscores may only follow digits";
        goto LAB_00113d38;
      }
      advance(this);
      if (this[0x488] != (parser)0x0) goto LAB_00113d78;
      puVar11 = *(uint **)(this + 0x3d0);
      puVar16 = puVar12;
    } while (*(uint **)(this + 0x3d0) != (uint *)0x0);
    uStack_1d8 = 0x17;
    local_1e0 = (undefined **)0x104d4e;
    set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_1e0);
LAB_00113d78:
    dVar20 = 0.0;
  }
LAB_00113d7c:
  *(undefined8 *)(this + 0x448) = uVar19;
  *(undefined8 *)(this + 0x440) = uVar18;
LAB_00113d84:
  if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar4._8_8_ = uVar21;
  auVar4._0_8_ = dVar20;
  return auVar4;
}


// ==== 001141e8  toml::v2::impl::noex::parser::parse_inf_or_nan  size=756

/* toml::v2::impl::noex::parser::parse_inf_or_nan() */

undefined1  [16] __thiscall toml::v2::impl::noex::parser::parse_inf_or_nan(parser *this)

{
  uint uVar1;
  parser pVar2;
  long lVar3;
  undefined1 auVar4 [16];
  ulong uVar5;
  int *piVar6;
  char *__s;
  uint uVar7;
  uint *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined *local_b0;
  undefined8 uStack_a8;
  parser *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined8 uStack_88;
  uint *local_80;
  size_t local_78;
  char *local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar11 = 0;
  uVar12 = 0;
  if (this[0x488] != (parser)0x0) goto LAB_00114480;
  uVar10 = *(undefined8 *)(this + 0x448);
  uVar9 = *(undefined8 *)(this + 0x440);
  *(undefined8 *)(this + 0x448) = 0xe;
  *(char **)(this + 0x440) = "floating-point";
  start_recording(this,1);
  uVar1 = **(uint **)(this + 0x3d0);
  if ((uVar1 == 0x2d) || (uVar7 = uVar1, uVar1 == 0x2b)) {
    advance(this);
    uVar11 = 0;
    uVar12 = 0;
    if (this[0x488] == (parser)0x0) {
      if (*(uint **)(this + 0x3d0) != (uint *)0x0) {
        uVar7 = **(uint **)(this + 0x3d0);
        goto LAB_0011428c;
      }
      uStack_68 = 0x17;
      local_70 = "encountered end-of-file";
      set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_70);
    }
  }
  else {
LAB_0011428c:
    if ((uVar7 | 0x20) == 0x69) {
      piVar6 = (int *)&DAT_00105a04;
    }
    else {
      piVar6 = (int *)&DAT_00105a14;
    }
    uVar5 = consume_expected_sequence(this,piVar6,3);
    pVar2 = this[0x488];
    if ((uVar5 & 1) == 0) {
      uVar11 = 0;
      uVar12 = 0;
      if (pVar2 == (parser)0x0) {
        uStack_68 = 10;
        local_70 = "expected \'";
        if ((uVar7 | 0x20) == 0x69) {
          local_80 = (uint *)&DAT_001048f9;
        }
        else {
          local_80 = (uint *)&DAT_0010509c;
        }
        local_78 = 3;
        uStack_88 = 8;
        local_90 = "\', saw \'";
        uStack_98 = (ulong)((byte)this[0x420] >> 1);
        local_a0 = this + 0x421;
        if (((byte)this[0x420] & 1) != 0) {
          uStack_98 = *(ulong *)(this + 0x428);
          local_a0 = *(parser **)(this + 0x430);
        }
        uStack_a8 = 1;
        local_b0 = &UNK_00104d42;
        set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                  (this,&local_70,&local_80,&local_90,&local_a0,&local_b0);
      }
    }
    else {
      if (pVar2 == (parser)0x0) {
        this[0x438] = (parser)0x0;
      }
      puVar8 = *(uint **)(this + 0x3d0);
      if ((puVar8 == (uint *)0x0) || (uVar5 = is_value_terminator(*puVar8), (uVar5 & 1) != 0)) {
        if ((uVar7 | 0x20) == 0x69) {
          uVar11 = 0xfff0000000000000;
          if (uVar1 != 0x2d) {
            uVar11 = 0x7ff0000000000000;
          }
          uVar12 = 0;
        }
        else {
          uVar11 = 0x7ff8000000000000;
          uVar12 = 0;
        }
      }
      else {
        uVar11 = 0;
        uVar12 = 0;
        if (pVar2 == (parser)0x0) {
          uStack_68 = 0x20;
          local_70 = "expected value-terminator, saw \'";
          uVar1 = *puVar8;
          if (uVar1 < 0x20) {
            __s = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
            local_78 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
          }
          else if (uVar1 == 0x7f) {
            __s = "\\u007F";
            local_78 = 6;
          }
          else {
            __s = (char *)(puVar8 + 1);
            if (*(char *)((long)puVar8 + 7) == '\0') {
              local_78 = strlen(__s);
            }
            else {
              local_78 = 4;
            }
          }
          uStack_88 = 1;
          local_90 = "\'";
          local_80 = (uint *)__s;
          set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                    (this,&local_70,&local_80,&local_90);
        }
      }
    }
  }
  *(undefined8 *)(this + 0x448) = uVar10;
  *(undefined8 *)(this + 0x440) = uVar9;
LAB_00114480:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  return auVar4;
}


// ==== 001144dc  toml::v2::impl::noex::parser::parse_integer<10ul>  size=1212

/* long toml::v2::impl::noex::parser::parse_integer<10ul>() */

long __thiscall toml::v2::impl::noex::parser::parse_integer<10ul>(parser *this)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  uint ***pppuVar8;
  uint ***pppuVar9;
  uint ***pppuVar10;
  uint *puVar11;
  uint *puVar12;
  char ***pppcVar13;
  uint uVar14;
  char ***pppcVar15;
  char *pcVar17;
  size_t sVar18;
  uint *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint **local_b0;
  undefined8 uStack_a8;
  uint **local_a0;
  size_t sStack_98;
  uint **local_90;
  undefined1 auStack_88 [8];
  char **local_80 [3];
  long local_68;
  char ***pppcVar16;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (this[0x488] != (parser)0x0) {
    lVar6 = 0;
    goto LAB_001147e0;
  }
  uVar21 = *(undefined8 *)(this + 0x448);
  uVar20 = *(undefined8 *)(this + 0x440);
  puVar11 = *(uint **)(this + 0x3d0);
  *(undefined8 *)(this + 0x448) = 0xf;
  *(char **)(this + 0x440) = "decimal integer";
  uVar3 = *puVar11;
  lVar2 = 1;
  if (uVar3 == 0x2d) {
    lVar2 = -1;
LAB_00114560:
    advance(this);
    if (this[0x488] != (parser)0x0) goto LAB_001147d4;
    puVar11 = *(uint **)(this + 0x3d0);
    if (puVar11 != (uint *)0x0) {
      uVar14 = *puVar11;
      goto LAB_00114584;
    }
    local_80[1] = (char **)0x17;
    local_80[0] = (char **)0x104d4e;
    pppuVar8 = (uint ***)local_80;
  }
  else {
    uVar14 = uVar3;
    if (uVar3 == 0x2b) goto LAB_00114560;
LAB_00114584:
    if (9 < uVar14 - 0x30) {
      local_80[1] = (char **)0x26;
      local_80[0] = (char **)0x1048fd;
      uVar3 = *puVar11;
      if (uVar3 < 0x20) {
        pcVar17 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar3 * 2];
        auStack_88 = *(undefined1 (*) [8])(&DAT_0011c4f0 + (ulong)uVar3 * 0x10);
      }
      else if (uVar3 == 0x7f) {
        pcVar17 = "\\u007F";
        auStack_88 = (undefined1  [8])0x6;
      }
      else {
        pcVar17 = (char *)(puVar11 + 1);
        if (*(char *)((long)puVar11 + 7) == '\0') {
          auStack_88 = (undefined1  [8])strlen(pcVar17);
        }
        else {
          auStack_88 = (undefined1  [8])0x4;
        }
      }
      sStack_98 = 1;
      local_a0 = (uint **)&UNK_00104d42;
      pppuVar8 = (uint ***)local_80;
      pppuVar9 = &local_90;
      pppuVar10 = &local_a0;
      local_90 = (uint **)pcVar17;
      goto LAB_001146dc;
    }
    sVar18 = 0;
    puVar19 = (uint *)0x0;
LAB_001145a0:
    do {
      puVar12 = puVar11;
      if (puVar12 == (uint *)0x0) {
        bVar5 = true;
joined_r0x00114700:
        if ((puVar19 == (uint *)0x0) || (*puVar19 != 0x5f)) {
          lVar6 = ((ulong)local_80[0] & 0xff) - 0x30;
          if (lVar6 == 0) {
            auStack_88 = (undefined1  [8])0x1d;
            local_90 = (uint **)0x104b2c;
            goto LAB_001147c0;
          }
          if (sVar18 == 1) goto LAB_001147d8;
          pppcVar13 = local_80;
          pppcVar16 = (char ***)((long)pppcVar13 + sVar18);
          if ((sVar18 == 0) || ((char)local_80[0] != '0')) goto LAB_00114794;
          pppcVar15 = (char ***)((ulong)local_80 | 1);
          goto LAB_00114778;
        }
        if (!bVar5) {
LAB_001147b0:
          auStack_88 = (undefined1  [8])0x26;
          local_90 = (uint **)0x1054f9;
          goto LAB_001147c0;
        }
        break;
      }
      uVar14 = *puVar12;
      uVar7 = is_value_terminator(uVar14);
      if ((uVar7 & 1) != 0) {
        bVar5 = false;
        goto joined_r0x00114700;
      }
      if (uVar14 != 0x5f) {
        if ((puVar19 != (uint *)0x0) && (*puVar19 == 0x5f)) {
          if (uVar14 - 0x30 < 10) goto LAB_00114620;
          goto LAB_001147b0;
        }
        if (9 < uVar14 - 0x30) {
          auStack_88 = (undefined1  [8])0x15;
          local_90 = (uint **)0x104a38;
          uVar3 = *puVar12;
          if (uVar3 < 0x20) {
            pcVar17 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar3 * 2];
            sStack_98 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar3 * 0x10);
          }
          else if (uVar3 == 0x7f) {
            pcVar17 = "\\u007F";
            sStack_98 = 6;
          }
          else {
            pcVar17 = (char *)(puVar12 + 1);
            if (*(char *)((long)puVar12 + 7) == '\0') {
              sStack_98 = strlen(pcVar17);
            }
            else {
              sStack_98 = 4;
            }
          }
          uStack_a8 = 1;
          local_b0 = (uint **)&UNK_00104d42;
          local_a0 = (uint **)pcVar17;
          goto LAB_0011493c;
        }
LAB_00114620:
        if (sVar18 == 0x13) {
          local_b0 = (uint **)0x13;
          sStack_98 = 0xb;
          local_a0 = (uint **)0x1052e4;
          auStack_88 = (undefined1  [8])0x1a;
          local_90 = (uint **)0x105081;
          set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>>
                    (this,&local_90,(ulong *)&local_b0,&local_a0);
          goto LAB_001147d4;
        }
        *(char *)((long)local_80 + sVar18) = (char)puVar12[1];
        advance(this);
        if (this[0x488] != (parser)0x0) goto LAB_001147d4;
        sVar18 = sVar18 + 1;
        puVar11 = *(uint **)(this + 0x3d0);
        puVar19 = puVar12;
        goto LAB_001145a0;
      }
      if ((puVar19 == (uint *)0x0) || (9 < *puVar19 - 0x30)) {
        auStack_88 = (undefined1  [8])0x22;
        local_90 = (uint **)0x10479b;
        goto LAB_001147c0;
      }
      advance(this);
      if (this[0x488] != (parser)0x0) goto LAB_001147d4;
      puVar11 = *(uint **)(this + 0x3d0);
      puVar19 = puVar12;
    } while (*(uint **)(this + 0x3d0) != (uint *)0x0);
    auStack_88 = (undefined1  [8])0x17;
    local_90 = (uint **)0x104d4e;
LAB_001147c0:
    pppuVar8 = &local_90;
  }
  set_error<std::basic_string_view<char,std::char_traits<char>>>(this,pppuVar8);
LAB_001147d4:
  lVar6 = 0;
  goto LAB_001147d8;
  while (pppcVar15 = (char ***)((long)pppcVar13 + 1), *(byte *)pppcVar13 == 0x30) {
LAB_00114778:
    pppcVar13 = pppcVar15;
    if (pppcVar16 <= pppcVar13) break;
  }
LAB_00114794:
  if (pppcVar13 == pppcVar16) goto LAB_001147d4;
  if (auStack_88 + sVar18 + 7 < pppcVar13) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    lVar6 = 1;
    pppcVar16 = (char ***)(auStack_88 + sVar18 + 7);
    do {
      pppcVar15 = (char ***)((long)pppcVar16 + -1);
      uVar7 = uVar7 + ((ulong)*(byte *)pppcVar16 - 0x30) * lVar6;
      lVar6 = lVar6 * 10;
      pppcVar16 = pppcVar15;
    } while (pppcVar13 <= pppcVar15);
    uVar1 = 0x8000000000000000;
    if (uVar3 != 0x2d) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 < uVar7) {
      local_a0 = (uint **)local_80;
      auStack_88 = (undefined1  [8])0x1;
      local_90 = (uint **)&UNK_00104d42;
      uStack_a8 = 0x21;
      local_b0 = (uint **)0x104ac5;
      sStack_98 = sVar18;
LAB_0011493c:
      pppuVar8 = &local_90;
      pppuVar9 = &local_a0;
      pppuVar10 = &local_b0;
LAB_001146dc:
      set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                (this,pppuVar8,pppuVar9,pppuVar10);
      goto LAB_001147d4;
    }
  }
  lVar6 = uVar7 * lVar2;
LAB_001147d8:
  *(undefined8 *)(this + 0x448) = uVar21;
  *(undefined8 *)(this + 0x440) = uVar20;
LAB_001147e0:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar6;
}


// ==== 00114998  toml::v2::impl::noex::parser::parse_time  size=1332

/* WARNING: Type propagation algorithm not settling */
/* toml::v2::impl::noex::parser::parse_time(bool) */

ulong __thiscall toml::v2::impl::noex::parser::parse_time(parser *this,ulong param_1)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  parser pVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  long lVar11;
  char *__s;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined *local_b0;
  undefined8 uStack_a8;
  uint *local_a0;
  size_t sStack_98;
  char *local_90;
  undefined8 uStack_88;
  int aiStack_80 [10];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (this[0x488] != (parser)0x0) {
    uVar12 = 0;
    uVar13 = 0;
    puVar9 = (uint *)0x0;
    uVar8 = 0;
    goto LAB_00114d44;
  }
  uVar16 = *(undefined8 *)(this + 0x448);
  uVar15 = *(undefined8 *)(this + 0x440);
  *(undefined8 *)(this + 0x448) = 4;
  *(undefined **)(this + 0x440) = &UNK_0010534b;
  bVar4 = consume_digit_sequence<unsigned_int>(this,(uint *)(aiStack_80 + 1),2);
  if (bVar4) {
    uVar8 = aiStack_80[2] + aiStack_80[1] * 10;
    uVar12 = (ulong)uVar8;
    if (0x17 < uVar8) {
      if (this[0x488] == (parser)0x0) {
        uStack_88 = 0x2f;
        local_90 = "expected hour between 0 to 59 (inclusive), saw ";
        local_a0 = (uint *)(ulong)uVar8;
LAB_00114a54:
        set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long>
                  (this,&local_90,(ulong *)&local_a0);
      }
      goto LAB_00114d2c;
    }
    puVar9 = *(uint **)(this + 0x3d0);
    if (puVar9 == (uint *)0x0) {
LAB_00114bdc:
      pVar7 = this[0x488];
LAB_00114be0:
      if (pVar7 == (parser)0x0) {
LAB_00114be4:
        uStack_88 = 0x17;
        local_90 = "encountered end-of-file";
        set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_90);
      }
      goto LAB_00114d2c;
    }
    if (*puVar9 != 0x3a) {
LAB_00114c0c:
      if (this[0x488] == (parser)0x0) {
        uStack_88 = 0x13;
        local_90 = "expected \':\', saw \'";
        goto LAB_00114a90;
      }
      goto LAB_00114d2c;
    }
    advance(this);
    if (this[0x488] != (parser)0x0) goto LAB_00114d2c;
    if (*(long *)(this + 0x3d0) == 0) goto LAB_00114be4;
    bVar4 = consume_digit_sequence<unsigned_int>(this,(uint *)(aiStack_80 + 1),2);
    if (!bVar4) {
      if (this[0x488] == (parser)0x0) {
        uStack_88 = 0x1e;
        local_90 = "expected 2-digit minute, saw \'";
        goto LAB_00114a80;
      }
      goto LAB_00114d2c;
    }
    uVar8 = aiStack_80[2] + aiStack_80[1] * 10;
    uVar13 = (ulong)uVar8;
    if (0x3b < uVar8) {
      if (this[0x488] == (parser)0x0) {
        uStack_88 = 0x32;
        local_90 = "expected minute between 0 and 59 (inclusive), saw ";
        local_a0 = (uint *)(ulong)uVar8;
        goto LAB_00114a54;
      }
      goto LAB_00114d2c;
    }
    puVar9 = *(uint **)(this + 0x3d0);
    if (puVar9 == (uint *)0x0) goto LAB_00114bdc;
    if (*puVar9 != 0x3a) goto LAB_00114c0c;
    advance(this);
    if (this[0x488] != (parser)0x0) goto LAB_00114d2c;
    if (*(long *)(this + 0x3d0) == 0) goto LAB_00114be4;
    bVar4 = consume_digit_sequence<unsigned_int>(this,(uint *)(aiStack_80 + 1),2);
    if (!bVar4) {
      if (this[0x488] == (parser)0x0) {
        uStack_88 = 0x1e;
        local_90 = "expected 2-digit second, saw \'";
        goto LAB_00114a80;
      }
      goto LAB_00114d2c;
    }
    uVar8 = aiStack_80[2] + aiStack_80[1] * 10;
    puVar9 = (uint *)(ulong)uVar8;
    if (0x3b < uVar8) {
      if (this[0x488] == (parser)0x0) {
        uStack_88 = 0x32;
        local_90 = "expected second between 0 and 59 (inclusive), saw ";
        local_a0 = puVar9;
        goto LAB_00114a54;
      }
      goto LAB_00114d2c;
    }
    puVar14 = *(uint **)(this + 0x3d0);
    if (puVar14 == (uint *)0x0) {
LAB_00114c64:
      uVar8 = 0;
    }
    else {
      uVar2 = *puVar14;
      uVar5 = is_value_terminator(uVar2);
      if ((uVar5 & 1) != 0) goto LAB_00114c64;
      if ((param_1 & 1) == 0) {
        if (uVar2 != 0x2e) {
LAB_00114cb4:
          if (this[0x488] != (parser)0x0) goto LAB_00114d2c;
          uStack_88 = 0x13;
          local_90 = "expected \'.\', saw \'";
LAB_00114ccc:
          uVar8 = *puVar14;
          if (0x1f < uVar8) {
            if (uVar8 != 0x7f) {
              __s = (char *)(puVar14 + 1);
              if (*(char *)((long)puVar14 + 7) != '\0') goto LAB_00114ab0;
              goto LAB_00114cf4;
            }
            goto LAB_00114d88;
          }
          goto LAB_00114c7c;
        }
LAB_00114db0:
        advance(this);
        if (this[0x488] != (parser)0x0) goto LAB_00114d2c;
        if (*(long *)(this + 0x3d0) == 0) goto LAB_00114be4;
        uVar5 = consume_variable_length_digit_sequence<unsigned_int>(this,(long)(aiStack_80 + 1),9);
        puVar14 = *(uint **)(this + 0x3d0);
        if (uVar5 == 0) {
          pVar7 = this[0x488];
          if (puVar14 == (uint *)0x0) goto LAB_00114be0;
          if (pVar7 != (parser)0x0) goto LAB_00114d2c;
          uStack_88 = 0x21;
          local_90 = "expected fractional digits, saw \'";
          goto LAB_00114ccc;
        }
        if (puVar14 != (uint *)0x0) {
          if ((uVar5 == 9) && (*puVar14 - 0x30 < 10)) {
            if (this[0x488] == (parser)0x0) {
              uStack_88 = 0x32;
              local_90 = "fractional component exceeds maximum precision of ";
              local_a0 = (uint *)0x9;
              goto LAB_00114a54;
            }
          }
          else {
            if (((param_1 & 1) != 0) || (uVar6 = is_value_terminator(*puVar14), (uVar6 & 1) != 0))
            goto LAB_00114e4c;
            if (this[0x488] == (parser)0x0) {
              uStack_88 = 0x20;
              local_90 = "expected value-terminator, saw \'";
              goto LAB_00114ccc;
            }
          }
          goto LAB_00114d2c;
        }
LAB_00114e4c:
        uVar8 = 0;
        iVar10 = 1;
        uVar6 = uVar5;
        do {
          piVar1 = aiStack_80 + uVar6;
          uVar6 = uVar6 - 1;
          uVar8 = uVar8 + *piVar1 * iVar10;
          iVar10 = iVar10 * 10;
        } while (uVar6 != 0);
        if (uVar5 < 9) {
          lVar11 = uVar5 - 9;
          do {
            bVar4 = lVar11 != -1;
            lVar11 = lVar11 + 1;
            uVar8 = uVar8 * 10;
          } while (bVar4);
        }
      }
      else {
        uVar8 = 0;
        if ((int)uVar2 < 0x2e) {
          if ((uVar2 != 0x2b) && (uVar2 != 0x2d)) goto LAB_00114cb4;
        }
        else {
          if (uVar2 == 0x2e) goto LAB_00114db0;
          if (uVar2 != 0x5a) goto LAB_00114cb4;
        }
      }
    }
  }
  else {
    if (this[0x488] == (parser)0x0) {
      uStack_88 = 0x1c;
      local_90 = "expected 2-digit hour, saw \'";
LAB_00114a80:
      puVar9 = *(uint **)(this + 0x3d0);
      if (puVar9 == (uint *)0x0) {
        sStack_98 = 0;
        __s = &DAT_00105619;
      }
      else {
LAB_00114a90:
        uVar8 = *puVar9;
        if (uVar8 < 0x20) {
LAB_00114c7c:
          __s = (&PTR_s__u0000_0011c4e8)[(ulong)uVar8 * 2];
          sStack_98 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar8 * 0x10);
        }
        else if (uVar8 == 0x7f) {
LAB_00114d88:
          __s = "\\u007F";
          sStack_98 = 6;
        }
        else {
          __s = (char *)(puVar9 + 1);
          if (*(char *)((long)puVar9 + 7) == '\0') {
LAB_00114cf4:
            sStack_98 = strlen(__s);
          }
          else {
LAB_00114ab0:
            sStack_98 = 4;
          }
        }
      }
      uStack_a8 = 1;
      local_b0 = &UNK_00104d42;
      local_a0 = (uint *)__s;
      set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                (this,&local_90,&local_a0,&local_b0);
    }
LAB_00114d2c:
    uVar12 = 0;
    uVar13 = 0;
    puVar9 = (uint *)0x0;
    uVar8 = 0;
  }
  *(undefined8 *)(this + 0x448) = uVar16;
  *(undefined8 *)(this + 0x440) = uVar15;
LAB_00114d44:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12 & 0xff | (uVar13 & 0xff) << 8 | ((ulong)puVar9 & 0xff) << 0x10 |
         (ulong)uVar8 << 0x20;
}


// ==== 00114ecc  toml::v2::impl::noex::parser::parse_date  size=1148

/* toml::v2::impl::noex::parser::parse_date(bool) */

uint __thiscall toml::v2::impl::noex::parser::parse_date(parser *this,ulong param_1)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  char *__s;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong local_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  uint *local_90;
  size_t sStack_88;
  char *local_80;
  undefined8 uStack_78;
  uint local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (this[0x488] != (parser)0x0) {
    uVar8 = 0;
    uVar9 = 0;
    uVar5 = 0;
    goto LAB_0011523c;
  }
  uVar11 = *(undefined8 *)(this + 0x448);
  uVar10 = *(undefined8 *)(this + 0x440);
  *(undefined8 *)(this + 0x448) = 4;
  *(undefined **)(this + 0x440) = &UNK_00104b21;
  bVar2 = consume_digit_sequence<unsigned_int>(this,&local_68,4);
  if (bVar2) {
    iStack_5c = iStack_5c + local_60 * 10;
    uVar8 = iStack_5c + iStack_64 * 100 + local_68 * 1000;
    if ((uVar8 & 3) == 0) {
      if ((uVar8 * -0x3d70a3d7 >> 2 | iStack_5c * 0x40000000) < 0x28f5c29) {
        bVar2 = (uVar8 * -0x3d70a3d7 >> 4 | uVar8 * -0x70000000) < 0xa3d70b;
      }
      else {
        bVar2 = true;
      }
    }
    else {
      bVar2 = false;
    }
    puVar7 = *(uint **)(this + 0x3d0);
    if (puVar7 == (uint *)0x0) {
LAB_00115184:
      if (this[0x488] == (parser)0x0) {
LAB_0011518c:
        uStack_78 = 0x17;
        local_80 = "encountered end-of-file";
        set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_80);
      }
      goto LAB_00115228;
    }
    if (*puVar7 != 0x2d) {
LAB_001151b4:
      if (this[0x488] == (parser)0x0) {
        uStack_78 = 0x13;
        local_80 = "expected \'-\', saw \'";
        goto LAB_001151d4;
      }
      goto LAB_00115228;
    }
    advance(this);
    if (this[0x488] != (parser)0x0) goto LAB_00115228;
    if (*(long *)(this + 0x3d0) == 0) goto LAB_0011518c;
    bVar3 = consume_digit_sequence<unsigned_int>(this,&local_68,2);
    if (!bVar3) {
      if (this[0x488] == (parser)0x0) {
        uStack_78 = 0x1d;
        local_80 = "expected 2-digit month, saw \'";
        goto LAB_00114f90;
      }
      goto LAB_00115228;
    }
    uVar9 = iStack_64 + local_68 * 10;
    if (0xb < uVar9 - 1) {
      if (this[0x488] == (parser)0x0) {
        local_90 = (uint *)(ulong)uVar9;
        uStack_78 = 0x31;
        local_80 = "expected month between 1 and 12 (inclusive), saw ";
        set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long>
                  (this,&local_80,(ulong *)&local_90);
      }
      goto LAB_00115228;
    }
    uVar6 = 0x1f;
    if (uVar9 < 0xc) {
      if ((1 << (ulong)(uVar9 & 0x1f) & 0xa50U) == 0) {
        if ((uVar9 == 2) && (uVar6 = 0x1c, bVar2)) {
          uVar6 = 0x1d;
        }
      }
      else {
        uVar6 = 0x1e;
      }
    }
    puVar7 = *(uint **)(this + 0x3d0);
    if (puVar7 == (uint *)0x0) goto LAB_00115184;
    if (*puVar7 != 0x2d) goto LAB_001151b4;
    advance(this);
    if (this[0x488] != (parser)0x0) goto LAB_00115228;
    if (*(long *)(this + 0x3d0) == 0) goto LAB_0011518c;
    bVar2 = consume_digit_sequence<unsigned_int>(this,&local_68,2);
    if (!bVar2) {
      if (this[0x488] == (parser)0x0) {
        uStack_78 = 0x1b;
        local_80 = "expected 2-digit day, saw \'";
        goto LAB_00114f90;
      }
      goto LAB_00115228;
    }
    uVar5 = iStack_64 + local_68 * 10;
    if (uVar6 <= uVar5 - 1) {
      if (this[0x488] == (parser)0x0) {
        local_a0 = (undefined *)(ulong)uVar6;
        local_a8 = (ulong)uVar5;
        uStack_78 = 0x1b;
        local_80 = "expected day between 1 and ";
        sStack_88 = 0x12;
        local_90 = (uint *)0x1053e8;
        set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>,unsigned_long>
                  (this,&local_80,(ulong *)&local_a0,&local_90,&local_a8);
      }
      goto LAB_00115228;
    }
    if ((((param_1 & 1) == 0) && (puVar7 = *(uint **)(this + 0x3d0), puVar7 != (uint *)0x0)) &&
       (uVar4 = is_value_terminator(*puVar7), (uVar4 & 1) == 0)) {
      if (this[0x488] == (parser)0x0) {
        uStack_78 = 0x20;
        local_80 = "expected value-terminator, saw \'";
        uVar8 = *puVar7;
        if (0x1f < uVar8) {
          if (uVar8 != 0x7f) {
            __s = (char *)(puVar7 + 1);
            if (*(char *)((long)puVar7 + 7) != '\0') goto LAB_001151f4;
            goto LAB_00115178;
          }
          goto LAB_00115324;
        }
        goto LAB_0011531c;
      }
      goto LAB_00115228;
    }
  }
  else {
    if (this[0x488] == (parser)0x0) {
      uStack_78 = 0x1c;
      local_80 = "expected 4-digit year, saw \'";
LAB_00114f90:
      puVar7 = *(uint **)(this + 0x3d0);
      if (puVar7 == (uint *)0x0) {
        sStack_88 = 0;
        __s = &DAT_00105619;
      }
      else {
LAB_001151d4:
        uVar8 = *puVar7;
        if (uVar8 < 0x20) {
LAB_0011531c:
          __s = (&PTR_s__u0000_0011c4e8)[(ulong)uVar8 * 2];
          sStack_88 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar8 * 0x10);
        }
        else if (uVar8 == 0x7f) {
LAB_00115324:
          __s = "\\u007F";
          sStack_88 = 6;
        }
        else {
          __s = (char *)(puVar7 + 1);
          if (*(char *)((long)puVar7 + 7) == '\0') {
LAB_00115178:
            sStack_88 = strlen(__s);
          }
          else {
LAB_001151f4:
            sStack_88 = 4;
          }
        }
      }
      uStack_98 = 1;
      local_a0 = &UNK_00104d42;
      local_90 = (uint *)__s;
      set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                (this,&local_80,&local_90,&local_a0);
    }
LAB_00115228:
    uVar8 = 0;
    uVar9 = 0;
    uVar5 = 0;
  }
  *(undefined8 *)(this + 0x448) = uVar11;
  *(undefined8 *)(this + 0x440) = uVar10;
LAB_0011523c:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8 & 0xffff | (uVar9 & 0xff) << 0x10 | uVar5 << 0x18;
}


// ==== 00115348  toml::v2::impl::noex::parser::parse_date_time  size=1364

/* toml::v2::impl::noex::parser::parse_date_time() */

void __thiscall toml::v2::impl::noex::parser::parse_date_time(parser *this)

{
  parser *ppVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  char *pcVar11;
  short sVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined *local_b0;
  undefined8 uStack_a8;
  uint *local_a0;
  size_t sStack_98;
  uint *local_90;
  size_t sStack_88;
  char *local_80;
  undefined8 uStack_78;
  uint local_70 [2];
  uint local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined1 local_5c;
  undefined1 uStack_5b;
  undefined1 local_5a;
  undefined1 uStack_59;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (this[0x488] != (parser)0x0) {
    local_5c = 0;
    local_5a = 0;
    local_60 = 0;
    local_68 = 0;
    uStack_64 = uStack_64 & 0xff000000;
    goto LAB_00115668;
  }
  uVar15 = *(undefined8 *)(this + 0x448);
  uVar14 = *(undefined8 *)(this + 0x440);
  ppVar1 = this + 0x440;
  *(undefined8 *)(this + 0x448) = 9;
  *(char **)(this + 0x440) = "date-time";
  uVar7 = parse_date(this,1);
  puVar9 = *(uint **)(this + 0x3d0);
  if (puVar9 == (uint *)0x0) {
    if (this[0x488] == (parser)0x0) {
LAB_00115444:
      uStack_78 = 0x17;
      local_80 = "encountered end-of-file";
      set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_80);
    }
LAB_0011564c:
    local_5c = 0;
    local_5a = 0;
    local_60 = 0;
    local_68 = 0;
    uStack_64 = (uint)uStack_64._3_1_ << 0x18;
  }
  else {
    if ((*puVar9 != 0x20) && (*puVar9 != 0x54)) {
      if (this[0x488] == (parser)0x0) {
        uStack_78 = 0x1c;
        local_80 = "expected space or \'T\', saw \'";
        uVar7 = *puVar9;
        if (uVar7 < 0x20) {
LAB_00115824:
          pcVar11 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar7 * 2];
          sStack_88 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar7 * 0x10);
        }
        else if (uVar7 == 0x7f) {
LAB_00115808:
          pcVar11 = "\\u007F";
          sStack_88 = 6;
        }
        else {
          pcVar11 = (char *)(puVar9 + 1);
          if (*(char *)((long)puVar9 + 7) == '\0') {
LAB_00115614:
            sStack_88 = strlen(pcVar11);
          }
          else {
LAB_001154ac:
            sStack_88 = 4;
          }
        }
        sStack_98 = 1;
        local_a0 = (uint *)&UNK_00104d42;
        local_90 = (uint *)pcVar11;
        set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                  (this,&local_80,&local_90,&local_a0);
      }
      goto LAB_0011564c;
    }
    advance(this);
    if (this[0x488] != (parser)0x0) goto LAB_0011564c;
    if (*(long *)(this + 0x3d0) == 0) goto LAB_00115444;
    uVar8 = parse_time(this,1);
    bVar5 = uStack_64._3_1_;
    if (this[0x488] != (parser)0x0) goto LAB_0011564c;
    piVar13 = *(int **)(this + 0x3d0);
    uStack_64 = (uint)uVar8;
    uVar4 = uStack_64;
    local_60 = (undefined4)(uVar8 >> 0x20);
    uStack_64 = uVar4;
    if (piVar13 == (int *)0x0) {
LAB_00115428:
      local_5c = 0;
      local_5a = 0;
      local_68 = uVar7;
    }
    else {
      iVar2 = *piVar13;
      uStack_64._3_1_ = bVar5;
      uVar8 = is_value_terminator(iVar2);
      if ((uVar8 & 1) != 0) goto LAB_00115428;
      if ((iVar2 != 0x2b) && (iVar2 != 0x2d)) {
        if ((iVar2 != 0x5a) || (advance(this), this[0x488] == (parser)0x0)) {
          sVar12 = 0;
LAB_001154e0:
          puVar9 = *(uint **)(this + 0x3d0);
          if ((puVar9 == (uint *)0x0) || (uVar8 = is_value_terminator(*puVar9), (uVar8 & 1) != 0)) {
            local_5c = (undefined1)sVar12;
            uStack_5b = (undefined1)((ushort)sVar12 >> 8);
            local_5a = 1;
            local_68 = uVar7;
            goto LAB_00115660;
          }
          if (this[0x488] == (parser)0x0) {
            uStack_78 = 0x20;
            local_80 = "expected value-terminator, saw \'";
            uVar7 = *puVar9;
            if (0x1f < uVar7) {
              if (uVar7 != 0x7f) {
                pcVar11 = (char *)(puVar9 + 1);
                if (*(char *)((long)puVar9 + 7) != '\0') goto LAB_001154ac;
                goto LAB_00115614;
              }
              goto LAB_00115808;
            }
            goto LAB_00115824;
          }
        }
        goto LAB_0011564c;
      }
      uStack_78 = *(undefined8 *)(this + 0x448);
      local_80 = *(char **)ppVar1;
      *(undefined8 *)(this + 0x448) = 0x10;
      *(char **)(this + 0x440) = "date-time offset";
      sVar12 = 1;
      if (*piVar13 == 0x2d) {
        sVar12 = -1;
      }
      advance(this);
      if (this[0x488] == (parser)0x0) {
        if (*(long *)(this + 0x3d0) == 0) {
LAB_00115770:
          sStack_88 = 0x17;
          local_90 = (uint *)0x104d4e;
          set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_90);
        }
        else {
          bVar6 = consume_digit_sequence<unsigned_int>(this,local_70,2);
          if (bVar6) {
            puVar9 = (uint *)((long)(int)local_68 + (long)(int)local_70[0] * 10);
            if ((int)puVar9 < 0x18) {
              puVar10 = *(uint **)(this + 0x3d0);
              if (puVar10 == (uint *)0x0) {
                if (this[0x488] == (parser)0x0) goto LAB_00115770;
              }
              else if (*puVar10 == 0x3a) {
                advance(this);
                if (this[0x488] == (parser)0x0) {
                  if (*(long *)(this + 0x3d0) == 0) goto LAB_00115770;
                  bVar6 = consume_digit_sequence<unsigned_int>(this,local_70,2);
                  if (bVar6) {
                    puVar10 = (uint *)((long)(int)local_68 + (long)(int)local_70[0] * 10);
                    if ((int)puVar10 < 0x3c) {
                      sVar12 = ((short)puVar10 + (short)puVar9 * 0x3c) * sVar12;
                      *(undefined8 *)(this + 0x448) = uStack_78;
                      *(char **)ppVar1 = local_80;
                      goto LAB_001154e0;
                    }
                    if (this[0x488] == (parser)0x0) {
                      sStack_88 = 0x32;
                      local_90 = (uint *)0x1047be;
                      local_a0 = puVar10;
                      goto LAB_001155c0;
                    }
                  }
                  else if (this[0x488] == (parser)0x0) {
                    sStack_88 = 0x1e;
                    local_90 = (uint *)0x10520c;
                    goto LAB_001156b0;
                  }
                }
              }
              else if (this[0x488] == (parser)0x0) {
                sStack_88 = 0x13;
                local_90 = (uint *)0x105737;
                goto LAB_001156c0;
              }
            }
            else if (this[0x488] == (parser)0x0) {
              sStack_88 = 0x30;
              local_90 = (uint *)0x10563c;
              local_a0 = puVar9;
LAB_001155c0:
              set_error<std::basic_string_view<char,std::char_traits<char>>,long>
                        (this,&local_90,(ulong *)&local_a0);
            }
          }
          else if (this[0x488] == (parser)0x0) {
            sStack_88 = 0x1c;
            local_90 = (uint *)0x104e5c;
LAB_001156b0:
            puVar10 = *(uint **)(this + 0x3d0);
            if (puVar10 == (uint *)0x0) {
              sStack_98 = 0;
              pcVar11 = &DAT_00105619;
            }
            else {
LAB_001156c0:
              uVar7 = *puVar10;
              if (uVar7 < 0x20) {
                pcVar11 = (&PTR_s__u0000_0011c4e8)[(ulong)uVar7 * 2];
                sStack_98 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar7 * 0x10);
              }
              else if (uVar7 == 0x7f) {
                pcVar11 = "\\u007F";
                sStack_98 = 6;
              }
              else {
                pcVar11 = (char *)(puVar10 + 1);
                if (*(char *)((long)puVar10 + 7) == '\0') {
                  sStack_98 = strlen(pcVar11);
                }
                else {
                  sStack_98 = 4;
                }
              }
            }
            uStack_a8 = 1;
            local_b0 = &UNK_00104d42;
            local_a0 = (uint *)pcVar11;
            set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                      (this,&local_90,&local_a0,&local_b0);
          }
        }
      }
      local_5c = 0;
      local_5a = 0;
      local_60 = 0;
      local_68 = 0;
      uStack_64 = (uint)uStack_64._3_1_ << 0x18;
      *(undefined8 *)(this + 0x448) = uStack_78;
      *(char **)ppVar1 = local_80;
    }
  }
LAB_00115660:
  *(undefined8 *)(this + 0x448) = uVar15;
  *(undefined8 *)ppVar1 = uVar14;
LAB_00115668:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(CONCAT44(uStack_64,local_68),
                     CONCAT17(uStack_59,
                              CONCAT16(local_5a,CONCAT15(uStack_5b,CONCAT14(local_5c,local_60)))));
  }
  return;
}


// ==== 0011589c  toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>>  size=284

/* void toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,
   std::char_traits<char> >, unsigned long, std::basic_string_view<char, std::char_traits<char> >
   >(toml::v2::sf::source_position, std::basic_string_view<char, std::char_traits<char> > const&,
   unsigned long const&, std::basic_string_view<char, std::char_traits<char> > const&) const */

void __thiscall
toml::v2::impl::noex::parser::
set_error_at<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>>
          (parser *this,undefined4 param_1,undefined8 *param_2,ulong *param_3,undefined8 *param_4)

{
  long lVar1;
  ulong *puVar2;
  ulong local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined4 local_26c;
  error_builder aeStack_268 [512];
  ulong uStack_68;
  char *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_26c = param_1;
  if (this[0x488] == (parser)0x0) {
    error_builder::error_builder
              (aeStack_268,*(undefined8 *)(this + 0x440),*(undefined8 *)(this + 0x448));
    concatenate<std::basic_string_view<char,std::char_traits<char>>>
              ((long *)&uStack_68,local_60,param_2);
    concatenate<unsigned_long>(&uStack_68,local_60,param_3);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>
              ((long *)&uStack_68,local_60,param_4);
    puVar2 = (ulong *)(**(code **)**(undefined8 **)(this + 8))();
    error_builder::finish(&local_2a0,aeStack_268,&local_26c,puVar2);
    std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset
              ((__optional_destruct_base<toml::v2::noex::parse_error,false> *)(this + 0x458));
    *(undefined8 *)(this + 0x468) = local_290;
    *(undefined8 *)(this + 0x460) = uStack_298;
    *(ulong *)(this + 0x458) = local_2a0;
    uStack_298 = 0;
    local_290 = 0;
    local_2a0 = 0;
    *(undefined8 *)(this + 0x478) = uStack_280;
    *(undefined8 *)(this + 0x470) = local_288;
    this[0x488] = (parser)0x1;
    *(undefined8 *)(this + 0x480) = local_278;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001159b8  toml::v2::impl::concatenate<unsigned_long>  size=136

/* void toml::v2::impl::concatenate<unsigned long>(char*&, char*, unsigned long const&) */

void toml::v2::impl::concatenate<unsigned_long>(ulong *param_1,char *param_2,ulong *param_3)

{
  uint uVar1;
  ulong uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_1;
  if (pcVar3 < param_2) {
    uVar2 = *param_3;
    if ((0x13 < (long)param_2 - (long)pcVar3) ||
       (uVar1 = (uint)((0x40 - (int)LZCOUNT(uVar2 | 1)) * 0x4d1) >> 0xc,
       (long)(int)((uVar1 - (uVar2 < *(ulong *)(&DAT_00105950 + (ulong)uVar1 * 8))) + 1) <=
       (long)param_2 - (long)pcVar3)) {
      param_2 = (char *)std::__itoa::__u64toa(uVar2,pcVar3);
    }
    *param_1 = (ulong)param_2;
  }
  return;
}


// ==== 00115a40  toml::v2::impl::noex::parser::parse_array  size=728

/* toml::v2::impl::noex::parser::parse_array() */

long * __thiscall toml::v2::impl::noex::parser::parse_array(parser *this)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  parser pVar4;
  uint *puVar5;
  long *plVar6;
  char *__s;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *local_80;
  undefined8 uStack_78;
  uint *local_70;
  size_t sStack_68;
  long *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (this[0x488] == (parser)0x0) {
    uVar9 = *(undefined8 *)(this + 0x448);
    uVar8 = *(undefined8 *)(this + 0x440);
    *(undefined8 *)(this + 0x448) = 5;
    *(char **)(this + 0x440) = "array";
    advance(this);
    if (this[0x488] == (parser)0x0) {
      if (*(long *)(this + 0x3d0) == 0) {
        uStack_58 = 0x17;
        local_60 = (long *)0x104d4e;
        set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_60);
      }
      else {
        plVar6 = (long *)operator_new(0x38);
        pVar4 = (parser)0x0;
        iVar7 = 0;
        plVar6[1] = 0;
        plVar6[2] = 0;
        plVar6[4] = 0;
        plVar6[3] = 0;
        *plVar6 = (long)&PTR__array_0011b660;
        plVar6[5] = 0;
        plVar6[6] = 0;
        do {
          while( true ) {
            if (pVar4 != (parser)0x0) goto LAB_00115ca8;
            do {
              do {
                uVar3 = consume_leading_whitespace(this);
              } while ((uVar3 & 1) != 0);
              uVar3 = consume_line_break(this);
            } while (((uVar3 & 1) != 0) || (uVar3 = consume_comment(this), (uVar3 & 1) != 0));
            puVar5 = *(uint **)(this + 0x3d0);
            if (puVar5 == (uint *)0x0) {
              if (this[0x488] != (parser)0x0) goto LAB_00115ca8;
              goto LAB_00115bd0;
            }
            if (*puVar5 == 0x2c) break;
            if (*puVar5 == 0x5d) {
              advance(this);
              if (this[0x488] == (parser)0x0) goto LAB_00115cbc;
              goto LAB_00115ca8;
            }
            if (iVar7 == 2) {
              if (this[0x488] == (parser)0x0) {
                uStack_58 = 0x24;
                local_60 = (long *)0x105899;
                uVar1 = *puVar5;
                if (uVar1 < 0x20) {
                  __s = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
                  sStack_68 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
                }
                else if (uVar1 == 0x7f) {
                  __s = "\\u007F";
                  sStack_68 = 6;
                }
                else {
                  __s = (char *)(puVar5 + 1);
                  if (*(char *)((long)puVar5 + 7) == '\0') {
                    sStack_68 = strlen(__s);
                  }
                  else {
                    sStack_68 = 4;
                  }
                }
                uStack_78 = 1;
                local_80 = &UNK_00104d42;
                local_70 = (uint *)__s;
                set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                          (this,&local_60,&local_70,&local_80);
              }
              goto LAB_00115ca8;
            }
            local_60 = parse_value(this);
            if ((undefined8 *)plVar6[5] < (undefined8 *)plVar6[6]) {
              *(undefined8 *)plVar6[5] = local_60;
              plVar6[5] = plVar6[5] + 8;
            }
            else {
              FUN_0010af84(plVar6 + 4,&local_60);
            }
            pVar4 = this[0x488];
            iVar7 = 2;
          }
          if (iVar7 != 2) {
            if (this[0x488] != (parser)0x0) goto LAB_00115ca8;
            uStack_58 = 0x28;
            local_60 = (long *)0x105152;
            goto LAB_00115be0;
          }
          advance(this);
          if (this[0x488] != (parser)0x0) goto LAB_00115ca8;
          iVar7 = 1;
          pVar4 = (parser)0x0;
        } while (*(long *)(this + 0x3d0) != 0);
LAB_00115bd0:
        uStack_58 = 0x17;
        local_60 = (long *)0x104d4e;
LAB_00115be0:
        set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_60);
LAB_00115ca8:
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    plVar6 = (long *)0x0;
LAB_00115cbc:
    *(undefined8 *)(this + 0x448) = uVar9;
    *(undefined8 *)(this + 0x440) = uVar8;
  }
  else {
    plVar6 = (long *)0x0;
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar6;
}


// ==== 00115d18  toml::v2::impl::noex::parser::parse_inline_table  size=768

/* WARNING: Removing unreachable block (ram,0x00115e50) */
/* toml::v2::impl::noex::parser::parse_inline_table() */

long * __thiscall toml::v2::impl::noex::parser::parse_inline_table(parser *this)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  char *__s;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *local_80;
  undefined8 uStack_78;
  uint *local_70;
  size_t sStack_68;
  char *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (this[0x488] != (parser)0x0) {
    pbVar6 = (byte *)0x0;
    goto LAB_00115fc4;
  }
  uVar9 = *(undefined8 *)(this + 0x448);
  uVar8 = *(undefined8 *)(this + 0x440);
  *(undefined8 *)(this + 0x448) = 0xc;
  *(char **)(this + 0x440) = "inline table";
  advance(this);
  if (this[0x488] == (parser)0x0) {
    if (*(long *)(this + 0x3d0) != 0) {
      pbVar6 = (byte *)operator_new(0x40);
      iVar7 = 0;
      pbVar6[0x10] = 0;
      pbVar6[0x11] = 0;
      pbVar6[0x12] = 0;
      pbVar6[0x13] = 0;
      pbVar6[0x14] = 0;
      pbVar6[0x15] = 0;
      pbVar6[0x16] = 0;
      pbVar6[0x17] = 0;
      pbVar6[0x18] = 0;
      pbVar6[0x19] = 0;
      pbVar6[0x1a] = 0;
      pbVar6[0x1b] = 0;
      pbVar6[0x1c] = 0;
      pbVar6[0x1d] = 0;
      pbVar6[0x1e] = 0;
      pbVar6[0x1f] = 0;
      *(undefined ***)pbVar6 = &PTR__table_0011b790;
      pbVar6[8] = 0;
      pbVar6[9] = 0;
      pbVar6[10] = 0;
      pbVar6[0xb] = 0;
      pbVar6[0xc] = 0;
      pbVar6[0xd] = 0;
      pbVar6[0xe] = 0;
      pbVar6[0xf] = 0;
      pbVar5 = pbVar6 + 0x28;
      pbVar5[0] = 0;
      pbVar5[1] = 0;
      pbVar5[2] = 0;
      pbVar5[3] = 0;
      pbVar5[4] = 0;
      pbVar5[5] = 0;
      pbVar5[6] = 0;
      pbVar5[7] = 0;
      pbVar6[0x30] = 0;
      pbVar6[0x31] = 0;
      pbVar6[0x32] = 0;
      pbVar6[0x33] = 0;
      pbVar6[0x34] = 0;
      pbVar6[0x35] = 0;
      pbVar6[0x36] = 0;
      pbVar6[0x37] = 0;
      *(byte **)(pbVar6 + 0x20) = pbVar5;
      pbVar6[0x38] = 1;
LAB_00115dc0:
      do {
        uVar3 = consume_leading_whitespace(this);
      } while ((uVar3 & 1) != 0);
      if (this[0x488] != (parser)0x0) goto LAB_00115fa8;
      puVar4 = *(uint **)(this + 0x3d0);
      if (puVar4 == (uint *)0x0) {
LAB_00115f04:
        uStack_58 = 0x17;
        local_60 = "encountered end-of-file";
      }
      else {
        uVar1 = *puVar4;
        if ((int)uVar1 < 0x2c) {
          if ((uVar1 != 0x22) && (uVar1 != 0x27)) {
LAB_00115e5c:
            if ((((uVar1 - 0x30 < 10) || ((uVar1 & 0xffffffdf) - 0x41 < 0x1a)) || (uVar1 == 0x5f))
               || (uVar1 == 0x2d)) goto LAB_00115df8;
            uStack_58 = 0x22;
            local_60 = "expected key or closing \'}\', saw \'";
LAB_00115ed4:
            uVar1 = *puVar4;
            if (uVar1 < 0x20) {
              __s = (&PTR_s__u0000_0011c4e8)[(ulong)uVar1 * 2];
              sStack_68 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar1 * 0x10);
            }
            else if (uVar1 == 0x7f) {
              __s = "\\u007F";
              sStack_68 = 6;
            }
            else {
              __s = (char *)(puVar4 + 1);
              if (*(char *)((long)puVar4 + 7) == '\0') {
                sStack_68 = strlen(__s);
              }
              else {
                sStack_68 = 4;
              }
            }
            uStack_78 = 1;
            local_80 = &UNK_00104d42;
            local_70 = (uint *)__s;
            set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                      (this,&local_60,&local_70,&local_80);
            goto LAB_00115fa8;
          }
LAB_00115df8:
          if (iVar7 == 2) {
            uStack_58 = 0x24;
            local_60 = "expected comma or closing \'}\', saw \'";
            goto LAB_00115ed4;
          }
          parse_key_value_pair_and_insert(this,pbVar6);
          iVar7 = 2;
          if (this[0x488] != (parser)0x0) goto LAB_00115fa8;
          goto LAB_00115dc0;
        }
        if (uVar1 != 0x2c) {
          if (uVar1 != 0x7d) goto LAB_00115e5c;
          if (iVar7 == 1) {
            uStack_58 = 0x39;
            local_60 = "expected key-value pair, saw closing \'}\' (dangling comma)";
            goto LAB_00115f94;
          }
          advance(this);
          if (this[0x488] == (parser)0x0) goto LAB_00115fbc;
          goto LAB_00115fa8;
        }
        if (iVar7 == 2) {
          advance(this);
          if (this[0x488] != (parser)0x0) goto LAB_00115fa8;
          if (*(long *)(this + 0x3d0) == 0) goto LAB_00115f04;
          iVar7 = 1;
          goto LAB_00115dc0;
        }
        uStack_58 = 0x31;
        local_60 = "expected key-value pair or closing \'}\', saw comma";
      }
LAB_00115f94:
      set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_60);
      goto LAB_00115fa8;
    }
    uStack_58 = 0x17;
    local_60 = "encountered end-of-file";
    set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_60);
  }
  goto LAB_00115fb8;
LAB_00115fa8:
  (**(code **)(*(long *)pbVar6 + 8))(pbVar6);
LAB_00115fb8:
  pbVar6 = (byte *)0x0;
LAB_00115fbc:
  *(undefined8 *)(this + 0x448) = uVar9;
  *(undefined8 *)(this + 0x440) = uVar8;
LAB_00115fc4:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return (long *)pbVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116018  toml::v2::impl::noex::parser::parse_boolean  size=616

/* toml::v2::impl::noex::parser::parse_boolean() */

uint __thiscall toml::v2::impl::noex::parser::parse_boolean(parser *this)

{
  parser pVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  wchar_t *pwVar5;
  long lVar6;
  uint uVar7;
  char *__s;
  uint *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined *local_b0;
  undefined8 uStack_a8;
  parser *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined8 uStack_88;
  uint *local_80;
  size_t sStack_78;
  char *local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (this[0x488] != (parser)0x0) {
    uVar7 = 0;
    goto LAB_00116228;
  }
  uVar10 = *(undefined8 *)(this + 0x448);
  uVar9 = *(undefined8 *)(this + 0x440);
  *(undefined8 *)(this + 0x448) = 7;
  *(char **)(this + 0x440) = "boolean";
  start_recording(this,1);
  uVar2 = **(uint **)(this + 0x3d0) | 0x20;
  uVar7 = (uint)(uVar2 == 0x74);
  if (uVar2 == 0x74) {
    pwVar5 = L"true";
    lVar6 = 4;
  }
  else {
    pwVar5 = L"false";
    lVar6 = 5;
  }
  uVar4 = consume_expected_sequence(this,pwVar5,lVar6);
  pVar1 = this[0x488];
  if ((uVar4 & 1) == 0) {
    if (pVar1 == (parser)0x0) {
      local_80 = (uint *)&UNK_00104eb3;
      if (uVar2 != 0x74) {
        local_80 = (uint *)"false";
      }
      uStack_68 = 10;
      local_70 = "expected \'";
      sStack_78 = 4;
      if (uVar2 != 0x74) {
        sStack_78 = 5;
      }
      uStack_88 = 8;
      local_90 = "\', saw \'";
      uStack_98 = (ulong)((byte)this[0x420] >> 1);
      local_a0 = this + 0x421;
      if (((byte)this[0x420] & 1) != 0) {
        uStack_98 = *(ulong *)(this + 0x428);
        local_a0 = *(parser **)(this + 0x430);
      }
      uStack_a8 = 1;
      local_b0 = &UNK_00104d42;
      set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                (this,&local_70,&local_80,&local_90,&local_a0,&local_b0);
    }
LAB_0011621c:
    uVar7 = 0;
  }
  else {
    if (pVar1 == (parser)0x0) {
      this[0x438] = (parser)0x0;
    }
    puVar8 = *(uint **)(this + 0x3d0);
    if (puVar8 != (uint *)0x0) {
      uVar4 = is_value_terminator(*puVar8);
      uVar7 = (uint)uVar4 & (uint)(uVar2 == 0x74);
      if (((uVar4 & 1) == 0) && (pVar1 == (parser)0x0)) {
        uStack_68 = 0x20;
        local_70 = "expected value-terminator, saw \'";
        uVar7 = *puVar8;
        if (uVar7 < 0x20) {
          __s = (&PTR_s__u0000_0011c4e8)[(ulong)uVar7 * 2];
          sStack_78 = *(size_t *)(&DAT_0011c4f0 + (ulong)uVar7 * 0x10);
        }
        else if (uVar7 == 0x7f) {
          __s = "\\u007F";
          sStack_78 = 6;
        }
        else {
          __s = (char *)(puVar8 + 1);
          if (*(char *)((long)puVar8 + 7) == '\0') {
            sStack_78 = strlen(__s);
          }
          else {
            sStack_78 = 4;
          }
        }
        uStack_88 = 1;
        local_90 = "\'";
        local_80 = (uint *)__s;
        set_error<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
                  (this,&local_70,&local_80,&local_90);
        goto LAB_0011621c;
      }
    }
  }
  *(undefined8 *)(this + 0x448) = uVar10;
  *(undefined8 *)(this + 0x440) = uVar9;
LAB_00116228:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}


// ==== 00116280  toml::v2::impl::noex::parser::consume_expected_sequence  size=200

/* toml::v2::impl::noex::parser::consume_expected_sequence(std::basic_string_view<char32_t,
   std::char_traits<char32_t> >) */

void toml::v2::impl::noex::parser::consume_expected_sequence
               (parser *param_1,int *param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  char *local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1[0x488] == (parser)0x0) {
    if (param_3 != 0) {
      lVar3 = param_3 << 2;
      do {
        if (*(int **)(param_1 + 0x3d0) == (int *)0x0) {
          uStack_48 = 0x17;
          local_50 = "encountered end-of-file";
          set_error<std::basic_string_view<char,std::char_traits<char>>>(param_1,&local_50);
          goto LAB_001162a8;
        }
        if ((**(int **)(param_1 + 0x3d0) != *param_2) ||
           (advance(param_1), param_1[0x488] != (parser)0x0)) goto LAB_001162a8;
        lVar3 = lVar3 + -4;
        param_2 = param_2 + 1;
      } while (lVar3 != 0);
    }
    uVar2 = 1;
  }
  else {
LAB_001162a8:
    uVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00116348  std::stringstream::~stringstream  size=128

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  *(undefined ***)this = &PTR__stringstream_0011c7d0;
  *(undefined ***)(this + 0x80) = &PTR__stringstream_0011c820;
  *(undefined ***)(this + 0x10) = &PTR__stringstream_0011c7f8;
  *(undefined ***)(this + 0x18) = &PTR__stringbuf_0011c9a8;
  if (((byte)this[0x58] & 1) != 0) {
    operator_delete(*(void **)(this + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  return;
}


// ==== 001163c8  std::stringstream::~stringstream  size=136

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  *(undefined ***)this = &PTR__stringstream_0011c7d0;
  *(undefined ***)(this + 0x80) = &PTR__stringstream_0011c820;
  *(undefined ***)(this + 0x10) = &PTR__stringstream_0011c7f8;
  *(undefined ***)(this + 0x18) = &PTR__stringbuf_0011c9a8;
  if (((byte)this[0x58] & 1) != 0) {
    operator_delete(*(void **)(this + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  operator_delete(this);
  return;
}


// ==== 00116450  std::stringstream::~stringstream  size=128

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  *(undefined ***)(this + -0x10) = &PTR__stringstream_0011c7d0;
  *(undefined ***)(this + 0x70) = &PTR__stringstream_0011c820;
  *(undefined ***)this = &PTR__stringstream_0011c7f8;
  *(undefined ***)(this + 8) = &PTR__stringbuf_0011c9a8;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream((iostream *)(this + -0x10));
  std::ios::~ios((ios *)(this + 0x70));
  return;
}


// ==== 001164d0  std::stringstream::~stringstream  size=136

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  iostream *this_00;
  
  this_00 = (iostream *)(this + -0x10);
  *(undefined ***)this_00 = &PTR__stringstream_0011c7d0;
  *(undefined ***)(this + 0x70) = &PTR__stringstream_0011c820;
  *(undefined ***)this = &PTR__stringstream_0011c7f8;
  *(undefined ***)(this + 8) = &PTR__stringbuf_0011c9a8;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this + 0x70));
  operator_delete(this_00);
  return;
}


// ==== 00116558  std::stringstream::~stringstream  size=136

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  iostream *this_00;
  
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)this_00 = &PTR__stringstream_0011c7d0;
  *(undefined ***)(this_00 + 0x80) = &PTR__stringstream_0011c820;
  *(undefined ***)(this_00 + 0x10) = &PTR__stringstream_0011c7f8;
  *(undefined ***)(this_00 + 0x18) = &PTR__stringbuf_0011c9a8;
  if (((byte)this_00[0x58] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x80));
  return;
}


// ==== 001165e0  std::stringstream::~stringstream  size=144

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  iostream *this_00;
  
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)this_00 = &PTR__stringstream_0011c7d0;
  *(undefined ***)(this_00 + 0x80) = &PTR__stringstream_0011c820;
  *(undefined ***)(this_00 + 0x10) = &PTR__stringstream_0011c7f8;
  *(undefined ***)(this_00 + 0x18) = &PTR__stringbuf_0011c9a8;
  if (((byte)this_00[0x58] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x80));
  operator_delete(this_00);
  return;
}


// ==== 00116670  std::stringbuf::~stringbuf  size=60

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined ***)this = &PTR__stringbuf_0011c9a8;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 001166ac  std::stringbuf::~stringbuf  size=68

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined ***)this = &PTR__stringbuf_0011c9a8;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 001166f0  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_00116754;
LAB_00116740:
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
      if (param_2 == 0) goto LAB_00116740;
LAB_00116754:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_001167b0;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_001167b4;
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
      goto LAB_001167b4;
    }
  }
LAB_001167b0:
  uVar3 = 0xffffffffffffffff;
LAB_001167b4:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 001167e4  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x001167f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 001167f8  std::stringbuf::underflow  size=80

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


// ==== 00116848  std::stringbuf::pbackfail  size=112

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


// ==== 001168b8  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x00116a34. Too many branches */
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


// ==== 00116a38  toml::v2::impl::noex::parser::consume_digit_sequence<unsigned_int>  size=200

/* bool toml::v2::impl::noex::parser::consume_digit_sequence<unsigned int>(unsigned int*, unsigned
   long) */

bool __thiscall
toml::v2::impl::noex::parser::consume_digit_sequence<unsigned_int>
          (parser *this,uint *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  char *local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (this[0x488] == (parser)0x0) {
    do {
      if (*(int **)(this + 0x3d0) == (int *)0x0) {
        uStack_48 = 0x17;
        local_50 = "encountered end-of-file";
        set_error<std::basic_string_view<char,std::char_traits<char>>>(this,&local_50);
        goto LAB_00116a60;
      }
      uVar1 = **(int **)(this + 0x3d0) - 0x30;
      if (9 < uVar1) goto LAB_00116a60;
      *param_1 = uVar1;
      advance(this);
      if (this[0x488] != (parser)0x0) goto LAB_00116a60;
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
    bVar3 = true;
  }
  else {
LAB_00116a60:
    bVar3 = false;
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar3;
}


// ==== 00116b00  toml::v2::impl::noex::parser::set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long>  size=56

/* void toml::v2::impl::noex::parser::set_error<std::basic_string_view<char, std::char_traits<char>
   >, unsigned long>(std::basic_string_view<char, std::char_traits<char> > const&, unsigned long
   const&) const */

void __thiscall
toml::v2::impl::noex::parser::
set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long>
          (parser *this,undefined8 *param_1,ulong *param_2)

{
  uint uVar1;
  long lVar2;
  parser *ppVar3;
  
  lVar2 = *(long *)(this + 0x3d0);
  if (lVar2 == 0) {
    ppVar3 = this + 0x3c8;
    uVar1 = *(ushort *)(this + 0x3ca) + 1;
  }
  else {
    uVar1 = (uint)*(ushort *)(lVar2 + 10);
    ppVar3 = (parser *)(lVar2 + 8);
  }
  set_error_at<std::basic_string_view<char,std::char_traits<char>>,unsigned_long>
            (this,(uint)*(ushort *)ppVar3 | uVar1 << 0x10,param_1,param_2);
  return;
}


// ==== 00116b38  toml::v2::impl::noex::parser::consume_variable_length_digit_sequence<unsigned_int>  size=128

/* unsigned long toml::v2::impl::noex::parser::consume_variable_length_digit_sequence<unsigned
   int>(unsigned int*, unsigned long) */

long __thiscall
toml::v2::impl::noex::parser::consume_variable_length_digit_sequence<unsigned_int>
          (parser *this,long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  
  if (this[0x488] == (parser)0x0) {
    lVar2 = 0;
    do {
      if (*(int **)(this + 0x3d0) == (int *)0x0) {
        return lVar2;
      }
      uVar1 = **(int **)(this + 0x3d0) - 0x30;
      if (9 < uVar1) {
        return lVar2;
      }
      *(uint *)(param_1 + lVar2 * 4) = uVar1;
      advance(this);
      if (this[0x488] != (parser)0x0) goto LAB_00116b50;
      lVar2 = lVar2 + 1;
    } while (param_2 != lVar2);
  }
  else {
LAB_00116b50:
    param_2 = 0;
  }
  return param_2;
}


// ==== 00116bb8  toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,std::char_traits<char>>,unsigned_long>  size=264

/* void toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,
   std::char_traits<char> >, unsigned long>(toml::v2::sf::source_position,
   std::basic_string_view<char, std::char_traits<char> > const&, unsigned long const&) const */

void __thiscall
toml::v2::impl::noex::parser::
set_error_at<std::basic_string_view<char,std::char_traits<char>>,unsigned_long>
          (parser *this,undefined4 param_1,undefined8 *param_2,ulong *param_3)

{
  long lVar1;
  ulong *puVar2;
  ulong local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined4 local_26c;
  error_builder aeStack_268 [512];
  ulong uStack_68;
  char *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_26c = param_1;
  if (this[0x488] == (parser)0x0) {
    error_builder::error_builder
              (aeStack_268,*(undefined8 *)(this + 0x440),*(undefined8 *)(this + 0x448));
    concatenate<std::basic_string_view<char,std::char_traits<char>>>
              ((long *)&uStack_68,local_60,param_2);
    concatenate<unsigned_long>(&uStack_68,local_60,param_3);
    puVar2 = (ulong *)(**(code **)**(undefined8 **)(this + 8))();
    error_builder::finish(&local_2a0,aeStack_268,&local_26c,puVar2);
    std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset
              ((__optional_destruct_base<toml::v2::noex::parse_error,false> *)(this + 0x458));
    *(undefined8 *)(this + 0x468) = local_290;
    *(undefined8 *)(this + 0x460) = uStack_298;
    *(ulong *)(this + 0x458) = local_2a0;
    uStack_298 = 0;
    local_290 = 0;
    local_2a0 = 0;
    *(undefined8 *)(this + 0x478) = uStack_280;
    *(undefined8 *)(this + 0x470) = local_288;
    this[0x488] = (parser)0x1;
    *(undefined8 *)(this + 0x480) = local_278;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116cc0  toml::v2::impl::noex::parser::set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>,unsigned_long>  size=64

/* void toml::v2::impl::noex::parser::set_error<std::basic_string_view<char, std::char_traits<char>
   >, unsigned long, std::basic_string_view<char, std::char_traits<char> >, unsigned
   long>(std::basic_string_view<char, std::char_traits<char> > const&, unsigned long const&,
   std::basic_string_view<char, std::char_traits<char> > const&, unsigned long const&) const */

void __thiscall
toml::v2::impl::noex::parser::
set_error<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>,unsigned_long>
          (parser *this,undefined8 *param_1,ulong *param_2,undefined8 *param_3,ulong *param_4)

{
  uint uVar1;
  long lVar2;
  parser *ppVar3;
  
  lVar2 = *(long *)(this + 0x3d0);
  if (lVar2 == 0) {
    ppVar3 = this + 0x3c8;
    uVar1 = *(ushort *)(this + 0x3ca) + 1;
  }
  else {
    uVar1 = (uint)*(ushort *)(lVar2 + 10);
    ppVar3 = (parser *)(lVar2 + 8);
  }
  set_error_at<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>,unsigned_long>
            (this,(uint)*(ushort *)ppVar3 | uVar1 << 0x10,param_1,param_2,param_3,param_4);
  return;
}


// ==== 00116d00  toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>,unsigned_long>  size=312

/* void toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,
   std::char_traits<char> >, unsigned long, std::basic_string_view<char, std::char_traits<char> >,
   unsigned long>(toml::v2::sf::source_position, std::basic_string_view<char, std::char_traits<char>
   > const&, unsigned long const&, std::basic_string_view<char, std::char_traits<char> > const&,
   unsigned long const&) const */

void __thiscall
toml::v2::impl::noex::parser::
set_error_at<std::basic_string_view<char,std::char_traits<char>>,unsigned_long,std::basic_string_view<char,std::char_traits<char>>,unsigned_long>
          (parser *this,undefined4 param_1,undefined8 *param_2,ulong *param_3,undefined8 *param_4,
          ulong *param_5)

{
  long lVar1;
  ulong *puVar2;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined4 local_27c;
  error_builder aeStack_278 [512];
  ulong uStack_78;
  char *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_27c = param_1;
  if (this[0x488] == (parser)0x0) {
    error_builder::error_builder
              (aeStack_278,*(undefined8 *)(this + 0x440),*(undefined8 *)(this + 0x448));
    concatenate<std::basic_string_view<char,std::char_traits<char>>>
              ((long *)&uStack_78,local_70,param_2);
    concatenate<unsigned_long>(&uStack_78,local_70,param_3);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>
              ((long *)&uStack_78,local_70,param_4);
    concatenate<unsigned_long>(&uStack_78,local_70,param_5);
    puVar2 = (ulong *)(**(code **)**(undefined8 **)(this + 8))();
    error_builder::finish(&local_2b0,aeStack_278,&local_27c,puVar2);
    std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset
              ((__optional_destruct_base<toml::v2::noex::parse_error,false> *)(this + 0x458));
    *(undefined8 *)(this + 0x468) = local_2a0;
    *(undefined8 *)(this + 0x460) = uStack_2a8;
    *(ulong *)(this + 0x458) = local_2b0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    local_2b0 = 0;
    *(undefined8 *)(this + 0x478) = uStack_290;
    *(undefined8 *)(this + 0x470) = local_298;
    this[0x488] = (parser)0x1;
    *(undefined8 *)(this + 0x480) = local_288;
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116e38  toml::v2::impl::noex::parser::set_error<std::basic_string_view<char,std::char_traits<char>>,long>  size=56

/* void toml::v2::impl::noex::parser::set_error<std::basic_string_view<char, std::char_traits<char>
   >, long>(std::basic_string_view<char, std::char_traits<char> > const&, long const&) const */

void __thiscall
toml::v2::impl::noex::parser::set_error<std::basic_string_view<char,std::char_traits<char>>,long>
          (parser *this,undefined8 *param_1,ulong *param_2)

{
  uint uVar1;
  long lVar2;
  parser *ppVar3;
  
  lVar2 = *(long *)(this + 0x3d0);
  if (lVar2 == 0) {
    ppVar3 = this + 0x3c8;
    uVar1 = *(ushort *)(this + 0x3ca) + 1;
  }
  else {
    uVar1 = (uint)*(ushort *)(lVar2 + 10);
    ppVar3 = (parser *)(lVar2 + 8);
  }
  set_error_at<std::basic_string_view<char,std::char_traits<char>>,long>
            (this,(uint)*(ushort *)ppVar3 | uVar1 << 0x10,param_1,param_2);
  return;
}


// ==== 00116e70  toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,std::char_traits<char>>,long>  size=264

/* void toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,
   std::char_traits<char> >, long>(toml::v2::sf::source_position, std::basic_string_view<char,
   std::char_traits<char> > const&, long const&) const */

void __thiscall
toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,std::char_traits<char>>,long>
          (parser *this,undefined4 param_1,undefined8 *param_2,ulong *param_3)

{
  long lVar1;
  ulong *puVar2;
  ulong local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined4 local_26c;
  error_builder aeStack_268 [512];
  long lStack_68;
  char *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_26c = param_1;
  if (this[0x488] == (parser)0x0) {
    error_builder::error_builder
              (aeStack_268,*(undefined8 *)(this + 0x440),*(undefined8 *)(this + 0x448));
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_68,local_60,param_2);
    concatenate<long>(&lStack_68,local_60,param_3);
    puVar2 = (ulong *)(**(code **)**(undefined8 **)(this + 8))();
    error_builder::finish(&local_2a0,aeStack_268,&local_26c,puVar2);
    std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset
              ((__optional_destruct_base<toml::v2::noex::parse_error,false> *)(this + 0x458));
    *(undefined8 *)(this + 0x468) = local_290;
    *(undefined8 *)(this + 0x460) = uStack_298;
    *(ulong *)(this + 0x458) = local_2a0;
    uStack_298 = 0;
    local_290 = 0;
    local_2a0 = 0;
    *(undefined8 *)(this + 0x478) = uStack_280;
    *(undefined8 *)(this + 0x470) = local_288;
    this[0x488] = (parser)0x1;
    *(undefined8 *)(this + 0x480) = local_278;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116f78  toml::v2::impl::concatenate<long>  size=152

/* void toml::v2::impl::concatenate<long>(char*&, char*, long const&) */

void toml::v2::impl::concatenate<long>(undefined8 *param_1,char *param_2,ulong *param_3)

{
  uint uVar1;
  ulong uVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = (char *)*param_1;
  if (pcVar3 < param_2) {
    uVar2 = *param_3;
    pcVar4 = pcVar3;
    if ((long)uVar2 < 0) {
      pcVar4 = pcVar3 + 1;
      *pcVar3 = '-';
      uVar2 = -uVar2;
    }
    if ((0x13 < (long)param_2 - (long)pcVar4) ||
       (uVar1 = (uint)((0x40 - (int)LZCOUNT(uVar2 | 1)) * 0x4d1) >> 0xc,
       (long)(int)((uVar1 - (uVar2 < *(ulong *)(&DAT_00105950 + (ulong)uVar1 * 8))) + 1) <=
       (long)param_2 - (long)pcVar4)) {
      param_2 = (char *)std::__itoa::__u64toa(uVar2,pcVar4);
    }
    *param_1 = param_2;
  }
  return;
}


// ==== 00117010  FUN_00117010  size=196

long * FUN_00117010(long *param_1,byte *param_2,long *param_3,long *param_4)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar3 = FUN_0010a864((long)param_1,&local_50,param_2);
  plVar4 = (long *)*plVar3;
  bVar1 = plVar4 == (long *)0x0;
  if (bVar1) {
    plVar4 = (long *)operator_new(0x40);
    lVar6 = param_3[1];
    lVar5 = *param_3;
    plVar4[6] = param_3[2];
    plVar4[5] = lVar6;
    plVar4[4] = lVar5;
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    plVar4[7] = *param_4;
    plVar3 = (long *)FUN_0010a810(param_1,local_50,plVar3,plVar4);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar3,bVar1);
  }
  return plVar4;
}


// ==== 001170d4  toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>  size=332

/* void toml::v2::impl::noex::parser::set_error_at<std::basic_string_view<char,
   std::char_traits<char> >, std::basic_string_view<char, std::char_traits<char> >,
   std::basic_string_view<char, std::char_traits<char> >, std::basic_string_view<char,
   std::char_traits<char> >, std::basic_string_view<char, std::char_traits<char> >
   >(toml::v2::sf::source_position, std::basic_string_view<char, std::char_traits<char> > const&,
   std::basic_string_view<char, std::char_traits<char> > const&, std::basic_string_view<char,
   std::char_traits<char> > const&, std::basic_string_view<char, std::char_traits<char> > const&,
   std::basic_string_view<char, std::char_traits<char> > const&) const */

void __thiscall
toml::v2::impl::noex::parser::
set_error_at<std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>,std::basic_string_view<char,std::char_traits<char>>>
          (parser *this,undefined4 param_1,undefined8 *param_2,undefined8 *param_3,
          undefined8 *param_4,undefined8 *param_5,undefined8 *param_6)

{
  long lVar1;
  ulong *puVar2;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined4 local_27c;
  error_builder aeStack_278 [512];
  long lStack_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_27c = param_1;
  if (this[0x488] == (parser)0x0) {
    error_builder::error_builder
              (aeStack_278,*(undefined8 *)(this + 0x440),*(undefined8 *)(this + 0x448));
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_78,local_70,param_2);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_78,local_70,param_3);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_78,local_70,param_4);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_78,local_70,param_5);
    concatenate<std::basic_string_view<char,std::char_traits<char>>>(&lStack_78,local_70,param_6);
    puVar2 = (ulong *)(**(code **)**(undefined8 **)(this + 8))();
    error_builder::finish(&local_2b0,aeStack_278,&local_27c,puVar2);
    std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset
              ((__optional_destruct_base<toml::v2::noex::parse_error,false> *)(this + 0x458));
    *(undefined8 *)(this + 0x468) = local_2a0;
    *(undefined8 *)(this + 0x460) = uStack_2a8;
    *(ulong *)(this + 0x458) = local_2b0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    local_2b0 = 0;
    *(undefined8 *)(this + 0x478) = uStack_290;
    *(undefined8 *)(this + 0x470) = local_298;
    this[0x488] = (parser)0x1;
    *(undefined8 *)(this + 0x480) = local_288;
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117220  FUN_00117220  size=200

long * FUN_00117220(long *param_1,byte *param_2,long *param_3,long *param_4)

{
  bool bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar3 = FUN_0010a864((long)param_1,&local_50,param_2);
  plVar5 = (long *)*plVar3;
  bVar1 = plVar5 == (long *)0x0;
  if (bVar1) {
    plVar5 = (long *)operator_new(0x40);
    lVar6 = param_3[1];
    lVar4 = *param_3;
    plVar5[6] = param_3[2];
    plVar5[5] = lVar6;
    plVar5[4] = lVar4;
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    lVar4 = *param_4;
    *param_4 = 0;
    plVar5[7] = lVar4;
    plVar3 = (long *)FUN_0010a810(param_1,local_50,plVar3,plVar5);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar3,bVar1);
  }
  return plVar5;
}


// ==== 001172e8  toml::v2::impl::utf8_byte_stream<std::basic_string_view<char,std::char_traits<char>>>::utf8_byte_stream  size=132

/* toml::v2::impl::utf8_byte_stream<std::basic_string_view<char, std::char_traits<char> >
   >::utf8_byte_stream(std::basic_string_view<char, std::char_traits<char> >) */

void toml::v2::impl::utf8_byte_stream<std::basic_string_view<char,std::char_traits<char>>>::
     utf8_byte_stream(undefined8 *param_1,short *param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar3 = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  do {
    uVar2 = param_3;
    if (param_3 + lVar3 == 0) goto LAB_00117330;
    lVar1 = lVar3 + param_3;
    lVar3 = lVar3 + -1;
  } while (*(char *)((long)param_2 + lVar1 + -1) == '\0');
  if (lVar3 != -1) {
    uVar2 = param_3 + lVar3 + 1;
    if (uVar2 <= param_3) {
      param_3 = uVar2;
    }
    param_1[1] = param_3;
  }
LAB_00117330:
  if ((2 < uVar2) && (*param_2 == -0x4411 && (char)param_2[1] == -0x41)) {
    param_1[2] = 3;
    return;
  }
  return;
}


// ==== 0011736c  toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::source_path  size=8

/* toml::v2::impl::noex::utf8_reader<std::basic_string_view<char, std::char_traits<char> >
   >::source_path() const */

utf8_reader<std::basic_string_view<char,std::char_traits<char>>> * __thiscall
toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::source_path
          (utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *this)

{
  return this + 0x50;
}


// ==== 00117374  toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::read_next  size=536

/* toml::v2::impl::noex::utf8_reader<std::basic_string_view<char, std::char_traits<char> >
   >::read_next() */

utf8_reader<std::basic_string_view<char,std::char_traits<char>>> * __thiscall
toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::read_next
          (utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *this)

{
  __optional_destruct_base<toml::v2::noex::parse_error,false> *this_00;
  int iVar1;
  utf8_reader<std::basic_string_view<char,std::char_traits<char>>> uVar2;
  utf8_reader<std::basic_string_view<char,std::char_traits<char>>> uVar3;
  utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *puVar4;
  short sVar5;
  ulong uVar6;
  short sVar7;
  ulong uVar8;
  
  if ((this[0x90] == (utf8_reader<std::basic_string_view<char,std::char_traits<char>>>)0x0) &&
     (*(ulong *)(this + 0x18) < *(ulong *)(this + 0x10))) {
    this_00 = (__optional_destruct_base<toml::v2::noex::parse_error,false> *)(this + 0x60);
    uVar8 = (ulong)~*(uint *)(this + 0x40) & 1;
    if (*(int *)(this + 0x20) == 0xc) {
      std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset(this_00);
      std::__optional_storage_base<toml::v2::noex::parse_error,false>::
      __construct<char_const(&)[60],toml::v2::sf::source_position&,std::shared_ptr<std::string_const>&>
                ((__optional_storage_base<toml::v2::noex::parse_error,false> *)this_00,
                 "Encountered invalid utf-8 sequence",(byte *)(this + uVar8 * 0xc + 0x30),
                 (undefined8 *)(this + 0x50));
      if (this[0x90] != (utf8_reader<std::basic_string_view<char,std::char_traits<char>>>)0x0)
      goto LAB_00117554;
    }
    do {
      uVar6 = *(ulong *)(this + 0x18);
      if (*(ulong *)(this + 0x10) <= uVar6) {
        if (*(int *)(this + 0x20) == 0) {
          return (utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *)0x0;
        }
        if (*(int *)(this + 0x20) == 0xc) {
          return (utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *)0x0;
        }
        std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset(this_00);
        std::__optional_storage_base<toml::v2::noex::parse_error,false>::
        __construct<char_const(&)[60],toml::v2::sf::source_position&,std::shared_ptr<std::string_const>&>
                  ((__optional_storage_base<toml::v2::noex::parse_error,false> *)this_00,
                   "Encountered EOF during incomplete utf-8 code point sequence",
                   (byte *)(this + uVar8 * 0xc + 0x30),(undefined8 *)(this + 0x50));
        goto LAB_00117554;
      }
      *(ulong *)(this + 0x18) = uVar6 + 1;
      if (this[0x90] != (utf8_reader<std::basic_string_view<char,std::char_traits<char>>>)0x0)
      goto LAB_00117554;
      uVar3 = *(utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *)
               (*(long *)(this + 8) + uVar6);
      utf8_decoder::operator()((utf8_decoder *)(this + 0x20),(ulong)(byte)uVar3);
      if (*(int *)(this + 0x20) == 0xc) {
        std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset(this_00);
        std::__optional_storage_base<toml::v2::noex::parse_error,false>::
        __construct<char_const(&)[60],toml::v2::sf::source_position&,std::shared_ptr<std::string_const>&>
                  ((__optional_storage_base<toml::v2::noex::parse_error,false> *)this_00,
                   "Encountered invalid utf-8 sequence",(byte *)(this + uVar8 * 0xc + 0x30),
                   (undefined8 *)(this + 0x50));
      }
      if (this[0x90] != (utf8_reader<std::basic_string_view<char,std::char_traits<char>>>)0x0)
      goto LAB_00117554;
      uVar2 = this[0x48];
      uVar6 = *(ulong *)(this + 0x40) & 1;
      this[0x48] = (utf8_reader<std::basic_string_view<char,std::char_traits<char>>>)
                   ((char)uVar2 + 1);
      this[(ulong)(byte)uVar2 + uVar6 * 0xc + 0x2c] = uVar3;
    } while (*(int *)(this + 0x20) != 0);
    puVar4 = this + uVar6 * 0xc + 0x28;
    *(int *)puVar4 = *(int *)(this + 0x24);
    *(undefined4 *)(this + uVar8 * 0xc + 0x2c) = 0;
    this[0x48] = (utf8_reader<std::basic_string_view<char,std::char_traits<char>>>)0x0;
    iVar1 = *(int *)puVar4;
    if (((iVar1 - 10U < 3) || (iVar1 - 0x2028U < 2)) || (iVar1 == 0x85)) {
      sVar7 = 1;
      sVar5 = *(short *)(this + uVar6 * 0xc + 0x30) + 1;
    }
    else {
      sVar5 = *(short *)(this + uVar6 * 0xc + 0x30);
      sVar7 = *(short *)(this + uVar6 * 0xc + 0x32) + 1;
    }
    *(short *)(this + uVar8 * 0xc + 0x30) = sVar5;
    *(short *)(this + uVar8 * 0xc + 0x32) = sVar7;
    *(long *)(this + 0x40) = *(long *)(this + 0x40) + 1;
  }
  else {
LAB_00117554:
    puVar4 = (utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *)0x0;
  }
  return puVar4;
}


// ==== 0011758c  toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::peek_eof  size=16

/* toml::v2::impl::noex::utf8_reader<std::basic_string_view<char, std::char_traits<char> >
   >::peek_eof() const */

bool __thiscall
toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::peek_eof
          (utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *this)

{
  return *(ulong *)(this + 0x10) <= *(ulong *)(this + 0x18);
}


// ==== 0011759c  toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::error  size=8

/* toml::v2::impl::noex::utf8_reader<std::basic_string_view<char, std::char_traits<char> >
   >::error() */

utf8_reader<std::basic_string_view<char,std::char_traits<char>>> * __thiscall
toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::error
          (utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *this)

{
  return this + 0x60;
}


// ==== 001175a4  toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::~utf8_reader  size=84

/* toml::v2::impl::noex::utf8_reader<std::basic_string_view<char, std::char_traits<char> >
   >::~utf8_reader() */

void __thiscall
toml::v2::impl::noex::utf8_reader<std::basic_string_view<char,std::char_traits<char>>>::~utf8_reader
          (utf8_reader<std::basic_string_view<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR_source_path_0011ca28;
  if ((this[0x90] != (utf8_reader<std::basic_string_view<char,std::char_traits<char>>>)0x0) &&
     (FUN_0010a398((long)(this + 0x80)), ((byte)this[0x60] & 1) != 0)) {
    operator_delete(*(void **)(this + 0x70));
  }
  FUN_0010a398((long)(this + 0x50));
  operator_delete(this);
  return;
}


// ==== 001175f8  toml::v2::impl::utf8_decoder::operator()  size=72

/* toml::v2::impl::utf8_decoder::TEMPNAMEPLACEHOLDERVALUE(unsigned char) */

void __thiscall toml::v2::impl::utf8_decoder::operator()(utf8_decoder *this,ulong param_1)

{
  uint uVar1;
  
  if (*(int *)this == 0) {
    uVar1 = (uint)param_1 & 0xffU >> (ulong)((byte)(&DAT_00105a3c)[param_1 & 0xff] & 0x1f) & 0xff;
  }
  else {
    uVar1 = (uint)param_1 & 0x3f | *(int *)(this + 4) << 6;
  }
  *(uint *)this =
       (uint)(byte)(&DAT_00105a3c)
                   [*(int *)this + (uint)(byte)(&DAT_00105a3c)[param_1 & 0xff] + 0x100];
  *(uint *)(this + 4) = uVar1;
  return;
}


// ==== 00117640  std::__optional_storage_base<toml::v2::noex::parse_error,false>::__construct<char_const(&)[60],toml::v2::sf::source_position&,std::shared_ptr<std::string_const>&>  size=156

/* void std::__optional_storage_base<toml::v2::noex::parse_error, false>::__construct<char const (&)
   [60], toml::v2::sf::source_position&, std::shared_ptr<std::string const>&>(char const (&) [60],
   toml::v2::sf::source_position&, std::shared_ptr<std::string const>&) */

void __thiscall
std::__optional_storage_base<toml::v2::noex::parse_error,false>::
__construct<char_const(&)[60],toml::v2::sf::source_position&,std::shared_ptr<std::string_const>&>
          (__optional_storage_base<toml::v2::noex::parse_error,false> *this,char *param_1,
          byte *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar7 = tpidr_el0;
  local_38 = *(long *)(lVar7 + 0x28);
  string::string<decltype(nullptr)>((string *)&local_50,param_1,param_2);
  uVar2 = *param_3;
  lVar3 = param_3[1];
  uVar4 = *(undefined4 *)param_2;
  if (lVar3 != 0) {
    plVar1 = (long *)(lVar3 + 8);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *plVar1 = *plVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  *(undefined8 *)(this + 0x20) = uVar2;
  *(long *)(this + 0x28) = lVar3;
  this[0x30] = (__optional_storage_base<toml::v2::noex::parse_error,false>)0x1;
  *(undefined8 *)(this + 8) = uStack_48;
  *(undefined8 *)this = local_50;
  *(undefined8 *)(this + 0x10) = local_40;
  *(ulong *)(this + 0x18) = CONCAT44(uVar4,uVar4);
  if (*(long *)(lVar7 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001176dc  toml::v2::impl::noex::utf8_reader<std::istream>::utf8_reader<std::istream&,std::string>  size=236

/* toml::v2::impl::noex::utf8_reader<std::istream >::utf8_reader<std::istream&, std::string
   >(std::istream&, std::string&&) */

void __thiscall
toml::v2::impl::noex::utf8_reader<std::istream>::utf8_reader<std::istream&,std::string>
          (utf8_reader<std::istream> *this,long *param_1,byte *param_2)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  *(undefined ***)this = &PTR_source_path_0011ca68;
  utf8_byte_stream<std::istream>::utf8_byte_stream
            ((utf8_byte_stream<std::istream> *)(this + 8),param_1);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  this[0x38] = (utf8_reader<std::istream>)0x0;
  this[0x80] = (utf8_reader<std::istream>)0x0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  this[0x50] = (utf8_reader<std::istream>)0x0;
  *(undefined8 *)(this + 0x28) = 0x1000100000000;
  *(undefined8 *)(this + 0x30) = 1;
  *(undefined8 *)(this + 0x20) = 0x10001;
  uVar2 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar2 = *(ulong *)(param_2 + 8);
  }
  if (uVar2 != 0) {
    puVar5 = (undefined8 *)operator_new(0x30);
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = &PTR____shared_ptr_emplace_0011c4c0;
    uVar9 = *(undefined8 *)(param_2 + 8);
    uVar8 = *(undefined8 *)param_2;
    puVar5[5] = *(undefined8 *)(param_2 + 0x10);
    puVar5[4] = uVar9;
    puVar5[3] = uVar8;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    plVar7 = *(long **)(this + 0x48);
    *(undefined8 **)(this + 0x40) = puVar5 + 3;
    *(undefined8 **)(this + 0x48) = puVar5;
    if (plVar7 != (long *)0x0) {
      plVar1 = plVar7 + 1;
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
        (**(code **)(*plVar7 + 0x10))(plVar7);
        std::__shared_weak_count::__release_weak();
        return;
      }
    }
  }
  return;
}


// ==== 001177c8  toml::v2::impl::noex::utf8_reader<std::istream>::~utf8_reader  size=76

/* toml::v2::impl::noex::utf8_reader<std::istream >::~utf8_reader() */

void __thiscall
toml::v2::impl::noex::utf8_reader<std::istream>::~utf8_reader(utf8_reader<std::istream> *this)

{
  *(undefined ***)this = &PTR_source_path_0011ca68;
  if ((this[0x80] != (utf8_reader<std::istream>)0x0) &&
     (FUN_0010a398((long)(this + 0x70)), ((byte)this[0x50] & 1) != 0)) {
    operator_delete(*(void **)(this + 0x60));
  }
  FUN_0010a398((long)(this + 0x40));
  return;
}


// ==== 00117814  toml::v2::impl::utf8_byte_stream<std::istream>::utf8_byte_stream  size=224

/* toml::v2::impl::utf8_byte_stream<std::istream >::utf8_byte_stream(std::istream&) */

void __thiscall
toml::v2::impl::utf8_byte_stream<std::istream>::utf8_byte_stream
          (utf8_byte_stream<std::istream> *this,long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  long *plVar3;
  short local_3c;
  char local_3a;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  *(long **)this = param_1;
  if (*(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x20) == 0) {
    std::istream::tellg();
    std::istream::read(*(char **)this,(long)&local_3c);
    plVar3 = *(long **)this;
    lVar1 = (long)plVar3 + *(long *)(*plVar3 + -0x18);
    if (((*(byte *)(lVar1 + 0x20) & 1) == 0) &&
       ((plVar3[1] != 3 || (local_3c != -0x4411 || local_3a != -0x41)))) {
      std::ios_base::clear((uint)lVar1);
      std::istream::seekg(*(undefined8 *)this,extraout_x1,0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001178f4  toml::v2::impl::noex::utf8_reader<std::istream>::source_path  size=8

/* toml::v2::impl::noex::utf8_reader<std::istream >::source_path() const */

utf8_reader<std::istream> * __thiscall
toml::v2::impl::noex::utf8_reader<std::istream>::source_path(utf8_reader<std::istream> *this)

{
  return this + 0x40;
}


// ==== 001178fc  toml::v2::impl::noex::utf8_reader<std::istream>::read_next  size=668

/* toml::v2::impl::noex::utf8_reader<std::istream >::read_next() */

utf8_reader<std::istream> * __thiscall
toml::v2::impl::noex::utf8_reader<std::istream>::read_next(utf8_reader<std::istream> *this)

{
  __optional_destruct_base<toml::v2::noex::parse_error,false> *this_00;
  utf8_reader<std::istream> *puVar1;
  int iVar2;
  utf8_reader<std::istream> uVar3;
  uint uVar4;
  utf8_reader<std::istream> *puVar5;
  short sVar6;
  ulong uVar7;
  short sVar8;
  ulong uVar9;
  
  if ((this[0x80] == (utf8_reader<std::istream>)0x0) &&
     (uVar4 = *(uint *)((long)*(long **)(this + 8) + *(long *)(**(long **)(this + 8) + -0x18) + 0x20
                       ), (uVar4 >> 1 & 1) == 0)) {
    this_00 = (__optional_destruct_base<toml::v2::noex::parse_error,false> *)(this + 0x50);
    uVar9 = (ulong)~*(uint *)(this + 0x30) & 1;
    if ((uVar4 & 5) == 0) {
      if (*(int *)(this + 0x10) == 0xc) {
        std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset(this_00);
        std::__optional_storage_base<toml::v2::noex::parse_error,false>::
        __construct<char_const(&)[60],toml::v2::sf::source_position&,std::shared_ptr<std::string_const>&>
                  ((__optional_storage_base<toml::v2::noex::parse_error,false> *)this_00,
                   "Encountered invalid utf-8 sequence",(byte *)(this + uVar9 * 0xc + 0x20),
                   (undefined8 *)(this + 0x40));
      }
    }
    else {
      std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset(this_00);
      std::__optional_storage_base<toml::v2::noex::parse_error,false>::
      __construct<char_const(&)[60],toml::v2::sf::source_position&,std::shared_ptr<std::string_const>&>
                ((__optional_storage_base<toml::v2::noex::parse_error,false> *)this_00,
                 "An error occurred while reading from the underlying stream",
                 (byte *)(this + uVar9 * 0xc + 0x20),(undefined8 *)(this + 0x40));
    }
    if (this[0x80] == (utf8_reader<std::istream>)0x0) {
      puVar5 = this + 0x40;
      puVar1 = this + uVar9 * 0xc + 0x20;
      while( true ) {
        uVar4 = std::istream::get();
        if (0xff < uVar4) {
          if ((*(byte *)((long)*(long **)(this + 8) +
                        *(long *)(**(long **)(this + 8) + -0x18) + 0x20) >> 1 & 1) != 0) {
            if (*(int *)(this + 0x10) == 0) {
              return (utf8_reader<std::istream> *)0x0;
            }
            if (*(int *)(this + 0x10) != 0xc) {
              std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset(this_00);
              std::__optional_storage_base<toml::v2::noex::parse_error,false>::
              __construct<char_const(&)[60],toml::v2::sf::source_position&,std::shared_ptr<std::string_const>&>
                        ((__optional_storage_base<toml::v2::noex::parse_error,false> *)this_00,
                         "Encountered EOF during incomplete utf-8 code point sequence",
                         (byte *)puVar1,(undefined8 *)puVar5);
              return (utf8_reader<std::istream> *)0x0;
            }
            return (utf8_reader<std::istream> *)0x0;
          }
          std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset(this_00);
          std::__optional_storage_base<toml::v2::noex::parse_error,false>::
          __construct<char_const(&)[60],toml::v2::sf::source_position&,std::shared_ptr<std::string_const>&>
                    ((__optional_storage_base<toml::v2::noex::parse_error,false> *)this_00,
                     "An error occurred while reading from the underlying stream",(byte *)puVar1,
                     (undefined8 *)puVar5);
        }
        if (this[0x80] != (utf8_reader<std::istream>)0x0) {
          return (utf8_reader<std::istream> *)0x0;
        }
        utf8_decoder::operator()((utf8_decoder *)(this + 0x10),(ulong)uVar4);
        if (*(int *)(this + 0x10) == 0xc) {
          std::__optional_destruct_base<toml::v2::noex::parse_error,false>::reset(this_00);
          std::__optional_storage_base<toml::v2::noex::parse_error,false>::
          __construct<char_const(&)[60],toml::v2::sf::source_position&,std::shared_ptr<std::string_const>&>
                    ((__optional_storage_base<toml::v2::noex::parse_error,false> *)this_00,
                     "Encountered invalid utf-8 sequence",(byte *)puVar1,(undefined8 *)puVar5);
        }
        if (this[0x80] != (utf8_reader<std::istream>)0x0) break;
        uVar3 = this[0x38];
        uVar7 = *(ulong *)(this + 0x30) & 1;
        this[0x38] = (utf8_reader<std::istream>)((char)uVar3 + 1);
        this[(ulong)(byte)uVar3 + uVar7 * 0xc + 0x1c] = SUB41(uVar4,0);
        if (*(int *)(this + 0x10) == 0) {
          puVar5 = this + uVar7 * 0xc + 0x18;
          *(int *)puVar5 = *(int *)(this + 0x14);
          *(undefined4 *)(this + uVar9 * 0xc + 0x1c) = 0;
          this[0x38] = (utf8_reader<std::istream>)0x0;
          iVar2 = *(int *)puVar5;
          if (((iVar2 - 10U < 3) || (iVar2 - 0x2028U < 2)) || (iVar2 == 0x85)) {
            sVar8 = 1;
            sVar6 = *(short *)(this + uVar7 * 0xc + 0x20) + 1;
          }
          else {
            sVar6 = *(short *)(this + uVar7 * 0xc + 0x20);
            sVar8 = *(short *)(this + uVar7 * 0xc + 0x22) + 1;
          }
          *(short *)(this + uVar9 * 0xc + 0x20) = sVar6;
          *(short *)(this + uVar9 * 0xc + 0x22) = sVar8;
          *(long *)(this + 0x30) = *(long *)(this + 0x30) + 1;
          return puVar5;
        }
      }
      return (utf8_reader<std::istream> *)0x0;
    }
  }
  return (utf8_reader<std::istream> *)0x0;
}


// ==== 00117b98  toml::v2::impl::noex::utf8_reader<std::istream>::peek_eof  size=60

/* toml::v2::impl::noex::utf8_reader<std::istream >::peek_eof() const */

bool __thiscall
toml::v2::impl::noex::utf8_reader<std::istream>::peek_eof(utf8_reader<std::istream> *this)

{
  bool bVar1;
  int iVar2;
  
  if ((*(byte *)((long)*(long **)(this + 8) + *(long *)(**(long **)(this + 8) + -0x18) + 0x20) >> 1
      & 1) == 0) {
    iVar2 = std::istream::peek();
    bVar1 = iVar2 == -1;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


// ==== 00117bd4  toml::v2::impl::noex::utf8_reader<std::istream>::~utf8_reader  size=84

/* toml::v2::impl::noex::utf8_reader<std::istream >::~utf8_reader() */

void __thiscall
toml::v2::impl::noex::utf8_reader<std::istream>::~utf8_reader(utf8_reader<std::istream> *this)

{
  *(undefined ***)this = &PTR_source_path_0011ca68;
  if ((this[0x80] != (utf8_reader<std::istream>)0x0) &&
     (FUN_0010a398((long)(this + 0x70)), ((byte)this[0x50] & 1) != 0)) {
    operator_delete(*(void **)(this + 0x60));
  }
  FUN_0010a398((long)(this + 0x40));
  operator_delete(this);
  return;
}


// ==== 00117c28  toml::v2::noex::parse_result::destroy  size=120

/* toml::v2::noex::parse_result::destroy() */

void __thiscall toml::v2::noex::parse_result::destroy(parse_result *this)

{
  if (this[0x40] == (parse_result)0x0) {
    *(undefined ***)this = &PTR__table_0011b790;
    FUN_0010a3f0((long)(this + 0x20),*(undefined8 **)(this + 0x28));
    *(undefined ***)this = &PTR__node_0011b9c0;
    FUN_0010a398((long)(this + 0x10));
    return;
  }
  FUN_0010a398((long)(this + 0x20));
  if (((byte)*this & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x10));
  return;
}


// ==== 00117ca0  vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::DeviceLogPrinter  size=272

/* vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::DeviceLogPrinter() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::DeviceLogPrinter
          (DeviceLogPrinter *this,long *param_1)

{
  Poll *this_00;
  char cVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = param_1[1];
  *(long *)this = lVar4;
  *(long *)(this + *(long *)(lVar4 + -0x18)) = param_1[2];
  lVar4 = *param_1;
  *(long *)this = lVar4;
  *(long *)(this + *(long *)(lVar4 + -0x18)) = param_1[3];
  plVar3 = (long *)operator_new(0xa0);
  this_00 = (Poll *)(plVar3 + 3);
  plVar3[2] = 0;
  plVar5 = plVar3 + 1;
  *plVar5 = 0;
  *plVar3 = (long)&PTR____shared_ptr_emplace_0011caa8;
  OVR::OS::Poll::Poll(this_00);
  *(Poll **)(this + 8) = this_00;
  *(long **)(this + 0x10) = plVar3;
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
    if (bVar2) {
      *plVar5 = *plVar5 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  *(Poll **)(this + 0x18) = this_00;
  *(long **)(this + 0x20) = plVar3;
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
    if (bVar2) {
      *plVar5 = *plVar5 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  *(undefined4 *)(this + 0x28) = 0xffffffff;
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
  *(undefined8 *)(this + 0x80) = 0;
  do {
    lVar4 = *plVar5;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
    if (bVar2) {
      *plVar5 = lVar4 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (lVar4 == 0) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    std::__shared_weak_count::__release_weak();
  }
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0x88) = 0xffffffff;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xb8) = 0x3f800000;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xe1) = 0;
  *(undefined8 *)(this + 0xd9) = 0;
  return;
}


// ==== 00117db0  std::shared_ptr<OVR::OS::Poll>::~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::Poll>::~shared_ptr() */

void __thiscall std::shared_ptr<OVR::OS::Poll>::~shared_ptr(shared_ptr<OVR::OS::Poll> *this)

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


// ==== 00117e08  vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::~DeviceLogPrinter  size=104

/* vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::~DeviceLogPrinter() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::~DeviceLogPrinter
          (DeviceLogPrinter *this,long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  if (((byte)this[0xe8] & 1) != 0) {
    logThreadStop(this);
  }
  std::mutex::~mutex((mutex *)(this + 0xc0));
  FUN_001187cc((undefined8 *)(this + 0x98));
  std::thread::~thread((thread *)(this + 0x90));
  OVR::OS::EventFd::~EventFd((EventFd *)(this + 0x18));
  std::shared_ptr<OVR::OS::Poll>::~shared_ptr((shared_ptr<OVR::OS::Poll> *)(this + 8));
  return;
}


// ==== 00117e70  vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop  size=180

/* vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop
          (DeviceLogPrinter *this)

{
  long lVar1;
  code *pcVar2;
  undefined **local_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this[0xe8] = (DeviceLogPrinter)0x0;
  if (*(long *)(this + 0x90) == 0) goto LAB_00117ef4;
  local_70[0] = &PTR____base_0011cb28;
  local_50 = (long *)local_70;
  OVR::OS::EventFd::post(this + 0x18,local_70);
  if (local_70 == (undefined ***)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
LAB_00117ee8:
    (*pcVar2)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar2 = *(code **)(*local_50 + 0x28);
    goto LAB_00117ee8;
  }
  std::thread::join();
LAB_00117ef4:
  OVR::OS::EventFd::close();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117f24  OVR::OS::EventFd::~EventFd  size=72

/* OVR::OS::EventFd::~EventFd() */

void __thiscall OVR::OS::EventFd::~EventFd(EventFd *this)

{
  OVR::OS::EventFd::close();
  std::mutex::~mutex((mutex *)(this + 0x48));
  std::__deque_base<std::function<void()>,std::allocator<std::function<void()>>>::~__deque_base
            ((__deque_base<std::function<void()>,std::allocator<std::function<void()>>> *)
             (this + 0x18));
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(this + 0x10),-1,0);
  std::shared_ptr<OVR::OS::Poll>::~shared_ptr((shared_ptr<OVR::OS::Poll> *)this);
  return;
}


// ==== 00117f6c  vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::init  size=8

/* vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::init(int) */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::init
          (DeviceLogPrinter *this,undefined4 param_1)

{
  *(undefined4 *)(this + 0x88) = param_1;
  logThreadStart(this);
  return;
}


// ==== 00117f74  vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStart  size=216

/* vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStart() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStart
          (DeviceLogPrinter *this)

{
  long lVar1;
  int iVar2;
  __thread_struct *this_00;
  undefined8 *__arg;
  pthread_t local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this[0xe8] = (DeviceLogPrinter)0x1;
  OVR::OS::EventFd::open();
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  __arg = (undefined8 *)operator_new(0x20);
  *__arg = this_00;
  __arg[2] = 0;
  __arg[1] = logThread;
  __arg[3] = this;
  iVar2 = pthread_create(&local_40,(pthread_attr_t *)0x0,FUN_001192a0,__arg);
  if (iVar2 == 0) {
    if (*(long *)(this + 0x90) == 0) {
      *(pthread_t *)(this + 0x90) = local_40;
      local_40 = 0;
      std::thread::~thread((thread *)&local_40);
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


// ==== 0011804c  vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::registerPrinter  size=300

/* vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::registerPrinter(android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback>
   const&) */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::registerPrinter
          (DeviceLogPrinter *this,long *param_1)

{
  long lVar1;
  DeviceLogPrinter *pDVar2;
  long *plVar3;
  DeviceLogPrinter *local_90;
  long *local_88;
  return_status arStack_80 [40];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pDVar2 = (DeviceLogPrinter *)*param_1;
  std::mutex::lock();
  plVar3 = (long *)*param_1;
  local_90 = this;
  if (this != (DeviceLogPrinter *)0x0) {
    android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  }
  (**(code **)(*plVar3 + 0x30))(arStack_80,plVar3,&local_90,pDVar2);
  android::hardware::details::return_status::~return_status(arStack_80);
  if (local_90 != (DeviceLogPrinter *)0x0) {
    android::RefBase::decStrong(local_90 + *(long *)(*(long *)local_90 + -0x18));
  }
  local_88 = (long *)*param_1;
  local_90 = pDVar2;
  if (local_88 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_88 + *(long *)(*local_88 + -0x18)));
  }
  FUN_00118ba0((long *)(this + 0x98),(ulong *)&local_90,(long *)&local_90);
  if (local_88 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_88 + *(long *)(*local_88 + -0x18)));
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118178  vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::unregisterPrinter  size=408

/* vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::unregisterPrinter(android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback>
   const&) */

undefined4 __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::unregisterPrinter
          (DeviceLogPrinter *this,long *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined4 uVar3;
  long *plVar4;
  long *local_80;
  DeviceLogPrinter *local_78;
  return_status arStack_70 [40];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  plVar4 = *(long **)(this + 0xa8);
  do {
    if (plVar4 == (long *)0x0) {
      __android_log_print(6,"dlp-catty@1.0-service","Unregister failed. Callback not found");
      uVar3 = 0xffffffff;
LAB_001182d8:
      std::mutex::unlock();
      if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar3;
    }
    local_78 = (DeviceLogPrinter *)plVar4[3];
    if (local_78 != (DeviceLogPrinter *)0x0) {
      android::RefBase::incStrong(local_78 + *(long *)(*(long *)local_78 + -0x18));
    }
    local_80 = (long *)*param_1;
    if (local_80 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
    }
    uVar2 = android::hardware::interfacesEqual((sp *)&local_78,(sp *)&local_80);
    if (local_80 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
    }
    if (local_78 != (DeviceLogPrinter *)0x0) {
      android::RefBase::decStrong(local_78 + *(long *)(*(long *)local_78 + -0x18));
    }
    if ((uVar2 & 1) != 0) {
      FUN_00119088((long *)(this + 0x98),plVar4);
      plVar4 = (long *)*param_1;
      local_78 = this;
      if (this != (DeviceLogPrinter *)0x0) {
        android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
      }
      (**(code **)(*plVar4 + 0x50))(arStack_70,plVar4,&local_78);
      android::hardware::details::return_status::~return_status(arStack_70);
      if (local_78 != (DeviceLogPrinter *)0x0) {
        android::RefBase::decStrong(local_78 + *(long *)(*(long *)local_78 + -0x18));
      }
      uVar3 = 0;
      goto LAB_001182d8;
    }
    plVar4 = (long *)*plVar4;
  } while( true );
}


// ==== 00118310  vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logPost  size=284

/* vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logPost(std::string) */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logPost
          (DeviceLogPrinter *this,string *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  string local_a8 [16];
  void *local_98;
  hidl_string ahStack_90 [16];
  int local_80;
  int local_7c;
  undefined1 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  for (plVar3 = *(long **)(this + 0xa8); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    plVar2 = (long *)plVar3[3];
    std::string::string(local_a8,param_1);
    android::hardware::hidl_string::hidl_string(ahStack_90,local_a8);
    (**(code **)(*plVar2 + 0x68))(&local_80,plVar2,ahStack_90);
    android::hardware::hidl_string::~hidl_string(ahStack_90);
    if (((byte)local_a8[0] & 1) != 0) {
      operator_delete(local_98);
    }
    local_60 = 1;
    if ((local_80 == -0x81) && (local_7c == -0x20)) {
      local_60 = 1;
      __android_log_print(6,"dlp-catty@1.0-service","Unable to post Log to client printer");
    }
    android::hardware::details::return_status::~return_status((return_status *)&local_80);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011842c  vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread  size=180

/* vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread
          (DeviceLogPrinter *this)

{
  long lVar1;
  code *pcVar2;
  undefined **local_70;
  DeviceLogPrinter *pDStack_68;
  long *local_50;
  long local_38;
  
  local_50 = (long *)&local_70;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_70 = &PTR____base_0011cae0;
  pDStack_68 = this;
  OVR::OS::Poll::addFd(*(undefined8 *)(this + 8),*(undefined4 *)(this + 0x88),1,&local_70);
  if (&local_70 == (undefined ***)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_001184b0;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_001184b0:
  while (((byte)this[0xe8] & 1) != 0) {
    OVR::OS::Poll::poll((int)*(undefined8 *)(this + 8));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001184e0  vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::serviceDied  size=232

/* vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::serviceDied(unsigned
   long, android::wp<android::hidl::base::V1_0::IBase> const&) */

void vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::serviceDied
               (long *param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *local_80;
  ulong local_78;
  return_status arStack_70 [40];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_78 = param_2;
  std::mutex::lock();
  plVar2 = FUN_00119374(param_1 + 0x13,&local_78);
  plVar3 = (long *)plVar2[3];
  local_80 = param_1;
  if (param_1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_1 + *(long *)(*param_1 + -0x18)));
  }
  (**(code **)(*plVar3 + 0x50))(arStack_70,plVar3,&local_80);
  android::hardware::details::return_status::~return_status(arStack_70);
  if (local_80 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
  }
  FUN_00119088(param_1 + 0x13,plVar2);
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001185c8  vendor::oculus::hardware::catty::V1_0::implementation::get_baud_speed  size=516

/* vendor::oculus::hardware::catty::V1_0::implementation::get_baud_speed(int) */

undefined8 vendor::oculus::hardware::catty::V1_0::implementation::get_baud_speed(int param_1)

{
  if (param_1 < 0xe1000) {
    if (param_1 < 0x1c200) {
      if (param_1 < 0x9600) {
        if (param_1 == 0x2580) {
          return 0xd;
        }
        if (param_1 == 0x4b00) {
          return 0xe;
        }
      }
      else {
        if (param_1 == 0x9600) {
          return 0xf;
        }
        if (param_1 == 0xe100) {
          return 0x1001;
        }
      }
    }
    else if (param_1 < 0x70800) {
      if (param_1 == 0x1c200) {
        return 0x1002;
      }
      if (param_1 == 0x38400) {
        return 0x1003;
      }
    }
    else {
      if (param_1 == 0x70800) {
        return 0x1004;
      }
      if (param_1 == 500000) {
        return 0x1005;
      }
      if (param_1 == 0x8ca00) {
        return 0x1006;
      }
    }
  }
  else if (param_1 < 2000000) {
    if (param_1 < 0x119400) {
      if (param_1 == 0xe1000) {
        return 0x1007;
      }
      if (param_1 == 1000000) {
        return 0x1008;
      }
    }
    else {
      if (param_1 == 0x119400) {
        return 0x1009;
      }
      if (param_1 == 1500000) {
        return 0x100a;
      }
    }
  }
  else if (param_1 < 3000000) {
    if (param_1 == 2000000) {
      return 0x100b;
    }
    if (param_1 == 2500000) {
      return 0x100c;
    }
  }
  else {
    if (param_1 == 3000000) {
      return 0x100d;
    }
    if (param_1 == 3500000) {
      return 0x100e;
    }
    if (param_1 == 4000000) {
      return 0x100f;
    }
  }
  return 0;
}


// ==== 001187cc  FUN_001187cc  size=60

void FUN_001187cc(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_00118808(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00118808  FUN_00118808  size=80

void FUN_00118808(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar2 = (undefined8 *)*param_2;
      plVar1 = (long *)param_2[3];
      if (plVar1 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      operator_delete(param_2);
      param_2 = puVar2;
    } while (puVar2 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00118858  std::__deque_base<std::function<void()>,std::allocator<std::function<void()>>>::~__deque_base  size=72

/* std::__deque_base<std::function<void ()>, std::allocator<std::function<void ()> >
   >::~__deque_base() */

void __thiscall
std::__deque_base<std::function<void()>,std::allocator<std::function<void()>>>::~__deque_base
          (__deque_base<std::function<void()>,std::allocator<std::function<void()>>> *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  clear(this);
  puVar1 = *(undefined8 **)(this + 0x10);
  for (puVar2 = *(undefined8 **)(this + 8); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    operator_delete((void *)*puVar2);
  }
  __split_buffer<std::function<void()>*,std::allocator<std::function<void()>*>>::~__split_buffer
            ((__split_buffer<std::function<void()>*,std::allocator<std::function<void()>*>> *)this);
  return;
}


// ==== 001188a0  std::__deque_base<std::function<void()>,std::allocator<std::function<void()>>>::clear  size=316

/* std::__deque_base<std::function<void ()>, std::allocator<std::function<void ()> > >::clear() */

void __thiscall
std::__deque_base<std::function<void()>,std::allocator<std::function<void()>>>::clear
          (__deque_base<std::function<void()>,std::allocator<std::function<void()>>> *this)

{
  long *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar6;
  
  puVar3 = *(undefined8 **)(this + 8);
  puVar6 = *(undefined8 **)(this + 0x10);
  if (puVar6 != puVar3) {
    uVar7 = *(ulong *)(this + 0x20);
    plVar9 = (long *)(puVar3[uVar7 / 0x55] + (uVar7 % 0x55) * 0x30);
    plVar8 = (long *)(puVar3[(*(long *)(this + 0x28) + uVar7) / 0x55] +
                     ((*(long *)(this + 0x28) + uVar7) % 0x55) * 0x30);
    if (plVar8 != plVar9) {
      plVar10 = puVar3 + uVar7 / 0x55;
      do {
        plVar1 = (long *)plVar9[4];
        if (plVar9 == plVar1) {
          pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00118940:
          (*pcVar2)();
        }
        else if (plVar1 != (long *)0x0) {
          pcVar2 = *(code **)(*plVar1 + 0x28);
          goto LAB_00118940;
        }
        plVar9 = plVar9 + 6;
        if ((long)plVar9 - *plVar10 == 0xff0) {
          plVar10 = plVar10 + 1;
          plVar9 = (long *)*plVar10;
        }
      } while (plVar8 != plVar9);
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
    uVar4 = 0x2a;
  }
  else {
    if (uVar7 != 2) {
      return;
    }
    uVar4 = 0x55;
  }
  *(undefined8 *)(this + 0x20) = uVar4;
  return;
}


// ==== 001189dc  std::__split_buffer<std::function<void()>*,std::allocator<std::function<void()>*>>::~__split_buffer  size=48

/* std::__split_buffer<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::~__split_buffer() */

void __thiscall
std::__split_buffer<std::function<void()>*,std::allocator<std::function<void()>*>>::~__split_buffer
          (__split_buffer<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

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


// ==== 00118a0c  android::base::unique_fd_impl<android::base::DefaultCloser>::reset  size=120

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


// ==== 00118a84  android::base::DefaultCloser::Close  size=76

/* android::base::DefaultCloser::Close(int, void*) */

ulong android::base::DefaultCloser::Close(int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (PTR_android_fdsan_close_with_tag_0011d000 != (undefined *)0x0) {
    uVar2 = android_fdsan_create_owner_tag(3);
    uVar3 = android_fdsan_close_with_tag(param_1,uVar2);
    return uVar3;
  }
  uVar1 = close(param_1);
  return (ulong)uVar1;
}


// ==== 00118ad0  android::base::DefaultCloser::Tag  size=92

/* android::base::DefaultCloser::Tag(int, void*, void*) */

void android::base::DefaultCloser::Tag(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (PTR_android_fdsan_exchange_owner_tag_0011d008 != (undefined *)0x0) {
    uVar1 = android_fdsan_create_owner_tag(3);
    uVar2 = android_fdsan_create_owner_tag(3,param_3);
    android_fdsan_exchange_owner_tag(param_1,uVar1,uVar2);
  }
  return;
}


// ==== 00118b2c  std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::~__shared_ptr_emplace  size=48

/* std::__shared_ptr_emplace<OVR::OS::Poll, std::allocator<OVR::OS::Poll> >::~__shared_ptr_emplace()
    */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>> *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_0011caa8;
  OVR::OS::Poll::~Poll((Poll *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 00118b5c  std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::~__shared_ptr_emplace  size=56

/* std::__shared_ptr_emplace<OVR::OS::Poll, std::allocator<OVR::OS::Poll> >::~__shared_ptr_emplace()
    */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>> *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_0011caa8;
  OVR::OS::Poll::~Poll((Poll *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00118b94  std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::__on_zero_shared  size=8

/* std::__shared_ptr_emplace<OVR::OS::Poll, std::allocator<OVR::OS::Poll> >::__on_zero_shared() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::__on_zero_shared
          (__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>> *this)

{
  OVR::OS::Poll::~Poll((Poll *)(this + 0x18));
  return;
}


// ==== 00118b9c  std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_emplace<OVR::OS::Poll, std::allocator<OVR::OS::Poll> >::__on_zero_shared_weak()
    */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::__on_zero_shared_weak
          (__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>> *this)

{
  (*(code *)PTR_operator_delete_0011d030)();
  return;
}


// ==== 00118ba0  FUN_00118ba0  size=572

void FUN_00118ba0(long *param_1,ulong *param_2,long *param_3)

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
  long lVar12;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  uVar9 = param_1[1];
  uVar10 = *param_2;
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
        if (plVar3 == (long *)0x0) goto LAB_00118c78;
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
          if (uVar8 != unaff_x25) goto LAB_00118c78;
        }
      } while (plVar3[2] != uVar10);
      uVar4 = 0;
      goto LAB_00118dac;
    }
  }
LAB_00118c78:
  plVar3 = (long *)operator_new(0x20);
  lVar12 = *param_3;
  plVar3[3] = param_3[1];
  plVar3[2] = lVar12;
  param_3[1] = 0;
  *plVar3 = 0;
  plVar3[1] = uVar10;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar7 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar7 <= uVar9) {
      uVar7 = uVar9;
    }
    FUN_00118ddc(param_1,uVar7);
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
LAB_00118dac:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar3,uVar4);
}


// ==== 00118ddc  FUN_00118ddc  size=228

void FUN_00118ddc(long *param_1,ulong param_2)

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
      if (uVar1 < uVar2) goto LAB_00118ea0;
    }
    return;
  }
LAB_00118ea0:
  FUN_00118ec0(param_1,param_2);
  return;
}


// ==== 00118ec0  FUN_00118ec0  size=368

void FUN_00118ec0(long *param_1,ulong param_2)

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
              } while (plVar6[2] == plVar7[2]);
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


// ==== 00119030  std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_long,android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback>>,void*>>>::operator()  size=88

/* std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned long,
   android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback> >, void*> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::__hash_node<std::__hash_value_type<unsigned long,
   android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback> >, void*>*) */

void __thiscall
std::
__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_long,android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback>>,void*>>>
::operator()(__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_long,android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback>>,void*>>>
             *this,void *param_1)

{
  long *plVar1;
  
  if (this[8] ==
      (__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_long,android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback>>,void*>>>
       )0x0) {
    if (param_1 == (void *)0x0) {
      return;
    }
  }
  else {
    plVar1 = *(long **)((long)param_1 + 0x18);
    if (plVar1 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    }
  }
  operator_delete(param_1);
  return;
}


// ==== 00119088  FUN_00119088  size=112

long FUN_00119088(long *param_1,long *param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  void *local_50;
  __hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_long,android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback>>,void*>>>
  a_Stack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *param_2;
  FUN_001190f8(&local_50,param_1,param_2);
  pvVar2 = local_50;
  local_50 = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    std::
    __hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<unsigned_long,android::sp<vendor::oculus::hardware::catty::V1_0::ICattyCallback>>,void*>>>
    ::operator()(a_Stack_48,pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001190f8  FUN_001190f8  size=308

void FUN_001190f8(undefined8 *param_1,long *param_2,long *param_3)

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
    if (uVar7 == uVar4) goto LAB_001191c4;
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
    if (uVar7 == uVar4) goto LAB_001191c4;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_001191c4:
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


// ==== 0011922c  std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,OVR::OS::PollAction(int,int)>::__clone  size=56

/* std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,
   std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,
   OVR::OS::PollAction (int, int)>::__clone() const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,OVR::OS::PollAction(int,int)>
::__clone(__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::__0,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::__0>,OVR::OS::PollAction(int,int)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011cae0;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00119264  std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,OVR::OS::PollAction(int,int)>::__clone  size=24

/* std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,
   std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,
   OVR::OS::PollAction (int, int)>::__clone(std::__function::__base<OVR::OS::PollAction (int,
   int)>*) const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,OVR::OS::PollAction(int,int)>
::__clone(__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::__0,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::__0>,OVR::OS::PollAction(int,int)>
          *this,undefined8 *param_1)

{
  *param_1 = &PTR____base_0011cae0;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0011927c  std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,OVR::OS::PollAction(int,int)>::operator()  size=36

/* std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,
   std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,
   OVR::OS::PollAction (int, int)>::TEMPNAMEPLACEHOLDERVALUE(int&&, int&&) */

undefined8
std::__function::
__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThread()::$_0>,OVR::OS::PollAction(int,int)>
::operator()(long param_1)

{
  (**(code **)(**(long **)(param_1 + 8) + 0x18))();
  return 0;
}


// ==== 001192a0  FUN_001192a0  size=100

undefined8
FUN_001192a0(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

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
  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(param_1,0);
  operator_delete(param_1);
  return 0;
}


// ==== 00119304  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset  size=60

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


// ==== 00119340  std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1>,void()>::__clone  size=36

/* std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1,
   std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1>,
   void ()>::__clone() const */

void std::__function::
     __func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1>,void()>
     ::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_0011cb28;
  return;
}


// ==== 00119364  std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1>,void()>::__clone  size=16

/* std::__function::__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1,
   std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1>,
   void ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1,std::allocator<vendor::oculus::hardware::catty::V1_0::implementation::DeviceLogPrinter::logThreadStop()::$_1>,void()>
::__clone(undefined8 param_1_00,undefined8 *param_2)

{
  *param_2 = &PTR____base_0011cb28;
  return;
}


// ==== 00119374  FUN_00119374  size=180

long * FUN_00119374(long *param_1,ulong *param_2)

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
    uVar3 = *param_2;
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
            if (plVar5[2] == uVar3) {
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


// ==== 00119428  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::openDev  size=172

/* vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::openDev(int&, char
   const*) */

int __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::openDev
          (undefined8 param_1_00,int *param_2,undefined8 param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  iVar1 = __open_2(param_3,0x902);
  *param_2 = iVar1;
  if (iVar1 < 0) {
    piVar2 = (int *)__errno();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"sbp-catty@1.0-service","Failed to open tty dev \'%s\': %s",param_3,pcVar3
                       );
    iVar1 = -*piVar2;
  }
  else {
    iVar1 = ioctl(iVar1,0x5441,0);
    if (iVar1 != 0) {
      piVar2 = (int *)__errno();
      pcVar3 = strerror(*piVar2);
      __android_log_print(5,"sbp-catty@1.0-service","Failed to increment tty usage count: %s",pcVar3
                         );
      iVar1 = 0;
    }
  }
  return iVar1;
}


// ==== 001194d4  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::closeDev  size=100

/* vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::closeDev(int) */

SyncbossLogPrinter * __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::closeDev
          (SyncbossLogPrinter *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  
  if (-1 < param_1) {
    iVar1 = ioctl(param_1,0x5442,0);
    if (iVar1 != 0) {
      piVar3 = (int *)__errno();
      pcVar4 = strerror(*piVar3);
      __android_log_print(5,"sbp-catty@1.0-service","Failed to decrement tty usage count: %s",pcVar4
                         );
    }
    uVar2 = close(param_1);
    return (SyncbossLogPrinter *)(ulong)uVar2;
  }
  return this;
}


// ==== 00119538  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::configDev  size=316

/* vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::configDev(int, int) */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::configDev
          (undefined8 param_1_00,int param_2,int param_3)

{
  long lVar1;
  speed_t __speed;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 local_60;
  ulong uStack_58;
  undefined8 uStack_50;
  cc_t acStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  acStack_48[8] = '\0';
  acStack_48[9] = '\0';
  acStack_48[10] = '\0';
  acStack_48[0xb] = '\0';
  uStack_58 = 0;
  local_60._0_4_ = 0;
  local_60._4_4_ = 0;
  acStack_48[0] = '\0';
  acStack_48[1] = '\0';
  acStack_48[2] = '\0';
  acStack_48[3] = '\0';
  acStack_48[4] = '\0';
  acStack_48[5] = '\0';
  acStack_48[6] = '\0';
  acStack_48[7] = '\0';
  uStack_50._0_1_ = '\0';
  uStack_50._1_1_ = '\0';
  uStack_50._2_1_ = '\0';
  uStack_50._3_1_ = '\0';
  uStack_50._4_1_ = '\0';
  uStack_50._5_1_ = '\0';
  uStack_50._6_1_ = '\0';
  uStack_50._7_1_ = '\0';
  uVar3 = get_baud_speed(param_3);
  __speed = (speed_t)uVar3;
  if (__speed == 0) {
    __android_log_print(6,"sbp-catty@1.0-service","Unsupported baud %d",param_3);
    iVar2 = -1;
  }
  else {
    iVar2 = tcgetattr(param_2,(termios *)&local_60);
    if (iVar2 == 0) {
      cfsetospeed((termios *)&local_60,__speed);
      cfsetispeed((termios *)&local_60,__speed);
      local_60._0_4_ = 0;
      local_60._4_4_ = 0;
      uStack_58 = uStack_58 & 0xffffffb4ffffffff;
      iVar2 = tcsetattr(param_2,0,(termios *)&local_60);
      if (iVar2 == 0) goto LAB_0011964c;
      piVar4 = (int *)__errno();
      pcVar5 = strerror(*piVar4);
      pcVar6 = "Failed to set tty attributes.: %s";
    }
    else {
      piVar4 = (int *)__errno();
      pcVar5 = strerror(*piVar4);
      pcVar6 = "Failed to get tty attributes: %s";
    }
    __android_log_print(6,"sbp-catty@1.0-service",pcVar6,pcVar5);
    iVar2 = -*piVar4;
  }
LAB_0011964c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00119674  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::printLine  size=336

/* vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::printLine(char const*,
   unsigned long) */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::printLine
          (SyncbossLogPrinter *this,char *param_1,ulong param_2)

{
  char *__s1;
  long lVar1;
  int iVar2;
  void *pvVar3;
  SyncbossLogPrinter *pSVar4;
  byte *pbVar5;
  undefined4 uVar6;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_2 < 0xc) || (pvVar3 = memchr(param_1 + 8,0x5b,4), pvVar3 == (void *)0x0)) {
    uVar6 = 6;
  }
  else {
    __s1 = (char *)((long)pvVar3 + 1);
    iVar2 = strncmp(__s1,"trace",5);
    if (iVar2 == 0) {
      uVar6 = 2;
    }
    else {
      iVar2 = strncmp(__s1,"debug",5);
      if (iVar2 == 0) {
        uVar6 = 3;
      }
      else {
        uVar6 = 4;
        iVar2 = strncmp(__s1,"info",4);
        if (iVar2 != 0) {
          iVar2 = strncmp(__s1,"warning",7);
          uVar6 = 5;
          if (iVar2 != 0) {
            uVar6 = 6;
          }
        }
      }
    }
  }
  if (((byte)this[0xf0] & 1) == 0) {
    pSVar4 = this + 0xf1;
  }
  else {
    pSVar4 = *(SyncbossLogPrinter **)(this + 0x100);
  }
  pbVar5 = &DAT_00104a6a;
  __android_log_print(uVar6,pSVar4,&DAT_00104a6a,param_1);
  std::string::string<decltype(nullptr)>(local_60,param_1,pbVar5);
  DeviceLogPrinter::logPost((DeviceLogPrinter *)this,local_60);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001197c4  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::handleLogEvent  size=500

/* vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::handleLogEvent() */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::handleLogEvent
          (SyncbossLogPrinter *this)

{
  SyncbossLogPrinter *pSVar1;
  size_t __n;
  int iVar2;
  ssize_t sVar3;
  SyncbossLogPrinter *pSVar4;
  int *piVar5;
  char *pcVar6;
  SyncbossLogPrinter *pSVar7;
  SyncbossLogPrinter *pSVar8;
  SyncbossLogPrinter *__dest;
  SyncbossLogPrinter *__src;
  
  pSVar1 = this + 0x323;
  sVar3 = read(*(int *)(this + 0xec),*(void **)(this + 0x328),
               (long)pSVar1 - (long)*(void **)(this + 0x328));
  iVar2 = (int)sVar3;
  if (iVar2 < 0) {
    piVar5 = (int *)__errno();
    pcVar6 = strerror(*piVar5);
    __android_log_print(6,"sbp-catty@1.0-service","Failed to read tty: %s",pcVar6);
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  __dest = this + 0x124;
  pSVar8 = (SyncbossLogPrinter *)(*(long *)(this + 0x328) + (long)iVar2);
  *(SyncbossLogPrinter **)(this + 0x328) = pSVar8;
  if (pSVar1 < pSVar8) {
    __android_log_assert("bufUnused_ > END","sbp-catty@1.0-service",0);
    pSVar8 = *(SyncbossLogPrinter **)(this + 0x328);
  }
  *pSVar8 = (SyncbossLogPrinter)0x0;
  pSVar7 = *(SyncbossLogPrinter **)(this + 0x328);
  pSVar8 = __dest;
  __src = __dest;
  if (__dest < pSVar7) {
    do {
      pSVar4 = (SyncbossLogPrinter *)memchr(pSVar8,10,(long)pSVar1 - (long)pSVar8);
      pSVar7 = *(SyncbossLogPrinter **)(this + 0x328);
      __src = pSVar8;
      if (pSVar4 == (SyncbossLogPrinter *)0x0) break;
      if (pSVar7 <= pSVar4) {
        __android_log_assert("q >= bufUnused_","sbp-catty@1.0-service",0);
      }
      __src = pSVar4 + 1;
      *pSVar4 = (SyncbossLogPrinter)0x0;
      (**(code **)(*(long *)this + 0x28))(this,pSVar8,(long)pSVar4 - (long)pSVar8);
      pSVar7 = *(SyncbossLogPrinter **)(this + 0x328);
      pSVar8 = __src;
    } while (__src < pSVar7);
  }
  if (pSVar7 < __src) {
    __android_log_assert("p > bufUnused_","sbp-catty@1.0-service",0);
  }
  if (__src == __dest) {
    pSVar8 = *(SyncbossLogPrinter **)(this + 0x328);
    if (pSVar8 == pSVar1) {
      (**(code **)(*(long *)this + 0x28))(this,"malformed log msg (did not detect line ending)",0);
      (**(code **)(*(long *)this + 0x28))(this,__dest,0);
      goto LAB_00119928;
    }
  }
  else {
    pSVar8 = *(SyncbossLogPrinter **)(this + 0x328);
  }
  __n = (long)pSVar8 - (long)__src;
  if (__n != 0) {
    memmove(__dest,__src,__n);
  }
  __dest = this + __n + 0x124;
LAB_00119928:
  *(SyncbossLogPrinter **)(this + 0x328) = __dest;
  return;
}


// ==== 001199b8  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::send  size=120

/* vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::send(std::string
   const&) */

int __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::send
          (SyncbossLogPrinter *this,byte *param_1)

{
  size_t __n;
  byte *__buf;
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  
  __n = *(size_t *)(param_1 + 8);
  __buf = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __buf = param_1 + 1;
    __n = (ulong)(*param_1 >> 1);
  }
  sVar2 = write(*(int *)(this + 0xec),__buf,__n);
  if ((int)sVar2 < 0) {
    piVar3 = (int *)__errno();
    pcVar4 = strerror(*piVar3);
    __android_log_print(6,"sbp-catty@1.0-service","Failed to write tty: %s",pcVar4);
    iVar1 = -*piVar3;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


// ==== 00119a30  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::init  size=472

/* vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::init(toml::v2::node_view<toml::v2::node>
   const&) */

undefined8 __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::init
          (SyncbossLogPrinter *this,long *param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  SyncbossLogPrinter *pSVar6;
  long lVar7;
  double dVar8;
  
  plVar3 = (long *)toml::v2::node_view<toml::v2::node>::operator[](param_1,"prefix",6);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x10))();
  }
  std::string::assign((char *)(this + 0xf0));
  plVar3 = (long *)toml::v2::node_view<toml::v2::node>::operator[](param_1,&DAT_00104b83,3);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x10))();
  }
  std::string::assign((char *)(this + 0x108));
  plVar4 = (long *)toml::v2::node_view<toml::v2::node>::operator[](param_1,&DAT_00105394,4);
  plVar3 = plVar4;
  if (plVar4 == (long *)0x0) goto LAB_00119ba8;
  plVar3 = (long *)(**(code **)(*plVar4 + 0x10))();
  uVar1 = (uint)plVar3 & 0xff;
  if (uVar1 == 6) {
    uVar1 = (uint)*(byte *)(plVar4 + 4);
    goto LAB_00119bac;
  }
  if (uVar1 == 5) {
    dVar8 = (double)plVar4[4];
    if (((~(ulong)dVar8 & 0x7ff0000000000000) != 0) && (lVar7 = (long)dVar8, dVar8 == (double)lVar7)
       ) goto LAB_00119b84;
  }
  else if (uVar1 == 4) {
    lVar7 = plVar4[4];
LAB_00119b84:
    uVar1 = 0;
    if ((int)(uint)lVar7 == lVar7) {
      uVar1 = (uint)lVar7;
    }
    goto LAB_00119bac;
  }
LAB_00119ba8:
  uVar1 = 0;
LAB_00119bac:
  *(uint *)(this + 0x120) = uVar1;
  if (((byte)this[0x108] & 1) == 0) {
    pSVar6 = this + 0x109;
  }
  else {
    pSVar6 = *(SyncbossLogPrinter **)(this + 0x118);
  }
  uVar1 = openDev(plVar3,(int *)(this + 0xec),pSVar6);
  if (((int)uVar1 < 0) ||
     (iVar2 = configDev((ulong)uVar1,*(int *)(this + 0xec),*(int *)(this + 0x120)), iVar2 < 0)) {
    uVar5 = 0xffffffff;
  }
  else {
    DeviceLogPrinter::init((DeviceLogPrinter *)this,*(undefined4 *)(this + 0xec));
    uVar5 = 0;
  }
  return uVar5;
}


// ==== 00119c08  toml::v2::node_view<toml::v2::node>::operator[]  size=148

/* toml::v2::node_view<toml::v2::node>::operator[](std::basic_string_view<char,
   std::char_traits<char> >) const */

void toml::v2::node_view<toml::v2::node>::operator[]
               (long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)*param_1;
  if ((plVar2 != (long *)0x0) &&
     (plVar2 = (long *)(**(code **)(*plVar2 + 0x90))(), plVar2 != (long *)0x0)) {
    local_48 = param_2;
    uStack_40 = param_3;
    plVar3 = FUN_0010b398((long)(plVar2 + 4),&local_48);
    if (plVar2 + 5 == plVar3) {
      plVar2 = (long *)0x0;
    }
    else {
      plVar2 = (long *)plVar3[7];
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar2);
}


// ==== 00119c9c  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::SyncbossLogPrinter  size=136

/* vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::SyncbossLogPrinter()
    */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::SyncbossLogPrinter
          (SyncbossLogPrinter *this,undefined8 param_1,byte *param_2)

{
  android::RefBase::RefBase((RefBase *)(this + 0x330));
  DeviceLogPrinter::DeviceLogPrinter
            ((DeviceLogPrinter *)this,(long *)&PTR_construction_vtable_24__0011cc18);
  *(undefined8 *)this = 0x11cb78;
  *(undefined4 *)(this + 0xec) = 0xffffffff;
  *(undefined8 *)(this + 0x330) = 0x11cbe0;
  std::string::string<decltype(nullptr)>((string *)(this + 0xf0),"",param_2);
  std::string::string<decltype(nullptr)>((string *)(this + 0x108),"",param_2);
  memset(this + 0x120,0,0x204);
  *(SyncbossLogPrinter **)(this + 0x328) = this + 0x124;
  return;
}


// ==== 00119d24  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter  size=100

/* vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter()
    */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter
          (SyncbossLogPrinter *this,long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[5];
  closeDev(this,*(int *)(this + 0xec));
  if (((byte)this[0x108] & 1) != 0) {
    operator_delete(*(void **)(this + 0x118));
  }
  if (((byte)this[0xf0] & 1) != 0) {
    operator_delete(*(void **)(this + 0x100));
  }
  DeviceLogPrinter::~DeviceLogPrinter((DeviceLogPrinter *)this,param_1 + 1);
  return;
}


// ==== 00119d88  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter  size=44

/* vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter()
    */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter
          (SyncbossLogPrinter *this)

{
  ~SyncbossLogPrinter(this,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + 0x330));
  return;
}


// ==== 00119db4  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter  size=56

/* virtual thunk to
   vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter()
    */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter
          (SyncbossLogPrinter *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~SyncbossLogPrinter(this + lVar1,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x330));
  return;
}


// ==== 00119dec  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter  size=52

/* vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter()
    */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter
          (SyncbossLogPrinter *this)

{
  ~SyncbossLogPrinter(this,(long *)&VTT);
  android::RefBase::~RefBase((RefBase *)(this + 0x330));
  operator_delete(this);
  return;
}


// ==== 00119e20  vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter  size=16

/* virtual thunk to
   vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter()
    */

void __thiscall
vendor::oculus::hardware::catty::V1_0::implementation::SyncbossLogPrinter::~SyncbossLogPrinter
          (SyncbossLogPrinter *this)

{
  ~SyncbossLogPrinter(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00119e30  main  size=280

/* WARNING: Removing unreachable block (ram,0x00119ec0) */

undefined8 main(undefined8 param_1,undefined8 param_2,_func_decltype_auto **param_3)

{
  long lVar1;
  int iVar2;
  CattyService *this;
  undefined8 extraout_x1;
  long lVar3;
  undefined8 uVar4;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  this = (CattyService *)operator_new(0x58);
  vendor::oculus::hardware::catty::V1_0::implementation::CattyService::CattyService
            (this,extraout_x1,param_3);
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  android::hardware::configureRpcThreadpool(1,true);
  iVar2 = vendor::oculus::hardware::catty::V1_0::ICatty::registerAsService((string *)this);
  if (iVar2 == 0) {
    __android_log_print(4,"vendor.oculus.hardware.catty@1.0-service","Catty HAL service started.");
    android::hardware::joinRpcThreadpool();
    uVar4 = 1;
  }
  else {
    __android_log_print(6,"vendor.oculus.hardware.catty@1.0-service",
                        "Failed to register Catty HAL Service");
    uVar4 = 0xffffffff;
  }
  if (this != (CattyService *)0x0) {
    android::RefBase::decStrong(this + *(long *)(*(long *)this + -0x18));
  }
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 00119f50  FUN_00119f50  size=20

void FUN_00119f50(void)

{
  (*(code *)PTR_0011d020)();
  return;
}


