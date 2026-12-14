// bin_xrspd decompiled by Ghidra; functions in address order

// ==== 0010b11b  FUN_0010b11b  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_0010b11b(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 001145b4  _start  size=8

void _start(void)

{
  _start_main();
  return;
}


// ==== 001145bc  _start_main  size=72

void _start_main(undefined8 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  UNRECOVERED_JUMPTABLE = (code *)__libc_init(param_1,0,PTR_main_00138da8,&local_30);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00114608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


// ==== 00114604  __atexit_handler_wrapper  size=12

void __atexit_handler_wrapper(code *UNRECOVERED_JUMPTABLE)

{
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00114608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


// ==== 00114610  atexit  size=28

int atexit(__func *__func)

{
  int iVar1;
  
  iVar1 = __cxa_atexit(__atexit_handler_wrapper,__func,&DAT_0013af10);
  return iVar1;
}


// ==== 0011462c  log_error_code_fatal_errno  size=96

/* log_error_code_fatal_errno(int, char const*, ...) */

void log_error_code_fatal_errno(int param_1,char *param_2,...)

{
  int __errnum;
  int *piVar1;
  char *pcVar2;
  
  piVar1 = (int *)__errno(param_1);
  __errnum = *piVar1;
  pcVar2 = strerror(__errnum);
  __android_log_assert(0,"xrspd","failed: %s (%d)",pcVar2,__errnum);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0011468c  getenv_or_log_error  size=88

char * getenv_or_log_error(char *param_1,undefined8 param_2)

{
  char *pcVar1;
  
  pcVar1 = getenv(param_1);
  if (pcVar1 == (char *)0x0) {
    __android_log_print(6,"xrspd",&DAT_0010ba00,param_1,param_2);
  }
  return pcVar1;
}


// ==== 001146e4  propertyGetBool  size=28

int propertyGetBool(undefined8 param_1,uint param_2)

{
  char cVar1;
  
  cVar1 = property_get_bool(param_1,param_2 & 1);
  return (int)cVar1;
}


// ==== 00114704  propertySetInt  size=96

void propertySetInt(undefined8 param_1,char *param_2,undefined8 param_3)

{
  long lVar1;
  char acStack_34 [11];
  undefined1 local_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  sprintf(acStack_34,param_2,param_3,(ulong)param_2 & 0xffffffff);
  local_29 = 0;
  property_set(param_1,acStack_34);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114764  sprintf  size=164

/* sprintf(char*, char const* pass_object_size1, ...) */

void sprintf(char *param_1,char *param_2,...)

{
  long lVar1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = auStack_a0;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = in_x3;
  uStack_90 = in_x4;
  local_88 = in_x5;
  uStack_80 = in_x6;
  local_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  __vsprintf_chk(param_1,0,0xc,&DAT_00109b70,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114814  fileWrite  size=20

void fileWrite(int param_1,void *param_2,size_t param_3)

{
  write(param_1,param_2,param_3);
  return;
}


// ==== 00114828  fileRead  size=20

void fileRead(int param_1,void *param_2,size_t param_3)

{
  read(param_1,param_2,param_3);
  return;
}


// ==== 00114840  exitWithReason  size=12

void exitWithReason(int param_1)

{
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}


// ==== 0011484c  xrspdSleep  size=36

int xrspdSleep(long param_1)

{
  int iVar1;
  
  iVar1 = usleep((int)(SUB168(SEXT816(param_1) * SEXT816(0x20c49ba5e353f7cf),8) >> 7) -
                 (SUB164(SEXT816(param_1) * SEXT816(0x20c49ba5e353f7cf),0xc) >> 0x1f));
  return iVar1;
}


// ==== 00114870  xrspdTimeNow  size=4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* xrspdTimeNow() */

void xrspdTimeNow(void)

{
  (*(code *)PTR_now_001390f0)();
  return;
}


// ==== 00114874  setDiscoveryCallback  size=196

/* airlink::Discovery::setDiscoveryCallback(std::function<void (std::string const&, bool,
   std::string const&)>) */

void __thiscall airlink::Discovery::setDiscoveryCallback(Discovery *this,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  local_50 = alStack_70;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,alStack_70);
  }
  else {
    param_2[4] = 0;
    local_50 = plVar2;
  }
  mdns::Resolver::setDiscoveryCallback((Resolver *)this,alStack_70);
  if (alStack_70 == local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_00114910;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_00114910:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114938  setCounterpart  size=272

/* airlink::Discovery::setCounterpart(std::string const&, bool) */

void __thiscall airlink::Discovery::setCounterpart(Discovery *this,string *param_1,bool param_2)

{
  size_t __n;
  size_t sVar1;
  string sVar2;
  string sVar3;
  int iVar4;
  ulong uVar5;
  Discovery *pDVar6;
  Discovery *__s2;
  
  std::mutex::lock();
  sVar2 = *(string *)(this + 8);
  sVar3 = *param_1;
  uVar5 = (ulong)((byte)sVar2 >> 1);
  __n = uVar5;
  if (((byte)sVar2 & 1) != 0) {
    __n = *(size_t *)(this + 0x10);
  }
  sVar1 = (ulong)((byte)sVar3 >> 1);
  if (((byte)sVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  if (__n == sVar1) {
    pDVar6 = *(Discovery **)(this + 0x18);
    __s2 = *(Discovery **)(param_1 + 0x10);
    if (((byte)sVar2 & 1) == 0) {
      pDVar6 = this + 9;
    }
    if (((byte)sVar3 & 1) == 0) {
      __s2 = (Discovery *)(param_1 + 1);
    }
    if (((byte)sVar2 & 1) == 0) {
      if (__n != 0) {
        pDVar6 = this + 9;
        do {
          if (*pDVar6 != *__s2) goto LAB_001149f8;
          uVar5 = uVar5 - 1;
          pDVar6 = pDVar6 + 1;
          __s2 = __s2 + 1;
        } while (uVar5 != 0);
      }
    }
    else if ((__n != 0) && (iVar4 = memcmp(pDVar6,__s2,__n), iVar4 != 0)) goto LAB_001149f8;
    if (this[0x20] == (Discovery)param_2) goto LAB_00114a28;
  }
LAB_001149f8:
  std::string::operator=((string *)(this + 8),param_1);
  this[0x20] = (Discovery)param_2;
  mdns::Resolver::stop((Resolver *)this);
  mdns::Resolver::removeAllCounterparts((Resolver *)this);
  mdns::Resolver::addCounterpart((Resolver *)this,param_1,param_2);
LAB_00114a28:
  mdns::Resolver::start((Resolver *)this);
  std::mutex::unlock();
  return;
}


// ==== 00114a48  getCounterpart  size=68

/* airlink::Discovery::getCounterpart() */

void airlink::Discovery::getCounterpart(void)

{
  long in_x0;
  string *in_x8;
  
  std::mutex::lock();
  std::string::string(in_x8,(string *)(in_x0 + 8));
  std::mutex::unlock();
  return;
}


// ==== 00114a8c  forgetCounterpart  size=88

/* airlink::Discovery::forgetCounterpart() */

void __thiscall airlink::Discovery::forgetCounterpart(Discovery *this)

{
  std::mutex::lock();
  mdns::Resolver::stop((Resolver *)this);
  if (((byte)this[8] & 1) == 0) {
    *(undefined2 *)(this + 8) = 0;
  }
  else {
    **(undefined1 **)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  mdns::Resolver::removeAllCounterparts((Resolver *)this);
  std::mutex::unlock();
  return;
}


// ==== 00114ae4  restart  size=4

/* airlink::Discovery::restart() */

void __thiscall airlink::Discovery::restart(Discovery *this)

{
  mdns::ResolverImpl::restart(*(ResolverImpl **)this);
  return;
}


// ==== 00114ae8  ~unique_ptr  size=8

/* std::unique_ptr<UsbPollState, std::default_delete<UsbPollState> >::~unique_ptr() */

void __thiscall
std::unique_ptr<UsbPollState,std::default_delete<UsbPollState>>::~unique_ptr
          (unique_ptr<UsbPollState,std::default_delete<UsbPollState>> *this)

{
  reset(this,(UsbPollState *)0x0);
  return;
}


// ==== 00114af0  FUN_00114af0  size=88

void FUN_00114af0(long param_1)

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


// ==== 00114b48  on_service_state_changed  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* xrspd::gadget::on_service_state_changed(int, int, int) */

void xrspd::gadget::on_service_state_changed(int param_1,int param_2,int param_3)

{
  if (DAT_0013b024 != 0) {
    telemetry_handle_state_changed(param_1,param_2,param_3);
    _DAT_0013b028 = (uint)(*(int *)PTR_DAT_00138db0 == param_2);
  }
  return;
}


// ==== 00114b98  alink_enabled  size=888

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* xrspd::gadget::alink_enabled(bool, std::string const&, std::string const&) */

void xrspd::gadget::alink_enabled(bool param_1,string *param_2,string *param_3)

{
  code *pcVar1;
  undefined *puVar2;
  size_t sVar3;
  size_t sVar4;
  undefined *puVar5;
  string sVar6;
  long lVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  string sVar12;
  bool bVar13;
  int iVar14;
  string *psVar15;
  char *pcVar16;
  ulong uVar17;
  string *psVar18;
  string local_b8 [16];
  void *local_a8;
  string local_a0 [16];
  void *local_90;
  string local_88 [8];
  size_t local_80;
  string *local_78;
  string local_70 [8];
  size_t local_68;
  string *local_60;
  long local_58;
  
  lVar11 = DAT_0013af80;
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
  if ((int)_DAT_0013b024 == 0) goto LAB_00114e10;
  if ((((DAT_0013a8f8 ^ param_1) & 1) == 0) || ((_DAT_0013a8f8 & 1) == 0)) {
    if (((DAT_0013a8f8 ^ param_1) & 1) != 0) {
      std::string::string(local_70,(string *)(DAT_0013af80 + 200));
      sVar12 = local_70[0];
      sVar6 = *param_2;
      uVar17 = (ulong)((byte)sVar6 >> 1);
      sVar3 = uVar17;
      if (((byte)sVar6 & 1) != 0) {
        sVar3 = *(size_t *)(param_2 + 8);
      }
      sVar4 = (ulong)((byte)local_70[0] >> 1);
      if (((byte)local_70[0] & 1) != 0) {
        sVar4 = local_68;
      }
      if (sVar3 == sVar4) {
        psVar18 = *(string **)(param_2 + 0x10);
        if (((byte)sVar6 & 1) == 0) {
          psVar18 = param_2 + 1;
        }
        psVar15 = (string *)((ulong)local_70 | 1);
        if (((byte)local_70[0] & 1) != 0) {
          psVar15 = local_60;
        }
        if (((byte)sVar6 & 1) == 0) {
          if (sVar3 != 0) {
            psVar18 = param_2 + 1;
            do {
              if (*psVar18 != *psVar15) goto LAB_00114cbc;
              uVar17 = uVar17 - 1;
              psVar18 = psVar18 + 1;
              psVar15 = psVar15 + 1;
            } while (uVar17 != 0);
          }
        }
        else if ((sVar3 != 0) && (iVar14 = memcmp(psVar18,psVar15,sVar3), iVar14 != 0))
        goto LAB_00114cbc;
        std::string::string(local_88,(string *)(lVar11 + 0xb0));
        sVar6 = *param_3;
        uVar17 = (ulong)((byte)sVar6 >> 1);
        sVar3 = uVar17;
        if (((byte)sVar6 & 1) != 0) {
          sVar3 = *(size_t *)(param_3 + 8);
        }
        sVar4 = (ulong)((byte)local_88[0] >> 1);
        if (((byte)local_88[0] & 1) != 0) {
          sVar4 = local_80;
        }
        if (sVar3 == sVar4) {
          psVar18 = *(string **)(param_3 + 0x10);
          if (((byte)sVar6 & 1) == 0) {
            psVar18 = param_3 + 1;
          }
          psVar15 = (string *)((ulong)local_88 | 1);
          if (((byte)local_88[0] & 1) != 0) {
            psVar15 = local_78;
          }
          if (((byte)sVar6 & 1) == 0) {
            if (sVar3 != 0) {
              psVar18 = param_3 + 1;
              do {
                if (*psVar18 != *psVar15) goto LAB_00114ec8;
                uVar17 = uVar17 - 1;
                psVar18 = psVar18 + 1;
                psVar15 = psVar15 + 1;
              } while (uVar17 != 0);
            }
          }
          else if (sVar3 != 0) {
            iVar14 = memcmp(psVar18,psVar15,sVar3);
            bVar13 = iVar14 == 0;
            goto joined_r0x00114ecc;
          }
          bVar13 = true;
        }
        else {
LAB_00114ec8:
          bVar13 = false;
        }
joined_r0x00114ecc:
        if (((byte)local_88[0] & 1) != 0) {
          operator_delete(local_78);
        }
      }
      else {
LAB_00114cbc:
        bVar13 = false;
        local_70[0] = sVar12;
      }
      if (((byte)local_70[0] & 1) != 0) {
        operator_delete(local_60);
      }
      if (bVar13) {
        pcVar16 = "setAlinkEnabledCallback enabled with existing cert and key, ignoring";
        goto LAB_00114ce0;
      }
    }
    __android_log_print(3,"xrspd","setAlinkEnabledCallback %i",param_1);
    _DAT_0013a8f8 = ~(uint)param_1 & 1;
    std::string::string(local_a0,param_2);
    std::string::operator=((string *)(lVar11 + 200),local_a0);
    if (((byte)local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
    std::string::string(local_b8,param_3);
    std::string::operator=((string *)(lVar11 + 0xb0),local_b8);
    if (((byte)local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
    if (!param_1) {
      if ((*(byte *)(lVar11 + 0x80) & 1) == 0) {
        *(undefined2 *)(lVar11 + 0x80) = 0;
      }
      else {
        **(undefined1 **)(lVar11 + 0x90) = 0;
        *(undefined8 *)(lVar11 + 0x88) = 0;
      }
    }
    puVar10 = PTR_DAT_00138dc8;
    puVar9 = PTR_DAT_00138dc0;
    puVar8 = PTR_DAT_00138db8;
    *(undefined8 *)PTR_DAT_00138db8 = 0;
    *(undefined8 *)puVar9 = 0;
    *(undefined8 *)puVar10 = 0;
    usb_cleanup();
    service_announce_is_plugged_in(0);
    puVar2 = PTR_service_announce_is_plugged_in_00138dd0;
    pcVar1 = alink_enabled(bool,std::string_const&,std::string_const&)::$_0::__invoke;
    puVar5 = (undefined *)0x0;
    if ((_DAT_0013a8f8 & 1) != 0) {
      puVar5 = PTR_service_announce_is_plugged_in_00138dd0;
    }
    *(undefined **)puVar8 = puVar5;
    if ((_DAT_0013a8f8 & 1) != 0) {
      puVar2 = (undefined *)0x0;
    }
    *(undefined **)puVar9 = puVar2;
    if ((_DAT_0013a8f8 & 1) != 0) {
      pcVar1 = (code *)0x0;
    }
    puVar5 = DAT_0013aff8;
    if ((DAT_0013afe8 & 1) == 0) {
      puVar5 = &DAT_0013afe9;
    }
    *(code **)puVar10 = pcVar1;
    usb_open_endpoints_or_exit(puVar5);
  }
  else {
    pcVar16 = "setAlinkEnabledCallback disabled, already using usb, ignoring";
LAB_00114ce0:
    __android_log_print(3,"xrspd",pcVar16);
  }
LAB_00114e10:
  if (*(long *)(lVar7 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114f10  mdns_discovery_callback  size=48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* xrspd::gadget::mdns_discovery_callback(std::string const&, bool, std::string const&) */

void xrspd::gadget::mdns_discovery_callback(string *param_1,bool param_2,string *param_3)

{
  if ((int)_DAT_0013b024 != 0) {
    TcpPollState::dnsResolvedCallback(DAT_0013af80,param_1,param_2,param_3);
    return;
  }
  return;
}


// ==== 00114f40  update_rtt  size=36

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* xrspd::gadget::update_rtt(long) */

void xrspd::gadget::update_rtt(long param_1)

{
  if ((int)_DAT_0013b024 != 0) {
    *(long *)(DAT_0013af80 + 0xf8) = param_1;
  }
  return;
}


// ==== 00114f64  is_using_usb  size=20

/* xrspd::gadget::is_using_usb() */

byte xrspd::gadget::is_using_usb(void)

{
  return DAT_0013a8f8 & 1;
}


// ==== 00114f78  start  size=976

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* xrspd::gadget::start() */

void xrspd::gadget::start(void)

{
  long *plVar1;
  ulong uVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  pthread_t pVar9;
  pthread_t pVar10;
  pthread_t pVar11;
  int iVar12;
  UsbPollState *__s;
  long *plVar13;
  __thread_struct *p_Var14;
  undefined8 *puVar15;
  code *pcVar16;
  long lVar17;
  pthread_t local_b0;
  pthread_t local_a8;
  pthread_t pStack_a0;
  long *local_98;
  long *local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined *local_78;
  undefined ***local_60;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  if ((int)_DAT_0013b024 != 0) goto LAB_001152f4;
  iVar12 = atexit(register_exit_handler()::$_3::__invoke);
  _DAT_0013b020 = 0;
  usb_get_ffs_path(iVar12);
  std::string::assign((char *)&DAT_0013afe8);
  __android_log_print(3,"xrspd","FFS path available");
  uVar2 = (ulong)(DAT_0013afe8 >> 1);
  if ((DAT_0013afe8 & 1) != 0) {
    uVar2 = DAT_0013aff0;
  }
  if (uVar2 == 0) {
    __android_log_assert(0,"xrspd","failed");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar3 = &DAT_0013afe9;
  if ((DAT_0013afe8 & 1) != 0) {
    puVar3 = DAT_0013aff8;
  }
  usb_open_endpoints_or_exit(puVar3);
  __s = (UsbPollState *)operator_new(0xb0);
  memset(__s,0,0xa8);
  *(undefined4 *)(__s + 0xa0) = 3;
  *(undefined8 *)(__s + 0xa8) = 0;
  std::unique_ptr<UsbPollState,std::default_delete<UsbPollState>>::reset
            ((unique_ptr<UsbPollState,std::default_delete<UsbPollState>> *)&DAT_0013af70,__s);
  plVar13 = (long *)operator_new(0x1a0);
  plVar1 = plVar13 + 4;
  plVar13[1] = 0;
  plVar13[2] = 0;
  *plVar13 = (long)&PTR____shared_ptr_emplace_00136ac8;
  memset(plVar1,0,0x180);
  plVar13[4] = (long)&PTR__TcpPollState_00136b00;
  *(undefined1 *)(plVar13 + 5) = 1;
  *(undefined2 *)((long)plVar13 + 0x13c) = 0;
  plVar13[0x2c] = 0;
  plVar13[0x32] = 0;
  *(undefined8 *)((long)plVar13 + 0x34) = 0;
  *(undefined8 *)((long)plVar13 + 0x2c) = 0;
  *(undefined8 *)((long)plVar13 + 0x44) = 0;
  *(undefined8 *)((long)plVar13 + 0x3c) = 0;
  *(undefined8 *)((long)plVar13 + 0x54) = 0;
  *(undefined8 *)((long)plVar13 + 0x4c) = 0;
  *(undefined8 *)((long)plVar13 + 100) = 0;
  *(undefined8 *)((long)plVar13 + 0x5c) = 0;
  *(undefined8 *)((long)plVar13 + 0x74) = 0;
  *(undefined8 *)((long)plVar13 + 0x6c) = 0;
  *(undefined8 *)((long)plVar13 + 0x7d) = 0;
  *(undefined8 *)((long)plVar13 + 0x75) = 0;
  memset(plVar13 + 0x11,0,0xb1);
  plVar8 = DAT_0013af88;
  DAT_0013af80 = plVar1;
  if (DAT_0013af88 != (long *)0x0) {
    plVar1 = DAT_0013af88 + 1;
    DAT_0013af88 = plVar13;
    do {
      lVar17 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = lVar17 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    plVar13 = DAT_0013af88;
    if (lVar17 == 0) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      std::__shared_weak_count::__release_weak();
      plVar13 = DAT_0013af88;
    }
  }
  DAT_0013af88 = plVar13;
  local_80 = &PTR____base_00136b20;
  local_78 = PTR_serviceOverrideAlinkCounterpart_00138dd8;
  local_60 = &local_80;
  FUN_00115b30(DAT_0013af80 + 0x2a,&local_80);
  if (&local_80 == local_60) {
    pcVar16 = (code *)(*local_60)[4];
LAB_00115170:
    (*pcVar16)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_60)[5];
    goto LAB_00115170;
  }
  local_98 = DAT_0013af80;
  local_90 = DAT_0013af88;
  if (DAT_0013af88 != (long *)0x0) {
    plVar1 = DAT_0013af88 + 2;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  service_set_tcp_state(&local_98);
  p_Var14 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(p_Var14);
  puVar15 = (undefined8 *)operator_new(0x10);
  *puVar15 = p_Var14;
  puVar15[1] = wifiTelemetryThreadFunc;
  iVar12 = pthread_create(&pStack_a0,(pthread_attr_t *)0x0,FUN_00116080,puVar15);
  plVar1 = DAT_0013af80;
  if (iVar12 == 0) {
    p_Var14 = (__thread_struct *)operator_new(8);
    std::__thread_struct::__thread_struct(p_Var14);
    puVar15 = (undefined8 *)operator_new(0x18);
    *puVar15 = p_Var14;
    puVar15[1] = tcpPollThreadFunc;
    puVar15[2] = plVar1;
    iVar12 = pthread_create(&local_a8,(pthread_attr_t *)0x0,FUN_00116110,puVar15);
    uVar7 = DAT_0013af70;
    if (iVar12 == 0) {
      p_Var14 = (__thread_struct *)operator_new(8);
      std::__thread_struct::__thread_struct(p_Var14);
      puVar15 = (undefined8 *)operator_new(0x18);
      *puVar15 = p_Var14;
      puVar15[1] = _ep0Thread_func;
      puVar15[2] = uVar7;
      iVar12 = pthread_create(&local_b0,(pthread_attr_t *)0x0,FUN_00116164,puVar15);
      if (iVar12 == 0) {
        iVar12 = (int)_DAT_0013b024;
        pVar9 = pStack_a0;
        pVar10 = local_a8;
        local_a8 = DAT_0013b008;
        pStack_a0 = DAT_0013b000;
        pVar11 = local_b0;
        local_b0 = DAT_0013b010;
        while (DAT_0013b010 = pVar11, DAT_0013b008 = pVar10, DAT_0013b000 = pVar9, iVar12 != 3) {
          local_88 = 1000000;
          std::this_thread::sleep_for((duration *)&local_88);
          pVar9 = DAT_0013b000;
          pVar10 = DAT_0013b008;
          pVar11 = DAT_0013b010;
          iVar12 = (int)_DAT_0013b024;
        }
        std::thread::~thread((thread *)&local_b0);
        std::thread::~thread((thread *)&local_a8);
        std::thread::~thread((thread *)&pStack_a0);
        if (local_90 != (long *)0x0) {
          std::__shared_weak_count::__release_weak();
        }
LAB_001152f4:
        if (*(long *)(lVar6 + 0x28) == local_48) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar12,"thread constructor failed");
}


// ==== 00115348  wifiTelemetryThreadFunc  size=896

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wifiTelemetryThreadFunc() */

void wifiTelemetryThreadFunc(void)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  pthread_t __target_thread;
  ulong uVar7;
  undefined8 uVar8;
  __tree_node *__n;
  void *__dest;
  long lVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  undefined8 uVar13;
  __tree_node **local_110;
  __tree_node *local_108;
  void *local_100;
  WifiTelemetryCollector aWStack_f8 [44];
  char acStack_cc [92];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"wifiTelemetry");
  __android_log_print(3,"xrspd","starting thread wifiTelemetry");
  std::mutex::lock();
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13b024,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_0013b024 = DAT_0013b024 + 1;
    }
  } while (cVar1 != '\0');
  std::mutex::unlock();
  OVR::OS::WifiTelemetryCollector::WifiTelemetryCollector(aWStack_f8);
  uVar5 = _DAT_0010cb50;
  uVar4 = _DAT_0010cb40;
  if ((DAT_0013b020 & 1) == 0) {
    do {
      iVar6 = propertyGetBool("persist.ovr.xrs.disable_wifi_tel",0);
      if ((((DAT_0013b028 & 1) != 0) && (iVar6 == 0)) && ((DAT_0013a8f8 & 1) == 0)) {
        local_108 = (__tree_node *)0x0;
        local_100 = (void *)0x0;
        local_110 = &local_108;
        uVar7 = OVR::OS::WifiTelemetryCollector::collect
                          ((MetricHolder *)aWStack_f8,SUB81(&local_110,0));
        if ((uVar7 & 1) == 0) {
          uVar8 = 6;
          pcVar12 = "Failed to collect wifitelemetry";
        }
        else {
          telemetry_send_wifi_event((MetricHolder *)&local_110);
          uVar8 = 3;
          pcVar12 = "Sending wifitelemetry";
        }
        __android_log_print(uVar8,"xrspd",pcVar12);
        std::
        __tree<std::__value_type<std::string,OVR::OS::MetricHolder::TNode>,std::__map_value_compare<std::string,std::__value_type<std::string,OVR::OS::MetricHolder::TNode>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,OVR::OS::MetricHolder::TNode>>>
        ::destroy((__tree<std::__value_type<std::string,OVR::OS::MetricHolder::TNode>,std::__map_value_compare<std::string,std::__value_type<std::string,OVR::OS::MetricHolder::TNode>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,OVR::OS::MetricHolder::TNode>>>
                   *)&local_110,local_108);
      }
      propertyGet("persist.ovr.xrs.wifi_tel_time_sec",acStack_cc,&DAT_0010ae8a);
      local_108 = (__tree_node *)0x0;
      local_100 = (void *)0x0;
      local_110 = (__tree_node **)0x0;
      __n = (__tree_node *)strlen(acStack_cc);
      if ((__tree_node *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (__n < (__tree_node *)0x17) {
        local_110 = (__tree_node **)CONCAT71(local_110._1_7_,(char)((int)__n << 1));
        __dest = (void *)((ulong)&local_110 | 1);
        if (__n != (__tree_node *)0x0) goto LAB_0011552c;
      }
      else {
        __dest = operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
        local_110 = (__tree_node **)((ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1);
        local_108 = __n;
        local_100 = __dest;
LAB_0011552c:
        memcpy(__dest,acStack_cc,(size_t)__n);
      }
      *(__tree_node *)((long)__dest + (long)__n) = (__tree_node)0x0;
      iVar6 = std::stoi((string *)&local_110,(ulong *)0x0,10);
      if (((ulong)local_110 & 1) != 0) {
        operator_delete(local_100);
      }
      local_110 = (__tree_node **)&DAT_0013af18;
      local_108 = (__tree_node *)CONCAT71(local_108._1_7_,1);
      std::mutex::lock();
      lVar9 = std::chrono::steady_clock::now();
      lVar9 = lVar9 + (long)iVar6 * 1000000000;
      do {
        if ((DAT_0013b020 & 1) != 0) break;
        lVar10 = std::chrono::steady_clock::now();
        lVar10 = lVar9 - lVar10;
        if (0 < lVar10) {
          std::chrono::steady_clock::now();
          lVar11 = std::chrono::system_clock::now();
          uVar8 = __floatditf(lVar10);
          uVar8 = __subtf3(uVar4,uVar8);
          uVar13 = __floatditf(lVar11);
          uVar13 = __multf3(uVar13,uVar5);
          lVar10 = lVar10 + lVar11 * 1000;
          iVar6 = __cmptf2(uVar13,uVar8);
          if (-1 < iVar6) {
            lVar10 = 0x7fffffffffffffff;
          }
          std::condition_variable::__do_timed_wait(&DAT_0013af40,&local_110,lVar10);
          std::chrono::steady_clock::now();
        }
        lVar10 = std::chrono::steady_clock::now();
      } while (lVar10 < lVar9);
      if ((char)local_108 != '\0') {
        std::mutex::unlock();
      }
    } while ((DAT_0013b020 & 1) == 0);
  }
  signalTerminated();
  __android_log_print(3,"xrspd","exiting %s","wifiTelemetryThreadFunc");
  std::mutex::lock();
  do {
    iVar6 = DAT_0013b024 + -1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13b024,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_0013b024 = iVar6;
    }
  } while (cVar1 != '\0');
  if (iVar6 == 0) {
    std::condition_variable::notify_all();
  }
  std::mutex::unlock();
  OVR::OS::WifiTelemetryCollector::~WifiTelemetryCollector(aWStack_f8);
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001156c8  tcpPollThreadFunc  size=240

/* tcpPollThreadFunc(TcpPollState*) */

void tcpPollThreadFunc(TcpPollState *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  pthread_t __target_thread;
  
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"tcpPoll");
  __android_log_print(3,"xrspd","starting thread tcpPoll");
  std::mutex::lock();
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13b024,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_0013b024 = DAT_0013b024 + 1;
    }
  } while (cVar1 != '\0');
  std::mutex::unlock();
  while ((DAT_0013b020 & 1) == 0) {
    tcpPoll(param_1);
  }
  signalTerminated();
  __android_log_print(3,"xrspd","exiting %s","tcpPollThreadFunc");
  std::mutex::lock();
  do {
    iVar3 = DAT_0013b024 + -1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13b024,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_0013b024 = iVar3;
    }
  } while (cVar1 != '\0');
  if (iVar3 == 0) {
    std::condition_variable::notify_all();
  }
  std::mutex::unlock();
  return;
}


// ==== 001157b8  _ep0Thread_func  size=252

/* _ep0Thread_func(UsbPollState*) */

void _ep0Thread_func(UsbPollState *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  pthread_t __target_thread;
  ulong uVar5;
  
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"xrspd-ep0");
  __android_log_print(3,"xrspd","starting thread xrspd-ep0");
  std::mutex::lock();
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13b024,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_0013b024 = DAT_0013b024 + 1;
    }
  } while (cVar1 != '\0');
  std::mutex::unlock();
  puVar4 = PTR_usb_ep0_00138de0;
  do {
    if ((DAT_0013b020 & 1) != 0) break;
    uVar5 = usb_poll_and_handle_ep0(*(undefined4 *)puVar4,param_1);
  } while ((uVar5 & 1) != 0);
  signalTerminated();
  __android_log_print(3,"xrspd","exiting %s","_ep0Thread_func");
  std::mutex::lock();
  do {
    iVar3 = DAT_0013b024 + -1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13b024,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_0013b024 = iVar3;
    }
  } while (cVar1 != '\0');
  if (iVar3 == 0) {
    std::condition_variable::notify_all();
  }
  std::mutex::unlock();
  return;
}


// ==== 001158b4  stop  size=24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* xrspd::gadget::stop() */

void xrspd::gadget::stop(void)

{
  if ((int)_DAT_0013b024 != 0) {
    signalTerminated();
    return;
  }
  return;
}


// ==== 001158cc  signalTerminated  size=96

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* signalTerminated() */

void signalTerminated(void)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  
  do {
    bVar3 = DAT_0013b020;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13b020,0x10);
    if (bVar2) {
      DAT_0013b020 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if ((bVar3 & 1) == 0) {
    std::mutex::lock();
    std::condition_variable::notify_all();
    std::mutex::unlock();
    return;
  }
  return;
}


// ==== 0011592c  join  size=316

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* xrspd::gadget::join() */

void xrspd::gadget::join(void)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  undefined8 local_58;
  long local_50;
  undefined *local_48;
  char local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_48 = &DAT_0013afc0;
  local_40 = '\x01';
  std::mutex::lock();
  iVar6 = (int)_DAT_0013b024;
  while (iVar6 != 0) {
    std::condition_variable::wait((unique_lock *)&DAT_0013af90);
    iVar6 = (int)_DAT_0013b024;
  }
  if (DAT_0013b010 != 0) {
    std::thread::join();
    std::thread::join();
    std::thread::join();
    local_58 = 0;
    local_50 = 0;
    service_set_tcp_state(&local_58);
    usb_cleanup();
    std::unique_ptr<UsbPollState,std::default_delete<UsbPollState>>::reset
              ((unique_ptr<UsbPollState,std::default_delete<UsbPollState>> *)&DAT_0013af70,
               (UsbPollState *)0x0);
    plVar5 = DAT_0013af88;
    DAT_0013af80 = 0;
    DAT_0013af88 = (long *)0x0;
    if (plVar5 != (long *)0x0) {
      plVar1 = plVar5 + 1;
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
        (**(code **)(*plVar5 + 0x10))(plVar5);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (local_50 != 0) {
      std::__shared_weak_count::__release_weak();
    }
  }
  if (local_40 != '\0') {
    std::mutex::unlock();
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115a68  reset  size=60

/* std::unique_ptr<UsbPollState, std::default_delete<UsbPollState> >::reset(UsbPollState*) */

void __thiscall
std::unique_ptr<UsbPollState,std::default_delete<UsbPollState>>::reset
          (unique_ptr<UsbPollState,std::default_delete<UsbPollState>> *this,UsbPollState *param_1)

{
  UsbPollState *this_00;
  
  this_00 = *(UsbPollState **)this;
  *(UsbPollState **)this = param_1;
  if (this_00 != (UsbPollState *)0x0) {
    UsbPollState::~UsbPollState(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00115aa4  __invoke  size=24

/* __invoke() */

void xrspd::gadget::alink_enabled(bool,std::string_const&,std::string_const&)::$_0::__invoke(void)

{
  service_announce_is_plugged_in(0);
  service_restart_resolver();
  return;
}


// ==== 00115abc  __invoke  size=116

/* __invoke() */

void register_exit_handler()::$_3::__invoke(void)

{
  if (DAT_0013b000 != 0) {
    std::thread::detach();
  }
  if (DAT_0013b008 != 0) {
    std::thread::detach();
  }
  if (DAT_0013b010 != 0) {
    std::thread::detach();
  }
  if (DAT_0013b018 != 0) {
    std::thread::detach();
    return;
  }
  return;
}


// ==== 00115b30  FUN_00115b30  size=144

__value_func * FUN_00115b30(__value_func *param_1,__value_func *param_2)

{
  long lVar1;
  code *pcVar2;
  __value_func<void(bool,std::string,std::string)> a_Stack_70 [32];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__function::__value_func<void(bool,std::string,std::string)>::__value_func
            (a_Stack_70,param_2);
  std::__function::__value_func<void()>::swap((__value_func<void()> *)a_Stack_70,param_1);
  if (a_Stack_70 == (__value_func<void(bool,std::string,std::string)> *)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_00115b94;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_00115b94:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115bc0  __value_func  size=104

/* std::__function::__value_func<void (bool, std::string,
   std::string)>::__value_func(std::__function::__value_func<void (bool, std::string, std::string)>
   const&) */

void __thiscall
std::__function::__value_func<void(bool,std::string,std::string)>::__value_func
          (__value_func<void(bool,std::string,std::string)> *this,__value_func *param_1)

{
  undefined8 uVar1;
  __value_func *p_Var2;
  
  p_Var2 = *(__value_func **)(param_1 + 0x20);
  if (p_Var2 == (__value_func *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == p_Var2) {
      *(__value_func<void(bool,std::string,std::string)> **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x00115c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
      return;
    }
    uVar1 = (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 00115c28  swap  size=352

/* std::__function::__value_func<void ()>::swap(std::__function::__value_func<void ()>&) */

void __thiscall
std::__function::__value_func<void()>::swap(__value_func<void()> *this,__value_func *param_1)

{
  long lVar1;
  __value_func<void()> *p_Var2;
  __value_func *p_Var3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 != (__value_func *)this) {
    p_Var2 = *(__value_func<void()> **)(this + 0x20);
    if (p_Var2 == this) {
      if (*(__value_func **)(param_1 + 0x20) == param_1) {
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
      *(__value_func **)(param_1 + 0x20) = param_1;
    }
    else {
      p_Var3 = *(__value_func **)(param_1 + 0x20);
      if (param_1 == p_Var3) {
        (**(code **)(*(long *)p_Var3 + 0x18))(p_Var3,this);
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
        *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x20);
        *(__value_func<void()> **)(this + 0x20) = this;
      }
      else {
        *(__value_func **)(this + 0x20) = p_Var3;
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


// ==== 00115d88  WifiTelemetryCollector  size=56

/* OVR::OS::WifiTelemetryCollector::WifiTelemetryCollector() */

void __thiscall
OVR::OS::WifiTelemetryCollector::WifiTelemetryCollector(WifiTelemetryCollector *this)

{
  OVR::OS::nl80211::Connector::Connector((Connector *)this);
  OVR::OS::nl80211::Connector::Connector((Connector *)(this + 8));
  this[0x10] = (WifiTelemetryCollector)0x0;
  OVR::OS::nl80211::Connector::Connector((Connector *)(this + 0x18));
  OVR::OS::WifiHalConnector::WifiHalConnector((WifiHalConnector *)(this + 0x20));
  return;
}


// ==== 00115dc0  ~WifiTelemetryCollector  size=56

/* OVR::OS::WifiTelemetryCollector::~WifiTelemetryCollector() */

void __thiscall
OVR::OS::WifiTelemetryCollector::~WifiTelemetryCollector(WifiTelemetryCollector *this)

{
  OVR::OS::WifiHalConnector::~WifiHalConnector((WifiHalConnector *)(this + 0x20));
  OVR::OS::nl80211::Connector::~Connector((Connector *)(this + 0x18));
  OVR::OS::nl80211::Connector::~Connector((Connector *)(this + 8));
  OVR::OS::nl80211::Connector::~Connector((Connector *)this);
  return;
}


// ==== 00115df8  destroy  size=144

/* std::__tree<std::__value_type<std::string, OVR::OS::MetricHolder::TNode>,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   OVR::OS::MetricHolder::TNode>, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string, OVR::OS::MetricHolder::TNode> >
   >::destroy(std::__tree_node<std::__value_type<std::string, OVR::OS::MetricHolder::TNode>,
   void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,OVR::OS::MetricHolder::TNode>,std::__map_value_compare<std::string,std::__value_type<std::string,OVR::OS::MetricHolder::TNode>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,OVR::OS::MetricHolder::TNode>>>
::destroy(__tree<std::__value_type<std::string,OVR::OS::MetricHolder::TNode>,std::__map_value_compare<std::string,std::__value_type<std::string,OVR::OS::MetricHolder::TNode>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,OVR::OS::MetricHolder::TNode>>>
          *this,__tree_node *param_1)

{
  code *pcVar1;
  
  if (param_1 != (__tree_node *)0x0) {
    destroy(this,*(__tree_node **)param_1);
    destroy(this,*(__tree_node **)(param_1 + 8));
    if (((byte)param_1[0x78] & 1) != 0) {
      operator_delete(*(void **)(param_1 + 0x88));
    }
    if (((byte)param_1[0x60] & 1) != 0) {
      operator_delete(*(void **)(param_1 + 0x70));
    }
    pcVar1 = *(code **)(param_1 + 0x40);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(0,param_1 + 0x40,0,0,0);
    }
    if (((byte)param_1[0x20] & 1) != 0) {
      operator_delete(*(void **)(param_1 + 0x30));
    }
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00115e88  ~__shared_ptr_emplace  size=48

/* std::__shared_ptr_emplace<TcpPollState, std::allocator<TcpPollState> >::~__shared_ptr_emplace()
    */

void __thiscall
std::__shared_ptr_emplace<TcpPollState,std::allocator<TcpPollState>>::~__shared_ptr_emplace
          (__shared_ptr_emplace<TcpPollState,std::allocator<TcpPollState>> *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_00136ac8;
  TcpPollState::~TcpPollState((TcpPollState *)(this + 0x20));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 00115eb8  ~__shared_ptr_emplace  size=56

/* std::__shared_ptr_emplace<TcpPollState, std::allocator<TcpPollState> >::~__shared_ptr_emplace()
    */

void __thiscall
std::__shared_ptr_emplace<TcpPollState,std::allocator<TcpPollState>>::~__shared_ptr_emplace
          (__shared_ptr_emplace<TcpPollState,std::allocator<TcpPollState>> *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_00136ac8;
  TcpPollState::~TcpPollState((TcpPollState *)(this + 0x20));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00115ef0  FUN_00115ef0  size=12

void FUN_00115ef0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00115ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(param_1 + 0x20))();
  return;
}


// ==== 00115efc  ~__func  size=4

/* std::__function::__func<void (*)(bool, std::string const&), std::allocator<void (*)(bool,
   std::string const&)>, void (bool, std::string const&)>::~__func() */

void __thiscall
std::__function::
__func<void(*)(bool,std::string_const&),std::allocator<void(*)(bool,std::string_const&)>,void(bool,std::string_const&)>
::~__func(__func<void(*)(bool,std::string_const&),std::allocator<void(*)(bool,std::string_const&)>,void(bool,std::string_const&)>
          *this)

{
  (*(code *)PTR_operator_delete_00139128)();
  return;
}


// ==== 00115f00  ~TcpPollState  size=252

/* TcpPollState::~TcpPollState() */

void __thiscall TcpPollState::~TcpPollState(TcpPollState *this)

{
  TcpPollState *pTVar1;
  code *pcVar2;
  
  pTVar1 = *(TcpPollState **)(this + 0x170);
  *(undefined ***)this = &PTR__TcpPollState_00136b00;
  if (this + 0x150 == pTVar1) {
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x20);
LAB_00115f44:
    (*pcVar2)();
  }
  else if (pTVar1 != (TcpPollState *)0x0) {
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x28);
    goto LAB_00115f44;
  }
  pTVar1 = *(TcpPollState **)(this + 0x140);
  if (this + 0x120 == pTVar1) {
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x20);
  }
  else {
    if (pTVar1 == (TcpPollState *)0x0) goto LAB_00115f74;
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00115f74:
  if (((byte)this[0x100] & 1) != 0) {
    operator_delete(*(void **)(this + 0x110));
  }
  if (((byte)this[0xe0] & 1) != 0) {
    operator_delete(*(void **)(this + 0xf0));
  }
  if (((byte)this[200] & 1) != 0) {
    operator_delete(*(void **)(this + 0xd8));
  }
  if (((byte)this[0xb0] & 1) != 0) {
    operator_delete(*(void **)(this + 0xc0));
  }
  if (((byte)this[0x98] & 1) != 0) {
    operator_delete(*(void **)(this + 0xa8));
  }
  if (((byte)this[0x80] & 1) != 0) {
    operator_delete(*(void **)(this + 0x90));
  }
  if (((byte)this[0x68] & 1) != 0) {
    operator_delete(*(void **)(this + 0x78));
  }
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x34));
  std::mutex::~mutex((mutex *)(this + 0xc));
  return;
}


// ==== 00115ffc  ~TcpPollState  size=36

/* TcpPollState::~TcpPollState() */

void __thiscall TcpPollState::~TcpPollState(TcpPollState *this)

{
  ~TcpPollState(this);
  operator_delete(this);
  return;
}


// ==== 00116020  FUN_00116020  size=56

void FUN_00116020(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00136b20;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00116058  FUN_00116058  size=24

void FUN_00116058(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR____base_00136b20;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00116070  ~__base  size=4

/* std::__function::__base<void (bool, std::string const&)>::~__base() */

void __thiscall
std::__function::__base<void(bool,std::string_const&)>::~__base
          (__base<void(bool,std::string_const&)> *this)

{
  return;
}


// ==== 00116074  FUN_00116074  size=12

void FUN_00116074(long param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0011607c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(param_2);
  return;
}


// ==== 00116080  FUN_00116080  size=84

undefined8
FUN_00116080(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

{
  int iVar1;
  pthread_key_t *ppVar2;
  void *__pointer;
  
  ppVar2 = (pthread_key_t *)std::__thread_local_data();
  __pointer = *(void **)param_1;
  *(undefined8 *)param_1 = 0;
  iVar1 = pthread_setspecific(*ppVar2,__pointer);
  (**(code **)(param_1 + 8))(iVar1);
  if (param_1 != (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *)0x0)
  {
    std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
              (param_1,(__thread_struct *)0x0);
    operator_delete(param_1);
  }
  return 0;
}


// ==== 001160d4  reset  size=60

/* std::unique_ptr<std::__thread_struct, std::default_delete<std::__thread_struct>
   >::reset(std::__thread_struct*) */

void __thiscall
std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this,
          __thread_struct *param_1)

{
  __thread_struct *this_00;
  
  this_00 = *(__thread_struct **)this;
  *(__thread_struct **)this = param_1;
  if (this_00 != (__thread_struct *)0x0) {
    std::__thread_struct::~__thread_struct(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00116110  FUN_00116110  size=84

undefined8
FUN_00116110(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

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
    std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
              (param_1,(__thread_struct *)0x0);
    operator_delete(param_1);
  }
  return 0;
}


// ==== 00116164  FUN_00116164  size=84

undefined8
FUN_00116164(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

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
    std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
              (param_1,(__thread_struct *)0x0);
    operator_delete(param_1);
  }
  return 0;
}


// ==== 001161b8  _GLOBAL__sub_I_gadget.cpp  size=316

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _GLOBAL__sub_I_gadget_cpp(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR__mutex_00138de8;
  __cxa_atexit(PTR__mutex_00138de8,&DAT_0013af18,&DAT_0013af10);
  puVar2 = PTR__condition_variable_00138df0;
  __cxa_atexit(PTR__condition_variable_00138df0,&DAT_0013af40,&DAT_0013af10);
  __cxa_atexit(std::unique_ptr<UsbPollState,std::default_delete<UsbPollState>>::~unique_ptr,
               &DAT_0013af70,&DAT_0013af10);
  __cxa_atexit(FUN_00114af0,&DAT_0013af80,&DAT_0013af10);
  __cxa_atexit(puVar2,&DAT_0013af90,&DAT_0013af10);
  __cxa_atexit(puVar1,&DAT_0013afc0,&DAT_0013af10);
  DAT_0013aff0 = 0;
  DAT_0013aff8 = 0;
  _DAT_0013afe8 = 0;
  __cxa_atexit(PTR__string_00138df8,&DAT_0013afe8,&DAT_0013af10);
  puVar1 = PTR__thread_00138e00;
  DAT_0013b000 = 0;
  __cxa_atexit(PTR__thread_00138e00,&DAT_0013b000,&DAT_0013af10);
  DAT_0013b008 = 0;
  __cxa_atexit(puVar1,&DAT_0013b008,&DAT_0013af10);
  DAT_0013b010 = 0;
  __cxa_atexit(puVar1,&DAT_0013b010,&DAT_0013af10);
  DAT_0013b018 = 0;
  __cxa_atexit(puVar1,&DAT_0013b018,&DAT_0013af10);
  return;
}


// ==== 001162f4  ~$_0  size=48

/* $_0::~$_0() */

void __thiscall $_0::~__0(__0 *this)

{
  FUN_00117e20(this + 0x68);
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x28));
  std::mutex::~mutex((mutex *)this);
  return;
}


// ==== 00116324  handshake_request_rtt_recalculation  size=88

void handshake_request_rtt_recalculation(void)

{
  std::mutex::lock();
  if (DAT_0013b0f0 == 0) {
    __android_log_print(5,"xrspd","requested RTT recalculation when helper instance is nullptr");
  }
  else {
    XrspdHelperRequestRTTCalculation();
  }
  std::mutex::unlock();
  return;
}


// ==== 0011637c  handshake_stop  size=476

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handshake_stop(code *param_1,undefined8 param_2,undefined8 param_3,TcpPollState *param_4)

{
  ulong uVar1;
  char *__src;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [12];
  byte abStack_328 [16];
  char *pcStack_318;
  undefined *puStack_310;
  char cStack_308;
  undefined1 auStack_300 [280];
  undefined8 uStack_1e8;
  code *pcStack_1e0;
  code *pcStack_1d8;
  code *pcStack_1d0;
  code *pcStack_1c8;
  code *pcStack_1c0;
  undefined8 uStack_1b8;
  code *pcStack_1b0;
  code *pcStack_1a8;
  code *pcStack_1a0;
  code *pcStack_198;
  code *pcStack_190;
  code *pcStack_188;
  code *pcStack_180;
  code *pcStack_178;
  code *pcStack_170;
  code *pcStack_168;
  code *pcStack_160;
  code *pcStack_158;
  code *pcStack_150;
  code *pcStack_148;
  undefined8 uStack_140;
  code *pcStack_138;
  code *pcStack_130;
  code *pcStack_128;
  code *pcStack_120;
  undefined1 uStack_118;
  byte bStack_117;
  byte bStack_116;
  undefined1 uStack_115;
  undefined1 uStack_114;
  TcpPollState TStack_113;
  undefined1 uStack_112;
  undefined8 uStack_111;
  undefined8 uStack_109;
  undefined8 uStack_101;
  undefined8 uStack_f9;
  undefined8 uStack_f1;
  undefined8 uStack_e9;
  undefined8 uStack_e1;
  undefined8 uStack_d9;
  undefined1 uStack_d1;
  long lStack_d0;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  undefined1 auStack_60 [16];
  undefined8 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  puVar5 = DAT_0013b108;
  if (DAT_0013b0f8 == 0) {
    if (param_1 != (code *)0x0) {
      (*param_1)(param_2);
    }
  }
  else {
    if (param_1 != (code *)0x0) {
      if (DAT_0013b108 < DAT_0013b110) {
        DAT_0013b108[1] = param_1;
        puVar5[2] = param_2;
        puVar5[4] = puVar5;
        *puVar5 = &PTR____base_00136bb0;
        DAT_0013b108 = DAT_0013b108 + 6;
      }
      else {
        lVar11 = ((long)DAT_0013b108 - DAT_0013b100 >> 4) * -0x5555555555555555;
        uVar1 = lVar11 + 1;
        if (0x555555555555555 < uVar1) {
          auVar16 = std::__vector_base_common<true>::__throw_length_error();
          pcStack_b8 = handshake_handle_descriptor_availability_changed;
          lVar2 = tpidr_el0;
          lStack_d0 = *(long *)(lVar2 + 0x28);
          puStack_c0 = &stack0xffffffffffffffd0;
          __android_log_print(3,"xrspd","Stopping previous helpers");
          handshake_stop(0,0);
          if ((auVar16 & (undefined1  [12])0x1) != (undefined1  [12])0x0) {
            puStack_310 = &DAT_0013b098;
            cStack_308 = '\x01';
            std::mutex::lock();
            __android_log_print(3,"xrspd","Waiting for previous helper to stop");
            lVar12 = std::chrono::steady_clock::now();
            uVar4 = _DAT_0010cb50;
            uVar3 = _DAT_0010cb40;
            do {
              if (DAT_0013b0f8 == 0) goto LAB_001166b8;
              lVar8 = std::chrono::steady_clock::now();
              lVar8 = (lVar12 + 5000000000) - lVar8;
              if (0 < lVar8) {
                std::chrono::steady_clock::now();
                lVar9 = std::chrono::system_clock::now();
                uVar14 = __floatditf(lVar8);
                uVar14 = __subtf3(uVar3,uVar14);
                uVar15 = __floatditf(lVar9);
                uVar15 = __multf3(uVar15,uVar4);
                lVar8 = lVar8 + lVar9 * 1000;
                iVar6 = __cmptf2(uVar15,uVar14);
                if (-1 < iVar6) {
                  lVar8 = 0x7fffffffffffffff;
                }
                std::condition_variable::__do_timed_wait(&DAT_0013b0c0,&puStack_310,lVar8);
                std::chrono::steady_clock::now();
              }
              lVar8 = std::chrono::steady_clock::now();
            } while (lVar8 < lVar12 + 5000000000);
            if (DAT_0013b0f8 != 0) {
              __android_log_print(6,"xrspd",
                                  "Timeout when waiting for previous XrspdHelper to stop. Will exit to reset device"
                                 );
                    /* WARNING: Subroutine does not return */
              exitWithReason(3);
            }
LAB_001166b8:
            DAT_0013b130 = param_4;
            if (param_4 == (TcpPollState *)0x0) {
              __android_log_print(6,"xrspd","Missing tcpState in the handshake");
            }
            else {
              *(undefined2 *)(param_4 + 0x11a) = 0;
              TcpPollState::clearPairingResults(param_4);
            }
            iVar6 = propertyGetBool("persist.xrs.testAlinkSession",0);
            iVar7 = propertyGetBool("persist.xrs.skipAirlinkPairing",0);
            uStack_1e8 = 0;
            pcStack_1d8 = _handle_host_connected;
            pcStack_1e0 = _handle_host_connecting;
            pcStack_1c0 = _provide_file_descriptors;
            uStack_1b8 = 0;
            pcStack_1d0 = _handle_host_disconnected;
            pcStack_1c8 = _provide_ip_addr;
            pcStack_1b0 = _set_aui4a_tcp_connection_info;
            pcStack_1a8 = _set_host_info;
            pcStack_198 = _handleServerConfirmedPairing;
            pcStack_1a0 = _handle_host_connection_failed_with_pairing_error_received_cb;
            pcStack_188 = _handlePairingCodeGenerated;
            pcStack_190 = _storePairedFingerprint;
            pcStack_180 = _getCertAndKey;
            pcStack_178 = _getCertFingerprint;
            pcStack_170 = _getPairingResults;
            pcStack_160 = _storeStreamingPort;
            pcStack_168 = _handlePairingError;
            pcStack_148 = _setRTT;
            uStack_112 = iVar7 != 0;
            pcStack_150 = _get_is_gk_enabled;
            pcStack_158 = _storeStreamingSecret;
            bStack_116 = iVar6 != 0 | ((byte)lVar11 ^ 0xff) & 1;
            uStack_140 = 0;
            pcStack_120 = _logError;
            pcStack_128 = _logWarn;
            pcStack_130 = _logInfo;
            pcStack_138 = _logDebug;
            uStack_114 = *(int *)PTR_DAT_00138db0 == auVar16._8_4_;
            bStack_117 = iVar6 == 0 & (byte)lVar11;
            uStack_115 = 1;
            uStack_118 = 0;
            if (param_4 == (TcpPollState *)0x0) {
              TStack_113 = (TcpPollState)0x0;
            }
            else {
              TStack_113 = param_4[0x118];
            }
            uStack_109 = 0;
            uStack_111 = 0;
            uStack_f9 = 0;
            uStack_101 = 0;
            uStack_d9 = 0;
            uStack_e1 = 0;
            uStack_d1 = 0;
            uStack_e9 = 0;
            uStack_f1 = 0;
            telemetry_generate_token();
            __src = (char *)((ulong)abStack_328 | 1);
            if ((abStack_328[0] & 1) != 0) {
              __src = pcStack_318;
            }
            strncpy((char *)((long)&uStack_111 + 1),__src,0x40);
            if ((abStack_328[0] & 1) != 0) {
              operator_delete(pcStack_318);
            }
            uStack_d1 = 0;
            __android_log_print(4,"xrspd","calling XrspdHelperStart");
            memcpy(auStack_300,&uStack_1e8,0x118);
            DAT_0013b0f0 = XrspdHelperStart(auStack_300);
            DAT_0013b0f8 = 1;
            if (DAT_0013b0f0 == 0) {
              __android_log_print(3,"xrspd","invalid instance returned from XrspdHelper");
              _handle_helper_fail();
            }
            if (cStack_308 != '\0') {
              std::mutex::unlock();
            }
          }
          if (*(long *)(lVar2 + 0x28) != lStack_d0) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
        lVar12 = (long)DAT_0013b110 - DAT_0013b100 >> 4;
        uVar10 = 0x555555555555555;
        if (((ulong)(lVar12 * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa) &&
           (uVar13 = lVar12 * 0x5555555555555556, uVar10 = uVar1, uVar1 <= uVar13)) {
          uVar10 = uVar13;
        }
        FUN_001184fc(auStack_60,uVar10,lVar11,&DAT_0013b110);
        *local_50 = &PTR____base_00136bb0;
        local_50[1] = param_1;
        local_50[2] = param_2;
        local_50[4] = local_50;
        local_50 = local_50 + 6;
        FUN_00118570(&DAT_0013b100,auStack_60);
        FUN_001185d4(auStack_60);
      }
    }
    lVar11 = DAT_0013b0f0;
    if (DAT_0013b0f8 == 1) {
      DAT_0013b0f8 = 2;
      DAT_0013b0f0 = 0;
      __android_log_print(4,"xrspd","calling XrspdHelperStopAsync...");
      XrspdHelperStopAsync(lVar11,handshake_stop::$_2::__invoke,0);
    }
    _DAT_0013b118 = 0;
    _DAT_0013b120 = 0;
    DAT_0013b128 = 0;
  }
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00116558  handshake_handle_descriptor_availability_changed  size=1144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handshake_handle_descriptor_availability_changed
               (ulong param_1,int param_2,byte param_3,TcpPollState *param_4)

{
  char *__src;
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte local_2c8 [16];
  char *local_2b8;
  undefined *local_2b0;
  char local_2a8;
  undefined1 auStack_2a0 [280];
  undefined8 local_188;
  code *local_180;
  code *pcStack_178;
  code *local_170;
  code *pcStack_168;
  code *local_160;
  undefined8 uStack_158;
  code *local_150;
  code *pcStack_148;
  code *local_140;
  code *pcStack_138;
  code *local_130;
  code *pcStack_128;
  code *local_120;
  code *pcStack_118;
  code *local_110;
  code *local_108;
  code *local_100;
  code *local_f8;
  code *local_f0;
  code *local_e8;
  undefined8 local_e0;
  code *local_d8;
  code *pcStack_d0;
  code *local_c8;
  code *pcStack_c0;
  undefined1 local_b8;
  byte local_b7;
  byte local_b6;
  undefined1 local_b5;
  undefined1 local_b4;
  TcpPollState local_b3;
  undefined1 local_b2;
  undefined8 local_b1;
  undefined8 uStack_a9;
  undefined8 local_a1;
  undefined8 uStack_99;
  undefined8 local_91;
  undefined8 uStack_89;
  undefined8 local_81;
  undefined8 uStack_79;
  undefined1 local_71;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  __android_log_print(3,"xrspd","Stopping previous helpers");
  handshake_stop(0,0);
  if ((param_1 & 1) != 0) {
    local_2b0 = &DAT_0013b098;
    local_2a8 = '\x01';
    std::mutex::lock();
    __android_log_print(3,"xrspd","Waiting for previous helper to stop");
    lVar6 = std::chrono::steady_clock::now();
    uVar3 = _DAT_0010cb50;
    uVar2 = _DAT_0010cb40;
    do {
      if (DAT_0013b0f8 == 0) goto LAB_001166b8;
      lVar7 = std::chrono::steady_clock::now();
      lVar7 = (lVar6 + 5000000000) - lVar7;
      if (0 < lVar7) {
        std::chrono::steady_clock::now();
        lVar8 = std::chrono::system_clock::now();
        uVar9 = __floatditf(lVar7);
        uVar9 = __subtf3(uVar2,uVar9);
        uVar10 = __floatditf(lVar8);
        uVar10 = __multf3(uVar10,uVar3);
        lVar7 = lVar7 + lVar8 * 1000;
        iVar4 = __cmptf2(uVar10,uVar9);
        if (-1 < iVar4) {
          lVar7 = 0x7fffffffffffffff;
        }
        std::condition_variable::__do_timed_wait(&DAT_0013b0c0,&local_2b0,lVar7);
        std::chrono::steady_clock::now();
      }
      lVar7 = std::chrono::steady_clock::now();
    } while (lVar7 < lVar6 + 5000000000);
    if (DAT_0013b0f8 != 0) {
      __android_log_print(6,"xrspd",
                          "Timeout when waiting for previous XrspdHelper to stop. Will exit to reset device"
                         );
                    /* WARNING: Subroutine does not return */
      exitWithReason(3);
    }
LAB_001166b8:
    DAT_0013b130 = param_4;
    if (param_4 == (TcpPollState *)0x0) {
      __android_log_print(6,"xrspd","Missing tcpState in the handshake");
    }
    else {
      *(undefined2 *)(param_4 + 0x11a) = 0;
      TcpPollState::clearPairingResults(param_4);
    }
    iVar4 = propertyGetBool("persist.xrs.testAlinkSession",0);
    iVar5 = propertyGetBool("persist.xrs.skipAirlinkPairing",0);
    local_188 = 0;
    pcStack_178 = _handle_host_connected;
    local_180 = _handle_host_connecting;
    local_160 = _provide_file_descriptors;
    uStack_158 = 0;
    local_170 = _handle_host_disconnected;
    pcStack_168 = _provide_ip_addr;
    local_150 = _set_aui4a_tcp_connection_info;
    pcStack_148 = _set_host_info;
    pcStack_138 = _handleServerConfirmedPairing;
    local_140 = _handle_host_connection_failed_with_pairing_error_received_cb;
    pcStack_128 = _handlePairingCodeGenerated;
    local_130 = _storePairedFingerprint;
    local_120 = _getCertAndKey;
    pcStack_118 = _getCertFingerprint;
    local_110 = _getPairingResults;
    local_100 = _storeStreamingPort;
    local_108 = _handlePairingError;
    local_e8 = _setRTT;
    local_b2 = iVar5 != 0;
    local_f0 = _get_is_gk_enabled;
    local_f8 = _storeStreamingSecret;
    local_b6 = iVar4 != 0 | (param_3 ^ 0xff) & 1;
    local_e0 = 0;
    pcStack_c0 = _logError;
    local_c8 = _logWarn;
    pcStack_d0 = _logInfo;
    local_d8 = _logDebug;
    local_b4 = *(int *)PTR_DAT_00138db0 == param_2;
    local_b7 = iVar4 == 0 & param_3;
    local_b5 = 1;
    local_b8 = 0;
    if (param_4 == (TcpPollState *)0x0) {
      local_b3 = (TcpPollState)0x0;
    }
    else {
      local_b3 = param_4[0x118];
    }
    uStack_a9 = 0;
    local_b1 = 0;
    uStack_99 = 0;
    local_a1 = 0;
    uStack_79 = 0;
    local_81 = 0;
    local_71 = 0;
    uStack_89 = 0;
    local_91 = 0;
    telemetry_generate_token();
    __src = (char *)((ulong)local_2c8 | 1);
    if ((local_2c8[0] & 1) != 0) {
      __src = local_2b8;
    }
    strncpy((char *)((long)&local_b1 + 1),__src,0x40);
    if ((local_2c8[0] & 1) != 0) {
      operator_delete(local_2b8);
    }
    local_71 = 0;
    __android_log_print(4,"xrspd","calling XrspdHelperStart");
    memcpy(auStack_2a0,&local_188,0x118);
    DAT_0013b0f0 = XrspdHelperStart(auStack_2a0);
    DAT_0013b0f8 = 1;
    if (DAT_0013b0f0 == 0) {
      __android_log_print(3,"xrspd","invalid instance returned from XrspdHelper");
      _handle_helper_fail();
    }
    if (local_2a8 != '\0') {
      std::mutex::unlock();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001169d0  clearPairingResults  size=136

/* TcpPollState::clearPairingResults() */

void __thiscall TcpPollState::clearPairingResults(TcpPollState *this)

{
  TcpPollState *pTVar1;
  code *pcVar2;
  
  *(undefined2 *)(this + 0x11c) = 0;
  if (((byte)this[0xe0] & 1) == 0) {
    *(undefined2 *)(this + 0xe0) = 0;
  }
  else {
    **(undefined1 **)(this + 0xf0) = 0;
    *(undefined8 *)(this + 0xe8) = 0;
  }
  pTVar1 = *(TcpPollState **)(this + 0x140);
  *(undefined8 *)(this + 0x140) = 0;
  if (this + 0x120 == pTVar1) {
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x20);
  }
  else {
    if (pTVar1 == (TcpPollState *)0x0) goto LAB_00116a30;
    pcVar2 = *(code **)(*(long *)pTVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00116a30:
  if (((byte)this[0x100] & 1) == 0) {
    *(undefined2 *)(this + 0x100) = 0;
  }
  else {
    **(undefined1 **)(this + 0x110) = 0;
    *(undefined8 *)(this + 0x108) = 0;
  }
  return;
}


// ==== 00116a58  _handle_host_connecting  size=64

/* _handle_host_connecting(void*, char const*) */

void _handle_host_connecting(void *param_1,char *param_2)

{
  __android_log_print(4,"xrspd","HOST CONNECTING (sessionName=\'%s\')",param_2);
  if (DAT_0013b038 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00116a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0013b038)();
    return;
  }
  return;
}


// ==== 00116a98  _handle_host_connected  size=68

/* _handle_host_connected(void*, char const*) */

void _handle_host_connected(void *param_1,char *param_2)

{
  __android_log_print(4,"xrspd","HOST CONNECTED (sessionName=\'%s\')",param_2);
  if (DAT_0013b030 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00116ad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0013b030)(1);
    return;
  }
  return;
}


// ==== 00116adc  _handle_host_disconnected  size=204

/* _handle_host_disconnected(void*, char const*) */

void _handle_host_disconnected(void *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  __thread_struct *this;
  undefined8 *local_38;
  thread atStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  __android_log_print(4,"xrspd","HOST DISCONNECTED (sessionName=\'%s\')",param_2);
  if (DAT_0013b030 != 0) {
    this = (__thread_struct *)operator_new(8);
    std::__thread_struct::__thread_struct(this);
    local_38 = (undefined8 *)operator_new(8);
    *local_38 = this;
    iVar2 = pthread_create((pthread_t *)atStack_30,(pthread_attr_t *)0x0,
                           std::
                           __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_host_disconnected(void*,char_const*)::__7>>
                           ,local_38);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2,"thread constructor failed");
    }
    local_38 = (undefined8 *)0x0;
    std::
    unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>>
    ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>>
                   *)&local_38);
    std::thread::detach();
    std::thread::~thread(atStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116ba8  _provide_ip_addr  size=212

/* _provide_ip_addr(void*, char*, int*) */

void _provide_ip_addr(void *param_1,char *param_2,int *param_3)

{
  size_t __n;
  long lVar1;
  void *__src;
  string local_50 [8];
  size_t local_48;
  void *pvStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_0013b130 == 0) {
    __android_log_print(6,"xrspd",
                        "failed to obtain ip address, unable to establish handshake. Will exit");
                    /* WARNING: Subroutine does not return */
    exit(2);
  }
  std::string::string(local_50,(string *)(DAT_0013b130 + 0x68));
  if (param_2 != (char *)0x0) {
    __n = (ulong)((byte)local_50[0] >> 1);
    __src = (void *)((ulong)local_50 | 1);
    if (((byte)local_50[0] & 1) != 0) {
      __n = local_48;
      __src = pvStack_40;
    }
    memcpy(param_2,__src,__n);
  }
  if (((byte)local_50[0] & 1) == 0) {
    *param_3 = (uint)((byte)local_50[0] >> 1);
  }
  else {
    *param_3 = (int)local_48;
    operator_delete(pvStack_40);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00116c7c  _provide_file_descriptors  size=64

/* _provide_file_descriptors(void*, int*, int*) */

void _provide_file_descriptors(void *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  
  uVar1 = usb_obtain_fds(param_2,param_3);
  if ((uVar1 & 1) != 0) {
    return;
  }
  __android_log_print(6,"xrspd","failed to obtain fds, unable to establish handshake. Will exit");
                    /* WARNING: Subroutine does not return */
  exit(2);
}


// ==== 00116cbc  _set_aui4a_tcp_connection_info  size=128

/* _set_aui4a_tcp_connection_info(void*, char const*, unsigned short, char const**, unsigned long)
    */

void _set_aui4a_tcp_connection_info
               (void *param_1,char *param_2,ushort param_3,char **param_4,ulong param_5)

{
  __android_log_print(3,"xrspd","AUI4A (nonce=\'%s\', port=%d, candidate_addresses_length=%zu)",
                      param_2,param_3,param_5);
  if (DAT_0013b060 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00116d28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0013b060)(param_2,param_3,param_4,param_5);
    return;
  }
  return;
}


// ==== 00116d3c  _set_host_info  size=84

/* _set_host_info(void*, int) */

void _set_host_info(void *param_1,int param_2)

{
  __android_log_print(3,"xrspd","HostInfo (network adapter type=\'%d\')",param_2);
  if (DAT_0013b088 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00116d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0013b088)(param_2);
    return;
  }
  return;
}


// ==== 00116d90  _handle_host_connection_failed_with_pairing_error_received_cb  size=36

/* _handle_host_connection_failed_with_pairing_error_received_cb(void*, char const*) */

void _handle_host_connection_failed_with_pairing_error_received_cb(void *param_1,char *param_2)

{
  _handle_host_connection_failed(param_2,param_2);
                    /* WARNING: Could not recover jumptable at 0x00116db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0013b078)(0x1a);
  return;
}


// ==== 00116db4  _handleServerConfirmedPairing  size=208

/* _handleServerConfirmedPairing(void*, char const*) */

void _handleServerConfirmedPairing(void *param_1,char *param_2)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  
  __android_log_print(4,"xrspd","Server confirmed pairing");
  if (DAT_0013b130 != 0) {
    plVar2 = *(long **)(DAT_0013b130 + 0x140);
    plVar1 = (long *)(DAT_0013b130 + 0x120);
    *(undefined8 *)(DAT_0013b130 + 0x140) = 0;
    if (plVar1 == plVar2) {
      pcVar3 = *(code **)(*plVar2 + 0x20);
    }
    else {
      if (plVar2 == (long *)0x0) goto LAB_00116e14;
      pcVar3 = *(code **)(*plVar2 + 0x28);
    }
    (*pcVar3)();
  }
LAB_00116e14:
  __android_log_print(4,"xrspd","handshakeSessionReceivedPairingConfirmationFunc?");
  if (DAT_0013b068 != (code *)0x0) {
    __android_log_print(4,"xrspd","handshakeSessionReceivedPairingConfirmationFunc start");
    (*DAT_0013b068)();
    __android_log_print(4,"xrspd","handshakeSessionReceivedPairingConfirmationFunc end");
    return;
  }
  return;
}


// ==== 00116e84  _storePairedFingerprint  size=144

/* _storePairedFingerprint(char const*) */

void _storePairedFingerprint(char *param_1)

{
  long lVar1;
  long lVar2;
  string local_40 [16];
  void *local_30;
  long local_28;
  
  lVar2 = DAT_0013b130;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (DAT_0013b130 == 0) {
    __android_log_print(6,"xrspd","Invalid pairing state for _storePairedFingerprint");
  }
  else {
    std::string::string<decltype(nullptr)>(local_40,param_1);
    std::string::operator=((string *)(lVar2 + 0x98),local_40);
    if (((byte)local_40[0] & 1) != 0) {
      operator_delete(local_30);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116f14  _handlePairingCodeGenerated  size=248

/* _handlePairingCodeGenerated(char const*) */

void _handlePairingCodeGenerated(char *param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  string local_88 [16];
  void *local_78;
  undefined **local_70 [4];
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __android_log_print(4,"xrspd","PairingCode Generated");
  lVar2 = DAT_0013b130;
  if (DAT_0013b130 != 0) {
    std::string::string<decltype(nullptr)>(local_88,param_1);
    std::string::operator=((string *)(lVar2 + 0xe0),local_88);
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    local_70[0] = &PTR____base_00136b68;
    local_50 = local_70;
    FUN_00115b30(DAT_0013b130 + 0x120,local_70);
    if (local_70 == local_50) {
      pcVar3 = (code *)(*local_50)[4];
    }
    else {
      if (local_50 == (undefined ***)0x0) goto LAB_00116fd0;
      pcVar3 = (code *)(*local_50)[5];
    }
    (*pcVar3)();
  }
LAB_00116fd0:
  if (DAT_0013b070 != (code *)0x0) {
    (*DAT_0013b070)(param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011700c  _getCertAndKey  size=492

/* _getCertAndKey(char*, char*, unsigned int, unsigned int) */

void _getCertAndKey(char *param_1,char *param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  string local_88 [8];
  ulong local_80;
  char *local_78;
  string local_70 [8];
  ulong local_68;
  char *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (DAT_0013b130 == 0) {
    __android_log_print(6,"xrspd","Invalid pairing state for _getCertAndKey");
  }
  else {
    std::string::string(local_70,(string *)(DAT_0013b130 + 200));
    std::string::string(local_88,(string *)(DAT_0013b130 + 0xb0));
    uVar2 = (ulong)((byte)local_70[0] >> 1);
    if (((byte)local_70[0] & 1) != 0) {
      uVar2 = local_68;
    }
    if (uVar2 < param_3) {
      lVar3 = 0x17;
      pcVar1 = (char *)((ulong)local_70 | 1);
      if (((byte)local_70[0] & 1) != 0) {
        lVar3 = -1;
        pcVar1 = local_60;
      }
      if (lVar3 == -1) {
        strncpy(param_1,pcVar1,uVar2);
      }
      else {
        __strncpy_chk2(param_1,pcVar1,uVar2,0xffffffffffffffff);
      }
      uVar2 = (ulong)((byte)local_70[0] >> 1);
      if (((byte)local_70[0] & 1) != 0) {
        uVar2 = local_68;
      }
      param_1[uVar2] = '\0';
      uVar2 = (ulong)((byte)local_88[0] >> 1);
      if (((byte)local_88[0] & 1) != 0) {
        uVar2 = local_80;
      }
      if (uVar2 < param_4) {
        lVar3 = 0x17;
        pcVar1 = (char *)((ulong)local_88 | 1);
        if (((byte)local_88[0] & 1) != 0) {
          lVar3 = -1;
          pcVar1 = local_78;
        }
        if (lVar3 == -1) {
          strncpy(param_2,pcVar1,uVar2);
        }
        else {
          __strncpy_chk2(param_2,pcVar1,uVar2,0xffffffffffffffff);
        }
        uVar2 = (ulong)((byte)local_88[0] >> 1);
        if (((byte)local_88[0] & 1) != 0) {
          uVar2 = local_80;
        }
        param_2[uVar2] = '\0';
      }
      else {
        __android_log_print(6,"xrspd","Key buffer not long enough, returning");
      }
    }
    else {
      __android_log_print(6,"xrspd",
                          "Certificate buffer not long enough, returning. Need size %ul, but size %ul given"
                          ,(int)uVar2 + 1,(ulong)param_3);
    }
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001171f8  _getCertFingerprint  size=316

/* _getCertFingerprint(char*, unsigned int) */

undefined4 _getCertFingerprint(char *param_1,uint param_2)

{
  char *__src;
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  string local_50 [8];
  ulong local_48;
  char *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (DAT_0013b130 == 0) {
    __android_log_print(6,"xrspd","Invalid pairing state for getCertFingerprint");
    uVar4 = 0;
  }
  else {
    std::string::string(local_50,(string *)(DAT_0013b130 + 0x80));
    uVar1 = (ulong)((byte)local_50[0] >> 1);
    if (((byte)local_50[0] & 1) != 0) {
      uVar1 = local_48;
    }
    if (uVar1 < param_2) {
      lVar2 = 0x17;
      __src = (char *)((ulong)local_50 | 1);
      if (((byte)local_50[0] & 1) != 0) {
        lVar2 = -1;
        __src = local_40;
      }
      if (lVar2 == -1) {
        strncpy(param_1,__src,uVar1);
      }
      else {
        __strncpy_chk2(param_1,__src,uVar1,0xffffffffffffffff);
      }
      uVar1 = (ulong)((byte)local_50[0] >> 1);
      if (((byte)local_50[0] & 1) != 0) {
        uVar1 = local_48;
      }
      param_1[uVar1] = '\0';
      uVar4 = 1;
    }
    else {
      __android_log_print(6,"xrspd","Fingerprint buffer not long enough, returning");
      uVar4 = 0;
    }
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 00117334  _getPairingResults  size=316

/* _getPairingResults(bool*, bool*) */

void _getPairingResults(bool *param_1,bool *param_2)

{
  ulong uVar1;
  void *pvVar2;
  bool bVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  string local_80 [16];
  void *local_70;
  string local_68 [8];
  ulong local_60;
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar6 = DAT_0013b130;
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (DAT_0013b130 == 0) {
    __android_log_print(6,"xrspd","Invalid pairing state for _getPairingResults");
  }
  else {
    *param_1 = *(bool *)(DAT_0013b130 + 0x11c);
    bVar3 = *(bool *)(lVar6 + 0x11d);
    *param_2 = bVar3;
    if ((bVar3 != false) && (*param_1 != false)) {
      std::string::string(local_50,(string *)(lVar6 + 0x98));
      std::string::operator=((string *)(lVar6 + 0x80),local_50);
      if (((byte)local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
      pcVar5 = DAT_0013b080;
      std::string::string(local_68,(string *)(DAT_0013b130 + 0x98));
      uVar1 = (ulong)((byte)local_68[0] >> 1);
      if (((byte)local_68[0] & 1) != 0) {
        uVar1 = local_60;
      }
      if (uVar1 == 0) {
        (*pcVar5)(0);
      }
      else {
        std::string::string(local_80,(string *)(DAT_0013b130 + 0x98));
        pvVar2 = (void *)((ulong)local_80 | 1);
        if (((byte)local_80[0] & 1) != 0) {
          pvVar2 = local_70;
        }
        (*pcVar5)(pvVar2);
        if (((byte)local_80[0] & 1) != 0) {
          operator_delete(local_70);
        }
      }
      if (((byte)local_68[0] & 1) != 0) {
        operator_delete(local_58);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117470  _handlePairingError  size=284

/* _handlePairingError(PairingError) */

void _handlePairingError(undefined4 param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  char *extraout_x1;
  char *extraout_x1_00;
  char *extraout_x1_01;
  char *pcVar3;
  
  pvVar1 = (void *)PairingErrorToStr();
  __android_log_print(4,"xrspd","Pairing error received: %s",pvVar1);
  if (DAT_0013b078 == (code *)0x0) {
    __android_log_print(5,"xrspd",
                        "No specific handler for hanshake pairing error. Considering as host connection failure..."
                       );
    _handle_host_connection_failed(pvVar1,extraout_x1);
                    /* WARNING: Could not recover jumptable at 0x00117514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0013b078)(0x1a);
    return;
  }
  switch(param_1) {
  case 0:
    uVar2 = 0xc;
    break;
  case 1:
    uVar2 = 0xd;
    break;
  case 2:
    uVar2 = 0xe;
    break;
  case 3:
    uVar2 = 0xf;
    break;
  case 4:
    uVar2 = 0x10;
    break;
  case 5:
    uVar2 = 0x11;
    break;
  case 6:
    uVar2 = 0x12;
    break;
  case 7:
    uVar2 = 0x1b;
    break;
  case 8:
    uVar2 = 0x1c;
    break;
  default:
    __android_log_print(6,"xrspd","Unsupported error code received: %i",param_1);
    pcVar3 = extraout_x1_00;
    goto LAB_00117578;
  }
  (*DAT_0013b078)(uVar2);
  pcVar3 = extraout_x1_01;
LAB_00117578:
  _handle_host_connection_failed(pvVar1,pcVar3);
  return;
}


// ==== 0011758c  _storeStreamingPort  size=44

/* _storeStreamingPort(unsigned short) */

void _storeStreamingPort(ushort param_1)

{
  if (DAT_0013b130 != 0) {
    *(ushort *)(DAT_0013b130 + 0x11a) = param_1;
    return;
  }
  __android_log_print(6,"xrspd","Invalid pairing state for _storeStreamingPort");
  return;
}


// ==== 001175b8  _storeStreamingSecret  size=132

/* _storeStreamingSecret(char const*, unsigned int) */

bool _storeStreamingSecret(char *param_1,uint param_2)

{
  bool bVar1;
  
  bVar1 = DAT_0013b130 == (TcpPollState *)0x0;
  if (bVar1) {
    __android_log_print(6,"xrspd","Invalid pairing state for _storeStreamingSecret");
  }
  else {
    __android_log_print(3,"xrspd","Storing streaming secret in tcp state %i",param_2);
    TcpPollState::setStreamingSecret(DAT_0013b130,param_1,param_2);
  }
  return !bVar1;
}


// ==== 0011763c  _get_is_gk_enabled  size=228

/* _get_is_gk_enabled(XrsGk) */

uint _get_is_gk_enabled(int param_1)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  Gatekeeper aGStack_68 [40];
  string local_40 [8];
  ulong local_38;
  void *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (param_1 == 0) {
    pcVar4 = "oculus_mobile_xrse2ee";
  }
  else {
    __android_log_print(6,"xrspd","%s(): invalid xrsGk \'%d\'","xrs_gk_to_os_gk",param_1);
    pcVar4 = "";
  }
  std::string::string<decltype(nullptr)>(local_40,pcVar4);
  uVar1 = (ulong)((byte)local_40[0] >> 1);
  if (((byte)local_40[0] & 1) != 0) {
    uVar1 = local_38;
  }
  if (uVar1 == 0) {
    uVar3 = 0;
  }
  else {
    OVR::OS::Gatekeeper::Gatekeeper(aGStack_68,local_40);
    uVar3 = OVR::OS::Gatekeeper::isEnabled();
    OVR::OS::Gatekeeper::~Gatekeeper(aGStack_68);
  }
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117720  _setRTT  size=20

/* _setRTT(long) */

void _setRTT(long param_1)

{
  if (DAT_0013b090 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0011772c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0013b090)();
    return;
  }
  return;
}


// ==== 00117734  _logDebug  size=32

/* _logDebug(void*, char const*) */

void _logDebug(void *param_1,char *param_2)

{
  __android_log_print(3,"xrspd",&DAT_0010a29a,param_2);
  return;
}


// ==== 00117754  _logInfo  size=32

/* _logInfo(void*, char const*) */

void _logInfo(void *param_1,char *param_2)

{
  __android_log_print(4,"xrspd",&DAT_0010a29a,param_2);
  return;
}


// ==== 00117774  _logWarn  size=32

/* _logWarn(void*, char const*) */

void _logWarn(void *param_1,char *param_2)

{
  __android_log_print(5,"xrspd",&DAT_0010a29a,param_2);
  return;
}


// ==== 00117794  _logError  size=32

/* _logError(void*, char const*) */

void _logError(void *param_1,char *param_2)

{
  __android_log_print(6,"xrspd",&DAT_0010a29a,param_2);
  return;
}


// ==== 001177b4  _handle_helper_fail  size=200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* _handle_helper_fail() */

void _handle_helper_fail(void)

{
  long lVar1;
  int iVar2;
  __thread_struct *this;
  undefined8 *local_38;
  thread atStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  __android_log_print(4,"xrspd","Failed to connect to XrspdHelper");
  if (DAT_0013b050 != 0) {
    this = (__thread_struct *)operator_new(8);
    std::__thread_struct::__thread_struct(this);
    local_38 = (undefined8 *)operator_new(8);
    *local_38 = this;
    iVar2 = pthread_create((pthread_t *)atStack_30,(pthread_attr_t *)0x0,
                           std::
                           __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_helper_fail()::__8>>
                           ,local_38);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2,"thread constructor failed");
    }
    local_38 = (undefined8 *)0x0;
    std::
    unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>>
    ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>>
                   *)&local_38);
    std::thread::detach();
    std::thread::~thread(atStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011787c  handshake_handle_usb_client_connected  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool handshake_handle_usb_client_connected(undefined8 *param_1)

{
  bool bVar1;
  char *__src;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte local_2c8 [16];
  char *local_2b8;
  undefined *local_2b0;
  char local_2a8;
  undefined1 auStack_2a0 [280];
  undefined8 local_188;
  code *local_180;
  code *pcStack_178;
  code *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  code *local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  code *pcStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  code *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  code *local_d8;
  code *pcStack_d0;
  code *local_c8;
  code *pcStack_c0;
  undefined8 local_b8;
  char local_b0 [56];
  ulong uStack_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  __android_log_print(3,"xrspd","Stopping previous helpers");
  handshake_stop(0,0);
  local_2b0 = &DAT_0013b098;
  local_2a8 = '\x01';
  std::mutex::lock();
  __android_log_print(3,"xrspd","Waiting for previous helper to stop");
  lVar6 = std::chrono::steady_clock::now();
  uVar4 = _DAT_0010cb50;
  uVar3 = _DAT_0010cb40;
  do {
    if (DAT_0013b0f8 == 0) goto LAB_001179cc;
    lVar7 = std::chrono::steady_clock::now();
    lVar7 = (lVar6 + 5000000000) - lVar7;
    if (0 < lVar7) {
      std::chrono::steady_clock::now();
      lVar8 = std::chrono::system_clock::now();
      uVar9 = __floatditf(lVar7);
      uVar9 = __subtf3(uVar3,uVar9);
      uVar10 = __floatditf(lVar8);
      uVar10 = __multf3(uVar10,uVar4);
      lVar7 = lVar7 + lVar8 * 1000;
      iVar5 = __cmptf2(uVar10,uVar9);
      if (-1 < iVar5) {
        lVar7 = 0x7fffffffffffffff;
      }
      std::condition_variable::__do_timed_wait(&DAT_0013b0c0,&local_2b0,lVar7);
      std::chrono::steady_clock::now();
    }
    lVar7 = std::chrono::steady_clock::now();
  } while (lVar7 < lVar6 + 5000000000);
  if (DAT_0013b0f8 != 0) {
    __android_log_print(6,"xrspd",
                        "Timeout when waiting for previous XrspdHelper to stop. Will exit to reset device"
                       );
                    /* WARNING: Subroutine does not return */
    exitWithReason(3);
  }
LAB_001179cc:
  local_188 = 0;
  pcStack_178 = _handle_client_connected;
  local_180 = _handle_client_connecting;
  local_158 = _provide_client_usb_interface_identifiers;
  uStack_150 = 0;
  local_b8 = 0x100000001000001;
  local_170 = _handle_client_disconnected;
  uStack_168 = 0;
  local_160 = 0;
  local_148 = 0;
  pcStack_140 = _handle_client_connection_failed;
  uStack_120 = 0;
  local_128 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_110 = 0;
  local_118 = 0;
  local_f0 = _get_is_gk_enabled;
  local_f8 = 0;
  local_e0 = 0;
  local_e8 = 0;
  pcStack_c0 = _logError;
  local_c8 = _logWarn;
  pcStack_d0 = _logInfo;
  local_d8 = _logDebug;
  uStack_78 = 0;
  local_b0[0x30] = '\0';
  local_b0[0x31] = '\0';
  local_b0[0x32] = '\0';
  local_b0[0x33] = '\0';
  local_b0[0x34] = '\0';
  local_b0[0x35] = '\0';
  local_b0[0x36] = '\0';
  local_b0[0x37] = '\0';
  local_b0[0x28] = '\0';
  local_b0[0x29] = '\0';
  local_b0[0x2a] = '\0';
  local_b0[0x2b] = '\0';
  local_b0[0x2c] = '\0';
  local_b0[0x2d] = '\0';
  local_b0[0x2e] = '\0';
  local_b0[0x2f] = '\0';
  local_b0[0x20] = '\0';
  local_b0[0x21] = '\0';
  local_b0[0x22] = '\0';
  local_b0[0x23] = '\0';
  local_b0[0x24] = '\0';
  local_b0[0x25] = '\0';
  local_b0[0x26] = '\0';
  local_b0[0x27] = '\0';
  local_b0[0x18] = '\0';
  local_b0[0x19] = '\0';
  local_b0[0x1a] = '\0';
  local_b0[0x1b] = '\0';
  local_b0[0x1c] = '\0';
  local_b0[0x1d] = '\0';
  local_b0[0x1e] = '\0';
  local_b0[0x1f] = '\0';
  local_b0[0x10] = '\0';
  local_b0[0x11] = '\0';
  local_b0[0x12] = '\0';
  local_b0[0x13] = '\0';
  local_b0[0x14] = '\0';
  local_b0[0x15] = '\0';
  local_b0[0x16] = '\0';
  local_b0[0x17] = '\0';
  local_b0[8] = '\0';
  local_b0[9] = '\0';
  local_b0[10] = '\0';
  local_b0[0xb] = '\0';
  local_b0[0xc] = '\0';
  local_b0[0xd] = '\0';
  local_b0[0xe] = '\0';
  local_b0[0xf] = '\0';
  local_b0[0] = '\0';
  local_b0[1] = '\0';
  local_b0[2] = '\0';
  local_b0[3] = '\0';
  local_b0[4] = '\0';
  local_b0[5] = '\0';
  local_b0[6] = '\0';
  local_b0[7] = '\0';
  telemetry_generate_token();
  __src = (char *)((ulong)local_2c8 | 1);
  if ((local_2c8[0] & 1) != 0) {
    __src = local_2b8;
  }
  strncpy(local_b0,__src,0x40);
  if ((local_2c8[0] & 1) != 0) {
    operator_delete(local_2b8);
  }
  uStack_78 = uStack_78 & 0xffffffffffffff;
  DAT_0013b128 = *(undefined4 *)(param_1 + 2);
  _DAT_0013b120 = param_1[1];
  _DAT_0013b118 = *param_1;
  memcpy(auStack_2a0,&local_188,0x118);
  DAT_0013b0f0 = XrspdHelperStart(auStack_2a0);
  DAT_0013b0f8 = 1;
  bVar1 = DAT_0013b0f0 != 0;
  if (!bVar1) {
    __android_log_print(3,"xrspd","invalid instance returned from XrspdHelper");
    _handle_helper_fail();
  }
  if (local_2a8 != '\0') {
    std::mutex::unlock();
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117bbc  _handle_client_connecting  size=64

/* _handle_client_connecting(void*, char const*) */

void _handle_client_connecting(void *param_1,char *param_2)

{
  __android_log_print(4,"xrspd","CLIENT CONNECTING (sessionName=\'%s\')",param_2);
  if (DAT_0013b048 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00117bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0013b048)();
    return;
  }
  return;
}


// ==== 00117bfc  _handle_client_connected  size=68

/* _handle_client_connected(void*, char const*) */

void _handle_client_connected(void *param_1,char *param_2)

{
  __android_log_print(4,"xrspd","CLIENT CONNECTED (sessionName=\'%s\')",param_2);
  if (DAT_0013b040 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00117c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0013b040)(1);
    return;
  }
  return;
}


// ==== 00117c40  _handle_client_disconnected  size=204

/* _handle_client_disconnected(void*, char const*) */

void _handle_client_disconnected(void *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  __thread_struct *this;
  undefined8 *local_38;
  thread atStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  __android_log_print(4,"xrspd","CLIENT DISCONNECTED (sessionName=\'%s\')",param_2);
  if (DAT_0013b040 != 0) {
    this = (__thread_struct *)operator_new(8);
    std::__thread_struct::__thread_struct(this);
    local_38 = (undefined8 *)operator_new(8);
    *local_38 = this;
    iVar2 = pthread_create((pthread_t *)atStack_30,(pthread_attr_t *)0x0,
                           std::
                           __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_disconnected(void*,char_const*)::__9>>
                           ,local_38);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2,"thread constructor failed");
    }
    local_38 = (undefined8 *)0x0;
    std::
    unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>>
    ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>>
                   *)&local_38);
    std::thread::detach();
    std::thread::~thread(atStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117d0c  _provide_client_usb_interface_identifiers  size=52

/* _provide_client_usb_interface_identifiers(void*, int*, int*, int*, int*, int*) */

void _provide_client_usb_interface_identifiers
               (void *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  *param_2 = DAT_0013b118;
  *param_3 = DAT_0013b11c;
  *param_4 = DAT_0013b120;
  *param_5 = DAT_0013b124;
  *param_6 = DAT_0013b128;
  return;
}


// ==== 00117d40  _handle_client_connection_failed  size=224

/* _handle_client_connection_failed(void*, char const*) */

void _handle_client_connection_failed(void *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  __thread_struct *this;
  undefined8 *local_48;
  thread atStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __android_log_print(4,"xrspd","CLIENT CONNECTION FAILED: %s",param_2);
  if (DAT_0013b058 != 0) {
    this = (__thread_struct *)operator_new(8);
    std::__thread_struct::__thread_struct(this);
    local_48 = (undefined8 *)operator_new(8);
    *local_48 = this;
    iVar2 = pthread_create((pthread_t *)atStack_40,(pthread_attr_t *)0x0,
                           std::
                           __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>
                           ,local_48);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2,"thread constructor failed");
    }
    local_48 = (undefined8 *)0x0;
    std::
    unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>>
    ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>>
                   *)&local_48);
    std::thread::detach();
    std::thread::~thread(atStack_40);
  }
  telemetry_send_handshake_connection_failed_event(param_2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00117e20  FUN_00117e20  size=56

void FUN_00117e20(__vector_base<std::function<void()>,std::allocator<std::function<void()>>>
                  *param_1)

{
  if (*(long *)param_1 != 0) {
    std::__vector_base<std::function<void()>,std::allocator<std::function<void()>>>::clear(param_1);
    operator_delete(*(void **)param_1);
    return;
  }
  return;
}


// ==== 00117e58  clear  size=104

/* std::__vector_base<std::function<void ()>, std::allocator<std::function<void ()> > >::clear() */

void __thiscall
std::__vector_base<std::function<void()>,std::allocator<std::function<void()>>>::clear
          (__vector_base<std::function<void()>,std::allocator<std::function<void()>>> *this)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  long *plVar4;
  
  plVar1 = *(long **)this;
  plVar4 = *(long **)(this + 8);
joined_r0x00117e74:
  if (plVar4 == plVar1) {
    *(long **)(this + 8) = plVar1;
    return;
  }
  plVar2 = (long *)plVar4[-2];
  plVar4 = plVar4 + -6;
  if (plVar4 != plVar2) goto code_r0x00117e88;
  pcVar3 = *(code **)(*plVar2 + 0x20);
  goto LAB_00117ea0;
code_r0x00117e88:
  if (plVar2 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar2 + 0x28);
LAB_00117ea0:
    (*pcVar3)();
  }
  goto joined_r0x00117e74;
}


// ==== 00117ec0  __invoke  size=224

/* __invoke(void*) */

void handshake_stop::$_2::__invoke(void *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_50;
  long local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  __android_log_print(4,"xrspd","XrspdHelperStopAsync completed...");
  uStack_40 = DAT_0013b110;
  lVar3 = DAT_0013b108;
  lVar1 = DAT_0013b100;
  DAT_0013b0f8 = 0;
  DAT_0013b100 = 0;
  DAT_0013b108 = 0;
  DAT_0013b110 = 0;
  local_50 = lVar1;
  local_48 = lVar3;
  std::condition_variable::notify_all();
  for (; lVar1 != lVar3; lVar1 = lVar1 + 0x30) {
    if (*(long **)(lVar1 + 0x20) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
    (**(code **)(**(long **)(lVar1 + 0x20) + 0x30))();
  }
  __android_log_print(3,"xrspd","...XrspdHelperStopAsync all callbacks called");
  FUN_00117e20(&local_50);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00117fa0  __throw_bad_optional_access  size=12

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_optional_access() */

void std::__throw_bad_optional_access(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00117fac  __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_host_disconnected(void*,char_const*)::$_7>>  size=80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, _handle_host_disconnected(void*, char const*)::$_7>
   >(void*) */

void * std::
       __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_host_disconnected(void*,char_const*)::__7>>
                 (void *param_1)

{
  pthread_key_t *ppVar1;
  void *__pointer;
  void *local_8;
  
  local_8 = param_1;
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
                    /* WARNING: Load size is inaccurate */
  __pointer = *param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  (*DAT_0013b030)(0);
  unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>>
  ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>>
                 *)&local_8);
  return (void *)0x0;
}


// ==== 00117ffc  ~unique_ptr  size=64

/* std::unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, _handle_client_connection_failed(void*, char
   const*)::$_10>, std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, _handle_client_connection_failed(void*, char
   const*)::$_10> > >::~unique_ptr() */

void __thiscall
std::
unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>>
::~unique_ptr(unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>>
              *this)

{
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this_00;
  
  this_00 = *(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> **)this;
  *(undefined8 *)this = 0;
  if (this_00 != (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *)0x0)
  {
    unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
              (this_00,(__thread_struct *)0x0);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0011803c  _handle_host_connection_failed  size=356

/* _handle_host_connection_failed(void*, char const*) */

void _handle_host_connection_failed(void *param_1,char *param_2)

{
  long lVar1;
  TcpPollState *pTVar2;
  int iVar3;
  __thread_struct *this;
  undefined8 *local_48;
  thread atStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __android_log_print(4,"xrspd","HOST CONNECTION FAILED: %s",param_1);
  if (DAT_0013b130 == (TcpPollState *)0x0) goto LAB_00118100;
  if (((byte)DAT_0013b130[0x80] & 1) == 0) {
    if ((byte)DAT_0013b130[0x80] >> 1 == 0) {
LAB_001180a4:
      __android_log_print(3,"xrspd","Clearing pairing results on connection failure");
      TcpPollState::clearPairingResults(DAT_0013b130);
    }
  }
  else if (*(long *)(DAT_0013b130 + 0x88) == 0) goto LAB_001180a4;
  __android_log_print(3,"xrspd","clearing resolved addr on connection failure");
  pTVar2 = DAT_0013b130;
  if (((byte)DAT_0013b130[0x68] & 1) == 0) {
    *(undefined2 *)(DAT_0013b130 + 0x68) = 0;
  }
  else {
    **(undefined1 **)(DAT_0013b130 + 0x78) = 0;
    *(undefined8 *)(pTVar2 + 0x70) = 0;
  }
  pTVar2[100] = (TcpPollState)0x0;
LAB_00118100:
  if (DAT_0013b058 != 0) {
    this = (__thread_struct *)operator_new(8);
    std::__thread_struct::__thread_struct(this);
    local_48 = (undefined8 *)operator_new(8);
    *local_48 = this;
    iVar3 = pthread_create((pthread_t *)atStack_40,(pthread_attr_t *)0x0,
                           std::
                           __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_host_connection_failed(void*,char_const*)::__5>>
                           ,local_48);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3,"thread constructor failed");
    }
    local_48 = (undefined8 *)0x0;
    std::
    unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>>
    ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>>
                   *)&local_48);
    std::thread::detach();
    std::thread::~thread(atStack_40);
  }
  telemetry_send_handshake_connection_failed_event((char *)param_1);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001181a0  __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_host_connection_failed(void*,char_const*)::$_5>>  size=76

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, _handle_host_connection_failed(void*, char
   const*)::$_5> >(void*) */

void * std::
       __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_host_connection_failed(void*,char_const*)::__5>>
                 (void *param_1)

{
  int iVar1;
  pthread_key_t *ppVar2;
  void *__pointer;
  void *local_8;
  
  local_8 = param_1;
  ppVar2 = (pthread_key_t *)std::__thread_local_data();
                    /* WARNING: Load size is inaccurate */
  __pointer = *param_1;
  *(undefined8 *)param_1 = 0;
  iVar1 = pthread_setspecific(*ppVar2,__pointer);
  (*DAT_0013b058)(iVar1);
  unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>>
  ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>>
                 *)&local_8);
  return (void *)0x0;
}


// ==== 001181ec  string<decltype(nullptr)>  size=152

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
    if (__n == 0) goto LAB_00118268;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00118268:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 00118284  __clone  size=36

/* std::__function::__func<_handlePairingCodeGenerated(char const*)::$_6,
   std::allocator<_handlePairingCodeGenerated(char const*)::$_6>, void ()>::__clone() const */

void std::__function::
     __func<_handlePairingCodeGenerated(char_const*)::$_6,std::allocator<_handlePairingCodeGenerated(char_const*)::$_6>,void()>
     ::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00136b68;
  return;
}


// ==== 001182a8  __clone  size=16

/* std::__function::__func<_handlePairingCodeGenerated(char const*)::$_6,
   std::allocator<_handlePairingCodeGenerated(char const*)::$_6>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<_handlePairingCodeGenerated(char_const*)::$_6,std::allocator<_handlePairingCodeGenerated(char_const*)::$_6>,void()>
::__clone(__func<_handlePairingCodeGenerated(char_const*)::__6,std::allocator<_handlePairingCodeGenerated(char_const*)::__6>,void()>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_00136b68;
  return;
}


// ==== 001182b8  operator()  size=40

/* std::__function::__func<_handlePairingCodeGenerated(char const*)::$_6,
   std::allocator<_handlePairingCodeGenerated(char const*)::$_6>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<_handlePairingCodeGenerated(char_const*)::$_6,std::allocator<_handlePairingCodeGenerated(char_const*)::$_6>,void()>
::operator()(__func<_handlePairingCodeGenerated(char_const*)::__6,std::allocator<_handlePairingCodeGenerated(char_const*)::__6>,void()>
             *this)

{
  undefined1 auVar1 [16];
  
  (*DAT_0013b078)(0x10);
  auVar1 = PairingErrorToStr(4);
  _handle_host_connection_failed(auVar1._0_8_,auVar1._8_8_);
  return;
}


// ==== 001182e0  setStreamingSecret  size=220

/* TcpPollState::setStreamingSecret(char const*, unsigned int) */

void __thiscall TcpPollState::setStreamingSecret(TcpPollState *this,char *param_1,uint param_2)

{
  ulong __n;
  void *__dest;
  ulong uVar1;
  ulong local_58;
  ulong uStack_50;
  void *local_48;
  
  __n = (ulong)param_2;
  uStack_50 = 0;
  local_48 = (void *)0x0;
  local_58 = 0;
  if (param_2 < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = (ulong)(byte)(param_2 << 1);
    if (param_2 == 0) goto LAB_0011835c;
  }
  else {
    uVar1 = __n + 0x10 & 0x1fffffff0;
    __dest = operator_new(uVar1);
    local_58 = uVar1 | 1;
    uStack_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_1,__n);
LAB_0011835c:
  *(undefined1 *)((long)__dest + __n) = 0;
  if (((byte)this[0x100] & 1) == 0) {
    *(undefined2 *)(this + 0x100) = 0;
  }
  else {
    **(undefined1 **)(this + 0x110) = 0;
    *(undefined8 *)(this + 0x108) = 0;
    if (((byte)this[0x100] & 1) != 0) {
      operator_delete(*(void **)(this + 0x110));
      *(undefined8 *)(this + 0x100) = 0;
    }
  }
  *(void **)(this + 0x110) = local_48;
  *(ulong *)(this + 0x108) = uStack_50;
  *(ulong *)(this + 0x100) = local_58;
  return;
}


// ==== 001183bc  __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_helper_fail()::$_8>>  size=76

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, _handle_helper_fail()::$_8> >(void*) */

void * std::
       __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_helper_fail()::__8>>
                 (void *param_1)

{
  int iVar1;
  pthread_key_t *ppVar2;
  void *__pointer;
  void *local_8;
  
  local_8 = param_1;
  ppVar2 = (pthread_key_t *)std::__thread_local_data();
                    /* WARNING: Load size is inaccurate */
  __pointer = *param_1;
  *(undefined8 *)param_1 = 0;
  iVar1 = pthread_setspecific(*ppVar2,__pointer);
  (*DAT_0013b050)(iVar1);
  unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>>
  ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>>
                 *)&local_8);
  return (void *)0x0;
}


// ==== 00118408  __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_disconnected(void*,char_const*)::$_9>>  size=80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, _handle_client_disconnected(void*, char
   const*)::$_9> >(void*) */

void * std::
       __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_disconnected(void*,char_const*)::__9>>
                 (void *param_1)

{
  pthread_key_t *ppVar1;
  void *__pointer;
  void *local_8;
  
  local_8 = param_1;
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
                    /* WARNING: Load size is inaccurate */
  __pointer = *param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  (*DAT_0013b040)(0);
  unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>>
  ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>>
                 *)&local_8);
  return (void *)0x0;
}


// ==== 00118458  __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>  size=76

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, _handle_client_connection_failed(void*, char
   const*)::$_10> >(void*) */

void * std::
       __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>
                 (void *param_1)

{
  int iVar1;
  pthread_key_t *ppVar2;
  void *__pointer;
  void *local_8;
  
  local_8 = param_1;
  ppVar2 = (pthread_key_t *)std::__thread_local_data();
                    /* WARNING: Load size is inaccurate */
  __pointer = *param_1;
  *(undefined8 *)param_1 = 0;
  iVar1 = pthread_setspecific(*ppVar2,__pointer);
  (*DAT_0013b058)(iVar1);
  unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::$_10>>>
  ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,_handle_client_connection_failed(void*,char_const*)::__10>>>
                 *)&local_8);
  return (void *)0x0;
}


// ==== 001184a4  __clone  size=56

/* std::__function::__func<handshake_stop::$_1, std::allocator<handshake_stop::$_1>, void
   ()>::__clone() const */

void __thiscall
std::__function::__func<handshake_stop::$_1,std::allocator<handshake_stop::$_1>,void()>::__clone
          (__func<handshake_stop::__1,std::allocator<handshake_stop::__1>,void()> *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_00136bb0;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 001184dc  __clone  size=24

/* std::__function::__func<handshake_stop::$_1, std::allocator<handshake_stop::$_1>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::__func<handshake_stop::$_1,std::allocator<handshake_stop::$_1>,void()>::__clone
          (__func<handshake_stop::__1,std::allocator<handshake_stop::__1>,void()> *this,
          __base *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = &PTR____base_00136bb0;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 001184f4  operator()  size=8

/* std::__function::__func<handshake_stop::$_1, std::allocator<handshake_stop::$_1>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::__func<handshake_stop::$_1,std::allocator<handshake_stop::$_1>,void()>::operator()
          (__func<handshake_stop::__1,std::allocator<handshake_stop::__1>,void()> *this)

{
                    /* WARNING: Could not recover jumptable at 0x001184f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 8))(*(undefined8 *)(this + 0x10));
  return;
}


// ==== 001184fc  FUN_001184fc  size=116

void FUN_001184fc(undefined8 *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x555555555555555 < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 * 0x30);
  }
  pvVar2 = (void *)((long)pvVar1 + param_3 * 0x30);
  *param_1 = pvVar1;
  param_1[1] = pvVar2;
  param_1[2] = pvVar2;
  param_1[3] = (void *)((long)pvVar1 + param_2 * 0x30);
  return;
}


// ==== 00118570  FUN_00118570  size=100

void FUN_00118570(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  std::allocator_traits<std::allocator<std::function<void()>>>::
  __construct_backward<std::function<void()>*>
            ((allocator *)(param_1 + 2),(function *)*param_1,(function *)param_1[1],
             (function **)(param_2 + 1));
  uVar1 = *param_1;
  *param_1 = param_2[1];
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


// ==== 001185d4  FUN_001185d4  size=56

void FUN_001185d4(__split_buffer<std::function<void()>,std::allocator<std::function<void()>>&>
                  *param_1)

{
  std::__split_buffer<std::function<void()>,std::allocator<std::function<void()>>&>::
  __destruct_at_end(param_1,*(function **)(param_1 + 8));
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
    return;
  }
  return;
}


// ==== 0011860c  __construct_backward<std::function<void()>*>  size=140

/* void std::allocator_traits<std::allocator<std::function<void ()> >
   >::__construct_backward<std::function<void ()>*>(std::allocator<std::function<void ()> >&,
   std::function<void ()>*, std::function<void ()>*, std::function<void ()>*&) */

void std::allocator_traits<std::allocator<std::function<void()>>>::
     __construct_backward<std::function<void()>*>
               (allocator *param_1,function *param_2,function *param_3,function **param_4)

{
  function *pfVar1;
  function *pfVar2;
  function *pfVar3;
  
  if (param_3 != param_2) {
    pfVar1 = *param_4;
    do {
      pfVar2 = *(function **)(param_3 + -0x10);
      pfVar3 = param_3 + -0x30;
      if (pfVar2 == (function *)0x0) {
        *(undefined8 *)(pfVar1 + -0x10) = 0;
      }
      else if (pfVar3 == pfVar2) {
        *(function **)(pfVar1 + -0x10) = pfVar1 + -0x30;
        (**(code **)(**(long **)(param_3 + -0x10) + 0x18))();
      }
      else {
        *(function **)(pfVar1 + -0x10) = pfVar2;
        *(undefined8 *)(param_3 + -0x10) = 0;
      }
      pfVar1 = *param_4 + -0x30;
      *param_4 = pfVar1;
      param_3 = pfVar3;
    } while (param_2 != pfVar3);
  }
  return;
}


// ==== 00118698  __destruct_at_end  size=104

/* std::__split_buffer<std::function<void ()>, std::allocator<std::function<void ()>
   >&>::__destruct_at_end(std::function<void ()>*) */

void __thiscall
std::__split_buffer<std::function<void()>,std::allocator<std::function<void()>>&>::__destruct_at_end
          (__split_buffer<std::function<void()>,std::allocator<std::function<void()>>&> *this,
          function *param_1)

{
  long *plVar1;
  function *pfVar2;
  code *pcVar3;
  
  pfVar2 = *(function **)(this + 0x10);
  do {
    if (pfVar2 == param_1) {
      return;
    }
    *(function **)(this + 0x10) = pfVar2 + -0x30;
    plVar1 = *(long **)(pfVar2 + -0x10);
    if ((long *)(pfVar2 + -0x30) == plVar1) {
      pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_001186e4:
      (*pcVar3)();
    }
    else if (plVar1 != (long *)0x0) {
      pcVar3 = *(code **)(*plVar1 + 0x28);
      goto LAB_001186e4;
    }
    pfVar2 = *(function **)(this + 0x10);
  } while( true );
}


// ==== 00118700  _GLOBAL__sub_I_handshake.cpp  size=60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _GLOBAL__sub_I_handshake_cpp(void)

{
  DAT_0013b0f8 = 0;
  uRam000000000013b0e0 = 0;
  _DAT_0013b0d8 = 0;
  DAT_0013b0f0 = 0;
  _DAT_0013b0e8 = 0;
  _DAT_0013b0c0 = 0;
  _DAT_0013b0b8 = 0;
  uRam000000000013b0d0 = 0;
  _DAT_0013b0c8 = 0;
  uRam000000000013b0a0 = 0;
  _DAT_0013b098 = 0;
  uRam000000000013b0b0 = 0;
  _DAT_0013b0a8 = 0;
  DAT_0013b108 = 0;
  DAT_0013b100 = 0;
  DAT_0013b118 = 0;
  DAT_0013b110 = 0;
  _DAT_0013b124 = 0;
  DAT_0013b11c = 0;
  DAT_0013b120 = 0;
  __cxa_atexit($_0::~__0,&DAT_0013b098,&DAT_0013af10);
  return;
}


// ==== 0011873c  ~ValueMutexBase  size=60

/* OVR::OS::ValueMutexBase<ActiveDeviceInformation, std::mutex>::~ValueMutexBase() */

void __thiscall
OVR::OS::ValueMutexBase<ActiveDeviceInformation,std::mutex>::~ValueMutexBase
          (ValueMutexBase<ActiveDeviceInformation,std::mutex> *this)

{
  std::mutex::~mutex((mutex *)(this + 0x30));
  if (((byte)*this & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x10));
  return;
}


// ==== 00118778  is_running  size=24

/* xrspd::host::is_running() */

bool xrspd::host::is_running(void)

{
  return (int)DAT_0013a8fc != -1;
}


// ==== 00118790  is_client_device_attached  size=84

/* xrspd::host::is_client_device_attached() */

bool xrspd::host::is_client_device_attached(void)

{
  ulong uVar1;
  
  std::mutex::lock();
  uVar1 = (ulong)(DAT_0013b138 >> 1);
  if ((DAT_0013b138 & 1) != 0) {
    uVar1 = DAT_0013b140;
  }
  std::mutex::unlock();
  return uVar1 != 0;
}


// ==== 001187e4  get_attached_device  size=120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* xrspd::host::get_attached_device(xrspd::host::UsbClientDevice&) */

bool xrspd::host::get_attached_device(UsbClientDevice *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  std::mutex::lock();
  uVar3 = _DAT_0013b158;
  uVar2 = _DAT_0013b150;
  uVar1 = (ulong)(DAT_0013b138 >> 1);
  if ((DAT_0013b138 & 1) != 0) {
    uVar1 = DAT_0013b140;
  }
  if (uVar1 != 0) {
    *(undefined4 *)(param_1 + 0x10) = DAT_0013b160;
    *(undefined8 *)(param_1 + 8) = uVar3;
    *(undefined8 *)param_1 = uVar2;
  }
  std::mutex::unlock();
  return uVar1 != 0;
}


// ==== 0011885c  stop  size=108

/* xrspd::host::stop() */

void xrspd::host::stop(void)

{
  long lVar1;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((int)DAT_0013a8fc != -1) {
    local_2c[0] = 1;
    __write_chk(DAT_0013a8fc,local_2c,1,1);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001188c8  run  size=828

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* xrspd::host::run(std::function<void ()> const&, std::function<void ()> const&, std::function<void
   ()> const&) */

int xrspd::host::run(function *param_1,function *param_2,function *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  code *pcVar7;
  ulong local_130 [2];
  void *local_120;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int local_100;
  undefined2 local_fc;
  short local_fa;
  undefined4 local_f8;
  undefined2 local_f4;
  short local_f2;
  __value_func<void(bool,std::string,std::string)> a_Stack_f0 [32];
  __value_func<void(bool,std::string,std::string)> *local_d0;
  __value_func<void(bool,std::string,std::string)> a_Stack_c0 [32];
  __value_func<void(bool,std::string,std::string)> *local_a0;
  __value_func<void(bool,std::string,std::string)> a_Stack_90 [32];
  __value_func<void(bool,std::string,std::string)> *local_70;
  int local_60;
  int local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar2 = pipe2(&local_60,0);
  if (iVar2 < 0) goto LAB_00118bd0;
  DAT_0013a8fc._0_4_ = local_5c;
  lVar4 = usb_host_init();
  if (lVar4 == 0) {
    __android_log_print(6,"xrspd","host: failed to initialize usbhost");
    iVar2 = -1;
    goto LAB_00118bd0;
  }
  std::__function::__value_func<void(bool,std::string,std::string)>::__value_func
            (a_Stack_f0,(__value_func *)param_1);
  std::__function::__value_func<void(bool,std::string,std::string)>::__value_func
            (a_Stack_c0,(__value_func *)param_2);
  std::__function::__value_func<void(bool,std::string,std::string)>::__value_func
            (a_Stack_90,(__value_func *)param_3);
  __android_log_print(4,"xrspd","host: performing initial scan for client devices");
  usb_host_load(lVar4,usb_device_added,usb_device_removed,usb_discovery_done,a_Stack_f0);
  __android_log_print(4,"xrspd","host: discovery complete; polling");
  local_fc = 9;
  local_100 = local_60;
  local_f8 = usb_host_get_fd(lVar4);
  local_f4 = 9;
  iVar2 = __poll_chk(&local_100,2,0xffffffff,0x10);
  while (-1 < iVar2) {
    if (iVar2 != 0) {
      __android_log_print(3,"xrspd","host: poll: active fds = %d",iVar2);
      if (local_fa != 0) goto LAB_00118a7c;
      if (local_f2 != 0) {
        __android_log_print(3,"xrspd","host: poll: usb event: %x");
        iVar3 = usb_host_read_event(lVar4);
        if (iVar3 != 0) goto LAB_00118a7c;
      }
    }
    iVar2 = __poll_chk(&local_100,2,0xffffffff,0x10);
  }
  puVar5 = (undefined4 *)__errno();
  __android_log_print(6,"xrspd","host: error polling for events: %d. errno: %d",iVar2,*puVar5);
LAB_00118a7c:
  __android_log_print(4,"xrspd","host: exiting");
  uVar6 = is_client_device_attached();
  if ((uVar6 & 1) != 0) {
    handshake_stop(0,0);
  }
  usb_host_cleanup(lVar4);
  DAT_0013a8fc._0_4_ = -1;
  close(local_60);
  close(local_5c);
  std::mutex::lock();
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  local_130[1] = 0;
  local_130[0] = 0;
  uStack_118 = 0;
  local_114 = 0;
  local_120 = (void *)0x0;
  std::string::operator=((string *)&DAT_0013b138,(string *)local_130);
  _DAT_0013b158 = CONCAT44(uStack_10c,uStack_110);
  _DAT_0013b150 = CONCAT44(local_114,uStack_118);
  DAT_0013b160 = uStack_108;
  if ((local_130[0] & 1) != 0) {
    operator_delete(local_120);
  }
  std::mutex::unlock();
  if (a_Stack_90 == local_70) {
    pcVar7 = *(code **)(*(long *)local_70 + 0x20);
LAB_00118b70:
    (*pcVar7)();
  }
  else if (local_70 != (__value_func<void(bool,std::string,std::string)> *)0x0) {
    pcVar7 = *(code **)(*(long *)local_70 + 0x28);
    goto LAB_00118b70;
  }
  if (a_Stack_c0 == local_a0) {
    pcVar7 = *(code **)(*(long *)local_a0 + 0x20);
LAB_00118ba0:
    (*pcVar7)();
  }
  else if (local_a0 != (__value_func<void(bool,std::string,std::string)> *)0x0) {
    pcVar7 = *(code **)(*(long *)local_a0 + 0x28);
    goto LAB_00118ba0;
  }
  if (a_Stack_f0 == local_d0) {
    pcVar7 = *(code **)(*(long *)local_d0 + 0x20);
  }
  else {
    if (local_d0 == (__value_func<void(bool,std::string,std::string)> *)0x0) goto LAB_00118bd0;
    pcVar7 = *(code **)(*(long *)local_d0 + 0x28);
  }
  (*pcVar7)();
LAB_00118bd0:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


// ==== 00118c04  usb_device_added  size=1000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* usb_device_added(char const*, void*) */

undefined8 usb_device_added(char *param_1,void *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  size_t __n;
  long lVar11;
  long lVar12;
  int iVar13;
  void *__dest;
  long lVar14;
  ulong local_b0;
  size_t local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  uint local_88;
  uint local_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint local_70;
  char local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  __android_log_print(3,"xrspd","host: usb device added: %s",param_1);
  std::mutex::lock();
  uVar10 = (ulong)(DAT_0013b138 >> 1);
  if ((DAT_0013b138 & 1) != 0) {
    uVar10 = DAT_0013b140;
  }
  if (uVar10 != 0) {
    __android_log_print(3,"xrspd","host: already attached to a device");
    goto LAB_00118ee8;
  }
  lVar8 = usb_device_open(param_1);
  if (lVar8 == 0) {
    __android_log_print(6,"xrspd","host: usb_device_open failed for %s\n",param_1);
    goto LAB_00118ee8;
  }
  usb_descriptor_iter_init(lVar8,&local_b0);
  lVar9 = usb_descriptor_iter_next(&local_b0);
  do {
    while( true ) {
      lVar5 = lVar9;
      if (lVar5 == 0) {
        local_80 = local_80 & 0xffffff00;
        local_6c = '\0';
        __android_log_print(4,"xrspd","host: did not find XRSP interface on device %s",param_1);
        usb_device_close(lVar8);
        goto LAB_00118ee8;
      }
      if ((((*(char *)(lVar5 + 1) == '\x04') &&
           (__android_log_print(3,"xrspd","host mode: usb iface %d: %x, %x, %x",
                                *(undefined1 *)(lVar5 + 2),*(undefined1 *)(lVar5 + 5),
                                *(undefined1 *)(lVar5 + 6),*(undefined1 *)(lVar5 + 7)),
           *(char *)(lVar5 + 5) == -1)) && (*(char *)(lVar5 + 6) == -0x77)) &&
         (*(char *)(lVar5 + 7) == '\x01')) break;
      lVar9 = usb_descriptor_iter_next(&local_b0);
    }
    lVar14 = 0;
    iVar13 = 2;
    lVar11 = 0;
    do {
      lVar9 = usb_descriptor_iter_next(&local_b0);
      lVar12 = lVar11;
      if (lVar9 == 0) break;
      if (*(char *)(lVar9 + 1) != '\x05') {
        __android_log_print(6,"xrspd",
                            "host: expected usb endpoint descriptor. got descriptor type %x instead"
                           );
        break;
      }
      if (((*(byte *)(lVar9 + 3) & 3) == 2) && (lVar12 = lVar9, -1 < *(char *)(lVar9 + 2))) {
        lVar12 = lVar11;
        lVar14 = lVar9;
      }
      iVar13 = iVar13 + -1;
      lVar11 = lVar12;
    } while (iVar13 != 0);
  } while ((lVar12 == 0) || (lVar14 == 0));
  uVar6 = usb_device_get_vendor_id(lVar8);
  uVar7 = usb_device_get_product_id(lVar8);
  bVar1 = *(byte *)(lVar5 + 2);
  bVar2 = *(byte *)(lVar12 + 2);
  bVar3 = *(byte *)(lVar14 + 2);
  __android_log_print(4,"xrspd",
                      "host: XRSP client USB identifiers: vid %x, pid %x, iface %x, read ep %x, write ep %x"
                      ,uVar6 & 0xffff,uVar7 & 0xffff,bVar1,bVar2,bVar3);
  uStack_78 = (uint)bVar1;
  uStack_74 = (uint)bVar2;
  local_70 = (uint)bVar3;
  local_6c = '\x01';
  local_80 = uVar6 & 0xffff;
  uStack_7c = uVar7 & 0xffff;
  usb_device_close(lVar8);
  if (*(long **)((long)param_2 + 0x20) == (long *)0x0) {
LAB_00118fdc:
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_optional_access();
  }
  (**(code **)(**(long **)((long)param_2 + 0x20) + 0x30))();
  __android_log_print(4,"xrspd","host: starting handshake with device %s",param_1);
  uVar10 = handshake_handle_usb_client_connected(&local_80);
  if ((uVar10 & 1) == 0) {
    __android_log_print(6,"xrspd","host: failed to start handshake with device %s",param_1);
    if (*(long **)((long)param_2 + 0x50) != (long *)0x0) {
      (**(code **)(**(long **)((long)param_2 + 0x50) + 0x30))();
      goto LAB_00118ee8;
    }
    goto LAB_00118fdc;
  }
  local_a8 = 0;
  local_a0 = (void *)0x0;
  local_b0 = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_b0 | 1);
    local_b0 = CONCAT71(local_b0._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00118f7c;
  }
  else {
    uVar10 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar10);
    local_b0 = uVar10 | 1;
    local_a8 = __n;
    local_a0 = __dest;
LAB_00118f7c:
    memcpy(__dest,param_1,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  if (local_6c == '\0') {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_optional_access();
  }
  uStack_90 = CONCAT44(uStack_74,uStack_78);
  local_98 = CONCAT44(uStack_7c,local_80);
  local_88 = local_70;
  std::string::operator=((string *)&DAT_0013b138,(string *)&local_b0);
  _DAT_0013b158 = uStack_90;
  _DAT_0013b150 = local_98;
  DAT_0013b160 = local_88;
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
LAB_00118ee8:
  std::mutex::unlock();
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118fec  usb_device_removed  size=176

/* usb_device_removed(char const*, void*) */

undefined8 usb_device_removed(char *param_1,void *param_2)

{
  ulong uVar1;
  int iVar2;
  
  std::mutex::lock();
  uVar1 = (ulong)(DAT_0013b138 >> 1);
  if ((DAT_0013b138 & 1) != 0) {
    uVar1 = DAT_0013b140;
  }
  if (uVar1 == 0) {
    std::mutex::unlock();
  }
  else {
    iVar2 = std::string::compare((char *)&DAT_0013b138);
    std::mutex::unlock();
    if (iVar2 == 0) {
      __android_log_print(4,"xrspd","host: active attached device (%s) was removed",param_1);
      handshake_stop(usb_device_removed(char_const*,void*)::$_0::__invoke,param_2);
    }
  }
  return 0;
}


// ==== 0011909c  usb_discovery_done  size=44

/* usb_discovery_done(void*) */

undefined8 usb_discovery_done(void *param_1)

{
  if (*(long **)((long)param_1 + 0x80) != (long *)0x0) {
    (**(code **)(**(long **)((long)param_1 + 0x80) + 0x30))();
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_optional_access();
}


// ==== 001190c8  __invoke  size=184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* __invoke(void*) */

void usb_device_removed(char_const*,void*)::$_0::__invoke(void *param_1)

{
  long lVar1;
  ulong local_70 [2];
  void *local_60;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_70[1] = 0;
  local_70[0] = 0;
  uStack_58 = 0;
  local_54 = 0;
  local_60 = (void *)0x0;
  std::string::operator=((string *)&DAT_0013b138,(string *)local_70);
  _DAT_0013b158 = CONCAT44(uStack_4c,uStack_50);
  _DAT_0013b150 = CONCAT44(local_54,uStack_58);
  DAT_0013b160 = uStack_48;
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long **)((long)param_1 + 0x50) != (long *)0x0) {
    (**(code **)(**(long **)((long)param_1 + 0x50) + 0x30))();
    std::mutex::unlock();
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_optional_access();
}


// ==== 00119180  _GLOBAL__sub_I_host.cpp  size=48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _GLOBAL__sub_I_host_cpp(void)

{
  DAT_0013b188 = 0;
  uRam000000000013b170 = 0;
  _DAT_0013b168 = 0;
  uRam000000000013b180 = 0;
  _DAT_0013b178 = 0;
  _DAT_0013b150 = 0;
  _DAT_0013b148 = 0;
  _DAT_0013b160 = 0;
  _DAT_0013b158 = 0;
  DAT_0013b140 = 0;
  _DAT_0013b138 = 0;
  __cxa_atexit(OVR::OS::ValueMutexBase<ActiveDeviceInformation,std::mutex>::~ValueMutexBase,
               &DAT_0013b138,&DAT_0013af10);
  return;
}


// ==== 001191b0  main  size=784

undefined8 main(void)

{
  undefined *puVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  __thread_struct *this;
  undefined8 *__arg;
  undefined8 uVar8;
  code *pcVar9;
  pthread_t local_110 [6];
  sigset_t sStack_e0;
  ulong *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  InitXrspdHelperLogging();
  uVar7 = xrspd::gadget::is_using_usb();
  bVar3 = (uVar7 & 1) == 0;
  *(undefined **)PTR_DAT_00138e08 = PTR_service_announce_host_is_connecting_00138e10;
  *(undefined **)PTR_DAT_00138e18 = PTR_service_announce_host_is_connected_00138e20;
  *(undefined **)PTR_DAT_00138e28 = PTR_service_announce_client_is_connecting_00138e30;
  *(undefined **)PTR_DAT_00138e38 = PTR_service_announce_client_is_connected_00138e40;
  *(undefined **)PTR_DAT_00138e48 = PTR_serviceAnnouncePairingDisconnected_00138e50;
  *(undefined **)PTR_DAT_00138e58 = PTR_serviceAnnouncePairingCodeGenerated_00138e60;
  *(undefined **)PTR_DAT_00138e68 = PTR_serviceAnnounecPairingReceivedServerConfirmation_00138e70;
  *(undefined **)PTR_DAT_00138e78 = PTR_serviceAnnouncePairingComplete_00138e80;
  *(code **)PTR_DAT_00138e88 = service_setup(bool)::$_5::__invoke;
  pcVar9 = service_setup(bool)::$_4::__invoke;
  if (bVar3) {
    pcVar9 = (code *)0x0;
  }
  *(code **)PTR_DAT_00138db8 = pcVar9;
  puVar1 = (undefined *)0x0;
  if (bVar3) {
    puVar1 = PTR_service_announce_is_plugged_in_00138dd0;
  }
  *(undefined **)PTR_DAT_00138dc0 = puVar1;
  pcVar9 = (code *)0x0;
  if (bVar3) {
    pcVar9 = service_setup(bool)::$_6::__invoke;
  }
  *(code **)PTR_DAT_00138dc8 = pcVar9;
  iVar5 = propertyGetBool("persist.debug.oculus.xrs_hs",1);
  *(code **)PTR_DAT_00138e90 = setAui4aTcpConnection;
  *(undefined **)PTR_DAT_00138e98 = PTR_service_set_host_info_00138ea0;
  *(code **)PTR_DAT_00138ea8 = update_rtt;
  puVar1 = (undefined *)0x0;
  if (iVar5 != 0) {
    puVar1 = PTR_handshake_handle_descriptor_availability_changed_00138eb0;
  }
  *(undefined **)PTR_DAT_00138eb8 = puVar1;
  *(code **)PTR_DAT_00138ec0 = _handle_service_state_changed;
  uVar6 = xrspd::gadget::is_using_usb();
  local_60 = sStack_e0.__val + 0xc;
  sStack_e0.__val[0xc] = (ulong)&PTR____base_00136bf8;
  sStack_e0.__val[0xd] = (ulong)PTR_alink_enabled_00138ec8;
  sStack_e0.__val[6] = (ulong)&PTR____base_00136c40;
  sStack_e0.__val[7] = (ulong)PTR_mdns_discovery_callback_00138ed0;
  sStack_e0.__val[10] = (ulong)(sStack_e0.__val + 6);
  service_start(0,uVar6 & 1,PTR_handshake_stop_00138ed8,sStack_e0.__val + 0xc,sStack_e0.__val + 6);
  if (sStack_e0.__val + 6 == (ulong *)sStack_e0.__val[10]) {
    pcVar9 = *(code **)(*(ulong *)sStack_e0.__val[10] + 0x20);
LAB_001193d4:
    (*pcVar9)();
  }
  else if ((ulong *)sStack_e0.__val[10] != (ulong *)0x0) {
    pcVar9 = *(code **)(*(ulong *)sStack_e0.__val[10] + 0x28);
    goto LAB_001193d4;
  }
  if (sStack_e0.__val + 0xc == local_60) {
    pcVar9 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (ulong *)0x0) goto LAB_00119404;
    pcVar9 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar9)();
LAB_00119404:
  cVar4 = property_get_bool("persist.ovr.xrspd.host_support",0);
  if (cVar4 == '\0') {
    __android_log_print(4,"xrspd","xrspd client mode only");
    xrspd::gadget::start();
    xrspd::gadget::join();
    service_stop();
    DestroyXrspdHelperLogging();
    DAT_0013b198 = 1;
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  __android_log_print(4,"xrspd","xrspd host mode support enabled");
  sigemptyset(&sStack_e0);
  sigaddset(&sStack_e0,2);
  pthread_sigmask(0,&sStack_e0,(__sigset_t *)0x0);
  atexit(main::$_0::__invoke);
  this = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this);
  __arg = (undefined8 *)operator_new(0x10);
  *__arg = this;
  __arg[1] = signal_handler_thread;
  iVar5 = pthread_create(local_110,(pthread_attr_t *)0x0,FUN_00116080,__arg);
  if (iVar5 == 0) {
    uVar8 = __CortexA53843419_19000(&DAT_0013b000);
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar5,"thread constructor failed");
}


// ==== 001194b4  FUN_001194b4  size=380

/* WARNING: Removing unreachable block (ram,0x0011958c) */
/* WARNING: Removing unreachable block (ram,0x00119590) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_001194b4(long param_1)

{
  int iVar1;
  code *pcVar2;
  undefined8 in_x9;
  long unaff_x20;
  long *unaff_x21;
  long unaff_x29;
  undefined **in_stack_00000000;
  undefined **ppuStack0000000000000030;
  long *in_stack_00000050;
  undefined **in_stack_00000060;
  
  *(undefined8 *)(param_1 + 400) = in_x9;
  std::thread::~thread((thread *)&stack0x00000030);
  in_stack_00000060 = &PTR____base_00136c88;
  ppuStack0000000000000030 = &PTR____base_00136cd0;
  in_stack_00000000 = &PTR____base_00136d18;
  in_stack_00000050 = (long *)&stack0x00000030;
  __android_log_print(4,"xrspd","starting up in host mode");
  iVar1 = xrspd::host::run((function *)&stack0x00000060,(function *)&stack0x00000030,
                           (function *)&stack0x00000000);
  if (iVar1 < 0) {
    __android_log_print(6,"xrspd","failed to start usb host state machine: %d",iVar1);
  }
  __android_log_print(4,"xrspd","shutting down");
  xrspd::gadget::stop();
  xrspd::gadget::join();
  service_stop();
  DestroyXrspdHelperLogging();
  DAT_0013b198 = 1;
  (*(code *)in_stack_00000000[4])();
  if (&stack0x00000030 == (undefined ***)in_stack_00000050) {
    pcVar2 = *(code **)(*in_stack_00000050 + 0x20);
LAB_00119608:
    (*pcVar2)();
  }
  else if (in_stack_00000050 != (long *)0x0) {
    pcVar2 = *(code **)(*in_stack_00000050 + 0x28);
    goto LAB_00119608;
  }
  if (&stack0x00000060 == (undefined ***)unaff_x21) {
    pcVar2 = *(code **)(*unaff_x21 + 0x20);
  }
  else {
    if (unaff_x21 == (long *)0x0) goto LAB_00119638;
    pcVar2 = *(code **)(*unaff_x21 + 0x28);
  }
  (*pcVar2)();
LAB_00119638:
  if (*(long *)(unaff_x20 + 0x28) != *(long *)(unaff_x29 + -8)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar1;
}


// ==== 00119674  signal_handler_thread  size=88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* signal_handler_thread() */

void signal_handler_thread(void)

{
  undefined1 auStack_28 [8];
  ulong local_8;
  
  sigemptyset((sigset_t *)auStack_28);
  sigaddset((sigset_t *)auStack_28,2);
  pthread_sigmask(1,(__sigset_t *)auStack_28,(__sigset_t *)0x0);
  signal(2,sigint_handler);
  do {
    local_8 = 0x7fffffffffffffff;
    std::this_thread::sleep_for((duration *)&local_8);
  } while( true );
}


// ==== 001196cc  setAui4aTcpConnection  size=28

/* setAui4aTcpConnection(char const*, unsigned short, char const**, unsigned long) */

void setAui4aTcpConnection(char *param_1,ushort param_2,char **param_3,ulong param_4)

{
  OVR::OS::setAui4ATcpConnectionInfo(true,param_1,param_2,param_3,param_4);
  return;
}


// ==== 001196e8  update_rtt  size=4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* update_rtt(long) */

void update_rtt(long param_1)

{
  if ((int)_DAT_0013b024 != 0) {
    *(long *)(DAT_0013af80 + 0xf8) = param_1;
  }
  return;
}


// ==== 001196ec  _handle_service_state_changed  size=408

/* _handle_service_state_changed(int, int, int) */

void _handle_service_state_changed(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar1 = &DAT_0010ba62;
  if (*(int *)PTR_DAT_00138db0 != param_2) {
    puVar1 = &DAT_0010aed8;
  }
  propertySet("ovr.xrspd.streaming_active",puVar1);
  if (((*(int *)PTR_DAT_00138ee0 == param_2) || (*(int *)PTR_DAT_00138ee8 == param_2)) ||
     (*(int *)PTR_DAT_00138ef0 == param_2)) {
    OVR::OS::setAui4ATcpConnectionInfo(false,"",0,(char **)0x0,0);
  }
  xrspd::gadget::on_service_state_changed(param_1,param_2,param_3);
  if (*(int *)PTR_DAT_00138ef8 == param_1) {
    __android_log_print(6,"xrspd","client terminated unexpectedly, restarting USB endpoints");
    local_40 = 0;
    uVar4 = usb_obtain_fds((long)&local_40 + 4,&local_40);
    if ((uVar4 & 1) == 0) {
      __android_log_print(6,"xrspd",
                          "Could not get USB endpoints\' file descriptor. Restarting xrspd.");
    }
    else {
      iVar3 = fileClose(local_40._4_4_);
      if (iVar3 != -1) {
        iVar3 = fileClose((int)local_40);
        if (iVar3 != -1) goto LAB_00119810;
      }
      piVar5 = (int *)__errno();
      pcVar6 = strerror(*piVar5);
      __android_log_print(6,"xrspd","Could not close USB endpoints. Restarting xrspd. Error: %s",
                          pcVar6);
    }
                    /* WARNING: Subroutine does not return */
    exit(5);
  }
LAB_00119810:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119884  __invoke  size=64

/* __invoke(bool) */

void service_setup(bool)::$_4::__invoke(bool param_1)

{
  int iVar1;
  
  iVar1 = propertyGetBool("persist.xrs.testAlinkSession",0);
  if (iVar1 != 0) {
    return;
  }
  service_announce_is_plugged_in(param_1);
  return;
}


// ==== 001198c4  __invoke  size=8

/* __invoke() */

void service_setup(bool)::$_5::__invoke(void)

{
  service_announce_is_plugged_in(0);
  return;
}


// ==== 001198cc  __invoke  size=24

/* __invoke() */

void service_setup(bool)::$_6::__invoke(void)

{
  service_announce_is_plugged_in(0);
  service_restart_resolver();
  return;
}


// ==== 001198e4  __invoke  size=28

/* __invoke() */

void main::$_0::__invoke(void)

{
  if (DAT_0013b190 != 0) {
    std::thread::detach();
    return;
  }
  return;
}


// ==== 00119900  sigint_handler  size=80

/* sigint_handler(int) */

void sigint_handler(int param_1)

{
  ulong uVar1;
  undefined8 local_28;
  
  uVar1 = xrspd::host::is_running();
  if ((uVar1 & 1) != 0) {
    xrspd::host::stop();
    while (((byte)DAT_0013b198 & 1) == 0) {
      local_28 = 100000000;
      std::this_thread::sleep_for((duration *)&local_28);
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}


// ==== 00119950  FUN_00119950  size=56

void FUN_00119950(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00136bf8;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00119988  FUN_00119988  size=24

void FUN_00119988(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR____base_00136bf8;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 001199a0  FUN_001199a0  size=20

void FUN_001199a0(long param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
                    /* WARNING: Could not recover jumptable at 0x001199b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(*param_2,param_3,param_4);
  return;
}


// ==== 001199b4  FUN_001199b4  size=56

void FUN_001199b4(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00136c40;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 001199ec  FUN_001199ec  size=24

void FUN_001199ec(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR____base_00136c40;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00119a04  FUN_00119a04  size=24

void FUN_00119a04(long param_1,undefined8 param_2,undefined1 *param_3,undefined8 param_4)

{
                    /* WARNING: Could not recover jumptable at 0x00119a18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(param_2,*param_3,param_4);
  return;
}


// ==== 00119a1c  __clone  size=36

/* std::__function::__func<main::$_1, std::allocator<main::$_1>, void ()>::__clone() const */

void std::__function::__func<main::$_1,std::allocator<main::$_1>,void()>::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00136c88;
  return;
}


// ==== 00119a40  __clone  size=16

/* std::__function::__func<main::$_1, std::allocator<main::$_1>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::__func<main::$_1,std::allocator<main::$_1>,void()>::__clone
          (__func<main::__1,std::allocator<main::__1>,void()> *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_00136c88;
  return;
}


// ==== 00119a50  operator()  size=64

/* std::__function::__func<main::$_1, std::allocator<main::$_1>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::__func<main::$_1,std::allocator<main::$_1>,void()>::operator()
          (__func<main::__1,std::allocator<main::__1>,void()> *this)

{
  __android_log_print(4,"xrspd","client device detected; transitioning to host mode");
  xrspd::gadget::stop();
  xrspd::gadget::join();
  *(undefined8 *)PTR_DAT_00138eb8 = 0;
  service_announce_is_plugged_in(1);
  return;
}


// ==== 00119a90  __clone  size=36

/* std::__function::__func<main::$_2, std::allocator<main::$_2>, void ()>::__clone() const */

void std::__function::__func<main::$_2,std::allocator<main::$_2>,void()>::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00136cd0;
  return;
}


// ==== 00119ab4  __clone  size=16

/* std::__function::__func<main::$_2, std::allocator<main::$_2>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::__func<main::$_2,std::allocator<main::$_2>,void()>::__clone
          (__func<main::__2,std::allocator<main::__2>,void()> *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_00136cd0;
  return;
}


// ==== 00119ac4  operator()  size=92

/* std::__function::__func<main::$_2, std::allocator<main::$_2>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::__func<main::$_2,std::allocator<main::$_2>,void()>::operator()
          (__func<main::__2,std::allocator<main::__2>,void()> *this)

{
  undefined *puVar1;
  int iVar2;
  
  __android_log_print(4,"xrspd","client device detached; transitioning to client mode");
  service_announce_is_plugged_in(0);
  iVar2 = propertyGetBool("persist.debug.oculus.xrs_hs",1);
  puVar1 = (undefined *)0x0;
  if (iVar2 != 0) {
    puVar1 = PTR_handshake_handle_descriptor_availability_changed_00138eb0;
  }
  *(undefined **)PTR_DAT_00138eb8 = puVar1;
  xrspd::gadget::start();
  return;
}


// ==== 00119b20  __clone  size=36

/* std::__function::__func<main::$_3, std::allocator<main::$_3>, void ()>::__clone() const */

void std::__function::__func<main::$_3,std::allocator<main::$_3>,void()>::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00136d18;
  return;
}


// ==== 00119b44  __clone  size=16

/* std::__function::__func<main::$_3, std::allocator<main::$_3>, void
   ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::__func<main::$_3,std::allocator<main::$_3>,void()>::__clone
          (__func<main::__3,std::allocator<main::__3>,void()> *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_00136d18;
  return;
}


// ==== 00119b54  operator()  size=56

/* std::__function::__func<main::$_3, std::allocator<main::$_3>, void
   ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::__func<main::$_3,std::allocator<main::$_3>,void()>::operator()
          (__func<main::__3,std::allocator<main::__3>,void()> *this)

{
  ulong uVar1;
  
  uVar1 = xrspd::host::is_client_device_attached();
  if ((uVar1 & 1) != 0) {
    return;
  }
  __android_log_print(4,"xrspd","no client detected; transitioning to client mode");
  xrspd::gadget::start();
  return;
}


// ==== 00119b8c  _GLOBAL__sub_I_main.cpp  size=32

void _GLOBAL__sub_I_main_cpp(void)

{
  DAT_0013b190 = 0;
  __cxa_atexit(PTR__thread_00138e00,&DAT_0013b190,&DAT_0013af10);
  return;
}


// ==== 00119bac  ~ValueMutexBase  size=68

/* OVR::OS::ValueMutexBase<std::unique_ptr<mdns::MDNSInterface,
   std::default_delete<mdns::MDNSInterface> >, std::mutex>::~ValueMutexBase() */

void __thiscall
OVR::OS::
ValueMutexBase<std::unique_ptr<mdns::MDNSInterface,std::default_delete<mdns::MDNSInterface>>,std::mutex>
::~ValueMutexBase(ValueMutexBase<std::unique_ptr<mdns::MDNSInterface,std::default_delete<mdns::MDNSInterface>>,std::mutex>
                  *this)

{
  long *plVar1;
  
  std::mutex::~mutex((mutex *)(this + 8));
  plVar1 = *(long **)this;
  *(undefined8 *)this = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00119be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 00119bf0  Resolver  size=48

/* mdns::Resolver::Resolver() */

void __thiscall mdns::Resolver::Resolver(Resolver *this)

{
  ResolverImpl *this_00;
  
  this_00 = (ResolverImpl *)operator_new(0x120);
  ResolverImpl::ResolverImpl(this_00);
  *(ResolverImpl **)this = this_00;
  return;
}


// ==== 00119c20  ~Resolver  size=8

/* mdns::Resolver::~Resolver() */

void __thiscall mdns::Resolver::~Resolver(Resolver *this)

{
  std::unique_ptr<mdns::ResolverImpl,std::default_delete<mdns::ResolverImpl>>::reset
            ((unique_ptr<mdns::ResolverImpl,std::default_delete<mdns::ResolverImpl>> *)this,
             (ResolverImpl *)0x0);
  return;
}


// ==== 00119c28  start  size=64

/* mdns::Resolver::start() */

uint __thiscall mdns::Resolver::start(Resolver *this)

{
  uint uVar1;
  ResolverImpl *this_00;
  
  this_00 = *(ResolverImpl **)this;
  std::mutex::lock();
  uVar1 = ResolverImpl::startUnprotected(this_00);
  std::mutex::unlock();
  return uVar1 & 1;
}


// ==== 00119c68  stop  size=52

/* mdns::Resolver::stop() */

void __thiscall mdns::Resolver::stop(Resolver *this)

{
  ResolverImpl *this_00;
  
  this_00 = *(ResolverImpl **)this;
  std::mutex::lock();
  ResolverImpl::stopUnprotected(this_00);
  std::mutex::unlock();
  return;
}


// ==== 00119c9c  restart  size=8

/* mdns::Resolver::restart() */

void __thiscall mdns::Resolver::restart(Resolver *this)

{
  ResolverImpl::restart(*(ResolverImpl **)this);
  return;
}


// ==== 00119ca4  restart  size=60

/* mdns::ResolverImpl::restart() */

void __thiscall mdns::ResolverImpl::restart(ResolverImpl *this)

{
  std::mutex::lock();
  this[0x78] = (ResolverImpl)0x1;
  std::condition_variable::notify_all();
  std::mutex::unlock();
  return;
}


// ==== 00119ce0  addCounterpart  size=12

/* mdns::Resolver::addCounterpart(std::string const&, bool) */

void __thiscall mdns::Resolver::addCounterpart(Resolver *this,string *param_1,bool param_2)

{
  ResolverImpl::addCounterpart(*(ResolverImpl **)this,param_1,param_2);
  return;
}


// ==== 00119cec  addCounterpart  size=548

/* mdns::ResolverImpl::addCounterpart(std::string const&, bool) */

void __thiscall mdns::ResolverImpl::addCounterpart(ResolverImpl *this,string *param_1,bool param_2)

{
  long lVar1;
  long lVar2;
  string *psVar3;
  mDNSServerInfo local_230 [8];
  string asStack_228 [24];
  string asStack_210 [24];
  string asStack_1f8 [24];
  string asStack_1e0 [24];
  string asStack_1c8 [24];
  string asStack_1b0 [24];
  undefined4 local_198;
  undefined4 uStack_194;
  undefined2 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  string local_160 [16];
  void *local_150;
  undefined2 local_148;
  mDNSServerInfo local_140 [8];
  string asStack_138 [24];
  string asStack_120 [24];
  string asStack_108 [24];
  string asStack_f0 [24];
  string asStack_d8 [24];
  string asStack_c0 [24];
  undefined8 local_a8;
  undefined2 local_a0;
  undefined1 auStack_98 [40];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  lVar2 = FUN_0011d380(this + 0xb0,param_1);
  if (lVar2 == 0) {
    local_230[0] = (mDNSServerInfo)0x0;
    uStack_194 = 0;
    local_190 = 0;
    uStack_170 = 0;
    local_178 = 0;
    uStack_180 = 0;
    local_188 = 0;
    memset(asStack_228,0,0x92);
    local_168 = 0x3f800000;
    std::string::string(local_160,param_1);
    local_140[0] = (mDNSServerInfo)0x0;
    local_148 = 0;
    std::string::string(asStack_138,asStack_228);
    std::string::string(asStack_120,asStack_210);
    std::string::string(asStack_108,asStack_1f8);
    std::string::string(asStack_f0,asStack_1e0);
    std::string::string(asStack_d8,asStack_1c8);
    std::string::string(asStack_c0,asStack_1b0);
    local_a8 = CONCAT44(uStack_194,local_198);
    local_a0 = local_190;
    FUN_0011dadc(auStack_98,&local_188);
    lVar2 = FUN_0011d660(this + 0xb0,local_160,local_160);
    mDNSServerInfo::~mDNSServerInfo(local_140);
    if (((byte)local_160[0] & 1) != 0) {
      operator_delete(local_150);
    }
    mDNSServerInfo::~mDNSServerInfo(local_230);
  }
  psVar3 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar3 = param_1 + 1;
  }
  __android_log_print(3,"xrspd","mdns: %s has been added",psVar3);
  *(bool *)(lVar2 + 0x29) = param_2;
  *(undefined1 *)(lVar2 + 0x28) = 1;
  if (*(string **)(this + 0xe0) < *(string **)(this + 0xe8)) {
    std::string::string(*(string **)(this + 0xe0),param_1);
    *(long *)(this + 0xe0) = *(long *)(this + 0xe0) + 0x18;
  }
  else {
    FUN_0011de98(this + 0xd8,param_1);
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119f10  removeAllCounterparts  size=8

/* mdns::Resolver::removeAllCounterparts() */

void __thiscall mdns::Resolver::removeAllCounterparts(Resolver *this)

{
  ResolverImpl::removeAllCounterparts(*(ResolverImpl **)this);
  return;
}


// ==== 00119f18  removeAllCounterparts  size=216

/* mdns::ResolverImpl::removeAllCounterparts() */

void __thiscall mdns::ResolverImpl::removeAllCounterparts(ResolverImpl *this)

{
  long lVar1;
  long *plVar2;
  string local_70 [16];
  void *local_60;
  string local_58 [16];
  void *local_48;
  undefined1 local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::recursive_mutex::lock();
  FUN_0011e0e8(this + 0xb0);
  if (*(long *)(this + 0x110) != 0) {
    std::string::string<decltype(nullptr)>(local_58,"");
    std::string::string<decltype(nullptr)>(local_70,"");
    local_3c[0] = 0;
    plVar2 = *(long **)(this + 0x110);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
    (**(code **)(*plVar2 + 0x30))(plVar2,local_58,local_3c,local_70);
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
    if (((byte)local_58[0] & 1) != 0) {
      operator_delete(local_48);
    }
  }
  std::recursive_mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119ff0  setDiscoveryCallback  size=216

/* mdns::Resolver::setDiscoveryCallback(std::function<void (std::string const&, bool, std::string
   const&)>) */

void __thiscall mdns::Resolver::setDiscoveryCallback(Resolver *this,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  __value_func a_Stack_70 [32];
  long *local_50;
  long local_38;
  
  local_50 = (long *)a_Stack_70;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)param_2[4];
  lVar4 = *(long *)this;
  if (plVar2 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_2 == plVar2) {
    (**(code **)(*plVar2 + 0x18))(plVar2,a_Stack_70);
  }
  else {
    param_2[4] = 0;
    local_50 = plVar2;
  }
  std::recursive_mutex::lock();
  std::__function::__value_func<void(std::string_const&,bool,std::string_const&)>::operator=
            ((__value_func<void(std::string_const&,bool,std::string_const&)> *)(lVar4 + 0xf0),
             a_Stack_70);
  std::recursive_mutex::unlock();
  if (a_Stack_70 == (__value_func *)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0011a0a0;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_0011a0a0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a0c8  startUnprotected  size=308

/* mdns::ResolverImpl::startUnprotected() */

void __thiscall mdns::ResolverImpl::startUnprotected(ResolverImpl *this)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  __thread_struct *this_00;
  undefined8 *__arg;
  char *pcVar6;
  pthread_t local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[0x68] == (ResolverImpl)0x0) {
    plVar4 = (long *)(anonymous_namespace)::api();
    uVar5 = (**(code **)(*plVar4 + 0x48))();
    if (((uVar5 & 1) == 0) || (uVar5 = registerServiceDiscovery(this), (uVar5 & 1) == 0)) {
      uVar3 = 0;
      goto LAB_0011a1c4;
    }
    this[0x68] = (ResolverImpl)0x1;
    this_00 = (__thread_struct *)operator_new(8);
    std::__thread_struct::__thread_struct(this_00);
    __arg = (undefined8 *)operator_new(0x20);
    *__arg = this_00;
    __arg[2] = 0;
    __arg[1] = worker;
    __arg[3] = this;
    iVar2 = pthread_create(&local_40,(pthread_attr_t *)0x0,FUN_0011d594,__arg);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2,"thread constructor failed");
    }
    if (*(long *)(this + 0x70) != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    *(pthread_t *)(this + 0x70) = local_40;
    local_40 = 0;
    std::thread::~thread((thread *)&local_40);
    pcVar6 = "mdns: Started the worker thread";
    uVar3 = 3;
  }
  else {
    pcVar6 = "mdns: start is requested but the worker is already running";
    uVar3 = 5;
  }
  __android_log_print(uVar3,"xrspd",pcVar6);
  uVar3 = 1;
LAB_0011a1c4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0011a1fc  api  size=96

/* mdns::(anonymous namespace)::api() */

undefined8 * mdns::(anonymous_namespace)::api(void)

{
  undefined8 *puVar1;
  
  std::mutex::lock();
  if (DAT_0013b1a0 == (undefined8 *)0x0) {
    DAT_0013b1a0 = (undefined8 *)operator_new(8);
    *DAT_0013b1a0 = &PTR____base_00136d60;
  }
  puVar1 = DAT_0013b1a0;
  std::mutex::unlock();
  return puVar1;
}


// ==== 0011a25c  registerServiceDiscovery  size=252

/* mdns::ResolverImpl::registerServiceDiscovery() */

undefined8 __thiscall mdns::ResolverImpl::registerServiceDiscovery(ResolverImpl *this)

{
  int iVar1;
  long *plVar2;
  char *pcVar3;
  
  plVar2 = (long *)(anonymous_namespace)::api();
  iVar1 = (**(code **)(*plVar2 + 0x38))
                    (plVar2,this + 8,0,0,"_oculusal_sp._tcp",0,browserCallbackStatic,this);
  if (iVar1 == 0) {
    __android_log_print(3,"xrspd","mdns: Created secure service browser");
    plVar2 = (long *)(anonymous_namespace)::api();
    iVar1 = (**(code **)(*plVar2 + 0x38))
                      (plVar2,this,0,0,"_oculusal._tcp",0,browserCallbackStatic,this);
    if (iVar1 == 0) {
      __android_log_print(3,"xrspd","mdns: Created service browser");
      return 1;
    }
    pcVar3 = "mdns: Failed to initialize service browser, error: %u";
  }
  else {
    pcVar3 = "mdns: Failed to initialize secure service browser, error: %u";
  }
  __android_log_print(6,"xrspd",pcVar3,iVar1);
  return 0;
}


// ==== 0011a358  worker  size=156

/* mdns::ResolverImpl::worker() */

void __thiscall mdns::ResolverImpl::worker(ResolverImpl *this)

{
  ResolverImpl RVar1;
  long *plVar2;
  
  RVar1 = this[0x68];
  while (RVar1 != (ResolverImpl)0x0) {
    reportRecentlyAddedCounterparts(this);
    readMessage(this,*(_DNSServiceRef_t **)this,(duration *)&DAT_0010cbc8);
    readMessage(this,*(_DNSServiceRef_t **)(this + 8),(duration *)&DAT_0010cbc8);
    RVar1 = this[0x68];
  }
  if (*(long *)(this + 8) != 0) {
    plVar2 = (long *)(anonymous_namespace)::api();
    (**(code **)(*plVar2 + 0x10))(plVar2,*(undefined8 *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(long *)this != 0) {
    plVar2 = (long *)(anonymous_namespace)::api();
    (**(code **)(*plVar2 + 0x10))(plVar2,*(undefined8 *)this);
    *(undefined8 *)this = 0;
  }
  return;
}


// ==== 0011a3f4  DNSServiceRefDeallocate  size=8

/* mdns::(anonymous namespace)::internal::MDNSImpl::DNSServiceRefDeallocate(_DNSServiceRef_t*) */

void __thiscall
mdns::(anonymous_namespace)::internal::MDNSImpl::DNSServiceRefDeallocate
          (MDNSImpl *this,_DNSServiceRef_t *param_1)

{
  ::DNSServiceRefDeallocate(param_1);
  return;
}


// ==== 0011a3fc  DNSServiceRefSockFD  size=8

/* mdns::(anonymous namespace)::internal::MDNSImpl::DNSServiceRefSockFD(_DNSServiceRef_t*) */

void __thiscall
mdns::(anonymous_namespace)::internal::MDNSImpl::DNSServiceRefSockFD
          (MDNSImpl *this,_DNSServiceRef_t *param_1)

{
  ::DNSServiceRefSockFD(param_1);
  return;
}


// ==== 0011a404  DNSServiceProcessResult  size=8

/* mdns::(anonymous namespace)::internal::MDNSImpl::DNSServiceProcessResult(_DNSServiceRef_t*) */

void __thiscall
mdns::(anonymous_namespace)::internal::MDNSImpl::DNSServiceProcessResult
          (MDNSImpl *this,_DNSServiceRef_t *param_1)

{
  ::DNSServiceProcessResult(param_1);
  return;
}


// ==== 0011a40c  DNSServiceQueryRecord  size=40

/* mdns::(anonymous namespace)::internal::MDNSImpl::DNSServiceQueryRecord(_DNSServiceRef_t**,
   unsigned int, unsigned int, char const*, unsigned short, unsigned short, void
   (*)(_DNSServiceRef_t*, unsigned int, unsigned int, int, char const*, unsigned short, unsigned
   short, unsigned short, void const*, unsigned int, void*), void*) */

void __thiscall
mdns::(anonymous_namespace)::internal::MDNSImpl::DNSServiceQueryRecord
          (MDNSImpl *this,_DNSServiceRef_t **param_1,uint param_2,uint param_3,char *param_4,
          ushort param_5,ushort param_6,
          _func_void__DNSServiceRef_t_ptr_uint_uint_int_char_ptr_ushort_ushort_ushort_void_ptr_uint_void_ptr
          *param_7,void *param_8)

{
  ::DNSServiceQueryRecord(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0011a434  DNSServiceResolve  size=40

/* mdns::(anonymous namespace)::internal::MDNSImpl::DNSServiceResolve(_DNSServiceRef_t**, unsigned
   int, unsigned int, char const*, char const*, char const*, void (*)(_DNSServiceRef_t*, unsigned
   int, unsigned int, int, char const*, char const*, unsigned short, unsigned short, unsigned char
   const*, void*), void*) */

void __thiscall
mdns::(anonymous_namespace)::internal::MDNSImpl::DNSServiceResolve
          (MDNSImpl *this,_DNSServiceRef_t **param_1,uint param_2,uint param_3,char *param_4,
          char *param_5,char *param_6,
          _func_void__DNSServiceRef_t_ptr_uint_uint_int_char_ptr_char_ptr_ushort_ushort_uchar_ptr_void_ptr
          *param_7,void *param_8)

{
  ::DNSServiceResolve(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0011a45c  DNSServiceBrowse  size=32

/* mdns::(anonymous namespace)::internal::MDNSImpl::DNSServiceBrowse(_DNSServiceRef_t**, unsigned
   int, unsigned int, char const*, char const*, void (*)(_DNSServiceRef_t*, unsigned int, unsigned
   int, int, char const*, char const*, char const*, void*), void*) */

void __thiscall
mdns::(anonymous_namespace)::internal::MDNSImpl::DNSServiceBrowse
          (MDNSImpl *this,_DNSServiceRef_t **param_1,uint param_2,uint param_3,char *param_4,
          char *param_5,
          _func_void__DNSServiceRef_t_ptr_uint_uint_int_char_ptr_char_ptr_char_ptr_void_ptr *param_6
          ,void *param_7)

{
  ::DNSServiceBrowse(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 0011a47c  select  size=24

/* mdns::(anonymous namespace)::internal::MDNSImpl::select(int, fd_set*, fd_set*, fd_set*, timeval*)
    */

int __thiscall
mdns::(anonymous_namespace)::internal::MDNSImpl::select
          (MDNSImpl *this,int param_1,fd_set *param_2,fd_set *param_3,fd_set *param_4,
          timeval *param_5)

{
  int iVar1;
  
  iVar1 = ::select(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}


// ==== 0011a494  launchMdnsd  size=184

/* mdns::(anonymous namespace)::internal::MDNSImpl::launchMdnsd() */

bool mdns::(anonymous_namespace)::internal::MDNSImpl::launchMdnsd(void)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  ServiceManager aSStack_48 [8];
  undefined4 local_40;
  undefined2 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  __android_log_print(3,"xrspd","mdns: launching mdnsd");
  local_3c = 100;
  local_40 = 0x736e646d;
  ServiceManager::ServiceManager(aSStack_48);
  iVar3 = ServiceManager::start((char *)aSStack_48);
  pcVar1 = "mdns: mdnsd has been launched";
  if (iVar3 != 0) {
    pcVar1 = "mdns: failed to launch mdnsd";
  }
  __android_log_print(3,"xrspd",pcVar1);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return iVar3 == 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a54c  browserCallbackStatic  size=8

/* mdns::ResolverImpl::browserCallbackStatic(_DNSServiceRef_t*, unsigned int, unsigned int, int,
   char const*, char const*, char const*, void*) */

void mdns::ResolverImpl::browserCallbackStatic
               (_DNSServiceRef_t *param_1,uint param_2,uint param_3,int param_4,char *param_5,
               char *param_6,char *param_7,void *param_8)

{
  browserCallback((ResolverImpl *)param_8,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 0011a554  browserCallback  size=664

/* mdns::ResolverImpl::browserCallback(unsigned int, unsigned int, int, char const*, char const*,
   char const*) */

void __thiscall
mdns::ResolverImpl::browserCallback
          (ResolverImpl *this,uint param_1,uint param_2,int param_3,char *param_4,char *param_5,
          char *param_6)

{
  undefined *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  byte bVar4;
  long lVar5;
  undefined7 uVar6;
  ulong *puVar7;
  byte *pbVar8;
  string local_1a8 [16];
  void *local_198;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  mDNSServerInfo local_158 [8];
  byte local_150;
  undefined1 uStack_14f;
  undefined6 uStack_14e;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined1 *local_140;
  char acStack_120 [24];
  char acStack_108 [24];
  char acStack_f0 [52];
  uint local_bc;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  if (param_3 != 0) {
    __android_log_print(3,"xrspd","mdns: Bonjour browser error occurred: %u");
  }
  if (((param_4 == (char *)0x0) || (param_5 == (char *)0x0)) || (param_6 == (char *)0x0)) {
    __android_log_print(6,"xrspd",
                        "mdns: browserCallback has been called with an argument set to nullptr");
  }
  else {
    puVar1 = &UNK_00109bfa;
    if ((param_1 & 2) != 0) {
      puVar1 = &DAT_0010a6bf;
    }
    pcVar2 = "";
    if ((param_1 & 1) != 0) {
      pcVar2 = " (MORE)";
    }
    local_158[0] = (mDNSServerInfo)0x0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    memset(&local_150,0,0x90);
    local_90 = 0x3f800000;
    std::string::assign(acStack_120);
    std::string::assign(acStack_108);
    std::string::assign(acStack_f0);
    std::string::string<decltype(nullptr)>(local_1a8,param_4);
    puVar7 = (ulong *)std::string::append((char *)local_1a8);
    uStack_188 = puVar7[1];
    local_190 = *puVar7;
    local_180 = (void *)puVar7[2];
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7 = (ulong *)std::string::append((char *)&local_190);
    uStack_168 = puVar7[1];
    local_170 = *puVar7;
    local_160 = (void *)puVar7[2];
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    pbVar8 = (byte *)std::string::append((char *)&local_170);
    puVar3 = *(undefined1 **)(pbVar8 + 0x10);
    bVar4 = *pbVar8;
    uStack_80 = (undefined7)((ulong)*(undefined8 *)(pbVar8 + 8) >> 8);
    uStack_88 = (undefined7)*(undefined8 *)(pbVar8 + 1);
    local_81 = (undefined1)((ulong)*(undefined8 *)(pbVar8 + 1) >> 0x38);
    pbVar8[0] = 0;
    pbVar8[1] = 0;
    pbVar8[2] = 0;
    pbVar8[3] = 0;
    pbVar8[4] = 0;
    pbVar8[5] = 0;
    pbVar8[6] = 0;
    pbVar8[7] = 0;
    pbVar8[8] = 0;
    pbVar8[9] = 0;
    pbVar8[10] = 0;
    pbVar8[0xb] = 0;
    pbVar8[0xc] = 0;
    pbVar8[0xd] = 0;
    pbVar8[0xe] = 0;
    pbVar8[0xf] = 0;
    pbVar8[0x10] = 0;
    pbVar8[0x11] = 0;
    pbVar8[0x12] = 0;
    pbVar8[0x13] = 0;
    pbVar8[0x14] = 0;
    pbVar8[0x15] = 0;
    pbVar8[0x16] = 0;
    pbVar8[0x17] = 0;
    if ((local_150 & 1) != 0) {
      *local_140 = 0;
      uStack_148 = 0;
      uStack_147 = 0;
      if ((local_150 & 1) != 0) {
        operator_delete(local_140);
      }
    }
    uVar6 = uStack_88;
    uStack_88 = 0;
    uStack_14f = (undefined1)uVar6;
    uStack_14e = (undefined6)((uint7)uVar6 >> 8);
    uStack_148 = local_81;
    uStack_147 = uStack_80;
    local_81 = 0;
    uStack_80 = 0;
    local_150 = bVar4;
    local_140 = puVar3;
    if ((local_170 & 1) != 0) {
      operator_delete(local_160);
    }
    if ((local_190 & 1) != 0) {
      operator_delete(local_180);
    }
    if (((byte)local_1a8[0] & 1) != 0) {
      operator_delete(local_198);
    }
    local_158[0] = SUB41((param_1 & 2) >> 1,0);
    local_bc = param_2;
    __android_log_print(3,"xrspd","mdns: %s %s %s %s on interface %u %s",puVar1,param_4,param_5,
                        param_6,param_2,pcVar2);
    updateServerInfo(this,local_158);
    mDNSServerInfo::~mDNSServerInfo(local_158);
  }
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011a7ec  updateServerInfo  size=424

/* mdns::ResolverImpl::updateServerInfo(mdns::ResolverImpl::mDNSServerInfo&) */

void __thiscall mdns::ResolverImpl::updateServerInfo(ResolverImpl *this,mDNSServerInfo *param_1)

{
  mDNSServerInfo *pmVar1;
  mDNSServerInfo *pmVar2;
  mDNSServerInfo *pmVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  char *pcVar9;
  mDNSServerInfo *pmVar10;
  undefined8 local_58;
  _DNSServiceRef_t *local_50;
  ResolverImpl *local_48;
  mDNSServerInfo *pmStack_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_48 = this;
  pmStack_40 = param_1;
  if (*param_1 != (mDNSServerInfo)0x0) {
    pmVar10 = param_1 + 9;
    if (((byte)param_1[8] & 1) != 0) {
      pmVar10 = *(mDNSServerInfo **)(param_1 + 0x18);
    }
    __android_log_print(3,"xrspd","mdns: scheduling to resolve %s",pmVar10);
    local_50 = (_DNSServiceRef_t *)0x0;
    plVar7 = (long *)(anonymous_namespace)::api();
    pmVar10 = param_1 + 0x39;
    pmVar1 = pmVar10;
    if (((byte)param_1[0x38] & 1) != 0) {
      pmVar1 = *(mDNSServerInfo **)(param_1 + 0x48);
    }
    pmVar2 = param_1 + 0x51;
    if (((byte)param_1[0x50] & 1) != 0) {
      pmVar2 = *(mDNSServerInfo **)(param_1 + 0x60);
    }
    pmVar3 = param_1 + 0x69;
    if (((byte)param_1[0x68] & 1) != 0) {
      pmVar3 = *(mDNSServerInfo **)(param_1 + 0x78);
    }
    iVar6 = (**(code **)(*plVar7 + 0x30))
                      (plVar7,&local_50,0,*(undefined4 *)(param_1 + 0x9c),pmVar1,pmVar2,pmVar3,
                       resolvedCallbackStatic,&local_48);
    if (iVar6 == 0) {
      local_58 = 10000;
      uVar8 = readMessage(this,local_50,(duration *)&local_58);
      if ((uVar8 & 1) == 0) {
        if (((byte)param_1[0x38] & 1) != 0) {
          pmVar10 = *(mDNSServerInfo **)(param_1 + 0x48);
        }
        pcVar9 = 
        "mdns: DNSServiceProcessResult failed with %d, failed to resolve the network address for %s"
        ;
        iVar6 = 0;
        goto LAB_0011a934;
      }
      bVar5 = false;
    }
    else {
      if (((byte)param_1[0x38] & 1) != 0) {
        pmVar10 = *(mDNSServerInfo **)(param_1 + 0x48);
      }
      pcVar9 = 
      "mdns: DNSServiceResolve failed with %d, failed to resolve the network address for %s";
LAB_0011a934:
      __android_log_print(6,"xrspd",pcVar9,iVar6,pmVar10);
      bVar5 = true;
    }
    if (local_50 != (_DNSServiceRef_t *)0x0) {
      plVar7 = (long *)(anonymous_namespace)::api();
      (**(code **)(*plVar7 + 0x10))(plVar7,local_50);
      local_50 = (_DNSServiceRef_t *)0x0;
    }
    if (bVar5) goto LAB_0011a96c;
  }
  record(this,param_1);
LAB_0011a96c:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a994  ~mDNSServerInfo  size=140

/* mdns::ResolverImpl::mDNSServerInfo::~mDNSServerInfo() */

void __thiscall mdns::ResolverImpl::mDNSServerInfo::~mDNSServerInfo(mDNSServerInfo *this)

{
  FUN_0011d2ac(this + 0xa8);
  if (((byte)this[0x80] & 1) != 0) {
    operator_delete(*(void **)(this + 0x90));
  }
  if (((byte)this[0x68] & 1) != 0) {
    operator_delete(*(void **)(this + 0x78));
  }
  if (((byte)this[0x50] & 1) != 0) {
    operator_delete(*(void **)(this + 0x60));
  }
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


// ==== 0011aa20  resolvedCallbackStatic  size=612

/* mdns::ResolverImpl::resolvedCallbackStatic(_DNSServiceRef_t*, unsigned int, unsigned int, int,
   char const*, char const*, unsigned short, unsigned short, unsigned char const*, void*) */

void mdns::ResolverImpl::resolvedCallbackStatic
               (_DNSServiceRef_t *param_1,uint param_2,uint param_3,int param_4,char *param_5,
               char *param_6,ushort param_7,ushort param_8,uchar *param_9,void *param_10)

{
  long lVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  char *pcVar5;
  char *pcVar6;
  size_t __n;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  string local_b0 [16];
  void *local_a0;
  string local_98 [16];
  void *local_88;
  ulong local_80;
  size_t local_78;
  char *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_4 == 0) {
    if (param_8 != 0) {
      uVar10 = 0;
      pcVar7 = (char *)((ulong)&local_80 | 1);
      do {
        bVar3 = param_9[uVar10];
        uVar8 = (ulong)bVar3;
        lVar1 = uVar10 + 1;
        uVar10 = lVar1 + uVar8;
        if (param_8 < uVar10) {
          __android_log_print(5,"xrspd","mdns: Invalid txt record");
          break;
        }
        local_78 = 0;
        local_70 = (char *)0x0;
        local_80 = 0;
        if (bVar3 < 0x17) {
          local_80 = (ulong)(byte)(bVar3 << 1);
          pcVar5 = pcVar7;
          if (bVar3 != 0) goto LAB_0011aaec;
        }
        else {
          uVar9 = (ulong)(bVar3 + 0x10) & 0x1f0;
          pcVar5 = (char *)operator_new(uVar9);
          local_80 = uVar9 | 1;
          local_78 = uVar8;
          local_70 = pcVar5;
LAB_0011aaec:
          memcpy(pcVar5,param_9 + lVar1,uVar8);
        }
        pcVar5[uVar8] = '\0';
        pcVar5 = pcVar7;
        __n = local_80 >> 1 & 0x7f;
        if ((local_80 & 1) != 0) {
          pcVar5 = local_70;
          __n = local_78;
        }
        if (0 < (long)__n) {
          pcVar2 = pcVar5 + __n;
          pcVar6 = pcVar5;
          while (pcVar6 = (char *)memchr(pcVar6,0x3d,__n), pcVar6 != (char *)0x0) {
            if (*pcVar6 == '=') {
              if ((pcVar6 != pcVar2) &&
                 (uVar8 = (long)pcVar6 - (long)pcVar5, uVar8 != 0xffffffffffffffff)) {
                std::string::string(local_98,(string *)&local_80,0,uVar8,(allocator *)&local_80);
                std::string::string(local_b0,(string *)&local_80,uVar8 + 1,0xffffffffffffffff,
                                    (allocator *)&local_80);
                FUN_0011bbb8(*(long *)((long)param_10 + 8) + 0xa8,local_98,local_98,local_b0);
                if (((byte)local_b0[0] & 1) != 0) {
                  operator_delete(local_a0);
                }
                if (((byte)local_98[0] & 1) != 0) {
                  operator_delete(local_88);
                }
                goto LAB_0011abf0;
              }
              break;
            }
            pcVar6 = pcVar6 + 1;
            __n = (long)pcVar2 - (long)pcVar6;
            if ((long)__n < 1) break;
          }
        }
        FUN_0011b090(*(long *)((long)param_10 + 8) + 0xa8,&local_80,&local_80,&DAT_0010c24a);
LAB_0011abf0:
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
      } while (uVar10 < param_8);
    }
    std::string::assign((char *)(*(long *)((long)param_10 + 8) + 0x20));
    *(ushort *)(*(long *)((long)param_10 + 8) + 0x98) = param_7 >> 8 | param_7 << 8;
                    /* WARNING: Load size is inaccurate */
    queryIP(*param_10,*(mDNSServerInfo **)((long)param_10 + 8));
  }
  else {
    __android_log_print(6,"xrspd","mdns: DNSServiceResolveCallback failed with %d");
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ac84  readMessage  size=484

/* mdns::ResolverImpl::readMessage(_DNSServiceRef_t*, std::chrono::duration<long long,
   std::ratio<1l, 1000l> > const&) */

void __thiscall
mdns::ResolverImpl::readMessage(ResolverImpl *this,_DNSServiceRef_t *param_1,duration *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  long local_e8;
  long lStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)(anonymous_namespace)::api();
  uVar2 = (**(code **)(*plVar4 + 0x18))(plVar4,param_1);
  if (uVar2 < 0x401) {
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    __FD_SET_chk(uVar2,&local_d0,0x80);
    local_e8 = *(long *)param_2 / 1000;
    lStack_e0 = (*(long *)param_2 * 1000) % 1000000;
    plVar4 = (long *)(anonymous_namespace)::api();
    iVar3 = (**(code **)(*plVar4 + 0x40))(plVar4,uVar2 + 1,&local_d0,0,0,&local_e8);
    if (0 < iVar3) {
      iVar3 = __FD_ISSET_chk(uVar2,&local_d0,0x80);
      if (iVar3 == 0) {
        __android_log_print(5,"xrspd","mdns: Unexpected return from select on lookup");
      }
      else {
        plVar4 = (long *)(anonymous_namespace)::api();
        iVar3 = (**(code **)(*plVar4 + 0x20))(plVar4,param_1);
        if (iVar3 == 0) {
          uVar5 = 1;
          goto LAB_0011ae34;
        }
        if (iVar3 == -0x10005) {
          __android_log_print(6,"xrspd",
                              "mdns: mdnsd seems to have died, scheduling restart of mdns::Resolver"
                             );
          restart(this);
          local_d8 = 1000000000;
          std::this_thread::sleep_for((duration *)&local_d8);
        }
      }
    }
  }
  else {
    __android_log_print(6,"xrspd","mdns: mdnsd returned an invalid fd %i, scheduling restart",uVar2)
    ;
    restart(this);
  }
  uVar5 = 0;
LAB_0011ae34:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0011ae68  record  size=384

/* mdns::ResolverImpl::record(mdns::ResolverImpl::mDNSServerInfo const&) */

void __thiscall mdns::ResolverImpl::record(ResolverImpl *this,mDNSServerInfo *param_1)

{
  string *psVar1;
  void *pvVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  string *local_78 [2];
  void *local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  mDNSServerInfo::toString();
  pvVar2 = (void *)((ulong)local_78 | 1);
  if (((ulong)local_78[0] & 1) != 0) {
    pvVar2 = local_68;
  }
  __android_log_print(3,"xrspd","mdns: Updating record for: %s",pvVar2);
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  std::recursive_mutex::lock();
  psVar1 = (string *)(param_1 + 0x38);
  local_78[0] = psVar1;
  lVar5 = FUN_0011c4cc(this + 0xb0,psVar1,&DAT_0010cbc0,local_78,auStack_60);
  *(mDNSServerInfo *)(lVar5 + 0x30) = *param_1;
  std::string::operator=((string *)(lVar5 + 0x38),(string *)(param_1 + 8));
  std::string::operator=((string *)(lVar5 + 0x50),(string *)(param_1 + 0x20));
  std::string::operator=((string *)(lVar5 + 0x68),psVar1);
  std::string::operator=((string *)(lVar5 + 0x80),(string *)(param_1 + 0x50));
  std::string::operator=((string *)(lVar5 + 0x98),(string *)(param_1 + 0x68));
  std::string::operator=((string *)(lVar5 + 0xb0),(string *)(param_1 + 0x80));
  uVar3 = *(undefined2 *)(param_1 + 0xa0);
  *(undefined8 *)(lVar5 + 200) = *(undefined8 *)(param_1 + 0x98);
  *(undefined2 *)(lVar5 + 0xd0) = uVar3;
  if ((mDNSServerInfo *)(lVar5 + 0x30) != param_1) {
    *(undefined4 *)(lVar5 + 0xf8) = *(undefined4 *)(param_1 + 200);
    FUN_0011c81c(lVar5 + 0xd8,*(undefined8 *)(param_1 + 0xb8),0);
  }
  notifyUnprotected(this,psVar1,(mDNSEntry *)(lVar5 + 0x28));
  std::recursive_mutex::unlock();
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011afe8  queryIP  size=168

/* mdns::ResolverImpl::queryIP(mdns::ResolverImpl::mDNSServerInfo&) */

void __thiscall mdns::ResolverImpl::queryIP(ResolverImpl *this,mDNSServerInfo *param_1)

{
  mDNSServerInfo *pmVar1;
  ulong uVar2;
  
  uVar2 = queryRecord(this,param_1,1);
  if ((uVar2 & 1) == 0) {
    pmVar1 = param_1 + 0x21;
    if (((byte)param_1[0x20] & 1) != 0) {
      pmVar1 = *(mDNSServerInfo **)(param_1 + 0x30);
    }
    __android_log_print(5,"xrspd","mdns: Failed to query IPv4 for %s, trying to query IPv6",pmVar1);
    uVar2 = queryRecord(this,param_1,0x1c);
    if ((uVar2 & 1) == 0) {
      pmVar1 = param_1 + 0x21;
      if (((byte)param_1[0x20] & 1) != 0) {
        pmVar1 = *(mDNSServerInfo **)(param_1 + 0x30);
      }
      __android_log_print(6,"xrspd","mdns: Failed to query IPv6 for %s",pmVar1);
      return;
    }
  }
  return;
}


// ==== 0011b090  FUN_0011b090  size=788

long * FUN_0011b090(long *param_1,byte *param_2,string *param_3,char *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  void *__s1;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x28;
  undefined2 uVar15;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar7 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_80,pbVar2,uVar7);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar8,1);
    uVar12 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar15) & 0xffffffff;
    if (uVar12 < 2) {
      unaff_x28 = uVar14 - 1 & uVar7;
    }
    else {
      unaff_x28 = uVar7;
      if (uVar14 <= uVar7) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar7 / uVar14;
        }
        unaff_x28 = uVar7 - uVar10 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x28 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      __n = (ulong)(*param_2 >> 1);
      pbVar2 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
        pbVar2 = *(byte **)(param_2 + 0x10);
      }
      do {
        uVar10 = plVar13[1];
        if (uVar10 != uVar7) {
          if (uVar12 < 2) {
            uVar10 = uVar10 & uVar14 - 1;
          }
          else if (uVar14 <= uVar10) {
            uVar4 = 0;
            if (uVar14 != 0) {
              uVar4 = uVar10 / uVar14;
            }
            uVar10 = uVar10 - uVar4 * uVar14;
          }
          if (uVar10 != unaff_x28) break;
        }
        bVar3 = *(byte *)(plVar13 + 2);
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = plVar13[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar13[4];
          if ((bVar3 & 1) == 0) {
            __s1 = (void *)((long)plVar13 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n != 0) {
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_0011b2d8;
              }
              goto LAB_0011b214;
            }
          }
          else if (__n != 0) {
            uVar6 = memcmp(__s1,pbVar2,__n);
            __s1 = (void *)(ulong)uVar6;
            if (uVar6 != 0) goto LAB_0011b214;
          }
LAB_0011b2d8:
          uVar8 = 0;
          goto LAB_0011b36c;
        }
LAB_0011b214:
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
    }
  }
  plVar13 = (long *)operator_new(0x40);
  local_80 = plVar13;
  plStack_78 = param_1 + 2;
  std::string::string((string *)(plVar13 + 2),param_3);
  __s1 = (void *)std::string::string<decltype(nullptr)>((string *)(plVar13 + 5),param_4);
  local_70 = 1;
  *plVar13 = 0;
  plVar13[1] = uVar7;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar12 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
    __s1 = (void *)FUN_0011b3a4(param_1,uVar12);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x28 = uVar14 - 1 & uVar7;
    }
    else {
      unaff_x28 = uVar7;
      if (uVar14 <= uVar7) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar7 / uVar14;
        }
        unaff_x28 = uVar7 - uVar12 * uVar14;
      }
    }
  }
  plVar11 = *(long **)(*param_1 + unaff_x28 * 8);
  if (plVar11 == (long *)0x0) {
    *plVar13 = param_1[2];
    param_1[2] = (long)plVar13;
    *(long **)(*param_1 + unaff_x28 * 8) = param_1 + 2;
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar7 = uVar7 & uVar14 - 1;
      }
      else if (uVar14 <= uVar7) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar7 / uVar14;
        }
        uVar7 = uVar7 - uVar12 * uVar14;
      }
      *(long **)(*param_1 + uVar7 * 8) = local_80;
    }
  }
  else {
    *plVar13 = *plVar11;
    *plVar11 = (long)plVar13;
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
  plVar13 = local_80;
LAB_0011b36c:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar8);
  }
  return plVar13;
}


// ==== 0011b3a4  FUN_0011b3a4  size=228

void FUN_0011b3a4(long param_1,ulong param_2)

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
  uVar2 = *(ulong *)(param_1 + 8);
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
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
      if (uVar1 < uVar2) goto LAB_0011b468;
    }
    return;
  }
LAB_0011b468:
  FUN_0011b91c(param_1,param_2);
  return;
}


// ==== 0011b488  operator()  size=536

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::TEMPNAMEPLACEHOLDERVALUE(void const*, unsigned
   long) */

long __thiscall
std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
          (__murmur2_or_cityhash<unsigned_long,64ul> *this,void *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
  if (0x20 < param_2) {
    if (param_2 < 0x41) {
      lVar3 = __hash_len_33_to_64((char *)param_1,param_2);
      return lVar3;
    }
    lVar14 = *(long *)((long)param_1 + (param_2 - 0x30));
    lVar2 = *(long *)((long)param_1 + (param_2 - 0x28));
    lVar15 = *(long *)((long)param_1 + (param_2 - 0x38));
    uVar13 = *(ulong *)((long)param_1 + (param_2 - 0x18));
    lVar6 = *(long *)((long)param_1 + (param_2 - 0x10));
    lVar3 = *(long *)((long)param_1 + (param_2 - 0x40)) + param_2;
    uVar4 = (uVar13 ^ lVar14 + param_2) * -0x622015f714c7d297;
    uVar9 = lVar3 + lVar15 + lVar14;
    lVar7 = *(long *)((long)param_1 + (param_2 - 8));
    uVar11 = lVar15 + lVar6;
    lVar14 = uVar11 + *(long *)((long)param_1 + (param_2 - 0x20)) + -0x4b6d499041670d8d;
    uVar10 = lVar14 + uVar13 + lVar6;
    uVar12 = lVar14 + lVar2 + lVar7;
                    /* WARNING: Load size is inaccurate */
    plVar5 = (long *)((long)param_1 + 0x20);
    lVar15 = *param_1;
    uVar8 = uVar10 + lVar7;
    uVar10 = (uVar10 >> 0x2c | uVar10 * 0x100000) + lVar14 + (uVar12 >> 0x15 | uVar12 << 0x2b);
    uVar12 = uVar9 + lVar2;
    lVar14 = lVar15 + lVar2 * -0x4b6d499041670d8d;
    uVar13 = (uVar4 ^ uVar13 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
    uVar4 = (uVar13 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
    uVar13 = lVar2 + lVar3 + uVar4;
    uVar9 = (uVar9 >> 0x2c | uVar9 * 0x100000) + lVar3 + (uVar13 >> 0x15 | uVar13 << 0x2b);
    lVar3 = -(param_2 - 1 & 0xffffffffffffffc0);
    while( true ) {
      lVar3 = lVar3 + 0x40;
      lVar15 = lVar15 + uVar9 * -0x4b6d499041670d8d;
      lVar2 = lVar14 + uVar12 + uVar11;
      lVar14 = (uVar4 + uVar8 >> 0x21 | (uVar4 + uVar8) * 0x80000000) * -0x4b6d499041670d8d;
      lVar6 = lVar14 + uVar10 + *plVar5;
      uVar9 = uVar11 + uVar9 + plVar5[2];
      uVar11 = plVar5[1] + uVar12 + (uVar9 >> 0x2a | uVar9 * 0x400000) * -0x4b6d499041670d8d;
      lVar7 = lVar15 + uVar8;
      uVar13 = lVar6 + plVar5[1] + plVar5[2];
      uVar9 = lVar2 + plVar5[-3];
      uVar1 = lVar15 + plVar5[-3] + plVar5[-2];
      uVar12 = uVar1 + plVar5[-1];
      uVar4 = (uVar9 >> 0x25 | uVar9 * 0x8000000) * -0x4b6d499041670d8d ^ uVar10;
      uVar8 = uVar13 + plVar5[3];
      uVar9 = lVar7 + plVar5[-1] + uVar4;
      uVar10 = uVar11 + plVar5[-2] + lVar6 + plVar5[3];
      uVar9 = (uVar1 >> 0x2c | uVar1 * 0x100000) + lVar15 + (uVar9 >> 0x15 | uVar9 << 0x2b);
      uVar10 = (uVar13 >> 0x2c | uVar13 * 0x100000) + lVar6 + (uVar10 >> 0x15 | uVar10 << 0x2b);
      if (lVar3 == 0) break;
      lVar15 = plVar5[4];
      plVar5 = plVar5 + 8;
    }
    uVar13 = (uVar8 ^ uVar12) * -0x622015f714c7d297;
    uVar12 = (uVar10 ^ uVar9) * -0x622015f714c7d297;
    uVar9 = (uVar13 ^ uVar8 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
    uVar10 = (uVar12 ^ uVar10 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar10 = lVar14 + (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = (uVar10 ^ uVar4 + (uVar11 ^ uVar11 >> 0x2f) * -0x4b6d499041670d8d +
                      (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar9 = (uVar9 ^ uVar10 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
    return (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
  }
  if (param_2 < 0x11) {
    lVar3 = __hash_len_0_to_16((char *)param_1,param_2);
    return lVar3;
  }
  lVar3 = __hash_len_17_to_32((char *)param_1,param_2);
  return lVar3;
}


// ==== 0011b6a0  __hash_len_0_to_16  size=260

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_0_to_16(char const*, unsigned long)
    */

ulong std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16
                (char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  if (8 < param_2) {
    uVar1 = *(ulong *)(param_1 + (param_2 - 8)) + param_2;
    uVar2 = uVar1 << ((ulong)(uint)-(int)param_2 & 0x3f) | uVar1 >> (param_2 & 0x3f);
    uVar1 = (uVar2 ^ *(ulong *)param_1) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar2 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297 ^ *(ulong *)(param_1 + (param_2 - 8));
  }
  if (3 < param_2) {
    uVar1 = ((uint)(*(int *)param_1 << 3) + param_2 ^ (ulong)*(uint *)(param_1 + (param_2 - 4))) *
            -0x622015f714c7d297;
    uVar1 = (uVar1 ^ *(uint *)(param_1 + (param_2 - 4)) ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  }
  uVar1 = 0x9ae16a3b2f90404f;
  if (param_2 != 0) {
    uVar1 = (ulong)((int)param_2 + (uint)(byte)param_1[param_2 - 1] * 4) * -0x36b62838af619aa9 ^
            (ulong)CONCAT11(param_1[param_2 >> 1],*param_1) * -0x651e95c4d06fbfb1;
    uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
  return uVar1;
}


// ==== 0011b7a4  __hash_len_17_to_32  size=184

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_17_to_32(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32
               (char *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(param_1 + (param_2 - 8));
  uVar2 = *(ulong *)(param_1 + 8) ^ 0xc949d7c7509e6557;
  uVar3 = *(long *)param_1 * -0x4b6d499041670d8d - *(ulong *)(param_1 + 8);
  uVar2 = *(long *)param_1 * -0x4b6d499041670d8d + param_2 + lVar1 * 0x651e95c4d06fbfb1 +
          (uVar2 >> 0x14 | uVar2 << 0x2c);
  uVar3 = (uVar2 ^ (uVar3 >> 0x2b | uVar3 * 0x200000) +
                   *(long *)(param_1 + (param_2 - 0x10)) * -0x3c5a37a36834ced9 +
                   (lVar1 * -0x41befec400000000 | (ulong)(lVar1 * -0x651e95c4d06fbfb1) >> 0x1e)) *
          -0x622015f714c7d297;
  uVar2 = (uVar3 ^ uVar2 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  return (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 0011b85c  __hash_len_33_to_64  size=192

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_33_to_64(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64
               (char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar7 = *(long *)(param_1 + 0x18);
  uVar9 = *(long *)param_1 + (*(long *)(param_1 + (param_2 - 0x10)) + param_2) * -0x3c5a37a36834ced9
  ;
  uVar8 = uVar9 + *(long *)(param_1 + 8);
  uVar1 = *(long *)(param_1 + (param_2 - 0x20)) + *(long *)(param_1 + 0x10);
  uVar2 = uVar8 + *(long *)(param_1 + 0x10);
  uVar3 = *(long *)(param_1 + (param_2 - 8)) + lVar7 + uVar1;
  uVar4 = *(long *)(param_1 + (param_2 - 0x18)) + uVar1;
  uVar5 = uVar4 + *(long *)(param_1 + (param_2 - 0x10));
  lVar6 = (uVar8 >> 7 | uVar8 << 0x39) + (uVar9 >> 0x25 | uVar9 * 0x8000000) +
          (uVar9 + lVar7 >> 0x34 | (uVar9 + lVar7) * 0x1000) + (uVar2 >> 0x1f | uVar2 << 0x21);
  uVar8 = (uVar5 + *(long *)(param_1 + (param_2 - 8)) + lVar7 + lVar6) * -0x3c5a37a36834ced9 +
          (uVar2 + lVar7 + (uVar1 >> 0x25 | uVar1 * 0x8000000) + (uVar4 >> 7 | uVar4 << 0x39) +
           (uVar3 >> 0x34 | uVar3 * 0x1000) + (uVar5 >> 0x1f | uVar5 << 0x21)) * -0x651e95c4d06fbfb1
  ;
  uVar8 = lVar6 + (uVar8 ^ uVar8 >> 0x2f) * -0x3c5a37a36834ced9;
  return (uVar8 ^ uVar8 >> 0x2f) * -0x651e95c4d06fbfb1;
}


// ==== 0011b91c  FUN_0011b91c  size=600

void FUN_0011b91c(long *param_1,ulong param_2)

{
  size_t __n;
  char *__s1;
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  ulong uVar4;
  char *pcVar5;
  size_t sVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  ulong uVar10;
  long *plVar11;
  char *__s2;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  ulong uVar17;
  undefined2 uVar18;
  undefined8 uVar19;
  
  if (param_2 == 0) {
    pvVar8 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar8 = operator_new(param_2 << 3);
    pvVar9 = (void *)*param_1;
    *param_1 = (long)pvVar8;
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    uVar10 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar10 * 8) = 0;
      uVar10 = uVar10 + 1;
    } while (param_2 != uVar10);
    plVar14 = (long *)param_1[2];
    if (plVar14 != (long *)0x0) {
      uVar10 = plVar14[1];
      uVar19 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar18 = NEON_uaddlv(uVar19,1);
      uVar12 = CONCAT62((int6)((ulong)uVar19 >> 0x10),uVar18) & 0xffffffff;
      if (uVar12 < 2) {
        uVar10 = uVar10 & param_2 - 1;
      }
      else if (param_2 <= uVar10) {
        uVar17 = 0;
        if (param_2 != 0) {
          uVar17 = uVar10 / param_2;
        }
        uVar10 = uVar10 - uVar17 * param_2;
      }
      *(long **)(*param_1 + uVar10 * 8) = param_1 + 2;
      if ((long *)*plVar14 != (long *)0x0) {
        plVar15 = (long *)*plVar14;
        do {
          uVar17 = plVar15[1];
          if (uVar12 < 2) {
            uVar17 = uVar17 & param_2 - 1;
          }
          else if (param_2 <= uVar17) {
            uVar4 = 0;
            if (param_2 != 0) {
              uVar4 = uVar17 / param_2;
            }
            uVar17 = uVar17 - uVar4 * param_2;
          }
          if (uVar17 != uVar10) {
            if (*(long *)(*param_1 + uVar17 * 8) == 0) {
              *(long **)(*param_1 + uVar17 * 8) = plVar14;
              uVar10 = uVar17;
            }
            else {
              plVar16 = (long *)*plVar15;
              plVar13 = plVar15;
              if (plVar16 != (long *)0x0) {
                bVar2 = *(byte *)(plVar15 + 2);
                __n = (ulong)(bVar2 >> 1);
                if ((bVar2 & 1) != 0) {
                  __n = plVar15[3];
                }
                do {
                  plVar11 = plVar16;
                  bVar1 = *(byte *)(plVar11 + 2);
                  sVar3 = (ulong)(bVar1 >> 1);
                  if ((bVar1 & 1) != 0) {
                    sVar3 = plVar11[3];
                  }
                  if (__n != sVar3) break;
                  __s2 = (char *)plVar11[4];
                  __s1 = (char *)((long)plVar15 + 0x11);
                  if ((bVar2 & 1) != 0) {
                    __s1 = (char *)plVar15[4];
                  }
                  if ((bVar1 & 1) == 0) {
                    __s2 = (char *)((long)plVar11 + 0x11);
                  }
                  pcVar5 = (char *)((long)plVar15 + 0x11);
                  sVar3 = (ulong)(bVar2 >> 1);
                  sVar6 = __n;
                  if ((bVar2 & 1) == 0) {
                    while (sVar6 != 0) {
                      if (*pcVar5 != *__s2) goto LAB_0011bb14;
                      __s2 = __s2 + 1;
                      sVar3 = sVar3 - 1;
                      pcVar5 = pcVar5 + 1;
                      sVar6 = sVar3;
                    }
                  }
                  else if ((__n != 0) && (iVar7 = memcmp(__s1,__s2,__n), iVar7 != 0)) break;
                  plVar16 = (long *)*plVar11;
                  plVar13 = plVar11;
                } while ((long *)*plVar11 != (long *)0x0);
              }
LAB_0011bb14:
              *plVar14 = *plVar13;
              *plVar13 = **(long **)(*param_1 + uVar17 * 8);
              **(undefined8 **)(*param_1 + uVar17 * 8) = plVar15;
              plVar15 = plVar14;
            }
          }
          plVar16 = (long *)*plVar15;
          plVar14 = plVar15;
          plVar15 = plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0011bb74  __destroy<std::pair<std::string_const,std::string>>  size=68

/* void std::allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<std::string,
   std::string >, void*> > >::__destroy<std::pair<std::string const, std::string >
   >(std::integral_constant<bool, false>,
   std::allocator<std::__hash_node<std::__hash_value_type<std::string, std::string >, void*> >&,
   std::pair<std::string const, std::string >*) */

void std::
     allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<std::string,std::string>,void*>>>
     ::__destroy<std::pair<std::string_const,std::string>>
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


// ==== 0011bbb8  FUN_0011bbb8  size=788

long * FUN_0011bbb8(long *param_1,byte *param_2,string *param_3,string *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  void *__s1;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x28;
  undefined2 uVar15;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar7 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_80,pbVar2,uVar7);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar8,1);
    uVar12 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar15) & 0xffffffff;
    if (uVar12 < 2) {
      unaff_x28 = uVar14 - 1 & uVar7;
    }
    else {
      unaff_x28 = uVar7;
      if (uVar14 <= uVar7) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar7 / uVar14;
        }
        unaff_x28 = uVar7 - uVar10 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x28 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      __n = (ulong)(*param_2 >> 1);
      pbVar2 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
        pbVar2 = *(byte **)(param_2 + 0x10);
      }
      do {
        uVar10 = plVar13[1];
        if (uVar10 != uVar7) {
          if (uVar12 < 2) {
            uVar10 = uVar10 & uVar14 - 1;
          }
          else if (uVar14 <= uVar10) {
            uVar4 = 0;
            if (uVar14 != 0) {
              uVar4 = uVar10 / uVar14;
            }
            uVar10 = uVar10 - uVar4 * uVar14;
          }
          if (uVar10 != unaff_x28) break;
        }
        bVar3 = *(byte *)(plVar13 + 2);
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = plVar13[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar13[4];
          if ((bVar3 & 1) == 0) {
            __s1 = (void *)((long)plVar13 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n != 0) {
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_0011be00;
              }
              goto LAB_0011bd3c;
            }
          }
          else if (__n != 0) {
            uVar6 = memcmp(__s1,pbVar2,__n);
            __s1 = (void *)(ulong)uVar6;
            if (uVar6 != 0) goto LAB_0011bd3c;
          }
LAB_0011be00:
          uVar8 = 0;
          goto LAB_0011be94;
        }
LAB_0011bd3c:
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
    }
  }
  plVar13 = (long *)operator_new(0x40);
  local_80 = plVar13;
  plStack_78 = param_1 + 2;
  std::string::string((string *)(plVar13 + 2),param_3);
  __s1 = (void *)std::string::string((string *)(plVar13 + 5),param_4);
  local_70 = 1;
  *plVar13 = 0;
  plVar13[1] = uVar7;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar12 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
    __s1 = (void *)FUN_0011b3a4(param_1,uVar12);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x28 = uVar14 - 1 & uVar7;
    }
    else {
      unaff_x28 = uVar7;
      if (uVar14 <= uVar7) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar7 / uVar14;
        }
        unaff_x28 = uVar7 - uVar12 * uVar14;
      }
    }
  }
  plVar11 = *(long **)(*param_1 + unaff_x28 * 8);
  if (plVar11 == (long *)0x0) {
    *plVar13 = param_1[2];
    param_1[2] = (long)plVar13;
    *(long **)(*param_1 + unaff_x28 * 8) = param_1 + 2;
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar7 = uVar7 & uVar14 - 1;
      }
      else if (uVar14 <= uVar7) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar7 / uVar14;
        }
        uVar7 = uVar7 - uVar12 * uVar14;
      }
      *(long **)(*param_1 + uVar7 * 8) = local_80;
    }
  }
  else {
    *plVar13 = *plVar11;
    *plVar11 = (long)plVar13;
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
  plVar13 = local_80;
LAB_0011be94:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar8);
  }
  return plVar13;
}


// ==== 0011becc  queryRecord  size=260

/* mdns::ResolverImpl::queryRecord(mdns::ResolverImpl::mDNSServerInfo&, unsigned short) */

uint __thiscall
mdns::ResolverImpl::queryRecord(ResolverImpl *this,mDNSServerInfo *param_1,ushort param_2)

{
  mDNSServerInfo *pmVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  undefined8 local_48;
  _DNSServiceRef_t *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_40 = (_DNSServiceRef_t *)0x0;
  plVar5 = (long *)(anonymous_namespace)::api();
  pmVar1 = param_1 + 0x21;
  if (((byte)param_1[0x20] & 1) != 0) {
    pmVar1 = *(mDNSServerInfo **)(param_1 + 0x30);
  }
  iVar3 = (**(code **)(*plVar5 + 0x28))
                    (plVar5,&local_40,0,*(undefined4 *)(param_1 + 0x9c),pmVar1,param_2,1,
                     recordQueriedCallbackStatic,param_1);
  if (iVar3 == 0) {
    local_48 = 10000;
    uVar4 = readMessage(this,local_40,(duration *)&local_48);
  }
  else {
    __android_log_print(6,"xrspd","mdns: queryRecord: DNSServiceQueryRecord failed with %d",iVar3);
    uVar4 = 0;
  }
  if (local_40 != (_DNSServiceRef_t *)0x0) {
    plVar5 = (long *)(anonymous_namespace)::api();
    (**(code **)(*plVar5 + 0x10))(plVar5,local_40);
    local_40 = (_DNSServiceRef_t *)0x0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bfd0  recordQueriedCallbackStatic  size=256

/* mdns::ResolverImpl::recordQueriedCallbackStatic(_DNSServiceRef_t*, unsigned int, unsigned int,
   int, char const*, unsigned short, unsigned short, unsigned short, void const*, unsigned int,
   void*) */

void mdns::ResolverImpl::recordQueriedCallbackStatic
               (_DNSServiceRef_t *param_1,uint param_2,uint param_3,int param_4,char *param_5,
               ushort param_6,ushort param_7,ushort param_8,void *param_9,uint param_10,
               void *param_11)

{
  long lVar1;
  int __af;
  char *pcVar2;
  char acStack_68 [64];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_4 != 0) {
    __android_log_print(6,"xrspd","mdns: DNSServiceQueryRecordCallback failed with %d");
    goto LAB_0011c0ac;
  }
  if (param_6 == 0x1c) {
    if (param_8 == 0x10) {
      __af = 10;
LAB_0011c054:
      inet_ntop(__af,param_9,acStack_68,0x40);
      std::string::assign((char *)((long)param_11 + 0x80));
      goto LAB_0011c0ac;
    }
    pcVar2 = "mdns: Payload length is expected to be 16 bytes! Failed to resolve an IPv6 address";
  }
  else if (param_6 == 1) {
    if (param_8 == 4) {
      __af = 2;
      goto LAB_0011c054;
    }
    pcVar2 = "mdns: Payload length is expected to be 4 bytes! Failed to resolve an IPv4 address";
  }
  else {
    pcVar2 = "mdns: Unknown record type is passed to recordQueriedCallbackStatic";
  }
  __android_log_print(6,"xrspd",pcVar2);
LAB_0011c0ac:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c0d0  toString  size=600

/* mdns::ResolverImpl::mDNSServerInfo::toString() const */

void mdns::ResolverImpl::mDNSServerInfo::toString(void)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  long in_x0;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 *in_x8;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_120 [16];
  void *local_110;
  string local_108 [16];
  void *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(local_108,"mdns_name: ");
  uVar2 = in_x0 + 9;
  if ((*(byte *)(in_x0 + 8) & 1) != 0) {
    uVar2 = *(ulong *)(in_x0 + 0x18);
  }
  puVar4 = (ulong *)std::string::append((char *)local_108,uVar2);
  uStack_e8 = puVar4[1];
  local_f0 = *puVar4;
  local_e0 = (void *)puVar4[2];
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4 = (ulong *)std::string::append((char *)&local_f0);
  uStack_c8 = puVar4[1];
  local_d0 = *puVar4;
  local_c0 = (void *)puVar4[2];
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  uVar2 = in_x0 + 0x21;
  if ((*(byte *)(in_x0 + 0x20) & 1) != 0) {
    uVar2 = *(ulong *)(in_x0 + 0x30);
  }
  puVar4 = (ulong *)std::string::append((char *)&local_d0,uVar2);
  uStack_a8 = puVar4[1];
  local_b0 = *puVar4;
  local_a0 = (void *)puVar4[2];
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4 = (ulong *)std::string::append((char *)&local_b0);
  uStack_88 = puVar4[1];
  local_90 = *puVar4;
  local_80 = (void *)puVar4[2];
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  uVar2 = in_x0 + 0x81;
  if ((*(byte *)(in_x0 + 0x80) & 1) != 0) {
    uVar2 = *(ulong *)(in_x0 + 0x90);
  }
  puVar4 = (ulong *)std::string::append((char *)&local_90,uVar2);
  uStack_68 = puVar4[1];
  local_70 = *puVar4;
  local_60 = (void *)puVar4[2];
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4 = (ulong *)std::string::append((char *)&local_70);
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  local_40 = (void *)puVar4[2];
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  std::to_string((uint)*(ushort *)(in_x0 + 0x98));
  pvVar3 = (void *)((ulong)local_120 | 1);
  if ((local_120[0] & 1) != 0) {
    pvVar3 = local_110;
  }
  puVar5 = (undefined8 *)std::string::append((char *)&local_50,(ulong)pvVar3);
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  in_x8[2] = puVar5[2];
  in_x8[1] = uVar7;
  *in_x8 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_120[0] & 1) != 0) {
    operator_delete(local_110);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_f0 & 1) != 0) {
    operator_delete(local_e0);
  }
  if (((byte)local_108[0] & 1) != 0) {
    operator_delete(local_f8);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011c328  notifyUnprotected  size=420

/* mdns::ResolverImpl::notifyUnprotected(std::string const&, mdns::ResolverImpl::mDNSEntry const&)
    */

void __thiscall
mdns::ResolverImpl::notifyUnprotected(ResolverImpl *this,string *param_1,mDNSEntry *param_2)

{
  mDNSEntry *pmVar1;
  mDNSEntry mVar2;
  long lVar3;
  mDNSEntry *pmVar4;
  mDNSEntry *pmVar5;
  mDNSEntry *pmVar6;
  long *plVar7;
  ulong uVar8;
  string *psVar9;
  byte local_88 [16];
  void *local_78;
  mDNSEntry local_6c [4];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*param_2 != (mDNSEntry)0x0) {
    mVar2 = param_2[1];
    uVar8 = (ulong)((byte)param_2[0x58] >> 1);
    pmVar4 = param_2 + 0x59;
    if (((byte)param_2[0x58] & 1) != 0) {
      uVar8 = *(ulong *)(param_2 + 0x60);
      pmVar4 = *(mDNSEntry **)(param_2 + 0x68);
    }
    pmVar1 = pmVar4 + uVar8;
    pmVar5 = pmVar4;
    while ((((pmVar6 = pmVar1, 0x10 < (long)uVar8 && (uVar8 - 0x10 != 0)) &&
            (pmVar5 = (mDNSEntry *)memchr(pmVar5,0x5f,uVar8 - 0x10), pmVar5 != (mDNSEntry *)0x0)) &&
           (pmVar6 = pmVar5,
           (*(long *)pmVar5 != 0x6173756c75636f5f || *(long *)(pmVar5 + 8) != 0x63745f2e70735f6c) ||
           pmVar5[0x10] != (mDNSEntry)0x70))) {
      pmVar5 = pmVar5 + 1;
      uVar8 = (long)pmVar1 - (long)pmVar5;
    }
    if (mVar2 == (mDNSEntry)((long)pmVar6 - (long)pmVar4 != -1 && pmVar6 != pmVar1)) {
      psVar9 = *(string **)(param_1 + 0x10);
      if (((byte)*param_1 & 1) == 0) {
        psVar9 = param_1 + 1;
      }
      __android_log_print(4,"xrspd","mdns: Notifying about a paired counterpart state change: %s",
                          psVar9);
      if (*(long *)(this + 0x110) != 0) {
        mVar2 = param_2[8];
        mDNSServerInfo::getSerializedAddress();
        plVar7 = *(long **)(this + 0x110);
        local_6c[0] = mVar2;
        if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_optional_access();
        }
        (**(code **)(*plVar7 + 0x30))(plVar7,param_1,local_6c,local_88);
        if ((local_88[0] & 1) != 0) {
          operator_delete(local_78);
        }
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011c4cc  FUN_0011c4cc  size=788

long * FUN_0011c4cc(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  void *__s1;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x27;
  undefined2 uVar15;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar7 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_80,pbVar2,uVar7);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar8,1);
    uVar12 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar15) & 0xffffffff;
    if (uVar12 < 2) {
      unaff_x27 = uVar14 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar14 <= uVar7) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar7 / uVar14;
        }
        unaff_x27 = uVar7 - uVar10 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      __n = (ulong)(*param_2 >> 1);
      pbVar2 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
        pbVar2 = *(byte **)(param_2 + 0x10);
      }
      do {
        uVar10 = plVar13[1];
        if (uVar10 != uVar7) {
          if (uVar12 < 2) {
            uVar10 = uVar10 & uVar14 - 1;
          }
          else if (uVar14 <= uVar10) {
            uVar4 = 0;
            if (uVar14 != 0) {
              uVar4 = uVar10 / uVar14;
            }
            uVar10 = uVar10 - uVar4 * uVar14;
          }
          if (uVar10 != unaff_x27) break;
        }
        bVar3 = *(byte *)(plVar13 + 2);
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = plVar13[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar13[4];
          if ((bVar3 & 1) == 0) {
            __s1 = (void *)((long)plVar13 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n != 0) {
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_0011c718;
              }
              goto LAB_0011c64c;
            }
          }
          else if (__n != 0) {
            uVar6 = memcmp(__s1,pbVar2,__n);
            __s1 = (void *)(ulong)uVar6;
            if (uVar6 != 0) goto LAB_0011c64c;
          }
LAB_0011c718:
          uVar8 = 0;
          goto LAB_0011c7a8;
        }
LAB_0011c64c:
        plVar13 = (long *)*plVar13;
      } while (plVar13 != (long *)0x0);
    }
  }
  plVar13 = (long *)operator_new(0x100);
  local_80 = plVar13;
  plStack_78 = param_1 + 2;
  std::string::string((string *)(plVar13 + 2),(string *)*param_4);
  __s1 = memset(plVar13 + 5,0,0xd8);
  *(undefined4 *)(plVar13 + 0x1f) = 0x3f800000;
  local_70 = 1;
  *plVar13 = 0;
  plVar13[1] = uVar7;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar12 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
    __s1 = (void *)FUN_0011b3a4(param_1,uVar12);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x27 = uVar14 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar14 <= uVar7) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar7 / uVar14;
        }
        unaff_x27 = uVar7 - uVar12 * uVar14;
      }
    }
  }
  plVar11 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar11 == (long *)0x0) {
    *plVar13 = param_1[2];
    param_1[2] = (long)plVar13;
    *(long **)(*param_1 + unaff_x27 * 8) = param_1 + 2;
    if (*local_80 != 0) {
      uVar7 = *(ulong *)(*local_80 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar7 = uVar7 & uVar14 - 1;
      }
      else if (uVar14 <= uVar7) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar7 / uVar14;
        }
        uVar7 = uVar7 - uVar12 * uVar14;
      }
      *(long **)(*param_1 + uVar7 * 8) = local_80;
    }
  }
  else {
    *plVar13 = *plVar11;
    *plVar11 = (long)plVar13;
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
  plVar13 = local_80;
LAB_0011c7a8:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar8);
  }
  return plVar13;
}


// ==== 0011c7e0  __destroy<std::pair<std::string_const,mdns::ResolverImpl::mDNSEntry>>  size=60

/* void std::allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<std::string,
   mdns::ResolverImpl::mDNSEntry>, void*> > >::__destroy<std::pair<std::string const,
   mdns::ResolverImpl::mDNSEntry> >(std::integral_constant<bool, false>,
   std::allocator<std::__hash_node<std::__hash_value_type<std::string,
   mdns::ResolverImpl::mDNSEntry>, void*> >&, std::pair<std::string const,
   mdns::ResolverImpl::mDNSEntry>*) */

void std::
     allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<std::string,mdns::ResolverImpl::mDNSEntry>,void*>>>
     ::__destroy<std::pair<std::string_const,mdns::ResolverImpl::mDNSEntry>>
               (undefined8 param_1,undefined8 param_2,byte *param_3)

{
  mdns::ResolverImpl::mDNSServerInfo::~mDNSServerInfo((mDNSServerInfo *)(param_3 + 0x20));
  if ((*param_3 & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x10));
  return;
}


// ==== 0011c81c  FUN_0011c81c  size=256

void FUN_0011c81c(__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>
                  *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  __hash_node *p_Var4;
  __hash_node *p_Var5;
  __hash_node *local_60 [3];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != 0) {
    lVar3 = 0;
    do {
      *(undefined8 *)(*(long *)param_1 + lVar3 * 8) = 0;
      lVar3 = lVar3 + 1;
    } while (lVar2 != lVar3);
    p_Var4 = *(__hash_node **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    for (; (p_Var4 != (__hash_node *)0x0 && (param_2 != param_3)); param_2 = (long *)*param_2) {
      std::string::operator=((string *)(p_Var4 + 0x10),(string *)(param_2 + 2));
      std::string::operator=((string *)(p_Var4 + 0x28),(string *)(param_2 + 5));
      p_Var5 = *(__hash_node **)p_Var4;
      std::
      __hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>
      ::__node_insert_multi(param_1,p_Var4);
      p_Var4 = p_Var5;
    }
    FUN_0011c9bc(param_1,p_Var4);
  }
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    FUN_0011ccec(local_60,param_1,param_2 + 2);
    std::
    __hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>
    ::__node_insert_multi(param_1,local_60[0]);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011c91c  __node_insert_multi  size=160

/* std::__hash_table<std::__hash_value_type<std::string, std::string >,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, std::string >,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, std::string >, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, std::string > >
   >::__node_insert_multi(std::__hash_node<std::__hash_value_type<std::string, std::string >,
   void*>*) */

__hash_node * __thiscall
std::
__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>
::__node_insert_multi
          (__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>
           *this,__hash_node *param_1)

{
  __hash_value_type _Var1;
  long lVar2;
  __hash_node *p_Var3;
  ulong uVar4;
  __hash_node_base *p_Var5;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  _Var1 = *(__hash_value_type *)(param_1 + 0x10);
  uVar4 = (ulong)((byte)_Var1 >> 1);
  p_Var3 = param_1 + 0x11;
  if (((byte)_Var1 & 1) != 0) {
    uVar4 = *(ulong *)(param_1 + 0x18);
    p_Var3 = *(__hash_node **)(param_1 + 0x20);
  }
  uVar4 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()(a_Stack_40,p_Var3,uVar4);
  *(ulong *)(param_1 + 8) = uVar4;
  p_Var5 = (__hash_node_base *)
           __node_insert_multi_prepare(this,uVar4,(__hash_value_type *)(param_1 + 0x10));
  __node_insert_multi_perform(this,param_1,p_Var5);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}


// ==== 0011c9bc  FUN_0011c9bc  size=76

void FUN_0011c9bc(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar1 = (void *)*param_2;
      std::
      allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<std::string,std::string>,void*>>>
      ::__destroy<std::pair<std::string_const,std::string>>();
      operator_delete(param_2);
      param_2 = (undefined8 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
  }
  return;
}


// ==== 0011ca08  __node_insert_multi_prepare  size=500

/* std::__hash_table<std::__hash_value_type<std::string, std::string >,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, std::string >,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, std::string >, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, std::string > >
   >::__node_insert_multi_prepare(unsigned long, std::__hash_value_type<std::string, std::string >&)
    */

long * __thiscall
std::
__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>
::__node_insert_multi_prepare
          (__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>
           *this,ulong param_1,__hash_value_type *param_2)

{
  size_t sVar1;
  size_t __n;
  __hash_value_type *__s2;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  __hash_value_type *p_Var10;
  __hash_value_type *p_Var11;
  void *__s1;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  
  uVar13 = *(ulong *)(this + 8);
  if ((uVar13 == 0) ||
     (*(float *)(this + 0x20) * (float)uVar13 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar13 = (ulong)(uVar13 < 3 || (uVar13 & uVar13 - 1) != 0) | uVar13 << 1;
    uVar8 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar8 <= uVar13) {
      uVar8 = uVar13;
    }
    FUN_0011b3a4(this,uVar8);
    uVar13 = *(ulong *)(this + 8);
  }
  uVar17 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar13 >>
                                                                                         8)),
                                                                          POPCOUNT((char)uVar13)))))
                                     )));
  uVar16 = NEON_uaddlv(uVar17,1);
  uVar8 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16) & 0xffffffff;
  if (uVar8 < 2) {
    uVar14 = uVar13 - 1 & param_1;
  }
  else {
    uVar14 = param_1;
    if (uVar13 <= param_1) {
      uVar14 = 0;
      if (uVar13 != 0) {
        uVar14 = param_1 / uVar13;
      }
      uVar14 = param_1 - uVar14 * uVar13;
    }
  }
  plVar15 = *(long **)(*(long *)this + uVar14 * 8);
  if (plVar15 == (long *)0x0) {
    plVar12 = (long *)0x0;
  }
  else {
    __n = *(size_t *)(param_2 + 8);
    __s2 = *(__hash_value_type **)(param_2 + 0x10);
    bVar3 = false;
    if (((byte)*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      __n = (ulong)((byte)*param_2 >> 1);
    }
    do {
      bVar4 = bVar3;
      plVar12 = plVar15;
      plVar15 = (long *)*plVar12;
      if (plVar15 == (long *)0x0) {
        return plVar12;
      }
      uVar7 = plVar15[1];
      if (uVar8 < 2) {
        uVar9 = uVar7 & uVar13 - 1;
      }
      else {
        uVar9 = uVar7;
        if (uVar13 <= uVar7) {
          uVar9 = 0;
          if (uVar13 != 0) {
            uVar9 = uVar7 / uVar13;
          }
          uVar9 = uVar7 - uVar9 * uVar13;
        }
      }
      if (uVar9 != uVar14) {
        return plVar12;
      }
      if (uVar7 == param_1) {
        bVar2 = *(byte *)(plVar15 + 2);
        uVar7 = (ulong)(bVar2 >> 1);
        sVar1 = uVar7;
        if ((bVar2 & 1) != 0) {
          sVar1 = plVar15[3];
        }
        if (sVar1 != __n) goto LAB_0011cb9c;
        __s1 = (void *)plVar15[4];
        if ((bVar2 & 1) == 0) {
          __s1 = (void *)((long)plVar15 + 0x11);
        }
        if ((bVar2 & 1) == 0) {
          if (__n != 0) {
            p_Var10 = (__hash_value_type *)((long)plVar15 + 0x11);
            p_Var11 = __s2;
            do {
              if (*p_Var10 != *p_Var11) goto LAB_0011cb9c;
              uVar7 = uVar7 - 1;
              p_Var10 = p_Var10 + 1;
              p_Var11 = p_Var11 + 1;
            } while (uVar7 != 0);
          }
LAB_0011cbd0:
          bVar5 = true;
        }
        else {
          if (__n == 0) goto LAB_0011cbd0;
          iVar6 = memcmp(__s1,__s2,__n);
          bVar5 = iVar6 == 0;
        }
      }
      else {
LAB_0011cb9c:
        bVar5 = false;
      }
      bVar3 = (bool)(bVar4 | bVar5);
    } while ((bVar5) || (!bVar4));
  }
  return plVar12;
}


// ==== 0011cbfc  __node_insert_multi_perform  size=240

/* std::__hash_table<std::__hash_value_type<std::string, std::string >,
   std::__unordered_map_hasher<std::string, std::__hash_value_type<std::string, std::string >,
   std::hash<std::string >, true>, std::__unordered_map_equal<std::string,
   std::__hash_value_type<std::string, std::string >, std::equal_to<std::string >, true>,
   std::allocator<std::__hash_value_type<std::string, std::string > >
   >::__node_insert_multi_perform(std::__hash_node<std::__hash_value_type<std::string, std::string
   >, void*>*, std::__hash_node_base<std::__hash_node<std::__hash_value_type<std::string,
   std::string >, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>
::__node_insert_multi_perform
          (__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>
           *this,__hash_node *param_1,__hash_node_base *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  __hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>
  *p_Var5;
  undefined2 uVar6;
  undefined8 uVar7;
  
  uVar1 = *(ulong *)(this + 8);
  uVar2 = *(ulong *)(param_1 + 8);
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
  if (param_2 == (__hash_node_base *)0x0) {
    p_Var5 = this + 0x10;
    *(undefined8 *)param_1 = *(undefined8 *)p_Var5;
    *(__hash_node **)p_Var5 = param_1;
    *(__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>
      **)(*(long *)this + uVar2 * 8) = p_Var5;
    if (*(long *)param_1 != 0) {
      uVar2 = *(ulong *)(*(long *)param_1 + 8);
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
      *(__hash_node **)(*(long *)this + uVar2 * 8) = param_1;
    }
  }
  else {
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(__hash_node **)param_2 = param_1;
    if (*(long *)param_1 != 0) {
      uVar4 = *(ulong *)(*(long *)param_1 + 8);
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
        *(__hash_node **)(*(long *)this + uVar4 * 8) = param_1;
      }
    }
  }
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return;
}


// ==== 0011ccec  FUN_0011ccec  size=180

void FUN_0011ccec(undefined8 *param_1,long param_2,string *param_3)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  byte bVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_50 [8];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  puVar7 = (undefined8 *)operator_new(0x40);
  *param_1 = puVar7;
  param_1[1] = param_2 + 0x10;
  std::string::string((string *)(puVar7 + 2),param_3);
  std::string::string((string *)(puVar7 + 5),param_3 + 0x18);
  bVar4 = *(byte *)(puVar7 + 2);
  uVar2 = puVar7[3];
  pvVar3 = (void *)puVar7[4];
  *(undefined1 *)(param_1 + 2) = 1;
  uVar1 = (ulong)(bVar4 >> 1);
  pvVar6 = (void *)((long)puVar7 + 0x11);
  if ((bVar4 & 1) != 0) {
    uVar1 = uVar2;
    pvVar6 = pvVar3;
  }
  uVar8 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()(a_Stack_50,pvVar6,uVar1);
  *puVar7 = 0;
  puVar7[1] = uVar8;
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011cda0  getSerializedAddress  size=656

/* mdns::ResolverImpl::mDNSServerInfo::getSerializedAddress() const */

void mdns::ResolverImpl::mDNSServerInfo::getSerializedAddress(void)

{
  long lVar1;
  int iVar2;
  long in_x0;
  long lVar3;
  char *__nptr;
  undefined8 *puVar4;
  ulong *puVar5;
  undefined8 *in_x8;
  void *pvVar6;
  size_t __n;
  void *__dest;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte local_a0 [16];
  void *local_90;
  ulong local_88;
  size_t local_80;
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0;
  local_60 = (void *)0x0;
  local_70 = 0x70327606;
  lVar3 = FUN_0011d0ec(in_x0 + 0xa8,&local_70);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (lVar3 != 0) {
    if ((*(byte *)(lVar3 + 0x28) & 1) == 0) {
      __nptr = (char *)(lVar3 + 0x29);
    }
    else {
      __nptr = *(char **)(lVar3 + 0x38);
    }
    iVar2 = atoi(__nptr);
    if (iVar2 - 1U < 0xffff) {
      local_80 = 0;
      local_78 = (void *)0x0;
      local_88 = 0;
      if ((*(byte *)(in_x0 + 0x80) & 1) == 0) {
        __n = (size_t)(*(byte *)(in_x0 + 0x80) >> 1);
        pvVar6 = (void *)(in_x0 + 0x81);
      }
      else {
        __n = *(size_t *)(in_x0 + 0x88);
        pvVar6 = *(void **)(in_x0 + 0x90);
      }
      if (0xffffffffffffffef < __n + 1) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (__n + 1 < 0x17) {
        __dest = (void *)((ulong)&local_88 | 1);
        local_88 = (ulong)(byte)((int)__n << 1);
        if (__n != 0) goto LAB_0011cf2c;
      }
      else {
        uVar7 = __n + 0x11 & 0xfffffffffffffff0;
        __dest = operator_new(uVar7);
        local_88 = uVar7 | 1;
        local_80 = __n;
        local_78 = __dest;
LAB_0011cf2c:
        memcpy(__dest,pvVar6,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      std::string::append((char *)&local_88,0x10ab7c);
      std::to_string(iVar2);
      pvVar6 = (void *)((ulong)local_a0 | 1);
      if ((local_a0[0] & 1) != 0) {
        pvVar6 = local_90;
      }
      puVar5 = (ulong *)std::string::append((char *)&local_88,(ulong)pvVar6);
      uStack_68 = puVar5[1];
      local_70 = *puVar5;
      local_60 = (void *)puVar5[2];
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar4 = (undefined8 *)std::string::append((char *)&local_70);
      uVar9 = puVar4[1];
      uVar8 = *puVar4;
      in_x8[2] = puVar4[2];
      in_x8[1] = uVar9;
      *in_x8 = uVar8;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      pvVar6 = local_78;
      uVar7 = local_88;
      if ((local_a0[0] & 1) != 0) {
        operator_delete(local_90);
        pvVar6 = local_78;
        uVar7 = local_88;
      }
      goto joined_r0x0011ceac;
    }
  }
  FUN_0011d030(&local_70,in_x0 + 0x80,0x2c);
  std::to_string((uint)*(ushort *)(in_x0 + 0x98));
  pvVar6 = (void *)((ulong)&local_88 | 1);
  if ((local_88 & 1) != 0) {
    pvVar6 = local_78;
  }
  puVar4 = (undefined8 *)std::string::append((char *)&local_70,(ulong)pvVar6);
  uVar9 = puVar4[1];
  uVar8 = *puVar4;
  in_x8[2] = puVar4[2];
  in_x8[1] = uVar9;
  *in_x8 = uVar8;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  pvVar6 = local_60;
  uVar7 = local_70;
  if ((local_88 & 1) != 0) {
    operator_delete(local_78);
    pvVar6 = local_60;
    uVar7 = local_70;
  }
joined_r0x0011ceac:
  if ((uVar7 & 1) != 0) {
    operator_delete(pvVar6);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d030  FUN_0011d030  size=188

void FUN_0011d030(ulong *param_1,byte *param_2)

{
  size_t __n;
  byte *__src;
  bool bVar1;
  void *__dest;
  ulong uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  __src = *(byte **)(param_2 + 0x10);
  bVar1 = (*param_2 & 1) != 0;
  __n = (ulong)(*param_2 >> 1);
  if (bVar1) {
    __n = *(size_t *)(param_2 + 8);
  }
  if (!bVar1) {
    __src = param_2 + 1;
  }
  if (0xffffffffffffffef < __n + 1) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n + 1 < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0011d0c4;
  }
  else {
    uVar2 = __n + 0x11 & 0xfffffffffffffff0;
    __dest = operator_new(uVar2);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
  }
  memcpy(__dest,__src,__n);
LAB_0011d0c4:
  *(undefined1 *)((long)__dest + __n) = 0;
  std::string::push_back((char)param_1);
  return;
}


// ==== 0011d0ec  FUN_0011d0ec  size=448

long * FUN_0011d0ec(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  void *__s1;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined2 uVar15;
  undefined8 uVar16;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_70 [8];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar7 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()(a_Stack_70,pbVar2,uVar7);
  uVar12 = param_1[1];
  if (uVar12 != 0) {
    uVar16 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar12 
                                                  >> 8)),POPCOUNT((char)uVar12))))))));
    uVar15 = NEON_uaddlv(uVar16,1);
    uVar13 = CONCAT62((int6)((ulong)uVar16 >> 0x10),uVar15) & 0xffffffff;
    if (uVar13 < 2) {
      uVar14 = uVar12 - 1 & uVar7;
    }
    else {
      uVar14 = uVar7;
      if (uVar12 <= uVar7) {
        uVar14 = 0;
        if (uVar12 != 0) {
          uVar14 = uVar7 / uVar12;
        }
        uVar14 = uVar7 - uVar14 * uVar12;
      }
    }
    plVar8 = *(long **)(*param_1 + uVar14 * 8);
    if (plVar8 != (long *)0x0) {
      plVar8 = (long *)*plVar8;
      if (plVar8 != (long *)0x0) {
        __n = (ulong)(*param_2 >> 1);
        pbVar2 = param_2 + 1;
        if ((*param_2 & 1) != 0) {
          __n = *(size_t *)(param_2 + 8);
          pbVar2 = *(byte **)(param_2 + 0x10);
        }
        do {
          uVar9 = plVar8[1];
          if (uVar7 == uVar9) {
            bVar3 = *(byte *)(plVar8 + 2);
            uVar9 = (ulong)(bVar3 >> 1);
            sVar1 = uVar9;
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar8[3];
            }
            if (sVar1 == __n) {
              __s1 = (void *)plVar8[4];
              if ((bVar3 & 1) == 0) {
                __s1 = (void *)((long)plVar8 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) break;
                pbVar10 = (byte *)((long)plVar8 + 0x11);
                pbVar11 = pbVar2;
                while (*pbVar10 == *pbVar11) {
                  uVar9 = uVar9 - 1;
                  pbVar10 = pbVar10 + 1;
                  pbVar11 = pbVar11 + 1;
                  if (uVar9 == 0) goto LAB_0011d274;
                }
              }
              else if ((__n == 0) || (iVar6 = memcmp(__s1,pbVar2,__n), iVar6 == 0)) break;
            }
          }
          else {
            if (uVar13 < 2) {
              uVar9 = uVar9 & uVar12 - 1;
            }
            else if (uVar12 <= uVar9) {
              uVar4 = 0;
              if (uVar12 != 0) {
                uVar4 = uVar9 / uVar12;
              }
              uVar9 = uVar9 - uVar4 * uVar12;
            }
            if (uVar9 != uVar14) goto LAB_0011d270;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      goto LAB_0011d274;
    }
  }
LAB_0011d270:
  plVar8 = (long *)0x0;
LAB_0011d274:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return plVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d2ac  FUN_0011d2ac  size=60

void FUN_0011d2ac(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0011c9bc(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011d2e8  reportRecentlyAddedCounterparts  size=152

/* mdns::ResolverImpl::reportRecentlyAddedCounterparts() */

void __thiscall mdns::ResolverImpl::reportRecentlyAddedCounterparts(ResolverImpl *this)

{
  long lVar1;
  string *psVar2;
  string *psVar3;
  
  std::recursive_mutex::lock();
  psVar2 = *(string **)(this + 0xd8);
  psVar3 = *(string **)(this + 0xe0);
  if (psVar2 != psVar3) {
    do {
      lVar1 = FUN_0011d380(this + 0xb0,psVar2);
      if (((lVar1 != 0) && (*(mDNSEntry *)(lVar1 + 0x28) != (mDNSEntry)0x0)) &&
         (*(char *)(lVar1 + 0x30) != '\0')) {
        notifyUnprotected(this,psVar2,(mDNSEntry *)(lVar1 + 0x28));
      }
      psVar2 = psVar2 + 0x18;
    } while (psVar3 != psVar2);
  }
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 0xd8));
  std::recursive_mutex::unlock();
  return;
}


// ==== 0011d380  FUN_0011d380  size=448

long * FUN_0011d380(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  void *__s1;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined2 uVar15;
  undefined8 uVar16;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_70 [8];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar7 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()(a_Stack_70,pbVar2,uVar7);
  uVar12 = param_1[1];
  if (uVar12 != 0) {
    uVar16 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar12 
                                                  >> 8)),POPCOUNT((char)uVar12))))))));
    uVar15 = NEON_uaddlv(uVar16,1);
    uVar13 = CONCAT62((int6)((ulong)uVar16 >> 0x10),uVar15) & 0xffffffff;
    if (uVar13 < 2) {
      uVar14 = uVar12 - 1 & uVar7;
    }
    else {
      uVar14 = uVar7;
      if (uVar12 <= uVar7) {
        uVar14 = 0;
        if (uVar12 != 0) {
          uVar14 = uVar7 / uVar12;
        }
        uVar14 = uVar7 - uVar14 * uVar12;
      }
    }
    plVar8 = *(long **)(*param_1 + uVar14 * 8);
    if (plVar8 != (long *)0x0) {
      plVar8 = (long *)*plVar8;
      if (plVar8 != (long *)0x0) {
        __n = (ulong)(*param_2 >> 1);
        pbVar2 = param_2 + 1;
        if ((*param_2 & 1) != 0) {
          __n = *(size_t *)(param_2 + 8);
          pbVar2 = *(byte **)(param_2 + 0x10);
        }
        do {
          uVar9 = plVar8[1];
          if (uVar9 == uVar7) {
            bVar3 = *(byte *)(plVar8 + 2);
            uVar9 = (ulong)(bVar3 >> 1);
            sVar1 = uVar9;
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar8[3];
            }
            if (sVar1 == __n) {
              __s1 = (void *)plVar8[4];
              if ((bVar3 & 1) == 0) {
                __s1 = (void *)((long)plVar8 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) break;
                pbVar10 = (byte *)((long)plVar8 + 0x11);
                pbVar11 = pbVar2;
                while (*pbVar10 == *pbVar11) {
                  uVar9 = uVar9 - 1;
                  pbVar10 = pbVar10 + 1;
                  pbVar11 = pbVar11 + 1;
                  if (uVar9 == 0) goto LAB_0011d508;
                }
              }
              else if ((__n == 0) || (iVar6 = memcmp(__s1,pbVar2,__n), iVar6 == 0)) break;
            }
          }
          else {
            if (uVar13 < 2) {
              uVar9 = uVar9 & uVar12 - 1;
            }
            else if (uVar12 <= uVar9) {
              uVar4 = 0;
              if (uVar12 != 0) {
                uVar4 = uVar9 / uVar12;
              }
              uVar9 = uVar9 - uVar4 * uVar12;
            }
            if (uVar9 != uVar14) goto LAB_0011d504;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      goto LAB_0011d508;
    }
  }
LAB_0011d504:
  plVar8 = (long *)0x0;
LAB_0011d508:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return plVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d540  clear  size=84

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


// ==== 0011d594  FUN_0011d594  size=100

undefined8
FUN_0011d594(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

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
  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
            (param_1,(__thread_struct *)0x0);
  operator_delete(param_1);
  return 0;
}


// ==== 0011d5f8  stopUnprotected  size=104

/* mdns::ResolverImpl::stopUnprotected() */

void __thiscall mdns::ResolverImpl::stopUnprotected(ResolverImpl *this)

{
  char *pcVar1;
  
  __android_log_print(3,"xrspd","mdns: Stopping the worker thread");
  if (this[0x68] == (ResolverImpl)0x0) {
    pcVar1 = "mdns: resolver wasn\'t running";
  }
  else {
    this[0x68] = (ResolverImpl)0x0;
    std::thread::join();
    pcVar1 = "mdns: Has been stopped";
  }
  __android_log_print(3,"xrspd",pcVar1);
  return;
}


// ==== 0011d660  FUN_0011d660  size=760

long * FUN_0011d660(long *param_1,byte *param_2,undefined8 param_3)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  void *__s1;
  long *plVar12;
  ulong uVar13;
  ulong unaff_x27;
  undefined2 uVar14;
  long *local_80 [3];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar7 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    ((__murmur2_or_cityhash<unsigned_long,64ul> *)local_80,pbVar2,uVar7);
  uVar13 = param_1[1];
  if (uVar13 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar13 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar13))))
                                               ))));
    uVar14 = NEON_uaddlv(uVar8,1);
    uVar11 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar14) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x27 = uVar13 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar13 <= uVar7) {
        uVar10 = 0;
        if (uVar13 != 0) {
          uVar10 = uVar7 / uVar13;
        }
        unaff_x27 = uVar7 - uVar10 * uVar13;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar12 = (long *)*puVar9, plVar12 != (long *)0x0)) {
      __n = (ulong)(*param_2 >> 1);
      pbVar2 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
        pbVar2 = *(byte **)(param_2 + 0x10);
      }
      do {
        uVar10 = plVar12[1];
        if (uVar10 != uVar7) {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar13 - 1;
          }
          else if (uVar13 <= uVar10) {
            uVar4 = 0;
            if (uVar13 != 0) {
              uVar4 = uVar10 / uVar13;
            }
            uVar10 = uVar10 - uVar4 * uVar13;
          }
          if (uVar10 != unaff_x27) break;
        }
        bVar3 = *(byte *)(plVar12 + 2);
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = plVar12[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar12[4];
          if ((bVar3 & 1) == 0) {
            __s1 = (void *)((long)plVar12 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n != 0) {
              uVar10 = 0;
              while (*(byte *)((long)plVar12 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_0011d87c;
              }
              goto LAB_0011d7e0;
            }
          }
          else if (__n != 0) {
            uVar6 = memcmp(__s1,pbVar2,__n);
            __s1 = (void *)(ulong)uVar6;
            if (uVar6 != 0) goto LAB_0011d7e0;
          }
LAB_0011d87c:
          uVar8 = 0;
          local_80[0] = plVar12;
          goto LAB_0011d920;
        }
LAB_0011d7e0:
        plVar12 = (long *)*plVar12;
      } while (plVar12 != (long *)0x0);
    }
  }
  __s1 = (void *)FUN_0011d958(local_80,param_1,uVar7,param_3);
  if ((uVar13 == 0) || (*(float *)(param_1 + 4) * (float)uVar13 < (float)(param_1[3] + 1))) {
    uVar13 = (ulong)(uVar13 < 3 || (uVar13 & uVar13 - 1) != 0) | uVar13 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar13) {
      uVar11 = uVar13;
    }
    __s1 = (void *)FUN_0011b3a4(param_1,uVar11);
    uVar13 = param_1[1];
    if ((uVar13 & uVar13 - 1) == 0) {
      unaff_x27 = uVar13 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar13 <= uVar7) {
        uVar11 = 0;
        if (uVar13 != 0) {
          uVar11 = uVar7 / uVar13;
        }
        unaff_x27 = uVar7 - uVar11 * uVar13;
      }
    }
  }
  plVar12 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar12 == (long *)0x0) {
    plVar12 = param_1 + 2;
    *local_80[0] = *plVar12;
    *plVar12 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar12;
    if (*local_80[0] != 0) {
      uVar7 = *(ulong *)(*local_80[0] + 8);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar7 = uVar7 & uVar13 - 1;
      }
      else if (uVar13 <= uVar7) {
        uVar11 = 0;
        if (uVar13 != 0) {
          uVar11 = uVar7 / uVar13;
        }
        uVar7 = uVar7 - uVar11 * uVar13;
      }
      *(long **)(*param_1 + uVar7 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar12;
    *plVar12 = (long)local_80[0];
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0011d920:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar8);
  }
  return local_80[0];
}


// ==== 0011d958  FUN_0011d958  size=272

void FUN_0011d958(undefined8 *param_1,long param_2,undefined8 param_3,string *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)operator_new(0x100);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  std::string::string((string *)(puVar1 + 2),param_4);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_4 + 0x18);
  *(string *)(puVar1 + 6) = param_4[0x20];
  uVar4 = *(undefined8 *)(param_4 + 0x30);
  uVar2 = *(undefined8 *)(param_4 + 0x28);
  puVar1[9] = *(undefined8 *)(param_4 + 0x38);
  puVar1[8] = uVar4;
  puVar1[7] = uVar2;
  uVar4 = *(undefined8 *)(param_4 + 0x48);
  uVar2 = *(undefined8 *)(param_4 + 0x40);
  *(undefined8 *)(param_4 + 0x30) = 0;
  *(undefined8 *)(param_4 + 0x38) = 0;
  *(undefined8 *)(param_4 + 0x28) = 0;
  puVar1[0xc] = *(undefined8 *)(param_4 + 0x50);
  puVar1[0xb] = uVar4;
  puVar1[10] = uVar2;
  uVar4 = *(undefined8 *)(param_4 + 0x60);
  uVar2 = *(undefined8 *)(param_4 + 0x58);
  *(undefined8 *)(param_4 + 0x48) = 0;
  *(undefined8 *)(param_4 + 0x50) = 0;
  *(undefined8 *)(param_4 + 0x40) = 0;
  puVar1[0xf] = *(undefined8 *)(param_4 + 0x68);
  puVar1[0xe] = uVar4;
  puVar1[0xd] = uVar2;
  uVar4 = *(undefined8 *)(param_4 + 0x78);
  uVar2 = *(undefined8 *)(param_4 + 0x70);
  *(undefined8 *)(param_4 + 0x60) = 0;
  *(undefined8 *)(param_4 + 0x68) = 0;
  *(undefined8 *)(param_4 + 0x58) = 0;
  puVar1[0x12] = *(undefined8 *)(param_4 + 0x80);
  puVar1[0x11] = uVar4;
  puVar1[0x10] = uVar2;
  uVar4 = *(undefined8 *)(param_4 + 0x88);
  uVar2 = *(undefined8 *)(param_4 + 0x98);
  *(undefined8 *)(param_4 + 0x70) = 0;
  *(undefined8 *)(param_4 + 0x78) = 0;
  *(undefined8 *)(param_4 + 0x80) = 0;
  *(undefined8 *)(param_4 + 0x88) = 0;
  puVar1[0x14] = *(undefined8 *)(param_4 + 0x90);
  puVar1[0x13] = uVar4;
  puVar1[0x15] = uVar2;
  uVar3 = *(undefined8 *)(param_4 + 0xa0);
  uVar2 = *(undefined8 *)(param_4 + 0xb0);
  uVar4 = *(undefined8 *)(param_4 + 0xb8);
  *(undefined8 *)(param_4 + 0x90) = 0;
  *(undefined8 *)(param_4 + 0x98) = 0;
  puVar1[0x17] = *(undefined8 *)(param_4 + 0xa8);
  puVar1[0x16] = uVar3;
  puVar1[0x18] = uVar2;
  puVar1[0x19] = uVar4;
  *(undefined8 *)(param_4 + 0xa0) = 0;
  *(undefined8 *)(param_4 + 0xa8) = 0;
  *(undefined8 *)(param_4 + 0xb0) = 0;
  *(undefined2 *)(puVar1 + 0x1a) = *(undefined2 *)(param_4 + 0xc0);
  FUN_0011da68(puVar1 + 0x1b,param_4 + 200);
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 0011da68  FUN_0011da68  size=116

void FUN_0011da68(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar2 = *param_2;
  *param_2 = 0;
  *param_1 = lVar2;
  param_1[1] = param_2[1];
  param_2[1] = 0;
  lVar2 = param_2[2];
  param_1[2] = lVar2;
  lVar4 = param_2[3];
  param_1[3] = lVar4;
  *(int *)(param_1 + 4) = (int)param_2[4];
  if (lVar4 != 0) {
    uVar5 = param_1[1];
    uVar3 = *(ulong *)(lVar2 + 8);
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar3 = uVar5 - 1 & uVar3;
    }
    else if (uVar5 <= uVar3) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar3 / uVar5;
      }
      uVar3 = uVar3 - uVar1 * uVar5;
    }
    *(long **)(*param_1 + uVar3 * 8) = param_1 + 2;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return;
}


// ==== 0011dadc  FUN_0011dadc  size=88

void FUN_0011dadc(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  FUN_0011b3a4(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    FUN_0011db34(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 0011db34  FUN_0011db34  size=760

long * FUN_0011db34(long *param_1,byte *param_2,undefined8 param_3)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  size_t __n;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  void *__s1;
  long *plVar12;
  ulong uVar13;
  ulong unaff_x27;
  undefined2 uVar14;
  long *local_80 [3];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar7 = (ulong)(*param_2 >> 1);
  }
  uVar7 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    ((__murmur2_or_cityhash<unsigned_long,64ul> *)local_80,pbVar2,uVar7);
  uVar13 = param_1[1];
  if (uVar13 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar13 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar13))))
                                               ))));
    uVar14 = NEON_uaddlv(uVar8,1);
    uVar11 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar14) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x27 = uVar13 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar13 <= uVar7) {
        uVar10 = 0;
        if (uVar13 != 0) {
          uVar10 = uVar7 / uVar13;
        }
        unaff_x27 = uVar7 - uVar10 * uVar13;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar12 = (long *)*puVar9, plVar12 != (long *)0x0)) {
      __n = (ulong)(*param_2 >> 1);
      pbVar2 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
        pbVar2 = *(byte **)(param_2 + 0x10);
      }
      do {
        uVar10 = plVar12[1];
        if (uVar10 != uVar7) {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar13 - 1;
          }
          else if (uVar13 <= uVar10) {
            uVar4 = 0;
            if (uVar13 != 0) {
              uVar4 = uVar10 / uVar13;
            }
            uVar10 = uVar10 - uVar4 * uVar13;
          }
          if (uVar10 != unaff_x27) break;
        }
        bVar3 = *(byte *)(plVar12 + 2);
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = plVar12[3];
        }
        if (sVar1 == __n) {
          __s1 = (void *)plVar12[4];
          if ((bVar3 & 1) == 0) {
            __s1 = (void *)((long)plVar12 + 0x11);
          }
          if ((bVar3 & 1) == 0) {
            if (__n != 0) {
              uVar10 = 0;
              while (*(byte *)((long)plVar12 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_0011dd50;
              }
              goto LAB_0011dcb4;
            }
          }
          else if (__n != 0) {
            uVar6 = memcmp(__s1,pbVar2,__n);
            __s1 = (void *)(ulong)uVar6;
            if (uVar6 != 0) goto LAB_0011dcb4;
          }
LAB_0011dd50:
          uVar8 = 0;
          local_80[0] = plVar12;
          goto LAB_0011ddf4;
        }
LAB_0011dcb4:
        plVar12 = (long *)*plVar12;
      } while (plVar12 != (long *)0x0);
    }
  }
  __s1 = (void *)FUN_0011de2c(local_80,param_1,uVar7,param_3);
  if ((uVar13 == 0) || (*(float *)(param_1 + 4) * (float)uVar13 < (float)(param_1[3] + 1))) {
    uVar13 = (ulong)(uVar13 < 3 || (uVar13 & uVar13 - 1) != 0) | uVar13 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar13) {
      uVar11 = uVar13;
    }
    __s1 = (void *)FUN_0011b3a4(param_1,uVar11);
    uVar13 = param_1[1];
    if ((uVar13 & uVar13 - 1) == 0) {
      unaff_x27 = uVar13 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar13 <= uVar7) {
        uVar11 = 0;
        if (uVar13 != 0) {
          uVar11 = uVar7 / uVar13;
        }
        unaff_x27 = uVar7 - uVar11 * uVar13;
      }
    }
  }
  plVar12 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar12 == (long *)0x0) {
    plVar12 = param_1 + 2;
    *local_80[0] = *plVar12;
    *plVar12 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar12;
    if (*local_80[0] != 0) {
      uVar7 = *(ulong *)(*local_80[0] + 8);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar7 = uVar7 & uVar13 - 1;
      }
      else if (uVar13 <= uVar7) {
        uVar11 = 0;
        if (uVar13 != 0) {
          uVar11 = uVar7 / uVar13;
        }
        uVar7 = uVar7 - uVar11 * uVar13;
      }
      *(long **)(*param_1 + uVar7 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar12;
    *plVar12 = (long)local_80[0];
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0011ddf4:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s1,uVar8);
  }
  return local_80[0];
}


// ==== 0011de2c  FUN_0011de2c  size=108

void FUN_0011de2c(undefined8 *param_1,long param_2,undefined8 param_3,string *param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x40);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  std::string::string((string *)(puVar1 + 2),param_4);
  std::string::string((string *)(puVar1 + 5),param_4 + 0x18);
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 0011de98  FUN_0011de98  size=336

void FUN_0011de98(long *param_1,string *param_2)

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
  long local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar4 = (param_1[1] - *param_1 >> 3) * -0x5555555555555555;
  uVar1 = uVar4 + 1;
  if (uVar1 < 0xaaaaaaaaaaaaaab) {
    lVar7 = param_1[2] - *param_1 >> 3;
    uVar6 = 0xaaaaaaaaaaaaaaa;
    if (((ulong)(lVar7 * -0x5555555555555555) < 0x555555555555555) &&
       (uVar5 = lVar7 * 0x5555555555555556, uVar6 = uVar1, uVar1 <= uVar5)) {
      uVar6 = uVar5;
    }
    std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer
              ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,uVar4,
               (allocator *)(param_1 + 2));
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
    lVar7 = param_1[2];
    param_1[2] = local_48;
    local_58 = local_60;
    local_48 = lVar7;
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


// ==== 0011dfe8  __split_buffer  size=116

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


// ==== 0011e05c  ~__split_buffer  size=56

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


// ==== 0011e094  __destruct_at_end  size=84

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


// ==== 0011e0e8  FUN_0011e0e8  size=84

void FUN_0011e0e8(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_0011e13c(param_1,param_1[2]);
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


// ==== 0011e13c  FUN_0011e13c  size=76

void FUN_0011e13c(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar1 = (void *)*param_2;
      std::
      allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<std::string,mdns::ResolverImpl::mDNSEntry>,void*>>>
      ::__destroy<std::pair<std::string_const,mdns::ResolverImpl::mDNSEntry>>();
      operator_delete(param_2);
      param_2 = (undefined8 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
  }
  return;
}


// ==== 0011e188  operator=  size=140

/* std::__function::__value_func<void (std::string const&, bool, std::string
   const&)>::TEMPNAMEPLACEHOLDERVALUE(std::__function::__value_func<void (std::string const&, bool,
   std::string const&)>&&) */

__value_func<void(std::string_const&,bool,std::string_const&)> * __thiscall
std::__function::__value_func<void(std::string_const&,bool,std::string_const&)>::operator=
          (__value_func<void(std::string_const&,bool,std::string_const&)> *this,
          __value_func *param_1)

{
  __value_func<void(std::string_const&,bool,std::string_const&)> *p_Var1;
  code *pcVar2;
  __value_func *p_Var3;
  
  p_Var1 = *(__value_func<void(std::string_const&,bool,std::string_const&)> **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if (this == p_Var1) {
    pcVar2 = *(code **)(*(long *)p_Var1 + 0x20);
  }
  else {
    if (p_Var1 == (__value_func<void(std::string_const&,bool,std::string_const&)> *)0x0)
    goto LAB_0011e1c8;
    pcVar2 = *(code **)(*(long *)p_Var1 + 0x28);
  }
  (*pcVar2)();
LAB_0011e1c8:
  p_Var3 = *(__value_func **)(param_1 + 0x20);
  if (p_Var3 == (__value_func *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else if (param_1 == p_Var3) {
    *(__value_func<void(std::string_const&,bool,std::string_const&)> **)(this + 0x20) = this;
    (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
  }
  else {
    *(__value_func **)(this + 0x20) = p_Var3;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return this;
}


// ==== 0011e214  ResolverImpl  size=304

/* mdns::ResolverImpl::ResolverImpl() */

void __thiscall mdns::ResolverImpl::ResolverImpl(ResolverImpl *this)

{
  long lVar1;
  int iVar2;
  __thread_struct *this_00;
  undefined8 *__arg;
  pthread_t local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined2 *)(this + 0x78) = 0x100;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x61) = 0;
  *(undefined8 *)(this + 0x59) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  std::recursive_mutex::recursive_mutex((recursive_mutex *)(this + 0x88));
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xd0) = 0x3f800000;
  *(undefined8 *)(this + 0x110) = 0;
  std::mutex::lock();
  this[0x79] = (ResolverImpl)0x1;
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  __arg = (undefined8 *)operator_new(0x20);
  *__arg = this_00;
  __arg[2] = 0;
  __arg[1] = watchdog;
  __arg[3] = this;
  iVar2 = pthread_create(&local_40,(pthread_attr_t *)0x0,FUN_0011d594,__arg);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2,"thread constructor failed");
  }
  if (*(long *)(this + 0x80) == 0) {
    *(pthread_t *)(this + 0x80) = local_40;
    local_40 = 0;
    std::thread::~thread((thread *)&local_40);
    std::mutex::unlock();
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0011e344  watchdog  size=268

/* mdns::ResolverImpl::watchdog() */

void __thiscall mdns::ResolverImpl::watchdog(ResolverImpl *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  __android_log_print(3,"xrspd","mdns: watchdog thread has started");
  std::mutex::lock();
  if (this[0x79] != (ResolverImpl)0x0) {
    do {
      if ((this[0x78] != (ResolverImpl)0x0) && (this[0x68] != (ResolverImpl)0x0)) {
        __android_log_print(4,"xrspd","mdns: restart is requested, performing...");
        stopUnprotected(this);
        startUnprotected(this);
        this[0x78] = (ResolverImpl)0x0;
      }
      std::condition_variable::wait((unique_lock *)(this + 0x38));
    } while (this[0x79] != (ResolverImpl)0x0);
  }
  __android_log_print(3,"xrspd","mdns: watchdog thread has exited");
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011e450  reset  size=60

/* std::unique_ptr<mdns::ResolverImpl, std::default_delete<mdns::ResolverImpl>
   >::reset(mdns::ResolverImpl*) */

void __thiscall
std::unique_ptr<mdns::ResolverImpl,std::default_delete<mdns::ResolverImpl>>::reset
          (unique_ptr<mdns::ResolverImpl,std::default_delete<mdns::ResolverImpl>> *this,
          ResolverImpl *param_1)

{
  ResolverImpl *this_00;
  
  this_00 = *(ResolverImpl **)this;
  *(ResolverImpl **)this = param_1;
  if (this_00 != (ResolverImpl *)0x0) {
    mdns::ResolverImpl::~ResolverImpl(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0011e48c  ~ResolverImpl  size=272

/* mdns::ResolverImpl::~ResolverImpl() */

void __thiscall mdns::ResolverImpl::~ResolverImpl(ResolverImpl *this)

{
  ResolverImpl *pRVar1;
  long *plVar2;
  code *pcVar3;
  
  std::mutex::lock();
  this[0x79] = (ResolverImpl)0x0;
  std::condition_variable::notify_all();
  std::mutex::unlock();
  std::thread::join();
  std::mutex::lock();
  stopUnprotected(this);
  std::mutex::unlock();
  pRVar1 = *(ResolverImpl **)(this + 0x110);
  if (this + 0xf0 == pRVar1) {
    pcVar3 = *(code **)(*(long *)pRVar1 + 0x20);
  }
  else {
    if (pRVar1 == (ResolverImpl *)0x0) goto LAB_0011e514;
    pcVar3 = *(code **)(*(long *)pRVar1 + 0x28);
  }
  (*pcVar3)();
LAB_0011e514:
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 0xd8));
  FUN_0011e5d4(this + 0xb0);
  std::recursive_mutex::~recursive_mutex((recursive_mutex *)(this + 0x88));
  std::thread::~thread((thread *)(this + 0x80));
  std::thread::~thread((thread *)(this + 0x70));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x38));
  std::mutex::~mutex((mutex *)(this + 0x10));
  if (*(long *)(this + 8) != 0) {
    plVar2 = (long *)(anonymous_namespace)::api();
    (**(code **)(*plVar2 + 0x10))(plVar2,*(undefined8 *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  if (*(long *)this != 0) {
    plVar2 = (long *)(anonymous_namespace)::api();
    (**(code **)(*plVar2 + 0x10))(plVar2,*(undefined8 *)this);
    *(undefined8 *)this = 0;
  }
  return;
}


// ==== 0011e59c  ~__vector_base  size=56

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


// ==== 0011e5d4  FUN_0011e5d4  size=60

void FUN_0011e5d4(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0011e13c(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011e610  _GLOBAL__sub_I_mdns.cpp  size=28

void _GLOBAL__sub_I_mdns_cpp(void)

{
  __cxa_atexit(OVR::OS::
               ValueMutexBase<std::unique_ptr<mdns::MDNSInterface,std::default_delete<mdns::MDNSInterface>>,std::mutex>
               ::~ValueMutexBase,&DAT_0013b1a0,&DAT_0013af10);
  return;
}


// ==== 0011e62c  isSameClient  size=288

/* isSameClient(android::sp<oculus::internal::IXrspStreamingClient> const&,
   android::sp<oculus::internal::IXrspStreamingClient> const&) */

void isSameClient(sp *param_1,sp *param_2)

{
  long lVar1;
  long *plVar2;
  long *local_58;
  long *local_50;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = *(long **)param_1;
  if (local_48 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
  android::IInterface::asBinder((sp *)&local_48);
  local_58 = *(long **)param_2;
  if (local_58 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  android::IInterface::asBinder((sp *)&local_58);
  plVar2 = local_40;
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
  if (local_58 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar2 == local_50);
}


// ==== 0011e74c  binderDied  size=16

/* ClientAdapter::binderDied(android::wp<android::IBinder> const&) */

void ClientAdapter::binderDied(wp *param_1)

{
  XrspBroker::handleStop(*(XrspBroker **)(param_1 + 0x10),2,9);
  return;
}


// ==== 0011e75c  binderDied  size=16

/* HostAdapter::binderDied(android::wp<android::IBinder> const&) */

void HostAdapter::binderDied(wp *param_1)

{
  XrspBroker::handleStop(*(XrspBroker **)(param_1 + 0x10),2,0x19);
  return;
}


// ==== 0011e76c  handleStop  size=368

/* XrspBroker::handleStop(int, int) */

void __thiscall XrspBroker::handleStop(XrspBroker *this,int param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_80 [8];
  String8 aSStack_78 [8];
  long *local_70;
  undefined1 auStack_68 [8];
  String8 aSStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __android_log_print(3,"xrspd","streaming session stopped (%d)",param_2);
  std::mutex::lock();
  if (*(long *)(this + 0x178) != 0) {
    plVar2 = *(long **)(*(long *)(this + 0x178) + 8);
    (**(code **)(*plVar2 + 0x30))(auStack_68,plVar2,param_2);
    android::String8::~String8(aSStack_60);
  }
  local_70 = (long *)0x0;
  FUN_00120760(this + 0x178,&local_70);
  if (local_70 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_70 + *(long *)(*local_70 + -0x18)));
  }
  std::mutex::lock();
  if (*(long *)(this + 0x148) != 0) {
    plVar2 = *(long **)(*(long *)(this + 0x148) + 8);
    (**(code **)(*plVar2 + 0x28))(auStack_80,plVar2,param_2);
    android::String8::~String8(aSStack_78);
  }
  local_70 = (long *)0x0;
  FUN_00120760(this + 0x148,&local_70);
  if (local_70 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_70 + *(long *)(*local_70 + -0x18)));
  }
  announceConnectionState(this,param_1,param_2);
  std::mutex::unlock();
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e8dc  binderDied  size=12

/* ObserverAdapter::binderDied(android::wp<android::IBinder> const&) */

void ObserverAdapter::binderDied(wp *param_1)

{
  XrspBroker::removeObserver(*(XrspBroker **)(param_1 + 0x10),(ObserverAdapter *)param_1);
  return;
}


// ==== 0011e8e8  removeObserver  size=116

/* XrspBroker::removeObserver(ObserverAdapter*) */

void __thiscall XrspBroker::removeObserver(XrspBroker *this,ObserverAdapter *param_1)

{
  XrspBroker *pXVar1;
  
  std::mutex::lock();
  pXVar1 = *(XrspBroker **)(this + 0x1b0);
  do {
    if (this + 0x1a8 == pXVar1) {
LAB_0011e948:
      std::mutex::unlock();
      return;
    }
    if (*(ObserverAdapter **)(pXVar1 + 0x10) == param_1) {
      FUN_001207d4(this + 0x1a8);
      goto LAB_0011e948;
    }
    pXVar1 = *(XrspBroker **)(pXVar1 + 8);
  } while( true );
}


// ==== 0011e95c  FUN_0011e95c  size=24

void FUN_0011e95c(long *param_1)

{
  if (*param_1 != 0) {
    android::RefBase::weakref_type::decWeak((void *)param_1[1]);
    return;
  }
  return;
}


// ==== 0011e974  service_announce_is_plugged_in  size=276

void service_announce_is_plugged_in(byte param_1)

{
  char *pcVar1;
  long lVar2;
  XrspBroker *this;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  iVar3 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar3 != 0) {
    pcVar1 = "true";
    if ((param_1 & 1) == 0) {
      pcVar1 = "false";
    }
    __android_log_print(3,"xrspd","%s, pluggedIn=%s%.0s","void service_announce_is_plugged_in(bool)"
                        ,pcVar1,"dummy");
  }
  if (((DAT_0013b1f0 == (XrspBroker *)0x0) ||
      (uVar4 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), this = DAT_0013b1f0,
      (uVar4 & 1) == 0)) || (DAT_0013b1f0 == (XrspBroker *)0x0)) {
    __android_log_print(6,"xrspd","No broker found");
  }
  else {
    android::RefBase::decStrong(DAT_0013b1f0 + *(long *)(*(long *)DAT_0013b1f0 + -0x18));
    XrspBroker::handlePluggedIn(this,(bool)(param_1 & 1));
  }
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011ea88  handlePluggedIn  size=56

/* XrspBroker::handlePluggedIn(bool) */

void __thiscall XrspBroker::handlePluggedIn(XrspBroker *this,bool param_1)

{
  if (!param_1) {
    handleStop(this,1,2);
    return;
  }
  if ((1 < *(uint *)(this + 0xe0)) &&
     ((*(uint *)(this + 0xe0) != 2 || (this[0xe8] != (XrspBroker)0x0)))) {
    return;
  }
  announceConnectionState(this,2,1);
  return;
}


// ==== 0011eac0  service_announce_host_is_connecting  size=232

void service_announce_host_is_connecting(void)

{
  long lVar1;
  XrspBroker *this;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  iVar2 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar2 != 0) {
    __android_log_print(3,"xrspd","%s, %.0s","void service_announce_host_is_connecting()","dummy");
  }
  if ((((DAT_0013b1f0 != (XrspBroker *)0x0) &&
       (uVar3 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), this = DAT_0013b1f0,
       (uVar3 & 1) != 0)) && (DAT_0013b1f0 != (XrspBroker *)0x0)) &&
     (android::RefBase::decStrong(DAT_0013b1f0 + *(long *)(*(long *)DAT_0013b1f0 + -0x18)),
     *(int *)(this + 0xe0) == 2)) {
    XrspBroker::announceConnectionState(this,3,3);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011eba8  service_announce_host_is_connected  size=252

void service_announce_host_is_connected(byte param_1)

{
  char *pcVar1;
  long lVar2;
  XrspBroker *this;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  iVar3 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar3 != 0) {
    pcVar1 = "true";
    if ((param_1 & 1) == 0) {
      pcVar1 = "false";
    }
    __android_log_print(3,"xrspd","%s, connected=%s%.0s",
                        "void service_announce_host_is_connected(bool)",pcVar1,"dummy");
  }
  if (((DAT_0013b1f0 != (XrspBroker *)0x0) &&
      (uVar4 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), this = DAT_0013b1f0,
      (uVar4 & 1) != 0)) && (DAT_0013b1f0 != (XrspBroker *)0x0)) {
    android::RefBase::decStrong(DAT_0013b1f0 + *(long *)(*(long *)DAT_0013b1f0 + -0x18));
    XrspBroker::handleHostConnected(this,(bool)(param_1 & 1));
  }
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011eca4  handleHostConnected  size=80

/* XrspBroker::handleHostConnected(bool) */

void __thiscall XrspBroker::handleHostConnected(XrspBroker *this,bool param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xe0);
  if (param_1) {
    if ((uVar1 < 4) && (uVar1 != 1)) {
      announceConnectionState(this,4,4);
      return;
    }
  }
  else if ((5 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0x26U) == 0)) {
    announceConnectionState(this,2,6);
    return;
  }
  return;
}


// ==== 0011ecf4  service_announce_client_is_connecting  size=232

void service_announce_client_is_connecting(void)

{
  long lVar1;
  XrspBroker *this;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  iVar2 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar2 != 0) {
    __android_log_print(3,"xrspd","%s, %.0s","void service_announce_client_is_connecting()","dummy")
    ;
  }
  if ((((DAT_0013b1f0 != (XrspBroker *)0x0) &&
       (uVar3 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), this = DAT_0013b1f0,
       (uVar3 & 1) != 0)) && (DAT_0013b1f0 != (XrspBroker *)0x0)) &&
     (android::RefBase::decStrong(DAT_0013b1f0 + *(long *)(*(long *)DAT_0013b1f0 + -0x18)),
     *(int *)(this + 0xe0) == 2)) {
    XrspBroker::announceConnectionState(this,6,3);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011eddc  service_announce_client_is_connected  size=252

void service_announce_client_is_connected(byte param_1)

{
  char *pcVar1;
  long lVar2;
  XrspBroker *this;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  iVar3 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar3 != 0) {
    pcVar1 = "true";
    if ((param_1 & 1) == 0) {
      pcVar1 = "false";
    }
    __android_log_print(3,"xrspd","%s, connected=%s%.0s",
                        "void service_announce_client_is_connected(bool)",pcVar1,"dummy");
  }
  if (((DAT_0013b1f0 != (XrspBroker *)0x0) &&
      (uVar4 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), this = DAT_0013b1f0,
      (uVar4 & 1) != 0)) && (DAT_0013b1f0 != (XrspBroker *)0x0)) {
    android::RefBase::decStrong(DAT_0013b1f0 + *(long *)(*(long *)DAT_0013b1f0 + -0x18));
    XrspBroker::handleClientConnected(this,(bool)(param_1 & 1));
  }
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011eed8  handleClientConnected  size=92

/* XrspBroker::handleClientConnected(bool) */

void __thiscall XrspBroker::handleClientConnected(XrspBroker *this,bool param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xe0);
  if (param_1) {
    if ((uVar1 < 7) && ((1 << (ulong)(uVar1 & 0x1f) & 0x45U) != 0)) {
      announceConnectionState(this,7,4);
      return;
    }
  }
  else if ((5 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0x26U) == 0)) {
    announceConnectionState(this,2,0x16);
    return;
  }
  return;
}


// ==== 0011ef34  service_restart_resolver  size=212

void service_restart_resolver(void)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  iVar3 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar3 != 0) {
    __android_log_print(3,"xrspd","%s, %.0s","void service_restart_resolver()","dummy");
  }
  if (((DAT_0013b1f0 != (long *)0x0) &&
      (uVar4 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), plVar2 = DAT_0013b1f0
      , (uVar4 & 1) != 0)) && (DAT_0013b1f0 != (long *)0x0)) {
    android::RefBase::decStrong((void *)((long)DAT_0013b1f0 + *(long *)(*DAT_0013b1f0 + -0x18)));
    airlink::Discovery::restart((Discovery *)(plVar2 + 0x3d));
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f008  service_set_host_info  size=160

void service_set_host_info(undefined4 param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (((DAT_0013b1f0 != (long *)0x0) &&
      (uVar3 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), plVar2 = DAT_0013b1f0
      , (uVar3 & 1) != 0)) && (DAT_0013b1f0 != (long *)0x0)) {
    android::RefBase::decStrong((void *)((long)DAT_0013b1f0 + *(long *)(*DAT_0013b1f0 + -0x18)));
    *(undefined4 *)(plVar2 + 0x28) = param_1;
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f0a8  serviceAnnouncePairingDisconnected  size=244

void serviceAnnouncePairingDisconnected(int param_1)

{
  long lVar1;
  XrspBroker *this;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  iVar2 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar2 != 0) {
    __android_log_print(3,"xrspd","%s, error=%d%.0s","void serviceAnnouncePairingDisconnected(int)",
                        param_1,"dummy");
  }
  if (((DAT_0013b1f0 != (XrspBroker *)0x0) &&
      (uVar3 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), this = DAT_0013b1f0,
      (uVar3 & 1) != 0)) && (DAT_0013b1f0 != (XrspBroker *)0x0)) {
    android::RefBase::decStrong(DAT_0013b1f0 + *(long *)(*(long *)DAT_0013b1f0 + -0x18));
    XrspBroker::serviceAnnouncePairingState(this,(char *)0x0,(char *)0x0,0,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f19c  serviceAnnouncePairingState  size=704

/* XrspBroker::serviceAnnouncePairingState(char const*, char const*, int, int) */

void __thiscall
XrspBroker::serviceAnnouncePairingState
          (XrspBroker *this,char *param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  XrspBroker *pXVar8;
  String16 aSStack_b8 [8];
  String16 aSStack_b0 [8];
  long local_a8;
  long *local_a0;
  ulong local_98;
  long *plStack_90;
  char *local_88;
  ulong local_80;
  long *plStack_78;
  char *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  airlink::Discovery::getCounterpart();
  std::mutex::lock();
  *(int *)(this + 0xe4) = param_3;
  propertySetInt("ovr.xrspd.pairingstatus",param_3);
  plVar7 = (long *)(local_80 >> 1 & 0x7f);
  if ((local_80 & 1) != 0) {
    plVar7 = plStack_78;
  }
  if (plVar7 == (long *)0x0) {
    getTcpState();
    uVar5 = local_98;
    if (plStack_90 != (long *)0x0) {
      plVar7 = plStack_90 + 1;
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
        (**(code **)(*plStack_90 + 0x10))(plStack_90);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (uVar5 != 0) {
      getTcpState();
      std::string::string((string *)&local_98,(string *)(local_a8 + 0x68));
      if (((byte)local_80 & 1) != 0) {
        *local_70 = '\0';
        plStack_78 = (long *)0x0;
        if (((byte)local_80 & 1) != 0) {
          operator_delete(local_70);
        }
      }
      plStack_78 = plStack_90;
      local_80 = local_98;
      local_70 = local_88;
      local_98 = 0;
      plStack_90 = (long *)0x0;
      local_88 = (char *)0x0;
      if (local_a0 != (long *)0x0) {
        plVar7 = local_a0 + 1;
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
          (**(code **)(*local_a0 + 0x10))(local_a0);
          std::__shared_weak_count::__release_weak();
        }
      }
    }
  }
  pXVar8 = *(XrspBroker **)(this + 0x1b0);
  if (this + 0x1a8 != pXVar8) {
    do {
      plVar7 = *(long **)(*(long *)(pXVar8 + 0x10) + 8);
      pcVar1 = (char *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        pcVar1 = local_70;
      }
      android::String16::String16((String16 *)&local_a8,pcVar1);
      if (param_1 == (char *)0x0) {
        android::String16::String16(aSStack_b0);
      }
      else {
        android::String16::String16(aSStack_b0,param_1);
      }
      if (param_2 == (char *)0x0) {
        android::String16::String16(aSStack_b8);
      }
      else {
        android::String16::String16(aSStack_b8,param_2);
      }
      (**(code **)(*plVar7 + 0x28))
                (&local_98,plVar7,&local_a8,aSStack_b0,aSStack_b8,param_3,param_4);
      android::String16::~String16(aSStack_b8);
      android::String16::~String16(aSStack_b0);
      android::String16::~String16((String16 *)&local_a8);
      if ((int)local_98 != 0) {
        android::binder::Status::toString8();
        __android_log_print(6,"xrspd","error while announcing connection state: %s",local_a8);
        android::String8::~String8((String8 *)&local_a8);
      }
      android::String8::~String8((String8 *)&plStack_90);
      pXVar8 = *(XrspBroker **)(pXVar8 + 8);
    } while (this + 0x1a8 != pXVar8);
  }
  std::mutex::unlock();
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011f45c  serviceAnnouncePairingCodeGenerated  size=244

void serviceAnnouncePairingCodeGenerated(char *param_1)

{
  long lVar1;
  XrspBroker *this;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  iVar2 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar2 != 0) {
    __android_log_print(3,"xrspd","%s, code=%s%.0s",
                        "void serviceAnnouncePairingCodeGenerated(const char *)",param_1,"dummy");
  }
  if (((DAT_0013b1f0 != (XrspBroker *)0x0) &&
      (uVar3 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), this = DAT_0013b1f0,
      (uVar3 & 1) != 0)) && (DAT_0013b1f0 != (XrspBroker *)0x0)) {
    android::RefBase::decStrong(DAT_0013b1f0 + *(long *)(*(long *)DAT_0013b1f0 + -0x18));
    XrspBroker::serviceAnnouncePairingState(this,param_1,(char *)0x0,1,0x15);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f550  serviceAnnounecPairingReceivedServerConfirmation  size=228

void serviceAnnounecPairingReceivedServerConfirmation(void)

{
  long lVar1;
  XrspBroker *this;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  iVar2 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar2 != 0) {
    __android_log_print(3,"xrspd","%s, %.0s",
                        "void serviceAnnounecPairingReceivedServerConfirmation()","dummy");
  }
  if (((DAT_0013b1f0 != (XrspBroker *)0x0) &&
      (uVar3 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), this = DAT_0013b1f0,
      (uVar3 & 1) != 0)) && (DAT_0013b1f0 != (XrspBroker *)0x0)) {
    android::RefBase::decStrong(DAT_0013b1f0 + *(long *)(*(long *)DAT_0013b1f0 + -0x18));
    XrspBroker::serviceAnnouncePairingState(this,(char *)0x0,(char *)0x0,2,0x14);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f634  serviceAnnouncePairingComplete  size=244

void serviceAnnouncePairingComplete(char *param_1)

{
  long lVar1;
  XrspBroker *this;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  iVar2 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar2 != 0) {
    __android_log_print(3,"xrspd","%s, pairedFingerprint=%s%.0s",
                        "void serviceAnnouncePairingComplete(const char *)",param_1,"dummy");
  }
  if (((DAT_0013b1f0 != (XrspBroker *)0x0) &&
      (uVar3 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), this = DAT_0013b1f0,
      (uVar3 & 1) != 0)) && (DAT_0013b1f0 != (XrspBroker *)0x0)) {
    android::RefBase::decStrong(DAT_0013b1f0 + *(long *)(*(long *)DAT_0013b1f0 + -0x18));
    XrspBroker::serviceAnnouncePairingState(this,(char *)0x0,param_1,3,0x13);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f728  serviceOverrideAlinkCounterpart  size=244

void serviceOverrideAlinkCounterpart(string *param_1)

{
  long lVar1;
  XrspBroker *this;
  int iVar2;
  ulong uVar3;
  long lVar4;
  string *psVar5;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  iVar2 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar2 != 0) {
    psVar5 = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      psVar5 = param_1 + 1;
    }
    __android_log_print(3,"xrspd","%s, counterpartName=%s%.0s",
                        "void serviceOverrideAlinkCounterpart(const std::string &)",psVar5,"dummy");
  }
  if (((DAT_0013b1f0 != (XrspBroker *)0x0) &&
      (uVar3 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), this = DAT_0013b1f0,
      (uVar3 & 1) != 0)) && (DAT_0013b1f0 != (XrspBroker *)0x0)) {
    android::RefBase::decStrong(DAT_0013b1f0 + *(long *)(*(long *)DAT_0013b1f0 + -0x18));
    XrspBroker::serviceDebugSetCounterpartName(this,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f81c  serviceDebugSetCounterpartName  size=400

/* XrspBroker::serviceDebugSetCounterpartName(std::string const&) */

void __thiscall XrspBroker::serviceDebugSetCounterpartName(XrspBroker *this,string *param_1)

{
  size_t __n;
  size_t sVar1;
  string sVar2;
  long lVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  string *__s2;
  ulong uVar8;
  string *psVar9;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  ulong local_78;
  undefined8 local_70;
  void *local_68;
  byte local_60 [8];
  size_t local_58;
  string *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  airlink::Discovery::getCounterpart();
  bVar4 = local_60[0];
  sVar2 = *param_1;
  uVar8 = (ulong)((byte)sVar2 >> 1);
  __n = uVar8;
  if (((byte)sVar2 & 1) != 0) {
    __n = *(size_t *)(param_1 + 8);
  }
  sVar1 = (ulong)(local_60[0] >> 1);
  if ((local_60[0] & 1) != 0) {
    sVar1 = local_58;
  }
  if (__n == sVar1) {
    psVar9 = *(string **)(param_1 + 0x10);
    if (((byte)sVar2 & 1) == 0) {
      psVar9 = param_1 + 1;
    }
    __s2 = (string *)((ulong)local_60 | 1);
    if ((local_60[0] & 1) != 0) {
      __s2 = local_50;
    }
    if (((byte)sVar2 & 1) == 0) {
      if (__n != 0) {
        psVar9 = param_1 + 1;
        do {
          if (*psVar9 != *__s2) goto LAB_0011f8d8;
          uVar8 = uVar8 - 1;
          psVar9 = psVar9 + 1;
          __s2 = __s2 + 1;
        } while (uVar8 != 0);
      }
    }
    else if (__n != 0) {
      iVar6 = memcmp(psVar9,__s2,__n);
      bVar5 = iVar6 != 0;
      goto joined_r0x0011f8dc;
    }
    bVar5 = false;
  }
  else {
LAB_0011f8d8:
    bVar5 = true;
  }
joined_r0x0011f8dc:
  if ((bVar4 & 1) != 0) {
    operator_delete(local_50);
  }
  if (bVar5) {
    airlink::Discovery::forgetCounterpart((Discovery *)(this + 0x1e8));
    airlink::Discovery::setCounterpart((Discovery *)(this + 0x1e8),param_1,true);
    local_70 = 0;
    local_68 = (void *)0x0;
    local_80 = (void *)0x0;
    local_78 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_60[0] = 1;
    plVar7 = *(long **)(this + 0xd0);
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
    (**(code **)(*plVar7 + 0x30))(plVar7,local_60,&local_78,&local_90);
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_78 & 1) != 0) {
      operator_delete(local_68);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f9ac  createBroker  size=748

/* createBroker(bool, bool, std::function<void (android::os::ParcelFileDescriptor&,
   android::os::ParcelFileDescriptor&)>, std::function<void (std::string&)>, std::function<void
   (xrspd::host::UsbClientDevice&)>, std::function<void (bool, std::string, std::string)>,
   std::function<void (std::string const&, bool, std::string const&)>) */

void createBroker(undefined8 *param_1,ulong param_2,uint param_3,long *param_4,long *param_5,
                 long *param_6,long *param_7,long *param_8)

{
  long lVar1;
  XrspBroker *pXVar2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  undefined4 uVar6;
  long alStack_160 [4];
  long *local_140;
  long alStack_130 [4];
  long *local_110;
  long alStack_100 [4];
  long *local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long alStack_a0 [4];
  long *local_80;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar6 = 1;
  if ((param_2 & 1) != 0) {
    uVar6 = 2;
  }
  pXVar2 = (XrspBroker *)operator_new(0x250);
  plVar3 = (long *)param_4[4];
  if (plVar3 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (param_4 == plVar3) {
    local_80 = alStack_a0;
    (**(code **)(*plVar3 + 0x18))(plVar3,alStack_a0);
  }
  else {
    param_4[4] = 0;
    local_80 = plVar3;
  }
  plVar3 = (long *)param_5[4];
  if (plVar3 == (long *)0x0) {
    local_b0 = (long *)0x0;
  }
  else if (param_5 == plVar3) {
    local_b0 = alStack_d0;
    (**(code **)(*plVar3 + 0x18))(plVar3,alStack_d0);
  }
  else {
    param_5[4] = 0;
    local_b0 = plVar3;
  }
  plVar3 = (long *)param_6[4];
  if (plVar3 == (long *)0x0) {
    local_e0 = (long *)0x0;
  }
  else if (param_6 == plVar3) {
    local_e0 = alStack_100;
    (**(code **)(*plVar3 + 0x18))(plVar3,alStack_100);
  }
  else {
    param_6[4] = 0;
    local_e0 = plVar3;
  }
  plVar3 = (long *)param_7[4];
  if (plVar3 == (long *)0x0) {
    local_110 = (long *)0x0;
  }
  else if (param_7 == plVar3) {
    local_110 = alStack_130;
    (**(code **)(*plVar3 + 0x18))(plVar3,alStack_130);
  }
  else {
    param_7[4] = 0;
    local_110 = plVar3;
  }
  plVar3 = (long *)param_8[4];
  if (plVar3 == (long *)0x0) {
    local_140 = (long *)0x0;
  }
  else if (param_8 == plVar3) {
    local_140 = alStack_160;
    (**(code **)(*plVar3 + 0x18))(plVar3,alStack_160);
  }
  else {
    param_8[4] = 0;
    local_140 = plVar3;
  }
  XrspBroker::XrspBroker
            (pXVar2,uVar6,param_3 & 1,alStack_a0,alStack_d0,alStack_100,alStack_130,alStack_160);
  lVar4 = *(long *)pXVar2;
  *param_1 = pXVar2;
  android::RefBase::incStrong(pXVar2 + *(long *)(lVar4 + -0x18));
  if (alStack_160 == local_140) {
    pcVar5 = *(code **)(*local_140 + 0x20);
LAB_0011fba0:
    (*pcVar5)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar5 = *(code **)(*local_140 + 0x28);
    goto LAB_0011fba0;
  }
  if (alStack_130 == local_110) {
    pcVar5 = *(code **)(*local_110 + 0x20);
LAB_0011fbcc:
    (*pcVar5)();
  }
  else if (local_110 != (long *)0x0) {
    pcVar5 = *(code **)(*local_110 + 0x28);
    goto LAB_0011fbcc;
  }
  if (alStack_100 == local_e0) {
    pcVar5 = *(code **)(*local_e0 + 0x20);
LAB_0011fbf8:
    (*pcVar5)();
  }
  else if (local_e0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_e0 + 0x28);
    goto LAB_0011fbf8;
  }
  if (alStack_d0 == local_b0) {
    pcVar5 = *(code **)(*local_b0 + 0x20);
LAB_0011fc24:
    (*pcVar5)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar5 = *(code **)(*local_b0 + 0x28);
    goto LAB_0011fc24;
  }
  if (alStack_a0 == local_80) {
    pcVar5 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_0011fc54;
    pcVar5 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar5)();
LAB_0011fc54:
  FUN_00120cac(&DAT_0013b1f0,param_1);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fc98  setTcpState  size=100

/* XrspBroker::setTcpState(std::weak_ptr<TcpPollState> const&) */

void __thiscall XrspBroker::setTcpState(XrspBroker *this,weak_ptr *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  
  std::mutex::lock();
  uVar2 = *(undefined8 *)param_1;
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    plVar1 = (long *)(lVar3 + 0x10);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  lVar6 = *(long *)(this + 0x110);
  *(undefined8 *)(this + 0x108) = uVar2;
  *(long *)(this + 0x110) = lVar3;
  if (lVar6 != 0) {
    std::__shared_weak_count::__release_weak();
  }
  std::mutex::unlock();
  return;
}


// ==== 0011fcfc  _serviceCreateUsbClientDeviceProviderFunc  size=244

/* _serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*), void*), std::function<bool
   (xrspd::host::UsbClientDevice&)>) */

void _serviceCreateUsbClientDeviceProviderFunc
               (long param_1_00,undefined8 param_1,__value_func *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  __value_func<void(bool,std::string,std::string)> a_Stack_70 [32];
  __value_func<void(bool,std::string,std::string)> *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__function::__value_func<void(bool,std::string,std::string)>::__value_func
            (a_Stack_70,param_3);
  *(undefined8 *)(param_1_00 + 0x20) = 0;
  puVar2 = (undefined8 *)operator_new(0x50);
  *puVar2 = &PTR____func_00137b68;
  puVar2[2] = param_1;
  if (local_50 == (__value_func<void(bool,std::string,std::string)> *)0x0) {
    puVar2[8] = 0;
  }
  else {
    if (a_Stack_70 != local_50) {
      puVar2[8] = local_50;
      local_50 = (__value_func<void(bool,std::string,std::string)> *)0x0;
      *(undefined8 **)(param_1_00 + 0x20) = puVar2;
      goto LAB_0011fdc8;
    }
    puVar2[8] = puVar2 + 4;
    (**(code **)(*(long *)local_50 + 0x18))();
  }
  *(undefined8 **)(param_1_00 + 0x20) = puVar2;
  if (a_Stack_70 == local_50) {
    pcVar3 = *(code **)(*(long *)local_50 + 0x20);
  }
  else {
    if (local_50 == (__value_func<void(bool,std::string,std::string)> *)0x0) goto LAB_0011fdc8;
    pcVar3 = *(code **)(*(long *)local_50 + 0x28);
  }
  (*pcVar3)();
LAB_0011fdc8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fdf0  service_terminate_loop  size=84

void service_terminate_loop(void)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = propertyGetBool("persist.ovr.xrs.enable_verbose_logging",0);
  if (iVar2 != 0) {
    __android_log_print(3,"xrspd","%s, %.0s","void service_terminate_loop()","dummy");
  }
  bVar1 = (bool)android::IPCThreadState::self();
  android::IPCThreadState::stopProcess(bVar1);
  return;
}


// ==== 0011fe44  service_start  size=792

void service_start(uint param_1,uint param_2,undefined8 param_3,__value_func *param_4,
                  __value_func *param_5)

{
  long lVar1;
  pthread_t pVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  __thread_struct *this;
  code *pcVar6;
  pthread_t local_1c0;
  undefined8 *local_1b8;
  __value_func<void(bool,std::string,std::string)> a_Stack_1b0 [32];
  __value_func<void(bool,std::string,std::string)> *local_190;
  __value_func<void(bool,std::string,std::string)> a_Stack_180 [32];
  __value_func<void(bool,std::string,std::string)> *local_160;
  undefined **local_150;
  undefined *puStack_148;
  undefined ***local_130;
  long alStack_120 [4];
  long *local_100;
  undefined **local_f0 [4];
  undefined ***local_d0;
  long alStack_c0 [4];
  long *local_a0;
  undefined **local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined ***local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((DAT_0013b208 & 1) != 0) {
    uVar5 = 0;
    goto LAB_0012011c;
  }
  local_70 = &local_90;
  local_d0 = local_f0;
  local_90 = &PTR____base_00137b20;
  local_80 = PTR_usb_obtain_fds_00138f00;
  local_f0[0] = &PTR____base_00137bb0;
  uStack_88 = param_3;
  _serviceCreateUsbClientDeviceProviderFunc(alStack_c0,param_3,local_f0);
  local_130 = &local_150;
  local_150 = &PTR____base_00136b20;
  puStack_148 = PTR_get_attached_device_00138f08;
  _serviceCreateUsbClientDeviceProviderFunc(alStack_120,param_3,&local_150);
  std::__function::__value_func<void(bool,std::string,std::string)>::__value_func
            (a_Stack_180,param_4);
  std::__function::__value_func<void(bool,std::string,std::string)>::__value_func
            (a_Stack_1b0,param_5);
  createBroker(&local_1b8,param_1 & 1,param_2 & 1,&local_90,alStack_c0,alStack_120,a_Stack_180,
               a_Stack_1b0);
  puVar3 = local_1b8;
  local_1b8 = (undefined8 *)0x0;
  if (a_Stack_1b0 == local_190) {
    pcVar6 = *(code **)(*(long *)local_190 + 0x20);
LAB_0011ff74:
    (*pcVar6)();
  }
  else if (local_190 != (__value_func<void(bool,std::string,std::string)> *)0x0) {
    pcVar6 = *(code **)(*(long *)local_190 + 0x28);
    goto LAB_0011ff74;
  }
  if (a_Stack_180 == local_160) {
    pcVar6 = *(code **)(*(long *)local_160 + 0x20);
LAB_0011ffa0:
    (*pcVar6)();
  }
  else if (local_160 != (__value_func<void(bool,std::string,std::string)> *)0x0) {
    pcVar6 = *(code **)(*(long *)local_160 + 0x28);
    goto LAB_0011ffa0;
  }
  if (alStack_120 == local_100) {
    pcVar6 = *(code **)(*local_100 + 0x20);
LAB_0011ffcc:
    (*pcVar6)();
  }
  else if (local_100 != (long *)0x0) {
    pcVar6 = *(code **)(*local_100 + 0x28);
    goto LAB_0011ffcc;
  }
  if (&local_150 == local_130) {
    pcVar6 = (code *)(*local_130)[4];
LAB_0011fff8:
    (*pcVar6)();
  }
  else if (local_130 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_130)[5];
    goto LAB_0011fff8;
  }
  if (alStack_c0 == local_a0) {
    pcVar6 = *(code **)(*local_a0 + 0x20);
LAB_00120024:
    (*pcVar6)();
  }
  else if (local_a0 != (long *)0x0) {
    pcVar6 = *(code **)(*local_a0 + 0x28);
    goto LAB_00120024;
  }
  if (local_f0 == local_d0) {
    pcVar6 = (code *)(*local_d0)[4];
LAB_00120050:
    (*pcVar6)();
  }
  else if (local_d0 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_d0)[5];
    goto LAB_00120050;
  }
  if (&local_90 == local_70) {
    pcVar6 = (code *)(*local_70)[4];
LAB_0012007c:
    (*pcVar6)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_70)[5];
    goto LAB_0012007c;
  }
  __android_log_print(3,"xrspd","Created broker");
  atexit(service_start::$_4::__invoke);
  this = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this);
  local_1b8 = (undefined8 *)operator_new(0x10);
  *local_1b8 = this;
  local_1b8[1] = puVar3;
  iVar4 = pthread_create(&local_1c0,(pthread_attr_t *)0x0,
                         std::
                         __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::__5>>
                         ,local_1b8);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4,"thread constructor failed");
  }
  local_1b8 = (undefined8 *)0x0;
  std::
  unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::$_5>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::$_5>>>
  ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::__5>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::__5>>>
                 *)&local_1b8);
  pVar2 = local_1c0;
  if (DAT_0013b200 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  local_1c0 = 0;
  DAT_0013b200 = pVar2;
  std::thread::~thread((thread *)&local_1c0);
  uVar5 = 1;
  DAT_0013b208 = 1;
LAB_0012011c:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0012015c  service_stop  size=48

void service_stop(void)

{
  if (DAT_0013b200 != 0) {
    service_terminate_loop();
    std::thread::join();
    return;
  }
  return;
}


// ==== 0012018c  service_set_tcp_state  size=216

void service_set_tcp_state(weak_ptr *param_1)

{
  long lVar1;
  XrspBroker *this;
  ulong uVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  if (((DAT_0013b1f0 == (XrspBroker *)0x0) ||
      (uVar2 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), this = DAT_0013b1f0,
      (uVar2 & 1) == 0)) || (DAT_0013b1f0 == (XrspBroker *)0x0)) {
    __android_log_print(3,"xrspd","not setting tcp state because the broker does not exist yet");
  }
  else {
    android::RefBase::decStrong(DAT_0013b1f0 + *(long *)(*(long *)DAT_0013b1f0 + -0x18));
    __android_log_print(3,"xrspd","set tcp state to the broker");
    XrspBroker::setTcpState(this,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120264  ~IXrspStreamingHost  size=4

/* virtual thunk to oculus::internal::IXrspStreamingHost::~IXrspStreamingHost() */

void __thiscall oculus::internal::IXrspStreamingHost::~IXrspStreamingHost(IXrspStreamingHost *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x120268);
  (*pcVar1)();
}


// ==== 00120268  ~ClientAdapter  size=44

/* ClientAdapter::~ClientAdapter() */

void __thiscall ClientAdapter::~ClientAdapter(ClientAdapter *this)

{
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter
            ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  return;
}


// ==== 00120294  ~ClientAdapter  size=52

/* ClientAdapter::~ClientAdapter() */

void __thiscall ClientAdapter::~ClientAdapter(ClientAdapter *this)

{
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter
            ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  operator_delete(this);
  return;
}


// ==== 001202c8  ~ClientAdapter  size=56

/* virtual thunk to ClientAdapter::~ClientAdapter() */

void __thiscall ClientAdapter::~ClientAdapter(ClientAdapter *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter
            ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)(this + lVar1));
  android::RefBase::~RefBase
            ((RefBase *)
             ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)(this + lVar1) + 0x18));
  return;
}


// ==== 00120300  ~ClientAdapter  size=64

/* virtual thunk to ClientAdapter::~ClientAdapter() */

void __thiscall ClientAdapter::~ClientAdapter(ClientAdapter *this)

{
  BaseAdapter<oculus::internal::IXrspStreamingClient> *this_00;
  
  this_00 = (BaseAdapter<oculus::internal::IXrspStreamingClient> *)
            (this + *(long *)(*(long *)this + -0x18));
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 0x18));
  operator_delete(this_00);
  return;
}


// ==== 00120340  ~HostAdapter  size=44

/* HostAdapter::~HostAdapter() */

void __thiscall HostAdapter::~HostAdapter(HostAdapter *this)

{
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter
            ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  return;
}


// ==== 0012036c  ~HostAdapter  size=52

/* HostAdapter::~HostAdapter() */

void __thiscall HostAdapter::~HostAdapter(HostAdapter *this)

{
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter
            ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  operator_delete(this);
  return;
}


// ==== 001203a0  ~HostAdapter  size=56

/* virtual thunk to HostAdapter::~HostAdapter() */

void __thiscall HostAdapter::~HostAdapter(HostAdapter *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter
            ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)(this + lVar1));
  android::RefBase::~RefBase
            ((RefBase *)
             ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)(this + lVar1) + 0x18));
  return;
}


// ==== 001203d8  ~HostAdapter  size=64

/* virtual thunk to HostAdapter::~HostAdapter() */

void __thiscall HostAdapter::~HostAdapter(HostAdapter *this)

{
  BaseAdapter<oculus::internal::IXrspStreamingClient> *this_00;
  
  this_00 = (BaseAdapter<oculus::internal::IXrspStreamingClient> *)
            (this + *(long *)(*(long *)this + -0x18));
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 0x18));
  operator_delete(this_00);
  return;
}


// ==== 00120418  ~ObserverAdapter  size=44

/* ObserverAdapter::~ObserverAdapter() */

void __thiscall ObserverAdapter::~ObserverAdapter(ObserverAdapter *this)

{
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter
            ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  return;
}


// ==== 00120444  ~ObserverAdapter  size=52

/* ObserverAdapter::~ObserverAdapter() */

void __thiscall ObserverAdapter::~ObserverAdapter(ObserverAdapter *this)

{
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter
            ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  operator_delete(this);
  return;
}


// ==== 00120478  ~ObserverAdapter  size=56

/* virtual thunk to ObserverAdapter::~ObserverAdapter() */

void __thiscall ObserverAdapter::~ObserverAdapter(ObserverAdapter *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter
            ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)(this + lVar1));
  android::RefBase::~RefBase
            ((RefBase *)
             ((BaseAdapter<oculus::internal::IXrspStreamingClient> *)(this + lVar1) + 0x18));
  return;
}


// ==== 001204b0  ~ObserverAdapter  size=64

/* virtual thunk to ObserverAdapter::~ObserverAdapter() */

void __thiscall ObserverAdapter::~ObserverAdapter(ObserverAdapter *this)

{
  BaseAdapter<oculus::internal::IXrspStreamingClient> *this_00;
  
  this_00 = (BaseAdapter<oculus::internal::IXrspStreamingClient> *)
            (this + *(long *)(*(long *)this + -0x18));
  BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 0x18));
  operator_delete(this_00);
  return;
}


// ==== 001204f0  announceConnectionState  size=624

/* XrspBroker::announceConnectionState(int, int) */

void __thiscall XrspBroker::announceConnectionState(XrspBroker *this,int param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  XrspBroker *pXVar8;
  TcpPollState *local_98;
  undefined8 local_80;
  int local_78 [2];
  String8 aSStack_70 [8];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  iVar2 = *(int *)(this + 0xe0);
  *(int *)(this + 0xe0) = param_1;
  std::mutex::lock();
  propertySetInt("ovr.xrspd.status",param_1);
  std::mutex::lock();
  if ((*(long *)(this + 0x110) == 0) ||
     (plVar6 = (long *)std::__shared_weak_count::lock(), plVar6 == (long *)0x0)) {
    std::mutex::unlock();
    bVar4 = false;
    local_98 = (TcpPollState *)0x0;
    plVar6 = (long *)0x0;
  }
  else {
    local_98 = *(TcpPollState **)(this + 0x108);
    std::mutex::unlock();
    if (local_98 == (TcpPollState *)0x0) {
      bVar4 = false;
      local_98 = (TcpPollState *)0x0;
    }
    else {
      TcpPollState::pauseTcpPolling(local_98);
      __android_log_print(3,"xrspd","Disabling tcp polling for state changed");
      bVar4 = true;
    }
  }
  pXVar8 = *(XrspBroker **)(this + 0x1b0);
  if (this + 0x1a8 != pXVar8) {
    do {
      (**(code **)(**(long **)(*(long *)(pXVar8 + 0x10) + 8) + 0x20))
                (local_78,*(long **)(*(long *)(pXVar8 + 0x10) + 8),iVar2,param_1,param_2);
      if (local_78[0] != 0) {
        android::binder::Status::toString8();
        __android_log_print(6,"xrspd","error while announcing connection state: %s",local_80);
        android::String8::~String8((String8 *)&local_80);
      }
      android::String8::~String8(aSStack_70);
      pXVar8 = *(XrspBroker **)(pXVar8 + 8);
    } while (this + 0x1a8 != pXVar8);
  }
  if (DAT_0013b1e8 != (code *)0x0) {
    (*DAT_0013b1e8)(param_2,param_1,iVar2);
  }
  if ((DAT_0013b1e0 != (code *)0x0) && (param_1 - 2U < 3 != iVar2 - 2U < 3)) {
    (*DAT_0013b1e0)(param_1 - 2U < 3,iVar2,this[0xe8],local_98);
  }
  if (bVar4) {
    __android_log_print(3,"xrspd","Resuming tcp polling after state changed");
    TcpPollState::resumeTcpPolling(local_98);
  }
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
    do {
      lVar7 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = lVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar7 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::mutex::unlock();
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120760  FUN_00120760  size=116

undefined8 * FUN_00120760(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = (long *)*param_1;
  plVar1 = (long *)*param_2;
  if (plVar1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  if (plVar2 != (long *)*param_1) {
    android::sp_report_race();
  }
  *param_1 = plVar1;
  return param_1;
}


// ==== 001207d4  FUN_001207d4  size=228

void FUN_001207d4(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 *local_50;
  undefined1 *puStack_48;
  undefined8 local_40;
  long local_38;
  
  puStack_48 = (undefined1 *)&local_50;
  local_50 = (undefined1 *)&local_50;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = 0;
  lVar2 = *(long *)(param_1 + 8);
joined_r0x00120808:
  do {
    while( true ) {
      if (param_1 == lVar2) {
        FUN_00120938(&local_50);
        if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (*(long *)(lVar2 + 0x10) == *param_2) break;
      lVar2 = *(long *)(lVar2 + 8);
    }
    for (lVar3 = *(long *)(lVar2 + 8); param_1 != lVar3; lVar3 = *(long *)(lVar3 + 8)) {
      if (*(long *)(lVar3 + 0x10) != *(long *)(lVar2 + 0x10)) {
        FUN_001208b8(&local_50,&local_50,param_1,lVar2,lVar3);
        lVar2 = *(long *)(lVar3 + 8);
        goto joined_r0x00120808;
      }
    }
    FUN_001208b8(&local_50,&local_50,param_1,lVar2,lVar3);
    lVar2 = lVar3;
  } while( true );
}


// ==== 001208b8  FUN_001208b8  size=128

void FUN_001208b8(long param_1,long *param_2,long param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  if (param_4 != param_5) {
    param_5 = (long *)*param_5;
    if (param_1 != param_3) {
      lVar2 = 1;
      plVar3 = param_4;
      if (param_5 != param_4) {
        do {
          plVar1 = plVar3 + 1;
          lVar2 = lVar2 + 1;
          plVar3 = (long *)*plVar1;
        } while ((long *)*plVar1 != param_5);
      }
      *(long *)(param_3 + 0x10) = *(long *)(param_3 + 0x10) - lVar2;
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + lVar2;
    }
    *(long *)(*param_4 + 8) = param_5[1];
    *(long *)param_5[1] = *param_4;
    *(long **)(*param_2 + 8) = param_4;
    *param_4 = *param_2;
    *param_2 = (long)param_5;
    param_5[1] = (long)param_2;
  }
  return;
}


// ==== 00120938  FUN_00120938  size=136

void FUN_00120938(long *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  if (param_1[2] != 0) {
    lVar1 = *param_1;
    plVar2 = (long *)param_1[1];
    *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(long **)(lVar1 + 8) = *plVar2;
    param_1[2] = 0;
    while (plVar2 != param_1) {
      plVar3 = (long *)plVar2[2];
      plVar4 = (long *)plVar2[1];
      if (plVar3 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
      }
      operator_delete(plVar2);
      plVar2 = plVar4;
    }
  }
  return;
}


// ==== 001209c0  getTcpState  size=96

/* XrspBroker::getTcpState() */

void XrspBroker::getTcpState(void)

{
  long in_x0;
  long lVar1;
  undefined8 *in_x8;
  
  std::mutex::lock();
  *in_x8 = 0;
  in_x8[1] = 0;
  if (*(long *)(in_x0 + 0x110) == 0) {
    in_x8[1] = 0;
  }
  else {
    lVar1 = std::__shared_weak_count::lock();
    in_x8[1] = lVar1;
    if (lVar1 != 0) {
      *in_x8 = *(undefined8 *)(in_x0 + 0x108);
    }
  }
  std::mutex::unlock();
  return;
}


// ==== 00120a20  XrspBroker  size=652

/* XrspBroker::XrspBroker(int, bool, std::function<void (android::os::ParcelFileDescriptor&,
   android::os::ParcelFileDescriptor&)>, std::function<void (std::string&)>, std::function<void
   (xrspd::host::UsbClientDevice&)>, std::function<void (bool, std::string, std::string)>,
   std::function<void (std::string const&, bool, std::string const&)>) */

void __thiscall
XrspBroker::XrspBroker
          (XrspBroker *this,undefined4 param_1,byte param_2,long param_4,long param_5,long param_6,
          long param_7,__value_func *param_8)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  __value_func<void(bool,std::string,std::string)> a_Stack_a0 [32];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x238));
  oculus::internal::IXrspBroker::IXrspBroker((IXrspBroker *)this);
  android::BBinder::BBinder((BBinder *)(this + 8));
  *(undefined ***)(this + 0x238) = &PTR__XrspBroker_00137270;
  *(undefined ***)(this + 8) = &PTR_queryLocalInterface_001371b0;
  *(undefined ***)this = &PTR__XrspBroker_001370b8;
  lVar2 = *(long *)(param_4 + 0x20);
  if (lVar2 == 0) {
    *(undefined8 *)(this + 0x40) = 0;
  }
  else if (param_4 == lVar2) {
    *(XrspBroker **)(this + 0x40) = this + 0x20;
    (**(code **)(**(long **)(param_4 + 0x20) + 0x18))();
  }
  else {
    *(long *)(this + 0x40) = lVar2;
    *(undefined8 *)(param_4 + 0x20) = 0;
  }
  lVar2 = *(long *)(param_5 + 0x20);
  if (lVar2 == 0) {
    *(undefined8 *)(this + 0x70) = 0;
  }
  else if (param_5 == lVar2) {
    *(XrspBroker **)(this + 0x70) = this + 0x50;
    (**(code **)(**(long **)(param_5 + 0x20) + 0x18))();
  }
  else {
    *(long *)(this + 0x70) = lVar2;
    *(undefined8 *)(param_5 + 0x20) = 0;
  }
  lVar2 = *(long *)(param_6 + 0x20);
  if (lVar2 == 0) {
    *(undefined8 *)(this + 0xa0) = 0;
  }
  else if (param_6 == lVar2) {
    *(XrspBroker **)(this + 0xa0) = this + 0x80;
    (**(code **)(**(long **)(param_6 + 0x20) + 0x18))();
  }
  else {
    *(long *)(this + 0xa0) = lVar2;
    *(undefined8 *)(param_6 + 0x20) = 0;
  }
  lVar2 = *(long *)(param_7 + 0x20);
  if (lVar2 == 0) {
    *(undefined8 *)(this + 0xd0) = 0;
  }
  else if (param_7 == lVar2) {
    *(XrspBroker **)(this + 0xd0) = this + 0xb0;
    (**(code **)(**(long **)(param_7 + 0x20) + 0x18))();
  }
  else {
    *(long *)(this + 0xd0) = lVar2;
    *(undefined8 *)(param_7 + 0x20) = 0;
  }
  *(undefined4 *)(this + 0xe0) = param_1;
  this[0xe8] = (XrspBroker)(param_2 & 1);
  std::string::string<decltype(nullptr)>((string *)(this + 0xf0),"hard-coded name");
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x198) = 0;
  *(XrspBroker **)(this + 0x1a8) = this + 0x1a8;
  *(XrspBroker **)(this + 0x1b0) = this + 0x1a8;
  *(undefined8 *)(this + 0x1c0) = 0;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined8 *)(this + 0x1d8) = 0;
  mdns::Resolver::Resolver((Resolver *)(this + 0x1e8));
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x214) = 0;
  *(undefined8 *)(this + 0x20c) = 0;
  *(undefined8 *)(this + 0x224) = 0;
  *(undefined8 *)(this + 0x21c) = 0;
  *(undefined8 *)(this + 0x22c) = 0;
  std::__function::__value_func<void(bool,std::string,std::string)>::__value_func
            (a_Stack_a0,param_8);
  airlink::Discovery::setDiscoveryCallback((Discovery *)(this + 0x1e8),a_Stack_a0);
  if (a_Stack_a0 == (__value_func<void(bool,std::string,std::string)> *)local_80) {
    pcVar3 = *(code **)(*local_80 + 0x20);
  }
  else {
    if (local_80 == (long *)0x0) goto LAB_00120c78;
    pcVar3 = *(code **)(*local_80 + 0x28);
  }
  (*pcVar3)();
LAB_00120c78:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120cac  FUN_00120cac  size=112

long * FUN_00120cac(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)*param_2;
  if (plVar2 == (long *)0x0) {
    lVar1 = 0;
    lVar3 = 0;
  }
  else {
    lVar1 = android::RefBase::createWeak((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
    lVar3 = *param_2;
  }
  if (*param_1 != 0) {
    android::RefBase::weakref_type::decWeak((void *)param_1[1]);
  }
  *param_1 = lVar3;
  param_1[1] = lVar1;
  return param_1;
}


// ==== 00120d1c  FUN_00120d1c  size=8

long FUN_00120d1c(long param_1)

{
  return param_1 + 8;
}


// ==== 00120d24  getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::IXrspBroker>::getInterfaceDescriptor() const */

undefined * android::BnInterface<oculus::internal::IXrspBroker>::getInterfaceDescriptor(void)

{
  return PTR_descriptor_00138f10;
}


// ==== 00120d28  queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::IXrspBroker>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::IXrspBroker>::queryLocalInterface(String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x1;
  undefined8 *in_x8;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *in_x1;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_00138f10;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar4,uVar2,uVar5,uVar3);
  if (iVar1 == 0) {
    *in_x8 = param_1;
    if (param_1 != (String16 *)0x0) {
      android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
      return;
    }
  }
  else {
    *in_x8 = 0;
  }
  return;
}


// ==== 00120dc4  queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IXrspBroker>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::IXrspBroker>::queryLocalInterface
          (BnInterface<oculus::internal::IXrspBroker> *this,String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x8;
  BnInterface<oculus::internal::IXrspBroker> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *(undefined8 *)param_1;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00138f10;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar5,uVar2,uVar6,uVar3);
  if (iVar1 != 0) {
    *in_x8 = 0;
    return;
  }
  pBVar4 = this + -8;
  *in_x8 = pBVar4;
  android::RefBase::incStrong(pBVar4 + *(long *)(*(long *)pBVar4 + -0x18));
  return;
}


// ==== 00120e60  getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::IXrspBroker>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<oculus::internal::IXrspBroker>::getInterfaceDescriptor
          (BnInterface<oculus::internal::IXrspBroker> *this)

{
  oculus::internal::IXrspBroker::getInterfaceDescriptor();
  return;
}


// ==== 00120e68  ~XrspBroker  size=44

/* XrspBroker::~XrspBroker() */

void __thiscall XrspBroker::~XrspBroker(XrspBroker *this)

{
  ~XrspBroker(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x238));
  return;
}


// ==== 00120e94  ~XrspBroker  size=52

/* XrspBroker::~XrspBroker() */

void __thiscall XrspBroker::~XrspBroker(XrspBroker *this)

{
  ~XrspBroker(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x238));
  operator_delete(this);
  return;
}


// ==== 00120ec8  startStreamingSession  size=1208

/* XrspBroker::startStreamingSession(android::sp<oculus::internal::IXrspStreamingClient> const&,
   bool*) */

void __thiscall XrspBroker::startStreamingSession(XrspBroker *this,sp *param_1,bool *param_2)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  BaseAdapter<oculus::internal::IXrspStreamingClient> *this_00;
  long lVar7;
  String16 aSStack_d0 [8];
  BaseAdapter<oculus::internal::IXrspStreamingClient> *local_c8;
  String8 aSStack_c0 [8];
  BaseAdapter<oculus::internal::IXrspStreamingClient> *local_b8;
  String8 aSStack_b0 [8];
  long *local_a8;
  ulong local_a0;
  ulong local_98;
  char *local_90;
  ParcelFileDescriptor aPStack_88 [8];
  uint local_80;
  undefined8 local_78;
  uint local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *param_2 = false;
  uVar4 = android::checkCallingPermission((String16 *)&DAT_0013b1d0);
  if ((uVar4 & 1) == 0) {
    android::IPCThreadState::self();
    uVar4 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar5 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_78,(String16 *)&DAT_0013b1d0);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_a0
               ,"startStreamingSession",uVar4 & 0xffffffff,uVar5 & 0xffffffff,local_78);
    android::String8::~String8((String8 *)&local_78);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_a0);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_a0);
    android::String8::~String8((String8 *)&local_a0);
    goto LAB_00121008;
  }
  std::mutex::lock();
  lVar7 = *(long *)(this + 0x178);
  std::mutex::unlock();
  if (lVar7 == 0) {
    if (1 < *(uint *)(this + 0xe0)) {
      android::os::ParcelFileDescriptor::ParcelFileDescriptor((ParcelFileDescriptor *)&local_78);
      android::os::ParcelFileDescriptor::ParcelFileDescriptor(aPStack_88);
      local_98 = 0;
      local_90 = (char *)0x0;
      local_a0 = 0;
      if ((this[0xe8] == (XrspBroker)0x0) ||
         (iVar3 = propertyGetBool("persist.xrs.testAlinkSession",0), iVar3 != 0)) {
        plVar6 = *(long **)(this + 0x70);
        if (plVar6 == (long *)0x0) {
LAB_0012137c:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_optional_access();
        }
        (**(code **)(*plVar6 + 0x30))(plVar6,&local_a0);
        uVar4 = local_a0 >> 1 & 0x7f;
        if ((local_a0 & 1) != 0) {
          uVar4 = local_98;
        }
        if (uVar4 != 0) {
          pcVar1 = (char *)((ulong)&local_a0 | 1);
          if ((local_a0 & 1) != 0) {
            pcVar1 = local_90;
          }
          __android_log_print(3,"xrspd","ipAddr: %s",pcVar1);
          goto LAB_00121134;
        }
        __android_log_print(6,"xrspd","Failed to start streaming session, ip addr invalid");
LAB_0012134c:
        android::binder::Status::ok();
      }
      else {
        plVar6 = *(long **)(this + 0x40);
        if (plVar6 == (long *)0x0) goto LAB_0012137c;
        (**(code **)(*plVar6 + 0x30))(plVar6,&local_78,aPStack_88);
        __android_log_print(3,"xrspd","fdReadRaw: %i, fdWriteRaw: %i",local_70,local_80);
        if ((int)(local_80 | local_70) < 0) {
          __android_log_print(6,"xrspd",
                              "failed to start streaming session, file descriptors invalid (read:%d, write:%d)"
                              ,local_70,local_80);
          goto LAB_0012134c;
        }
LAB_00121134:
        __android_log_print(3,"xrspd","streaming session started");
        this_00 = (BaseAdapter<oculus::internal::IXrspStreamingClient> *)operator_new(0x28);
        local_a8 = *(long **)param_1;
        if (local_a8 != (long *)0x0) {
          android::RefBase::incStrong((void *)((long)local_a8 + *(long *)(*local_a8 + -0x18)));
        }
        android::RefBase::RefBase((RefBase *)(this_00 + 0x18));
        plVar6 = local_a8;
        local_a8 = (long *)0x0;
        *(XrspBroker **)(this_00 + 0x10) = this;
        *(undefined ***)(this_00 + 0x18) = &PTR__ClientAdapter_00136e18;
        *(undefined ***)this_00 = &PTR_binderDied_00136dc8;
        *(long **)(this_00 + 8) = plVar6;
        local_b8 = this_00;
        android::RefBase::incStrong((RefBase *)(this_00 + 0x18));
        std::mutex::lock();
        FUN_00120760(this + 0x178,&local_b8);
        std::mutex::unlock();
        if (local_b8 != (BaseAdapter<oculus::internal::IXrspStreamingClient> *)0x0) {
          android::RefBase::decStrong(local_b8 + *(long *)(*(long *)local_b8 + -0x18));
        }
        BaseAdapter<oculus::internal::IXrspStreamingClient>::linkToObjsDeath(this_00);
        announceConnectionState(this,5,7);
        *param_2 = true;
        local_b8 = (BaseAdapter<oculus::internal::IXrspStreamingClient> *)0x0;
        android::String8::String8(aSStack_b0);
        if ((this[0xe8] == (XrspBroker)0x0) ||
           (iVar3 = propertyGetBool("persist.xrs.testAlinkSession",0), iVar3 != 0)) {
          plVar6 = *(long **)param_1;
          pcVar1 = (char *)((ulong)&local_a0 | 1);
          if ((local_a0 & 1) != 0) {
            pcVar1 = local_90;
          }
          android::String16::String16(aSStack_d0,pcVar1);
          (**(code **)(*plVar6 + 0x28))(&local_c8,plVar6,aSStack_d0);
          local_b8 = local_c8;
          android::String8::setTo(aSStack_b0);
          android::String8::~String8(aSStack_c0);
          android::String16::~String16(aSStack_d0);
        }
        else {
          (**(code **)(**(long **)param_1 + 0x20))(&local_c8,*(long **)param_1,&local_78,aPStack_88)
          ;
          local_b8 = local_c8;
          android::String8::setTo(aSStack_b0);
          android::String8::~String8(aSStack_c0);
        }
        if ((int)local_b8 != 0) {
          __android_log_print(6,"xrspd","failed to start streaming session");
          handleStop(this,2,-0x80000000);
        }
        android::binder::Status::ok();
        android::String8::~String8(aSStack_b0);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      android::os::ParcelFileDescriptor::~ParcelFileDescriptor(aPStack_88);
      android::os::ParcelFileDescriptor::~ParcelFileDescriptor((ParcelFileDescriptor *)&local_78);
      goto LAB_00121008;
    }
    __android_log_print(6,"xrspd",
                        "failed to start streaming session, cannot transition from state %d");
  }
  else {
    __android_log_print(6,"xrspd","failed to start streaming session, session already in progress");
  }
  android::binder::Status::ok();
LAB_00121008:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121380  stopStreamingSession  size=356

/* XrspBroker::stopStreamingSession(android::sp<oculus::internal::IXrspStreamingClient> const&) */

void __thiscall XrspBroker::stopStreamingSession(XrspBroker *this,sp *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = android::checkCallingPermission((String16 *)&DAT_0013b1d0);
  if ((uVar2 & 1) == 0) {
    android::IPCThreadState::self();
    uVar2 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar3 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_58,(String16 *)&DAT_0013b1d0);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_50
               ,"stopStreamingSession",uVar2 & 0xffffffff,uVar3 & 0xffffffff,local_58);
    android::String8::~String8((String8 *)&local_58);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_50);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_50);
    android::String8::~String8((String8 *)&local_50);
  }
  else {
    std::mutex::lock();
    lVar5 = *(long *)(this + 0x178);
    std::mutex::unlock();
    if ((lVar5 == 0) || (uVar2 = isSameClient(param_1,(sp *)(lVar5 + 8)), (uVar2 & 1) == 0)) {
      android::binder::Status::fromExceptionCode(-3);
    }
    else {
      if (*(int *)(this + 0xe0) == 5) {
        iVar4 = 1;
        if (this[0xe8] != (XrspBroker)0x0) {
          iVar4 = 2;
        }
        handleStop(this,iVar4,8);
      }
      android::binder::Status::ok();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001214e4  registerStateObserver  size=568

/* XrspBroker::registerStateObserver(android::sp<oculus::internal::IXrspStateObserver> const&,
   bool*) */

void __thiscall XrspBroker::registerStateObserver(XrspBroker *this,sp *param_1,bool *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  BaseAdapter<oculus::internal::IXrspStreamingClient> *pBVar4;
  XrspBroker *pXVar5;
  long *plVar6;
  undefined1 auStack_80 [8];
  String8 aSStack_78 [8];
  long *local_70;
  undefined8 local_68;
  BaseAdapter<oculus::internal::IXrspStreamingClient> *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar2 & 1) == 0) {
    android::IPCThreadState::self();
    uVar2 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar3 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_68,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_60
               ,"registerStateObserver",uVar2 & 0xffffffff,uVar3 & 0xffffffff,local_68);
    android::String8::~String8((String8 *)&local_68);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_60);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_60);
    android::String8::~String8((String8 *)&local_60);
  }
  else {
    std::mutex::lock();
    plVar6 = *(long **)param_1;
    for (pXVar5 = *(XrspBroker **)(this + 0x1b0); this + 0x1a8 != pXVar5;
        pXVar5 = *(XrspBroker **)(pXVar5 + 8)) {
      if (*(long **)(*(long *)(pXVar5 + 0x10) + 8) == plVar6) {
        *param_2 = false;
        goto LAB_001216dc;
      }
    }
    pBVar4 = (BaseAdapter<oculus::internal::IXrspStreamingClient> *)operator_new(0x28);
    local_70 = plVar6;
    if (plVar6 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)plVar6 + *(long *)(*plVar6 + -0x18)));
    }
    android::RefBase::RefBase((RefBase *)(pBVar4 + 0x18));
    plVar6 = local_70;
    local_70 = (long *)0x0;
    *(XrspBroker **)(pBVar4 + 0x10) = this;
    *(undefined ***)(pBVar4 + 0x18) = &PTR__ObserverAdapter_00137040;
    *(undefined ***)pBVar4 = &PTR_binderDied_00136ff0;
    *(long **)(pBVar4 + 8) = plVar6;
    local_60 = pBVar4;
    android::RefBase::incStrong((RefBase *)(pBVar4 + 0x18));
    if (local_70 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_70 + *(long *)(*local_70 + -0x18)));
    }
    BaseAdapter<oculus::internal::IXrspStreamingClient>::linkToObjsDeath(local_60);
    FUN_001234d4(this + 0x1a8,&local_60);
    (**(code **)(**(long **)(local_60 + 8) + 0x20))
              (auStack_80,*(long **)(local_60 + 8),*(undefined4 *)(this + 0xe0),
               *(undefined4 *)(this + 0xe0),0xb);
    android::String8::~String8(aSStack_78);
    if (local_60 != (BaseAdapter<oculus::internal::IXrspStreamingClient> *)0x0) {
      android::RefBase::decStrong(local_60 + *(long *)(*(long *)local_60 + -0x18));
    }
    *param_2 = true;
LAB_001216dc:
    android::binder::Status::ok();
    std::mutex::unlock();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012171c  unregisterStateObserver  size=344

/* XrspBroker::unregisterStateObserver(android::sp<oculus::internal::IXrspStateObserver> const&) */

void __thiscall XrspBroker::unregisterStateObserver(XrspBroker *this,sp *param_1)

{
  XrspBroker *pXVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  XrspBroker *pXVar5;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar3 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar3 & 1) == 0) {
    android::IPCThreadState::self();
    uVar3 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar4 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_58,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_50
               ,"unregisterStateObserver",uVar3 & 0xffffffff,uVar4 & 0xffffffff,local_58);
    android::String8::~String8((String8 *)&local_58);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_50);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_50);
    android::String8::~String8((String8 *)&local_50);
  }
  else {
    pXVar1 = this + 0x1a8;
    std::mutex::lock();
    pXVar5 = *(XrspBroker **)(this + 0x1b0);
    if (pXVar1 != pXVar5) {
      do {
        if (*(long *)(*(long *)(pXVar5 + 0x10) + 8) == *(long *)param_1) {
          FUN_001207d4(pXVar1);
          break;
        }
        pXVar5 = *(XrspBroker **)(pXVar5 + 8);
      } while (pXVar1 != pXVar5);
    }
    android::binder::Status::ok();
    std::mutex::unlock();
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00121874  getState  size=256

/* XrspBroker::getState(int*) */

void __thiscall XrspBroker::getState(XrspBroker *this,int *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar2 & 1) == 0) {
    android::IPCThreadState::self();
    uVar2 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar3 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_48,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_40
               ,"getState",uVar2 & 0xffffffff,uVar3 & 0xffffffff,local_48);
    android::String8::~String8((String8 *)&local_48);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_40);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_40);
    android::String8::~String8((String8 *)&local_40);
  }
  else {
    *param_1 = *(int *)(this + 0xe0);
    android::binder::Status::ok();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121974  getPairingState  size=256

/* XrspBroker::getPairingState(int*) */

void __thiscall XrspBroker::getPairingState(XrspBroker *this,int *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar2 & 1) == 0) {
    android::IPCThreadState::self();
    uVar2 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar3 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_48,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_40
               ,"getPairingState",uVar2 & 0xffffffff,uVar3 & 0xffffffff,local_48);
    android::String8::~String8((String8 *)&local_48);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_40);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_40);
    android::String8::~String8((String8 *)&local_40);
  }
  else {
    *param_1 = *(int *)(this + 0xe4);
    android::binder::Status::ok();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121a74  getConnectedHostName  size=300

/* XrspBroker::getConnectedHostName(android::String16*) */

void __thiscall XrspBroker::getConnectedHostName(XrspBroker *this,String16 *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  XrspBroker *pXVar4;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar2 & 1) == 0) {
    android::IPCThreadState::self();
    uVar2 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar3 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_48,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_40
               ,"getConnectedHostName",uVar2 & 0xffffffff,uVar3 & 0xffffffff,local_48);
    android::String8::~String8((String8 *)&local_48);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_40);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_40);
    android::String8::~String8((String8 *)&local_40);
  }
  else {
    if (((byte)this[0xf0] & 1) == 0) {
      pXVar4 = this + 0xf1;
    }
    else {
      pXVar4 = *(XrspBroker **)(this + 0x100);
    }
    android::String16::String16((String16 *)&local_40,(char *)pXVar4);
    android::String16::setTo(param_1);
    android::binder::Status::ok();
    android::String16::~String16((String16 *)&local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121ba0  getPairedCertFingerprint  size=452

/* XrspBroker::getPairedCertFingerprint(android::String16*) */

void __thiscall XrspBroker::getPairedCertFingerprint(XrspBroker *this,String16 *param_1)

{
  long *plVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  string local_68;
  undefined7 uStack_67;
  char *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  uVar6 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar6 & 1) == 0) {
    android::IPCThreadState::self();
    uVar6 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar8 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_50,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_68
               ,"getPairedCertFingerprint",uVar6 & 0xffffffff,uVar8 & 0xffffffff,local_50);
    android::String8::~String8((String8 *)&local_50);
    __android_log_print(6,"xrspd",&DAT_0010a29a,CONCAT71(uStack_67,local_68));
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_68);
    android::String8::~String8((String8 *)&local_68);
  }
  else {
    std::mutex::lock();
    if ((*(long *)(this + 0x110) == 0) ||
       (plVar7 = (long *)std::__shared_weak_count::lock(), plVar7 == (long *)0x0)) {
      std::mutex::unlock();
      android::binder::Status::ok();
    }
    else {
      lVar9 = *(long *)(this + 0x108);
      std::mutex::unlock();
      if (lVar9 != 0) {
        std::string::string(&local_68,(string *)(lVar9 + 0x80));
        pcVar2 = (char *)((ulong)&local_68 | 1);
        if (((byte)local_68 & 1) != 0) {
          pcVar2 = local_58;
        }
        android::String16::String16((String16 *)&local_50,pcVar2);
        android::String16::setTo(param_1);
        android::String16::~String16((String16 *)&local_50);
        if (((byte)local_68 & 1) != 0) {
          operator_delete(local_58);
        }
      }
      android::binder::Status::ok();
      plVar1 = plVar7 + 1;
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
        (**(code **)(*plVar7 + 0x10))(plVar7);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121d64  getPairingCode  size=452

/* XrspBroker::getPairingCode(android::String16*) */

void __thiscall XrspBroker::getPairingCode(XrspBroker *this,String16 *param_1)

{
  long *plVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  string local_68;
  undefined7 uStack_67;
  char *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  uVar6 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar6 & 1) == 0) {
    android::IPCThreadState::self();
    uVar6 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar8 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_50,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_68
               ,"getPairingCode",uVar6 & 0xffffffff,uVar8 & 0xffffffff,local_50);
    android::String8::~String8((String8 *)&local_50);
    __android_log_print(6,"xrspd",&DAT_0010a29a,CONCAT71(uStack_67,local_68));
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_68);
    android::String8::~String8((String8 *)&local_68);
  }
  else {
    std::mutex::lock();
    if ((*(long *)(this + 0x110) == 0) ||
       (plVar7 = (long *)std::__shared_weak_count::lock(), plVar7 == (long *)0x0)) {
      std::mutex::unlock();
      android::binder::Status::ok();
    }
    else {
      lVar9 = *(long *)(this + 0x108);
      std::mutex::unlock();
      if (lVar9 != 0) {
        std::string::string(&local_68,(string *)(lVar9 + 0xe0));
        pcVar2 = (char *)((ulong)&local_68 | 1);
        if (((byte)local_68 & 1) != 0) {
          pcVar2 = local_58;
        }
        android::String16::String16((String16 *)&local_50,pcVar2);
        android::String16::setTo(param_1);
        android::String16::~String16((String16 *)&local_50);
        if (((byte)local_68 & 1) != 0) {
          operator_delete(local_58);
        }
      }
      android::binder::Status::ok();
      plVar1 = plVar7 + 1;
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
        (**(code **)(*plVar7 + 0x10))(plVar7);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121f28  getPairingName  size=328

/* XrspBroker::getPairingName(android::String16*) */

void __thiscall XrspBroker::getPairingName(XrspBroker *this,String16 *param_1)

{
  char *pcVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  String8 local_58;
  undefined7 uStack_57;
  char *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar3 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar3 & 1) == 0) {
    android::IPCThreadState::self();
    uVar3 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar4 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_40,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_58
               ,"getPairingName",uVar3 & 0xffffffff,uVar4 & 0xffffffff,local_40);
    android::String8::~String8((String8 *)&local_40);
    __android_log_print(6,"xrspd",&DAT_0010a29a,CONCAT71(uStack_57,local_58));
    android::binder::Status::fromExceptionCode(-1,&local_58);
    android::String8::~String8(&local_58);
  }
  else {
    airlink::Discovery::getCounterpart();
    pcVar1 = (char *)((ulong)&local_58 | 1);
    if (((byte)local_58 & 1) != 0) {
      pcVar1 = local_48;
    }
    android::String16::String16((String16 *)&local_40,pcVar1);
    android::String16::setTo(param_1);
    android::String16::~String16((String16 *)&local_40);
    if (((byte)local_58 & 1) != 0) {
      operator_delete(local_48);
    }
    android::binder::Status::ok();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122070  getStreamingSecret  size=508

/* XrspBroker::getStreamingSecret(android::String16*) */

void __thiscall XrspBroker::getStreamingSecret(XrspBroker *this,String16 *param_1)

{
  string *psVar1;
  long *plVar2;
  char *pcVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  string local_80;
  undefined7 uStack_7f;
  ulong local_78;
  void *local_70;
  string local_68;
  undefined7 uStack_67;
  char *local_58;
  String16 aSStack_50 [8];
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  uVar7 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar7 & 1) == 0) {
    android::IPCThreadState::self();
    uVar7 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar9 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_80,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_68
               ,"getStreamingSecret",uVar7 & 0xffffffff,uVar9 & 0xffffffff,
               CONCAT71(uStack_7f,local_80));
    android::String8::~String8((String8 *)&local_80);
    __android_log_print(6,"xrspd",&DAT_0010a29a,CONCAT71(uStack_67,local_68));
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_68);
    android::String8::~String8((String8 *)&local_68);
  }
  else {
    std::mutex::lock();
    if ((*(long *)(this + 0x110) == 0) ||
       (plVar8 = (long *)std::__shared_weak_count::lock(), plVar8 == (long *)0x0)) {
      std::mutex::unlock();
      android::binder::Status::ok();
    }
    else {
      lVar10 = *(long *)(this + 0x108);
      std::mutex::unlock();
      if (lVar10 != 0) {
        psVar1 = (string *)(lVar10 + 0x100);
        std::string::string(&local_68,psVar1);
        pcVar3 = (char *)((ulong)&local_68 | 1);
        if (((byte)local_68 & 1) != 0) {
          pcVar3 = local_58;
        }
        std::string::string(&local_80,psVar1);
        uVar7 = (ulong)((byte)local_80 >> 1);
        if (((byte)local_80 & 1) != 0) {
          uVar7 = local_78;
        }
        android::String16::String16(aSStack_50,pcVar3,uVar7);
        if (((byte)local_80 & 1) != 0) {
          operator_delete(local_70);
        }
        if (((byte)local_68 & 1) != 0) {
          operator_delete(local_58);
        }
        android::String16::setTo(param_1);
        android::String16::~String16(aSStack_50);
      }
      android::binder::Status::ok();
      plVar2 = plVar8 + 1;
      do {
        lVar10 = *plVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *plVar2 = lVar10 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (lVar10 == 0) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012226c  getHostNetworkAdapterType  size=256

/* XrspBroker::getHostNetworkAdapterType(int*) */

void __thiscall XrspBroker::getHostNetworkAdapterType(XrspBroker *this,int *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar2 & 1) == 0) {
    android::IPCThreadState::self();
    uVar2 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar3 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_48,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_40
               ,"getHostNetworkAdapterType",uVar2 & 0xffffffff,uVar3 & 0xffffffff,local_48);
    android::String8::~String8((String8 *)&local_48);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_40);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_40);
    android::String8::~String8((String8 *)&local_40);
  }
  else {
    *param_1 = *(int *)(this + 0x140);
    android::binder::Status::ok();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012236c  setCounterpart  size=504

/* XrspBroker::setCounterpart(android::String16 const&, android::String16 const&, bool) */

void XrspBroker::setCounterpart(String16 *param_1,String16 *param_2,bool param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  char *local_90;
  String8 local_88;
  undefined7 uStack_87;
  void *local_78;
  string local_70 [16];
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  iVar5 = propertyGetBool("persist.xrs.testAlinkSession",0);
  if (iVar5 != 0) {
    android::binder::Status::ok();
    goto LAB_001223c0;
  }
  android::String8::String8(&local_88,param_2);
  __android_log_print(4,"xrspd","Counterpart name: %s",CONCAT71(uStack_87,local_88));
  android::String8::~String8(&local_88);
  std::mutex::lock();
  if ((*(long *)(param_1 + 0x110) == 0) ||
     (plVar6 = (long *)std::__shared_weak_count::lock(), plVar6 == (long *)0x0)) {
    std::mutex::unlock();
    plVar6 = (long *)0x0;
LAB_001224a4:
    __android_log_print(6,"xrspd","Missing tcpState_ in setCounterpart");
  }
  else {
    lVar8 = *(long *)(param_1 + 0x108);
    std::mutex::unlock();
    if (lVar8 == 0) goto LAB_001224a4;
    lVar7 = android::String16::size();
    if (lVar7 == 0) {
      if ((*(byte *)(lVar8 + 0x80) & 1) == 0) {
        *(undefined2 *)(lVar8 + 0x80) = 0;
      }
      else {
        **(undefined1 **)(lVar8 + 0x90) = 0;
        *(undefined8 *)(lVar8 + 0x88) = 0;
      }
    }
    else {
      android::String8::String8(&local_88,(String16 *)(ulong)param_3);
      std::string::string<decltype(nullptr)>(local_70,(char *)CONCAT71(uStack_87,local_88));
      std::string::operator=((string *)(lVar8 + 0x80),local_70);
      if (((byte)local_70[0] & 1) != 0) {
        operator_delete(local_60);
      }
      android::String8::~String8(&local_88);
    }
  }
  android::String8::String8((String8 *)&local_90,param_2);
  std::string::string<decltype(nullptr)>((string *)&local_88,local_90);
  airlink::Discovery::setCounterpart((Discovery *)(param_1 + 0x1e8),(string *)&local_88,true);
  if (((byte)local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  android::String8::~String8((String8 *)&local_90);
  android::binder::Status::ok();
  if (plVar6 != (long *)0x0) {
    plVar1 = plVar6 + 1;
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
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
    }
  }
LAB_001223c0:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122564  getCounterpart  size=168

/* XrspBroker::getCounterpart(android::String16*) */

void __thiscall XrspBroker::getCounterpart(XrspBroker *this,String16 *param_1)

{
  char *pcVar1;
  long lVar2;
  byte local_58 [16];
  char *local_48;
  String16 aSStack_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  airlink::Discovery::getCounterpart();
  pcVar1 = (char *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    pcVar1 = local_48;
  }
  android::String16::String16(aSStack_40,pcVar1);
  android::String16::setTo(param_1);
  android::String16::~String16(aSStack_40);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  android::binder::Status::ok();
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012260c  forgetCounterpart  size=220

/* XrspBroker::forgetCounterpart() */

void __thiscall XrspBroker::forgetCounterpart(XrspBroker *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  
  airlink::Discovery::forgetCounterpart((Discovery *)(this + 0x1e8));
  std::mutex::lock();
  if ((*(long *)(this + 0x110) == 0) ||
     (plVar4 = (long *)std::__shared_weak_count::lock(), plVar4 == (long *)0x0)) {
    std::mutex::unlock();
    plVar4 = (long *)0x0;
  }
  else {
    lVar5 = *(long *)(this + 0x108);
    std::mutex::unlock();
    if (lVar5 != 0) {
      if ((*(byte *)(lVar5 + 0x80) & 1) == 0) {
        *(undefined2 *)(lVar5 + 0x80) = 0;
      }
      else {
        **(undefined1 **)(lVar5 + 0x90) = 0;
        *(undefined8 *)(lVar5 + 0x88) = 0;
      }
    }
  }
  service_announce_is_plugged_in(0);
  android::binder::Status::ok();
  if (plVar4 != (long *)0x0) {
    plVar1 = plVar4 + 1;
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
      (**(code **)(*plVar4 + 0x10))(plVar4);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 001226e8  setALEnabled  size=316

/* XrspBroker::setALEnabled(bool, android::String16 const&, android::String16 const&) */

void __thiscall
XrspBroker::setALEnabled(XrspBroker *this,bool param_1,String16 *param_2,String16 *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  char *local_a0;
  string local_98 [16];
  void *local_88;
  char *local_80;
  string local_78 [16];
  void *local_68;
  undefined1 local_5c [4];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar2 = propertyGetBool("persist.xrs.testAlinkSession",0);
  if (iVar2 == 0) {
    __android_log_print(3,"xrspd","setALEnabled %i",param_1);
    this[0xe8] = (XrspBroker)(~param_1 & 1);
    android::String8::String8((String8 *)&local_80,param_2);
    std::string::string<decltype(nullptr)>(local_78,local_80);
    android::String8::String8((String8 *)&local_a0,param_3);
    std::string::string<decltype(nullptr)>(local_98,local_a0);
    plVar3 = *(long **)(this + 0xd0);
    local_5c[0] = param_1;
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
    (**(code **)(*plVar3 + 0x30))(plVar3,local_5c,local_78,local_98);
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
    android::String8::~String8((String8 *)&local_a0);
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    android::String8::~String8((String8 *)&local_80);
  }
  android::binder::Status::ok();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122824  startPairing  size=352

/* XrspBroker::startPairing(android::String16 const&) */

void __thiscall XrspBroker::startPairing(XrspBroker *this,String16 *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  char *local_78;
  string local_70 [16];
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  __android_log_print(3,"xrspd",&DAT_0010a29a,
                      "virtual ::android::binder::Status XrspBroker::startPairing(const ::android::String16 &)"
                     );
  std::mutex::lock();
  if ((*(long *)(this + 0x110) == 0) ||
     (plVar5 = (long *)std::__shared_weak_count::lock(), plVar5 == (long *)0x0)) {
    std::mutex::unlock();
    plVar5 = (long *)0x0;
  }
  else {
    lVar6 = *(long *)(this + 0x108);
    std::mutex::unlock();
    if (lVar6 != 0) {
      if ((*(byte *)(lVar6 + 0x80) & 1) == 0) {
        *(undefined2 *)(lVar6 + 0x80) = 0;
      }
      else {
        **(undefined1 **)(lVar6 + 0x90) = 0;
        *(undefined8 *)(lVar6 + 0x88) = 0;
      }
    }
  }
  android::String8::String8((String8 *)&local_78,param_1);
  std::string::string<decltype(nullptr)>(local_70,local_78);
  airlink::Discovery::setCounterpart((Discovery *)(this + 0x1e8),local_70,true);
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  android::String8::~String8((String8 *)&local_78);
  android::binder::Status::ok();
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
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
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122984  setPairingResult  size=268

/* XrspBroker::setPairingResult(android::String16 const&, android::String16 const&, bool) */

void __thiscall
XrspBroker::setPairingResult(XrspBroker *this,String16 *param_1,String16 *param_2,bool param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  TcpPollState *this_00;
  
  __android_log_print(3,"xrspd",&DAT_0010a29a,
                      "virtual ::android::binder::Status XrspBroker::setPairingResult(const ::android::String16 &, const ::android::String16 &, bool)"
                     );
  std::mutex::lock();
  if ((*(long *)(this + 0x110) == 0) ||
     (plVar4 = (long *)std::__shared_weak_count::lock(), plVar4 == (long *)0x0)) {
    std::mutex::unlock();
    android::binder::Status::fromExceptionCode(-5);
    return;
  }
  this_00 = *(TcpPollState **)(this + 0x108);
  std::mutex::unlock();
  if (this_00 == (TcpPollState *)0x0) {
    android::binder::Status::fromExceptionCode(-5);
  }
  else {
    TcpPollState::setPairingConfirmed(this_00,param_3);
    android::binder::Status::ok();
  }
  plVar1 = plVar4 + 1;
  do {
    lVar5 = *plVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar3) {
      *plVar1 = lVar5 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (lVar5 != 0) {
    return;
  }
  (**(code **)(*plVar4 + 0x10))(plVar4);
  std::__shared_weak_count::__release_weak();
  return;
}


// ==== 00122a90  getRTT  size=404

/* XrspBroker::getRTT(long*) */

void __thiscall XrspBroker::getRTT(XrspBroker *this,long *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar5 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar5 & 1) == 0) {
    android::IPCThreadState::self();
    uVar5 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar7 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_58,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_50
               ,"getRTT",uVar5 & 0xffffffff,uVar7 & 0xffffffff,local_58);
    android::String8::~String8((String8 *)&local_58);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_50);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_50);
    android::String8::~String8((String8 *)&local_50);
  }
  else {
    std::mutex::lock();
    if ((*(long *)(this + 0x110) == 0) ||
       (plVar6 = (long *)std::__shared_weak_count::lock(), plVar6 == (long *)0x0)) {
      std::mutex::unlock();
      android::binder::Status::fromExceptionCode(-5);
    }
    else {
      lVar8 = *(long *)(this + 0x108);
      std::mutex::unlock();
      if (lVar8 == 0) {
        android::binder::Status::fromExceptionCode(-5);
      }
      else {
        *param_1 = *(long *)(lVar8 + 0xf8);
        android::binder::Status::ok();
      }
      plVar1 = plVar6 + 1;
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
        (**(code **)(*plVar6 + 0x10))(plVar6);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122c24  startHostStreamingSession  size=752

/* XrspBroker::startHostStreamingSession(android::sp<oculus::internal::IXrspStreamingHost> const&,
   bool*) */

void __thiscall XrspBroker::startHostStreamingSession(XrspBroker *this,sp *param_1,bool *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  String8 *this_00;
  BaseAdapter<oculus::internal::IXrspStreamingClient> *this_01;
  long *plVar4;
  long lVar5;
  undefined8 local_a8;
  String8 aSStack_a0 [8];
  undefined8 local_98;
  String8 aSStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  long *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_2 = false;
  uVar2 = android::checkCallingPermission((String16 *)&DAT_0013b1d0);
  if ((uVar2 & 1) == 0) {
    android::IPCThreadState::self();
    uVar2 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar3 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_98,(String16 *)&DAT_0013b1d0);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_88
               ,"startHostStreamingSession",uVar2 & 0xffffffff,uVar3 & 0xffffffff,local_98);
    android::String8::~String8((String8 *)&local_98);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_88);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_88);
    this_00 = (String8 *)&local_88;
LAB_00122d30:
    android::String8::~String8(this_00);
  }
  else {
    std::mutex::lock();
    lVar5 = *(long *)(this + 0x148);
    std::mutex::unlock();
    if (lVar5 == 0) {
      if (1 < *(uint *)(this + 0xe0)) {
        this_01 = (BaseAdapter<oculus::internal::IXrspStreamingClient> *)operator_new(0x28);
        local_70 = *(long **)param_1;
        if (local_70 != (long *)0x0) {
          android::RefBase::incStrong((void *)((long)local_70 + *(long *)(*local_70 + -0x18)));
        }
        android::RefBase::RefBase((RefBase *)(this_01 + 0x18));
        plVar4 = local_70;
        local_70 = (long *)0x0;
        *(XrspBroker **)(this_01 + 0x10) = this;
        *(undefined ***)(this_01 + 0x18) = &PTR__HostAdapter_00136f78;
        *(undefined ***)this_01 = &PTR_binderDied_00136f28;
        *(long **)(this_01 + 8) = plVar4;
        local_88 = this_01;
        android::RefBase::incStrong((RefBase *)(this_01 + 0x18));
        std::mutex::lock();
        FUN_00120760(this + 0x148,&local_88);
        std::mutex::unlock();
        if (local_88 != (BaseAdapter<oculus::internal::IXrspStreamingClient> *)0x0) {
          android::RefBase::decStrong(local_88 + *(long *)(*(long *)local_88 + -0x18));
        }
        BaseAdapter<oculus::internal::IXrspStreamingClient>::linkToObjsDeath(this_01);
        announceConnectionState(this,5,0x17);
        local_88 = (BaseAdapter<oculus::internal::IXrspStreamingClient> *)0x0;
        local_80 = 0;
        local_78 = 0;
        plVar4 = *(long **)(this + 0xa0);
        if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_optional_access();
        }
        (**(code **)(*plVar4 + 0x30))(plVar4,&local_88);
        *param_2 = true;
        this_00 = aSStack_90;
        local_98 = 0;
        android::String8::String8(this_00);
        (**(code **)(**(long **)param_1 + 0x20))
                  (&local_a8,*(long **)param_1,(ulong)local_88 & 0xffffffff,local_88._4_4_,
                   local_80 & 0xffffffff,local_80._4_4_,local_78);
        local_98 = local_a8;
        android::String8::setTo(this_00);
        android::String8::~String8(aSStack_a0);
        if ((int)local_98 != 0) {
          __android_log_print(6,"xrspd","failed to start host streaming session");
          handleStop(this,2,-0x80000000);
        }
        android::binder::Status::ok();
        goto LAB_00122d30;
      }
      __android_log_print(6,"xrspd",
                          "failed to start host streaming session, cannot transition from state %d")
      ;
    }
    else {
      __android_log_print(6,"xrspd",
                          "failed to start host streaming session, host session already in progress"
                         );
    }
    android::binder::Status::ok();
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122f14  stopHostStreamingSession  size=356

/* XrspBroker::stopHostStreamingSession(android::sp<oculus::internal::IXrspStreamingHost> const&) */

void __thiscall XrspBroker::stopHostStreamingSession(XrspBroker *this,sp *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = android::checkCallingPermission((String16 *)&DAT_0013b1d0);
  if ((uVar2 & 1) == 0) {
    android::IPCThreadState::self();
    uVar2 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar3 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_58,(String16 *)&DAT_0013b1d0);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_50
               ,"stopHostStreamingSession",uVar2 & 0xffffffff,uVar3 & 0xffffffff,local_58);
    android::String8::~String8((String8 *)&local_58);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_50);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_50);
    android::String8::~String8((String8 *)&local_50);
  }
  else {
    std::mutex::lock();
    lVar5 = *(long *)(this + 0x148);
    std::mutex::unlock();
    if ((lVar5 == 0) || (uVar2 = isSameClient(param_1,(sp *)(lVar5 + 8)), (uVar2 & 1) == 0)) {
      android::binder::Status::fromExceptionCode(-3);
    }
    else {
      if (*(int *)(this + 0xe0) == 5) {
        iVar4 = 1;
        if (this[0xe8] != (XrspBroker)0x0) {
          iVar4 = 2;
        }
        handleStop(this,iVar4,0x18);
      }
      android::binder::Status::ok();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123078  calculateRTT  size=244

/* XrspBroker::calculateRTT() */

void XrspBroker::calculateRTT(void)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = android::checkCallingPermission((String16 *)&DAT_0013b1d8);
  if ((uVar2 & 1) == 0) {
    android::IPCThreadState::self();
    uVar2 = android::IPCThreadState::getCallingPid();
    android::IPCThreadState::self();
    uVar3 = android::IPCThreadState::getCallingUid();
    android::String8::String8((String8 *)&local_48,(String16 *)&DAT_0013b1d8);
    android::String8::format
              ("Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)\n",&local_40
               ,"calculateRTT",uVar2 & 0xffffffff,uVar3 & 0xffffffff,local_48);
    android::String8::~String8((String8 *)&local_48);
    __android_log_print(6,"xrspd",&DAT_0010a29a,local_40);
    android::binder::Status::fromExceptionCode(-1,(String8 *)&local_40);
    android::String8::~String8((String8 *)&local_40);
  }
  else {
    handshake_request_rtt_recalculation();
    android::binder::Status::ok();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012316c  ~XrspBroker  size=48

/* non-virtual thunk to XrspBroker::~XrspBroker() */

void __thiscall XrspBroker::~XrspBroker(XrspBroker *this)

{
  ~XrspBroker(this + -8);
  android::RefBase::~RefBase((RefBase *)(this + 0x230));
  return;
}


// ==== 0012319c  ~XrspBroker  size=8

/* non-virtual thunk to XrspBroker::~XrspBroker() */

void __thiscall XrspBroker::~XrspBroker(XrspBroker *this)

{
  ~XrspBroker(this + -8);
  return;
}


// ==== 001231a4  ~XrspBroker  size=56

/* virtual thunk to XrspBroker::~XrspBroker() */

void __thiscall XrspBroker::~XrspBroker(XrspBroker *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~XrspBroker(this + lVar1);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x238));
  return;
}


// ==== 001231dc  ~XrspBroker  size=16

/* virtual thunk to XrspBroker::~XrspBroker() */

void __thiscall XrspBroker::~XrspBroker(XrspBroker *this)

{
  ~XrspBroker(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 001231ec  ~XrspBroker  size=428

/* XrspBroker::~XrspBroker() */

void __thiscall XrspBroker::~XrspBroker(XrspBroker *this)

{
  XrspBroker *pXVar1;
  long *in_x1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  
  lVar2 = *in_x1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = in_x1[0xf];
  *(long *)(this + 8) = in_x1[0x10];
  __android_log_print(3,"xrspd","XrspBroker destroy");
  airlink::Discovery::~Discovery((Discovery *)(this + 0x1e8));
  std::mutex::~mutex((mutex *)(this + 0x1c0));
  FUN_00120938(this + 0x1a8);
  std::mutex::~mutex((mutex *)(this + 0x180));
  plVar3 = *(long **)(this + 0x178);
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  std::mutex::~mutex((mutex *)(this + 0x150));
  plVar3 = *(long **)(this + 0x148);
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  std::mutex::~mutex((mutex *)(this + 0x118));
  if (*(long *)(this + 0x110) != 0) {
    std::__shared_weak_count::__release_weak();
  }
  if (((byte)this[0xf0] & 1) != 0) {
    operator_delete(*(void **)(this + 0x100));
  }
  pXVar1 = *(XrspBroker **)(this + 0xd0);
  if (this + 0xb0 == pXVar1) {
    pcVar4 = *(code **)(*(long *)pXVar1 + 0x20);
LAB_001232ec:
    (*pcVar4)();
  }
  else if (pXVar1 != (XrspBroker *)0x0) {
    pcVar4 = *(code **)(*(long *)pXVar1 + 0x28);
    goto LAB_001232ec;
  }
  pXVar1 = *(XrspBroker **)(this + 0xa0);
  if (this + 0x80 == pXVar1) {
    pcVar4 = *(code **)(*(long *)pXVar1 + 0x20);
LAB_00123318:
    (*pcVar4)();
  }
  else if (pXVar1 != (XrspBroker *)0x0) {
    pcVar4 = *(code **)(*(long *)pXVar1 + 0x28);
    goto LAB_00123318;
  }
  pXVar1 = *(XrspBroker **)(this + 0x70);
  if (this + 0x50 == pXVar1) {
    pcVar4 = *(code **)(*(long *)pXVar1 + 0x20);
LAB_00123344:
    (*pcVar4)();
  }
  else if (pXVar1 != (XrspBroker *)0x0) {
    pcVar4 = *(code **)(*(long *)pXVar1 + 0x28);
    goto LAB_00123344;
  }
  pXVar1 = *(XrspBroker **)(this + 0x40);
  if (this + 0x20 == pXVar1) {
    pcVar4 = *(code **)(*(long *)pXVar1 + 0x20);
  }
  else {
    if (pXVar1 == (XrspBroker *)0x0) goto LAB_00123374;
    pcVar4 = *(code **)(*(long *)pXVar1 + 0x28);
  }
  (*pcVar4)();
LAB_00123374:
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::IXrspBroker::~IXrspBroker((IXrspBroker *)this);
  return;
}


// ==== 00123398  ~Discovery  size=56

/* airlink::Discovery::~Discovery() */

void __thiscall airlink::Discovery::~Discovery(Discovery *this)

{
  std::mutex::~mutex((mutex *)(this + 0x24));
  if (((byte)this[8] & 1) != 0) {
    operator_delete(*(void **)(this + 0x18));
  }
  mdns::Resolver::~Resolver((Resolver *)this);
  return;
}


// ==== 001233d0  linkToObjsDeath  size=260

/* BaseAdapter<oculus::internal::IXrspStreamingClient>::linkToObjsDeath() */

void __thiscall
BaseAdapter<oculus::internal::IXrspStreamingClient>::linkToObjsDeath
          (BaseAdapter<oculus::internal::IXrspStreamingClient> *this)

{
  long lVar1;
  long *plVar2;
  BaseAdapter<oculus::internal::IXrspStreamingClient> *local_50;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = *(long **)(this + 8);
  if (local_48 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
  android::IInterface::asBinder((sp *)&local_48);
  plVar2 = local_40;
  local_50 = this;
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_50,0,0);
  if (local_50 != (BaseAdapter<oculus::internal::IXrspStreamingClient> *)0x0) {
    android::RefBase::decStrong(local_50 + *(long *)(*(long *)local_50 + -0x18));
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (local_48 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001234d4  FUN_001234d4  size=116

void FUN_001234d4(long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)operator_new(0x18);
  *plVar1 = 0;
  param_2 = (long *)*param_2;
  plVar1[2] = (long)param_2;
  if (param_2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_2 + *(long *)(*param_2 + -0x18)));
  }
  lVar2 = *param_1;
  *plVar1 = lVar2;
  plVar1[1] = (long)param_1;
  *(long **)(lVar2 + 8) = plVar1;
  *param_1 = (long)plVar1;
  param_1[2] = param_1[2] + 1;
  return;
}


// ==== 00123548  __invoke  size=28

/* __invoke() */

void service_start::$_4::__invoke(void)

{
  if (DAT_0013b200 != 0) {
    std::thread::detach();
    return;
  }
  return;
}


// ==== 00123564  ~BaseAdapter  size=312

/* BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter() */

void __thiscall
BaseAdapter<oculus::internal::IXrspStreamingClient>::~BaseAdapter
          (BaseAdapter<oculus::internal::IXrspStreamingClient> *this)

{
  long lVar1;
  long *in_x1;
  long lVar2;
  long *plVar3;
  BaseAdapter<oculus::internal::IXrspStreamingClient> *local_58;
  void *local_50;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *in_x1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = in_x1[3];
  plVar3 = *(long **)(this + 8);
  if (plVar3 != (long *)0x0) {
    local_48 = plVar3;
    android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
    android::IInterface::asBinder((sp *)&local_48);
    plVar3 = local_40;
    local_58 = this;
    local_50 = (void *)android::RefBase::createWeak(this + *(long *)(*(long *)this + -0x18));
    (**(code **)(*plVar3 + 0x38))(plVar3,&local_58,0,0,0);
    if (local_58 != (BaseAdapter<oculus::internal::IXrspStreamingClient> *)0x0) {
      android::RefBase::weakref_type::decWeak(local_50);
    }
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    if (local_48 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
    }
    plVar3 = *(long **)(this + 8);
    if (plVar3 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012369c  __clone  size=56

/* std::__function::__func<_serviceCreateFdProviderFunc(void (*)(void (*)(void*), void*), bool
   (*)(int*, int*))::$_0, std::allocator<_serviceCreateFdProviderFunc(void (*)(void (*)(void*),
   void*), bool (*)(int*, int*))::$_0>, void (android::os::ParcelFileDescriptor&,
   android::os::ParcelFileDescriptor&)>::__clone() const */

void __thiscall
std::__function::
__func<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::$_0,std::allocator<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::$_0>,void(android::os::ParcelFileDescriptor&,android::os::ParcelFileDescriptor&)>
::__clone(__func<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::__0,std::allocator<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::__0>,void(android::os::ParcelFileDescriptor&,android::os::ParcelFileDescriptor&)>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_00137b20;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 001236d4  __clone  size=24

/* std::__function::__func<_serviceCreateFdProviderFunc(void (*)(void (*)(void*), void*), bool
   (*)(int*, int*))::$_0, std::allocator<_serviceCreateFdProviderFunc(void (*)(void (*)(void*),
   void*), bool (*)(int*, int*))::$_0>, void (android::os::ParcelFileDescriptor&,
   android::os::ParcelFileDescriptor&)>::__clone(std::__function::__base<void
   (android::os::ParcelFileDescriptor&, android::os::ParcelFileDescriptor&)>*) const */

void __thiscall
std::__function::
__func<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::$_0,std::allocator<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::$_0>,void(android::os::ParcelFileDescriptor&,android::os::ParcelFileDescriptor&)>
::__clone(__func<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::__0,std::allocator<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::__0>,void(android::os::ParcelFileDescriptor&,android::os::ParcelFileDescriptor&)>
          *this,__base *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = &PTR____base_00137b20;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 001236ec  operator()  size=244

/* std::__function::__func<_serviceCreateFdProviderFunc(void (*)(void (*)(void*), void*), bool
   (*)(int*, int*))::$_0, std::allocator<_serviceCreateFdProviderFunc(void (*)(void (*)(void*),
   void*), bool (*)(int*, int*))::$_0>, void (android::os::ParcelFileDescriptor&,
   android::os::ParcelFileDescriptor&)>::TEMPNAMEPLACEHOLDERVALUE(android::os::ParcelFileDescriptor&,
   android::os::ParcelFileDescriptor&) */

void __thiscall
std::__function::
__func<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::$_0,std::allocator<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::$_0>,void(android::os::ParcelFileDescriptor&,android::os::ParcelFileDescriptor&)>
::operator()(__func<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::__0,std::allocator<_serviceCreateFdProviderFunc(void(*)(void(*)(void*),void*),bool(*)(int*,int*))::__0>,void(android::os::ParcelFileDescriptor&,android::os::ParcelFileDescriptor&)>
             *this,ParcelFileDescriptor *param_1,ParcelFileDescriptor *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  int local_60 [2];
  int local_58 [2];
  int local_50;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  _stopHandshake(*(_func_void__func_void_void_ptr_ptr_void_ptr **)(this + 8));
  local_4c = -1;
  local_50 = -1;
  uVar3 = (**(code **)(this + 0x10))(&local_4c,&local_50);
  if ((uVar3 & 1) != 0) {
    local_58[0] = -1;
    android::base::unique_fd_impl<android::base::DefaultCloser>::reset
              ((unique_fd_impl<android::base::DefaultCloser> *)local_58,local_4c,(void *)0x0);
    iVar2 = local_58[0];
    local_58[0] = -1;
    android::base::unique_fd_impl<android::base::DefaultCloser>::reset
              ((unique_fd_impl<android::base::DefaultCloser> *)(param_1 + 8),iVar2,local_58);
    android::base::unique_fd_impl<android::base::DefaultCloser>::reset
              ((unique_fd_impl<android::base::DefaultCloser> *)local_58,-1,(void *)0x0);
    local_60[0] = -1;
    android::base::unique_fd_impl<android::base::DefaultCloser>::reset
              ((unique_fd_impl<android::base::DefaultCloser> *)local_60,local_50,(void *)0x0);
    iVar2 = local_60[0];
    local_60[0] = -1;
    android::base::unique_fd_impl<android::base::DefaultCloser>::reset
              ((unique_fd_impl<android::base::DefaultCloser> *)(param_2 + 8),iVar2,local_60);
    android::base::unique_fd_impl<android::base::DefaultCloser>::reset
              ((unique_fd_impl<android::base::DefaultCloser> *)local_60,-1,(void *)0x0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001237e0  _stopHandshake  size=200

/* _stopHandshake(void (*)(void (*)(void*), void*)) */

void _stopHandshake(_func_void__func_void_void_ptr_ptr_void_ptr *param_1)

{
  long lVar1;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 local_57;
  undefined1 uStack_50;
  undefined8 uStack_4f;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_4f = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_57 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  (*param_1)(_stopHandshake(void(*)(void(*)(void*),void*))::$_7::__invoke,&local_a0);
  std::mutex::lock();
  while (uStack_4f._7_1_ == '\0') {
    std::condition_variable::wait((unique_lock *)&uStack_78);
  }
  std::mutex::unlock();
  std::condition_variable::~condition_variable((condition_variable *)&uStack_78);
  std::mutex::~mutex((mutex *)&local_a0);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001238a8  __invoke  size=52

/* __invoke(void*) */

void _stopHandshake(void(*)(void(*)(void*),void*))::$_7::__invoke(void *param_1)

{
  std::mutex::lock();
  *(undefined1 *)((long)param_1 + 0x58) = 1;
  std::condition_variable::notify_all();
  std::mutex::unlock();
  return;
}


// ==== 001238dc  reset  size=120

/* android::base::unique_fd_impl<android::base::DefaultCloser>::reset(int, void*) */

void __thiscall
android::base::unique_fd_impl<android::base::DefaultCloser>::reset
          (unique_fd_impl<android::base::DefaultCloser> *this,int param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)__errno();
  uVar1 = *puVar2;
  if (*(int *)this != -1) {
    DefaultCloser::Close(*(int *)this,this);
  }
  *(int *)this = param_1;
  if (param_1 != -1) {
    DefaultCloser::Tag(param_1,param_2,this);
  }
  *puVar2 = uVar1;
  return;
}


// ==== 00123954  Close  size=76

/* android::base::DefaultCloser::Close(int, void*) */

ulong android::base::DefaultCloser::Close(int param_1,void *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (PTR_android_fdsan_close_with_tag_00138f18 != (undefined *)0x0) {
    uVar2 = android_fdsan_create_owner_tag(3);
    uVar3 = android_fdsan_close_with_tag(param_1,uVar2);
    return uVar3;
  }
  uVar1 = close(param_1);
  return (ulong)uVar1;
}


// ==== 001239a0  Tag  size=92

/* android::base::DefaultCloser::Tag(int, void*, void*) */

void android::base::DefaultCloser::Tag(int param_1,void *param_2,void *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (PTR_android_fdsan_exchange_owner_tag_00138f20 != (undefined *)0x0) {
    uVar1 = android_fdsan_create_owner_tag(3);
    uVar2 = android_fdsan_create_owner_tag(3,param_3);
    android_fdsan_exchange_owner_tag(param_1,uVar1,uVar2);
  }
  return;
}


// ==== 001239fc  ~__func  size=64

/* std::__function::__func<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*),
   void*), std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2,
   std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*), void*),
   std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2>, void
   (xrspd::host::UsbClientDevice&)>::~__func() */

void __thiscall
std::__function::
__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2>,void(xrspd::host::UsbClientDevice&)>
::~__func(__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
          *this)

{
  __func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
  *p_Var1;
  
  p_Var1 = *(__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
             **)(this + 0x40);
  *(undefined ***)this = &PTR____func_00137b68;
  if (this + 0x20 == p_Var1) {
                    /* WARNING: Could not recover jumptable at 0x00123a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)p_Var1 + 0x20))();
    return;
  }
  if (p_Var1 != (__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
                 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00123a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)p_Var1 + 0x28))();
    return;
  }
  return;
}


// ==== 00123a3c  ~__func  size=88

/* std::__function::__func<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*),
   void*), std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2,
   std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*), void*),
   std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2>, void
   (xrspd::host::UsbClientDevice&)>::~__func() */

void __thiscall
std::__function::
__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2>,void(xrspd::host::UsbClientDevice&)>
::~__func(__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
          *this)

{
  __func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
  *p_Var1;
  code *pcVar2;
  
  p_Var1 = *(__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
             **)(this + 0x40);
  *(undefined ***)this = &PTR____func_00137b68;
  if (this + 0x20 == p_Var1) {
    pcVar2 = *(code **)(*(long *)p_Var1 + 0x20);
  }
  else {
    if (p_Var1 == (__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
                   *)0x0) goto LAB_00123a84;
    pcVar2 = *(code **)(*(long *)p_Var1 + 0x28);
  }
  (*pcVar2)();
LAB_00123a84:
  operator_delete(this);
  return;
}


// ==== 00123a94  __clone  size=72

/* std::__function::__func<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*),
   void*), std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2,
   std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*), void*),
   std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2>, void
   (xrspd::host::UsbClientDevice&)>::__clone() const */

undefined8 * __thiscall
std::__function::
__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2>,void(xrspd::host::UsbClientDevice&)>
::__clone(__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x50);
  *puVar1 = &PTR____func_00137b68;
  puVar1[2] = *(undefined8 *)(this + 0x10);
  __value_func<void(bool,std::string,std::string)>::__value_func
            ((__value_func<void(bool,std::string,std::string)> *)(puVar1 + 4),
             (__value_func *)(this + 0x20));
  return puVar1;
}


// ==== 00123adc  __clone  size=40

/* std::__function::__func<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*),
   void*), std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2,
   std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*), void*),
   std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2>, void
   (xrspd::host::UsbClientDevice&)>::__clone(std::__function::__base<void
   (xrspd::host::UsbClientDevice&)>*) const */

void __thiscall
std::__function::
__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2>,void(xrspd::host::UsbClientDevice&)>
::__clone(__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____func_00137b68;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  __value_func<void(bool,std::string,std::string)>::__value_func
            ((__value_func<void(bool,std::string,std::string)> *)(param_1 + 0x20),
             (__value_func *)(this + 0x20));
  return;
}


// ==== 00123b04  destroy  size=52

/* std::__function::__func<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*),
   void*), std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2,
   std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*), void*),
   std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2>, void
   (xrspd::host::UsbClientDevice&)>::destroy() */

void __thiscall
std::__function::
__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2>,void(xrspd::host::UsbClientDevice&)>
::destroy(__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
          *this)

{
  __func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
  *p_Var1;
  
  p_Var1 = *(__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
             **)(this + 0x40);
  if (this + 0x20 == p_Var1) {
                    /* WARNING: Could not recover jumptable at 0x00123b30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)p_Var1 + 0x20))();
    return;
  }
  if (p_Var1 != (__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
                 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00123b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)p_Var1 + 0x28))();
    return;
  }
  return;
}


// ==== 00123b38  destroy_deallocate  size=76

/* std::__function::__func<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*),
   void*), std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2,
   std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*), void*),
   std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2>, void
   (xrspd::host::UsbClientDevice&)>::destroy_deallocate() */

void __thiscall
std::__function::
__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2>,void(xrspd::host::UsbClientDevice&)>
::destroy_deallocate
          (__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
           *this)

{
  __func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
  *p_Var1;
  code *pcVar2;
  
  p_Var1 = *(__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
             **)(this + 0x40);
  if (this + 0x20 == p_Var1) {
    pcVar2 = *(code **)(*(long *)p_Var1 + 0x20);
  }
  else {
    if (p_Var1 == (__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
                   *)0x0) goto LAB_00123b74;
    pcVar2 = *(code **)(*(long *)p_Var1 + 0x28);
  }
  (*pcVar2)();
LAB_00123b74:
  operator_delete(this);
  return;
}


// ==== 00123b84  operator()  size=64

/* std::__function::__func<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*),
   void*), std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2,
   std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void (*)(void (*)(void*), void*),
   std::function<bool (xrspd::host::UsbClientDevice&)>)::$_2>, void
   (xrspd::host::UsbClientDevice&)>::TEMPNAMEPLACEHOLDERVALUE(xrspd::host::UsbClientDevice&) */

void __thiscall
std::__function::
__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::$_2>,void(xrspd::host::UsbClientDevice&)>
::operator()(__func<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2,std::allocator<_serviceCreateUsbClientDeviceProviderFunc(void(*)(void(*)(void*),void*),std::function<bool(xrspd::host::UsbClientDevice&)>)::__2>,void(xrspd::host::UsbClientDevice&)>
             *this,UsbClientDevice *param_1)

{
  long *plVar1;
  
  _stopHandshake(*(_func_void__func_void_void_ptr_ptr_void_ptr **)(this + 0x10));
  plVar1 = *(long **)(this + 0x40);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00123bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x30))(plVar1,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __throw_bad_optional_access();
}


// ==== 00123bc4  __clone  size=36

/* std::__function::__func<service_start::$_3, std::allocator<service_start::$_3>, bool
   (std::string&)>::__clone() const */

void std::__function::
     __func<service_start::$_3,std::allocator<service_start::$_3>,bool(std::string&)>::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00137bb0;
  return;
}


// ==== 00123be8  __clone  size=16

/* std::__function::__func<service_start::$_3, std::allocator<service_start::$_3>, bool
   (std::string&)>::__clone(std::__function::__base<bool (std::string&)>*) const */

void __thiscall
std::__function::__func<service_start::$_3,std::allocator<service_start::$_3>,bool(std::string&)>::
__clone(__func<service_start::__3,std::allocator<service_start::__3>,bool(std::string&)> *this,
       __base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_00137bb0;
  return;
}


// ==== 00123bf8  operator()  size=348

/* std::__function::__func<service_start::$_3, std::allocator<service_start::$_3>, bool
   (std::string&)>::TEMPNAMEPLACEHOLDERVALUE(std::string&) */

bool __thiscall
std::__function::__func<service_start::$_3,std::allocator<service_start::$_3>,bool(std::string&)>::
operator()(__func<service_start::__3,std::allocator<service_start::__3>,bool(std::string&)> *this,
          string *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  long *local_40;
  
  lVar4 = tpidr_el0;
  lVar7 = *(long *)(lVar4 + 0x28);
  local_60 = (long *)0x0;
  if ((DAT_0013b1f0 != (long *)0x0) &&
     (uVar6 = android::RefBase::weakref_type::attemptIncStrong(DAT_0013b1f8), (uVar6 & 1) != 0)) {
    local_60 = DAT_0013b1f0;
  }
  XrspBroker::getTcpState();
  if (local_60 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  if (local_48 == 0) {
    bVar5 = false;
  }
  else {
    TcpPollState::getStreamingAddr();
    if (((byte)*param_1 & 1) == 0) {
      *(undefined2 *)param_1 = 0;
    }
    else {
      **(undefined1 **)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 8) = 0;
      if (((byte)*param_1 & 1) != 0) {
        operator_delete(*(void **)(param_1 + 0x10));
        *(undefined8 *)param_1 = 0;
      }
    }
    *(undefined8 *)(param_1 + 8) = uStack_58;
    *(long **)param_1 = local_60;
    *(undefined8 *)(param_1 + 0x10) = local_50;
    uVar6 = (ulong)((byte)*param_1 >> 1);
    if (((byte)*param_1 & 1) != 0) {
      uVar6 = *(ulong *)(param_1 + 8);
    }
    bVar5 = uVar6 != 0;
  }
  if (local_40 != (long *)0x0) {
    plVar1 = local_40 + 1;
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
      (**(code **)(*local_40 + 0x10))(local_40);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5;
}


// ==== 00123d54  __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::$_5>>  size=652

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, service_start::$_5> >(void*) */

void * std::
       __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::__5>>
                 (void *param_1)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  pthread_key_t *ppVar5;
  pthread_t __target_thread;
  void *__pointer;
  void *local_68;
  long *local_60;
  long *local_58;
  long *local_50;
  String16 aSStack_48 [8];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_68 = param_1;
  ppVar5 = (pthread_key_t *)std::__thread_local_data();
                    /* WARNING: Load size is inaccurate */
  __pointer = *param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar5,__pointer);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"xrspd-svc");
  __android_log_print(3,"xrspd","starting thread xrspd-svc");
  local_60 = *(long **)((long)param_1 + 8);
  if (local_60 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  __android_log_print(4,"xrspd","starting service \'%s\'\n","XrspBroker");
  android::defaultServiceManager();
  plVar2 = local_40;
  android::String16::String16(aSStack_48,"XrspBroker");
  local_58 = local_60;
  if (local_60 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  android::IInterface::asBinder((sp *)&local_58);
  iVar4 = (**(code **)(*plVar2 + 0x30))(plVar2,aSStack_48,&local_50,0,8);
  if (local_50 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
  }
  if (local_58 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  android::String16::~String16(aSStack_48);
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (iVar4 == 0) {
    __android_log_print(3,"xrspd","Successfully registered service %s","XrspBroker");
  }
  else {
    __android_log_print(6,"xrspd","failed to register service %s: %d","XrspBroker",iVar4);
  }
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  __android_log_print(3,"xrspd","service is ready, will join thread...\n");
  bVar3 = (bool)android::IPCThreadState::self();
  android::IPCThreadState::joinThreadPool(bVar3);
  __android_log_print(3,"xrspd","service thread joined\n");
  if (DAT_0013b1f0 != 0) {
    android::RefBase::weakref_type::decWeak(DAT_0013b1f8);
    DAT_0013b1f0 = 0;
    DAT_0013b1f8 = (void *)0x0;
  }
  if (local_60 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::$_5>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::$_5>>>
  ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::__5>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::__5>>>
                 *)&local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return (void *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00123fe0  ~unique_ptr  size=92

/* std::unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, service_start::$_5>,
   std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, service_start::$_5> > >::~unique_ptr() */

void __thiscall
std::
unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::$_5>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::$_5>>>
::~unique_ptr(unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::__5>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,service_start::__5>>>
              *this)

{
  long *plVar1;
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this_00;
  
  this_00 = *(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> **)this;
  *(undefined8 *)this = 0;
  if (this_00 != (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *)0x0)
  {
    plVar1 = *(long **)(this_00 + 8);
    if (plVar1 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    }
    unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
              (this_00,(__thread_struct *)0x0);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0012403c  _GLOBAL__sub_I_service.cpp  size=180

void _GLOBAL__sub_I_service_cpp(void)

{
  undefined *puVar1;
  
  android::String16::String16((String16 *)&DAT_0013b1d0,"com.oculus.permission.XRS_STREAM");
  puVar1 = PTR__String16_00138f28;
  __cxa_atexit(PTR__String16_00138f28,&DAT_0013b1d0,&DAT_0013af10);
  android::String16::String16((String16 *)&DAT_0013b1d8,"com.oculus.permission.XRS_OBSERVE_STATE");
  __cxa_atexit(puVar1,&DAT_0013b1d8,&DAT_0013af10);
  DAT_0013b1f0 = 0;
  DAT_0013b1f8 = 0;
  __cxa_atexit(FUN_0011e95c,&DAT_0013b1f0,&DAT_0013af10);
  DAT_0013b200 = 0;
  __cxa_atexit(PTR__thread_00138e00,&DAT_0013b200,&DAT_0013af10);
  return;
}


// ==== 001240f0  tcpPoll  size=240

/* tcpPoll(TcpPollState*) */

void tcpPoll(TcpPollState *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined5 uStack_58;
  undefined3 local_53;
  undefined5 uStack_50;
  undefined8 uStack_4b;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = propertyGetBool("persist.xrs.alink_override_enabled",0);
  iVar3 = propertyGetBool("persist.xrs.testAlinkSession",0);
  if (iVar3 != 0) {
    TcpPollState::runTestOverrideCounterpartCb(param_1);
  }
  if (iVar2 != 0) {
    uStack_4b = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_53 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    iVar2 = propertyGet("persist.xrs.alink_addr",&local_a0,0);
    if (0 < iVar2) {
      TcpPollState::setAddr((char *)param_1);
    }
  }
  if ((param_1[100] != (TcpPollState)0x0) && (DAT_0013b210 != (code *)0x0)) {
    TcpPollState::waitForPollingActive(param_1);
    (*DAT_0013b210)(1);
  }
  xrspdSleep(1000000000);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001241e0  runTestOverrideCounterpartCb  size=160

/* TcpPollState::runTestOverrideCounterpartCb() */

void __thiscall TcpPollState::runTestOverrideCounterpartCb(TcpPollState *this)

{
  long lVar1;
  long *plVar2;
  byte local_40;
  undefined7 uStack_3f;
  char cStack_38;
  undefined2 local_37;
  undefined1 local_35;
  undefined4 uStack_34;
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  this[0x118] = (TcpPollState)0x1;
  uStack_34 = 0;
  local_40 = 0x14;
  local_30 = (void *)0x0;
  uStack_3f = (undefined7)s_Test__Test_00109f7e._0_8_;
  cStack_38 = SUB81(s_Test__Test_00109f7e._0_8_,7);
  local_37 = 0x7473;
  local_35 = 0;
  plVar2 = *(long **)(this + 0x170);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_optional_access();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_40);
  if ((local_40 & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124280  setAddr  size=68

/* TcpPollState::setAddr(char*) */

void TcpPollState::setAddr(char *param_1)

{
  ulong uVar1;
  
  std::string::assign(param_1 + 0x68);
  if ((param_1[0x68] & 1U) == 0) {
    uVar1 = (ulong)((byte)param_1[0x68] >> 1);
  }
  else {
    uVar1 = *(ulong *)(param_1 + 0x70);
  }
  param_1[100] = uVar1 != 0;
  return;
}


// ==== 001242c4  waitForPollingActive  size=144

/* TcpPollState::waitForPollingActive() */

void __thiscall TcpPollState::waitForPollingActive(TcpPollState *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  if (this[8] == (TcpPollState)0x0) {
    do {
      std::condition_variable::wait((unique_lock *)(this + 0x34));
    } while (this[8] == (TcpPollState)0x0);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124354  dnsResolvedCallback  size=536

/* TcpPollState::dnsResolvedCallback(std::string const&, bool, std::string const&) */

void __thiscall
TcpPollState::dnsResolvedCallback(TcpPollState *this,string *param_1,bool param_2,string *param_3)

{
  size_t __n;
  size_t sVar1;
  TcpPollState *__s1;
  string sVar2;
  string sVar3;
  int iVar4;
  TcpPollState *__s2;
  string *psVar5;
  ulong uVar6;
  string *psVar7;
  TcpPollState *pTVar8;
  
  psVar5 = *(string **)(param_1 + 0x10);
  psVar7 = *(string **)(param_3 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar5 = param_1 + 1;
  }
  if (((byte)*param_3 & 1) == 0) {
    psVar7 = param_3 + 1;
  }
  __android_log_print(3,"xrspd",
                      "Received callback from dns with name: %s, isRunning: %i, address: %s",psVar5,
                      param_2,psVar7);
  psVar5 = (string *)(this + 0x68);
  sVar2 = *psVar5;
  this[100] = (TcpPollState)param_2;
  if (!param_2) {
    if (((byte)sVar2 & 1) == 0) {
      *(undefined2 *)psVar5 = 0;
    }
    else {
      **(undefined1 **)(this + 0x78) = 0;
      *(undefined8 *)(this + 0x70) = 0;
    }
    iVar4 = propertyGetBool("ovr.xrspd.streaming_active",0);
    if (iVar4 != 0) {
      return;
    }
    if (DAT_0013b210 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001244a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_0013b210)(0);
      return;
    }
    __android_log_print(6,"xrspd","No tcp callback available on the dns resolved callback");
    return;
  }
  if (((byte)sVar2 & 1) == 0) {
    if ((byte)sVar2 >> 1 == 0) goto LAB_0012454c;
  }
  else if (*(long *)(this + 0x70) == 0) goto LAB_0012454c;
  sVar3 = *param_3;
  uVar6 = (ulong)((byte)sVar2 >> 1);
  __n = uVar6;
  if (((byte)sVar2 & 1) != 0) {
    __n = *(size_t *)(this + 0x70);
  }
  sVar1 = (ulong)((byte)sVar3 >> 1);
  if (((byte)sVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_3 + 8);
  }
  if (__n == sVar1) {
    pTVar8 = *(TcpPollState **)(this + 0x78);
    __s1 = pTVar8;
    if (((byte)sVar2 & 1) == 0) {
      __s1 = this + 0x69;
    }
    __s2 = (TcpPollState *)(param_3 + 1);
    if (((byte)sVar3 & 1) != 0) {
      __s2 = *(TcpPollState **)(param_3 + 0x10);
    }
    if (((byte)sVar2 & 1) == 0) {
      if (__n != 0) {
        pTVar8 = this + 0x69;
        do {
          if (*pTVar8 != *__s2) goto LAB_001244a4;
          uVar6 = uVar6 - 1;
          pTVar8 = pTVar8 + 1;
          __s2 = __s2 + 1;
        } while (uVar6 != 0);
      }
      goto LAB_0012454c;
    }
    if ((__n == 0) || (iVar4 = memcmp(__s1,__s2,__n), iVar4 == 0)) goto LAB_0012454c;
  }
  else {
LAB_001244a4:
    if (((byte)sVar2 & 1) == 0) {
      pTVar8 = this + 0x69;
    }
    else {
      pTVar8 = *(TcpPollState **)(this + 0x78);
    }
  }
  __android_log_print(3,"xrspd","Resolved address: %s",pTVar8);
  iVar4 = propertyGetBool("ovr.xrspd.streaming_active",0);
  if (iVar4 == 0) {
    if (DAT_0013b210 == (code *)0x0) {
      __android_log_print(6,"xrspd","No tcp callback available on the dns resolved callback");
    }
    else {
      (*DAT_0013b210)(0);
    }
  }
LAB_0012454c:
  std::string::operator=(psVar5,param_3);
  return;
}


// ==== 0012456c  pauseTcpPolling  size=48

/* TcpPollState::pauseTcpPolling() */

void __thiscall TcpPollState::pauseTcpPolling(TcpPollState *this)

{
  std::mutex::lock();
  this[8] = (TcpPollState)0x0;
  std::mutex::unlock();
  return;
}


// ==== 0012459c  resumeTcpPolling  size=60

/* TcpPollState::resumeTcpPolling() */

void __thiscall TcpPollState::resumeTcpPolling(TcpPollState *this)

{
  std::mutex::lock();
  this[8] = (TcpPollState)0x1;
  std::mutex::unlock();
  std::condition_variable::notify_all();
  return;
}


// ==== 001245d8  getStreamingAddr  size=480

/* TcpPollState::getStreamingAddr() const */

void TcpPollState::getStreamingAddr(void)

{
  size_t __n;
  void *pvVar1;
  long lVar2;
  bool bVar3;
  long in_x0;
  ulong uVar4;
  undefined8 *puVar5;
  string *in_x8;
  string *psVar6;
  void *__dest;
  undefined8 uVar7;
  undefined8 uVar8;
  byte local_a0 [16];
  void *local_90;
  ulong local_88;
  size_t local_80;
  void *local_78;
  string local_70 [8];
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  psVar6 = (string *)(in_x0 + 0x68);
  if (((byte)*psVar6 & 1) == 0) {
    if ((byte)*psVar6 >> 1 != 0) {
LAB_00124628:
      if (*(short *)(in_x0 + 0x11a) != 0) {
        uVar4 = std::string::find((char)psVar6,0x2c);
        std::string::string(local_70,psVar6,0,uVar4,(allocator *)psVar6);
        local_80 = 0;
        local_78 = (void *)0x0;
        bVar3 = ((byte)local_70[0] & 1) != 0;
        __n = (ulong)((byte)local_70[0] >> 1);
        if (bVar3) {
          __n = local_68;
        }
        pvVar1 = (void *)((ulong)local_70 | 1);
        if (bVar3) {
          pvVar1 = local_60;
        }
        local_88 = 0;
        if (0xffffffffffffffef < __n + 1) {
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        if (__n + 1 < 0x17) {
          __dest = (void *)((ulong)&local_88 | 1);
          local_88 = (ulong)(byte)((int)__n << 1);
          if (__n != 0) goto LAB_001246dc;
        }
        else {
          uVar4 = __n + 0x11 & 0xfffffffffffffff0;
          __dest = operator_new(uVar4);
          local_88 = uVar4 | 1;
          local_80 = __n;
          local_78 = __dest;
LAB_001246dc:
          memcpy(__dest,pvVar1,__n);
        }
        *(undefined1 *)((long)__dest + __n) = 0;
        std::string::append((char *)&local_88,0x10ab7c);
        std::to_string((uint)*(ushort *)(in_x0 + 0x11a));
        pvVar1 = (void *)((ulong)local_a0 | 1);
        if ((local_a0[0] & 1) != 0) {
          pvVar1 = local_90;
        }
        puVar5 = (undefined8 *)std::string::append((char *)&local_88,(ulong)pvVar1);
        uVar8 = puVar5[1];
        uVar7 = *puVar5;
        *(undefined8 *)(in_x8 + 0x10) = puVar5[2];
        *(undefined8 *)(in_x8 + 8) = uVar8;
        *(undefined8 *)in_x8 = uVar7;
        puVar5[1] = 0;
        puVar5[2] = 0;
        *puVar5 = 0;
        if ((local_a0[0] & 1) != 0) {
          operator_delete(local_90);
        }
        if ((local_88 & 1) != 0) {
          operator_delete(local_78);
        }
        if (((byte)local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
        goto LAB_00124780;
      }
    }
  }
  else if (*(long *)(in_x0 + 0x70) != 0) goto LAB_00124628;
  std::string::string(in_x8,psVar6);
LAB_00124780:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001247b8  setPairingConfirmed  size=44

/* TcpPollState::setPairingConfirmed(bool) */

void __thiscall TcpPollState::setPairingConfirmed(TcpPollState *this,bool param_1)

{
  this[0x11c] = (TcpPollState)0x1;
  this[0x11d] = (TcpPollState)param_1;
  if ((!param_1) && (*(long **)(this + 0x140) != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x001247dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x140) + 0x30))();
    return;
  }
  return;
}


// ==== 001247e4  _GLOBAL__sub_I_tcp.cpp  size=36

void _GLOBAL__sub_I_tcp_cpp(void)

{
  DAT_0013b218 = 0;
  DAT_0013b220 = 0;
  DAT_0013b228 = 0;
  __cxa_atexit(PTR__string_00138df8,&DAT_0013b218,&DAT_0013af10);
  return;
}


// ==== 00124808  telemetry_generate_token  size=324

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* telemetry_generate_token() */

void telemetry_generate_token(void)

{
  long lVar1;
  size_t __n;
  string *in_x8;
  void *__dest;
  ulong uVar2;
  ulong local_98;
  size_t sStack_90;
  void *local_88;
  char local_80 [40];
  undefined1 auStack_58 [16];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uuid_generate(auStack_58);
  local_80[0x20] = '\0';
  local_80[0x21] = '\0';
  local_80[0x22] = '\0';
  local_80[0x23] = '\0';
  local_80[0x24] = '\0';
  local_80[8] = '\0';
  local_80[9] = '\0';
  local_80[10] = '\0';
  local_80[0xb] = '\0';
  local_80[0xc] = '\0';
  local_80[0xd] = '\0';
  local_80[0xe] = '\0';
  local_80[0xf] = '\0';
  local_80[0] = '\0';
  local_80[1] = '\0';
  local_80[2] = '\0';
  local_80[3] = '\0';
  local_80[4] = '\0';
  local_80[5] = '\0';
  local_80[6] = '\0';
  local_80[7] = '\0';
  local_80[0x18] = '\0';
  local_80[0x19] = '\0';
  local_80[0x1a] = '\0';
  local_80[0x1b] = '\0';
  local_80[0x1c] = '\0';
  local_80[0x1d] = '\0';
  local_80[0x1e] = '\0';
  local_80[0x1f] = '\0';
  local_80[0x10] = '\0';
  local_80[0x11] = '\0';
  local_80[0x12] = '\0';
  local_80[0x13] = '\0';
  local_80[0x14] = '\0';
  local_80[0x15] = '\0';
  local_80[0x16] = '\0';
  local_80[0x17] = '\0';
  uuid_unparse(auStack_58,local_80);
  sStack_90 = 0;
  local_88 = (void *)0x0;
  local_98 = 0;
  __n = strlen(local_80);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_98 | 1);
    local_98 = CONCAT71(local_98._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_001248bc;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar2);
    local_98 = uVar2 | 1;
    sStack_90 = __n;
    local_88 = __dest;
  }
  memcpy(__dest,local_80,__n);
LAB_001248bc:
  uVar2 = DAT_0013b230;
  *(undefined1 *)((long)__dest + __n) = 0;
  if ((uVar2 & 1) != 0) {
    *DAT_0013b240 = 0;
    DAT_0013b238 = 0;
    if ((DAT_0013b230 & 1) != 0) {
      operator_delete(DAT_0013b240);
    }
  }
  DAT_0013b238 = sStack_90;
  DAT_0013b230 = local_98;
  DAT_0013b240 = (undefined1 *)local_88;
  std::string::string(in_x8,(string *)&DAT_0013b230);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012494c  _telemetry_handle_state_changed  size=128

/* _telemetry_handle_state_changed(int, int, int, std::function<void (bool, std::string const&)>
   const&) */

void _telemetry_handle_state_changed(int param_1,int param_2,int param_3,function *param_4)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 local_2c [4];
  long local_28;
  
  uVar3 = (ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((param_2 == 5) || (param_3 == 5)) {
    local_2c[0] = param_2 == 5;
    plVar2 = *(long **)(param_4 + 0x20);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_optional_access();
    }
    uVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,local_2c,&DAT_0013b230);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 001249cc  telemetry_send_wifi_event  size=440

/* telemetry_send_wifi_event(OVR::OS::MetricHolder&) */

void telemetry_send_wifi_event(MetricHolder *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  long *local_a0;
  long *plStack_98;
  long local_90;
  code *local_88;
  undefined **local_80;
  long *plStack_78;
  undefined ***local_60;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  OSSDK::internal::
  Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
  ::create((Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
            *)param_1);
  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::
  toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>();
  pcVar5 = local_88;
  lVar6 = local_90;
  local_90 = 0;
  local_88 = (code *)0x0;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(lVar6);
  }
  if (local_a0 == (long *)0x0) {
    __android_log_print(6,"xrspd","Failed to create telemetry handler");
    goto joined_r0x00124aa4;
  }
  (**(code **)(*local_a0 + 0x18))(local_a0,"oculus_mobile_wifi_telemetry");
  FUN_00124b84(&local_90);
  if (local_90 == 0) {
    __android_log_print(6,"xrspd","Failed to create telemetry event");
  }
  else {
    local_80 = &PTR____base_00137c30;
    plStack_78 = &local_90;
    local_60 = &local_80;
    OVR::OS::MetricHolder::visitNodes(param_1,(map *)param_1,(function *)&local_80);
    if (&local_80 == local_60) {
      pcVar5 = (code *)(*local_60)[4];
LAB_00124ad0:
      (*pcVar5)();
    }
    else if (local_60 != (undefined ***)0x0) {
      pcVar5 = (code *)(*local_60)[5];
      goto LAB_00124ad0;
    }
    (**(code **)(*local_a0 + 0x48))(local_a0,local_90,0);
  }
  if (local_88 != (code *)0x0) {
    plVar1 = (long *)((long)local_88 + 8);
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
      (**(code **)(*(long *)local_88 + 0x10))(local_88);
      std::__shared_weak_count::__release_weak();
    }
  }
joined_r0x00124aa4:
  if (plStack_98 != (long *)0x0) {
    plVar1 = plStack_98 + 1;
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
      (**(code **)(*plStack_98 + 0x10))(plStack_98);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00124b84  FUN_00124b84  size=112

void FUN_00124b84(long param_1)

{
  long lVar1;
  long lVar2;
  long local_38;
  code *pcStack_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (param_1 == 0) {
    local_38 = 0;
    pcStack_30 = (code *)0x0;
  }
  else {
    pcStack_30 = OSSDK::internal::
                 PtrFactory<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent,OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,1l>
                 ::destroy;
    local_38 = param_1;
  }
  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::
  toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>();
  if (pcStack_30 != (code *)0x0) {
    (*pcStack_30)(local_38);
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124bf4  telemetry_handle_state_changed  size=140

void telemetry_handle_state_changed(int param_1,int param_2,int param_3)

{
  long lVar1;
  code *pcVar2;
  undefined **local_60;
  code *pcStack_58;
  long *local_40;
  long local_28;
  
  local_40 = (long *)&local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_60 = &PTR____base_00137c78;
  pcStack_58 = _sendTelemetryEvent;
  _telemetry_handle_state_changed(param_1,param_2,param_3,(function *)&local_60);
  if (&local_60 == (undefined ***)local_40) {
    pcVar2 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_00124c5c;
    pcVar2 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar2)();
LAB_00124c5c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124c80  _sendTelemetryEvent  size=412

/* _sendTelemetryEvent(bool, std::string const&) */

void _sendTelemetryEvent(bool param_1,string *param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  string *psVar7;
  long *local_68;
  long *plStack_60;
  long *local_58;
  code *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  OSSDK::internal::
  Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
  ::create((Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
            *)(ulong)param_1);
  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::
  toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>();
  pcVar5 = local_50;
  plVar1 = local_58;
  local_58 = (long *)0x0;
  local_50 = (code *)0x0;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(plVar1);
  }
  if (local_68 == (long *)0x0) {
    __android_log_print(6,"xrspd","Failed to create telemetry handler");
  }
  else {
    (**(code **)(*local_68 + 0x18))(local_68,"xrs_session_event");
    FUN_00124b84(&local_58);
    if (local_58 == (long *)0x0) {
      __android_log_print(6,"xrspd","Failed to create telemetry event");
    }
    else {
      if (param_1) {
        psVar7 = *(string **)(param_2 + 0x10);
        if (((byte)*param_2 & 1) == 0) {
          psVar7 = param_2 + 1;
        }
        (**(code **)(*local_58 + 0x20))(local_58,"xrs_session_id",psVar7);
      }
      (**(code **)(*local_68 + 0x48))(local_68,local_58,0);
    }
    if (local_50 != (code *)0x0) {
      plVar1 = (long *)((long)local_50 + 8);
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
        (**(code **)(*(long *)local_50 + 0x10))(local_50);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  if (plStack_60 != (long *)0x0) {
    plVar1 = plStack_60 + 1;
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
      (**(code **)(*plStack_60 + 0x10))(plStack_60);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00124e1c  telemetry_send_handshake_connection_failed_event  size=376

/* telemetry_send_handshake_connection_failed_event(char const*) */

void telemetry_send_handshake_connection_failed_event(char *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  long *local_58;
  long *plStack_50;
  long *local_48;
  code *local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  OSSDK::internal::
  Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
  ::create((Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
            *)param_1);
  OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::
  toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>();
  pcVar5 = local_40;
  plVar1 = local_48;
  local_48 = (long *)0x0;
  local_40 = (code *)0x0;
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(plVar1);
  }
  if (local_58 == (long *)0x0) {
    __android_log_print(6,"xrspd","Failed to create telemetry handler");
  }
  else {
    (**(code **)(*local_58 + 0x18))(local_58,"xrs_client_session_handshake_connection_failed");
    FUN_00124b84(&local_48);
    if (local_48 == (long *)0x0) {
      __android_log_print(6,"xrspd","Failed to create telemetry event");
    }
    else {
      (**(code **)(*local_48 + 0x20))(local_48,"reason",param_1);
      (**(code **)(*local_58 + 0x48))(local_58,local_48,0);
    }
    if (local_40 != (code *)0x0) {
      plVar1 = (long *)((long)local_40 + 8);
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
        (**(code **)(*(long *)local_40 + 0x10))(local_40);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  if (plStack_50 != (long *)0x0) {
    plVar1 = plStack_50 + 1;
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
      (**(code **)(*plStack_50 + 0x10))(plStack_50);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00124f94  toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>  size=112

/* std::shared_ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>
   OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>()
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::
     toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>(void)

{
  code *pcVar1;
  long lVar2;
  code *pcVar3;
  long *in_x0;
  undefined8 *puVar4;
  long *in_x8;
  
  lVar2 = *in_x0;
  pcVar3 = (code *)in_x0[1];
  *in_x0 = 0;
  in_x0[1] = 0;
  if (pcVar3 == (code *)0x0 && lVar2 == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = lVar2;
    puVar4 = (undefined8 *)operator_new(0x28);
    pcVar1 = toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>()::
             {lambda(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*)#1}::ITelemetryHandler__;
    if (pcVar3 != (code *)0x0) {
      pcVar1 = pcVar3;
    }
    puVar4[2] = 0;
    puVar4[3] = lVar2;
    *puVar4 = &PTR____shared_weak_count_00137bf8;
    puVar4[1] = 0;
    puVar4[4] = pcVar1;
    in_x8[1] = (long)puVar4;
  }
  return;
}


// ==== 00125004  create  size=96

/* OSSDK::internal::Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,
   OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,
   OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName, 2l>::create() */

void __thiscall
OSSDK::internal::
Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
::create(Factory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
         *this)

{
  long lVar1;
  long *in_x8;
  
  MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::
  init((MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>
        *)&DAT_0013b248);
  if (DAT_0013b248 != (code *)0x0) {
    MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::
    init((MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>
          *)&DAT_0013b248);
    lVar1 = (*DAT_0013b248)(2);
    if (lVar1 != 0) {
      *in_x8 = lVar1;
      in_x8[1] = (long)PtrFactory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
                       ::destroy;
      return;
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  return;
}


// ==== 00125064  init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,
   void* (long)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::init
          (MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>
           *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>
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
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001250d4  __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::init()::{lambda()#1}&&>>  size=172

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,
   void* (long)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
               (void *param_1)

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
                    /* WARNING: Load size is inaccurate */
  puVar3 = *(undefined8 **)**param_1;
  if (DAT_0013b258 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_0013b258,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_0013b260;
  dlerror();
  uVar2 = dlsym(uVar2,"createTelemetryHandler");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125180  __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>>  size=224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>
   >(void*) */

void std::__call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
               (void *param_1)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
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
    if (DAT_0013b260 != 0) goto LAB_0012523c;
  }
  else {
    local_58 = 0x200;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    local_30 = lVar3;
    DAT_0013b260 = android_dlopen_ext("libossdk.oculus.so",1,&local_58);
    if (DAT_0013b260 != 0) goto LAB_0012523c;
    DAT_0013b260 = 0;
  }
  DAT_0013b260 = dlopen("libossdk.oculus.so",1);
  if (DAT_0013b260 == 0) {
    __android_log_print(6,"OsSdkLoader","libossdk not found");
  }
LAB_0012523c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125260  destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,
   OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,
   2l>::destroy(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*) */

void OSSDK::internal::
     PtrFactory<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler,OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,2l>
     ::destroy(ITelemetryHandler *param_1)

{
  MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>
  ::init((MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>
          *)&DAT_0013b268);
                    /* WARNING: Could not recover jumptable at 0x00125294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0013b268)(2,param_1);
  return;
}


// ==== 00125298  init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,
   void (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>
::init(MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>
       *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>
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
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125308  __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v2::createTelemetryHandlerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
               (void *param_1)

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
                    /* WARNING: Load size is inaccurate */
  puVar3 = *(undefined8 **)**param_1;
  if (DAT_0013b258 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_0013b258,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_0013b260;
  dlerror();
  uVar2 = dlsym(uVar2,"destroyTelemetryHandler");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001253b4  ITelemetryHandler*)  size=4

/* OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>()::{lambda(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*)#1}::__invoke(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*)
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>::
     toShared<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>()::
     {lambda(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*)#1}::ITelemetryHandler__(void)

{
  return;
}


// ==== 001253b8  ~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*, void
   (*)(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*),
   std::allocator<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler> >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*),std::allocator<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v2::ITelemetryHandler*),std::allocator<OSSDK::UnifiedTelemetry::v2::ITelemetryHandler>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 001253dc  FUN_001253dc  size=12

void FUN_001253dc(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x001253e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x18));
  return;
}


// ==== 001253e8  visitNodes  size=308

/* OVR::OS::MetricHolder::visitNodes(std::map<std::string, OVR::OS::MetricHolder::TNode,
   std::less<std::string >, std::allocator<std::pair<std::string const,
   OVR::OS::MetricHolder::TNode> > > const&, std::function<void (std::string const&,
   OVR::OS::MetricHolder::NodeType, std::any const&)> const&) const */

void __thiscall OVR::OS::MetricHolder::visitNodes(MetricHolder *this,map *param_1,function *param_2)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  map *pmVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  map *pmVar8;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pmVar8 = *(map **)param_1;
  iVar2 = local_4c;
  while (pmVar8 != param_1 + 8) {
    local_4c = *(int *)(pmVar8 + 0x38);
    if (local_4c == 4) {
      pcVar6 = *(code **)(pmVar8 + 0x40);
      if (pcVar6 == (code *)0x0) {
        pmVar4 = (map *)0x0;
        local_4c = iVar2;
      }
      else {
        local_4c = iVar2;
        pmVar4 = (map *)(*pcVar6)(3,pmVar8 + 0x40,0,0,
                                  &std::__any_imp::
                                   __unique_typeinfo<std::map<std::string,OVR::OS::MetricHolder::TNode,std::less<std::string>,std::allocator<std::pair<std::string_const,OVR::OS::MetricHolder::TNode>>>>
                                   ::__id);
      }
      visitNodes(this,pmVar4,param_2);
    }
    else {
      plVar5 = *(long **)(param_2 + 0x20);
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_optional_access();
      }
      (**(code **)(*plVar5 + 0x30))(plVar5,pmVar8 + 0x60,&local_4c,pmVar8 + 0x40);
    }
    pmVar4 = *(map **)(pmVar8 + 8);
    iVar2 = local_4c;
    if (*(map **)(pmVar8 + 8) == (map *)0x0) {
      pmVar4 = pmVar8 + 0x10;
      bVar3 = *(map **)*(map **)pmVar4 != pmVar8;
      pmVar8 = *(map **)pmVar4;
      if (bVar3) {
        do {
          lVar7 = *(long *)pmVar4;
          pmVar4 = (map *)(lVar7 + 0x10);
          pmVar8 = *(map **)pmVar4;
        } while (*(long *)pmVar8 != lVar7);
      }
    }
    else {
      do {
        pmVar8 = pmVar4;
        pmVar4 = *(map **)pmVar8;
      } while (*(map **)pmVar8 != (map *)0x0);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
    local_4c = iVar2;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012551c  toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>  size=112

/* std::shared_ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>
   OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>()
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::
     toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>(void)

{
  code *pcVar1;
  long lVar2;
  code *pcVar3;
  long *in_x0;
  undefined8 *puVar4;
  long *in_x8;
  
  lVar2 = *in_x0;
  pcVar3 = (code *)in_x0[1];
  *in_x0 = 0;
  in_x0[1] = 0;
  if (pcVar3 == (code *)0x0 && lVar2 == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = lVar2;
    puVar4 = (undefined8 *)operator_new(0x28);
    pcVar1 = toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>()::
             {lambda(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)#1}::ITelemetryEvent__;
    if (pcVar3 != (code *)0x0) {
      pcVar1 = pcVar3;
    }
    puVar4[2] = 0;
    puVar4[3] = lVar2;
    *puVar4 = &PTR____shared_weak_count_00137bf8;
    puVar4[1] = 0;
    puVar4[4] = pcVar1;
    in_x8[1] = (long)puVar4;
  }
  return;
}


// ==== 0012558c  destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent,
   OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,
   1l>::destroy(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*) */

void OSSDK::internal::
     PtrFactory<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent,OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,1l>
     ::destroy(ITelemetryEvent *param_1)

{
  MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>
  ::init((MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>
          *)&DAT_0013b278);
                    /* WARNING: Could not recover jumptable at 0x001255c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0013b278)(1,param_1);
  return;
}


// ==== 001255c4  init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,
   void (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>
::init(MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>
       *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>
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
                     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
                    );
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125634  __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
               (void *param_1)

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
                    /* WARNING: Load size is inaccurate */
  puVar3 = *(undefined8 **)**param_1;
  if (DAT_0013b258 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_0013b258,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_0013b260;
  dlerror();
  uVar2 = dlsym(uVar2,"destroyTelemetryEvent");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001256e0  ITelemetryEvent*)  size=4

/* OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>()::{lambda(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)#1}::__invoke(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)
    */

void OSSDK::Ptr<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>::
     toShared<OSSDK::UnifiedTelemetry::v1::ITelemetryEvent>()::
     {lambda(OSSDK::UnifiedTelemetry::v1::ITelemetryEvent*)#1}::ITelemetryEvent__(void)

{
  return;
}


// ==== 001256e4  __clone  size=56

/* std::__function::__func<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0,
   std::allocator<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0>, void (std::string const&,
   OVR::OS::MetricHolder::NodeType, std::any const&)>::__clone() const */

void __thiscall
std::__function::
__func<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0,std::allocator<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0>,void(std::string_const&,OVR::OS::MetricHolder::NodeType,std::any_const&)>
::__clone(__func<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::__0,std::allocator<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::__0>,void(std::string_const&,OVR::OS::MetricHolder::NodeType,std::any_const&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00137c30;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 0012571c  __clone  size=24

/* std::__function::__func<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0,
   std::allocator<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0>, void (std::string const&,
   OVR::OS::MetricHolder::NodeType, std::any const&)>::__clone(std::__function::__base<void
   (std::string const&, OVR::OS::MetricHolder::NodeType, std::any const&)>*) const */

void __thiscall
std::__function::
__func<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0,std::allocator<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0>,void(std::string_const&,OVR::OS::MetricHolder::NodeType,std::any_const&)>
::__clone(__func<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::__0,std::allocator<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::__0>,void(std::string_const&,OVR::OS::MetricHolder::NodeType,std::any_const&)>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR____base_00137c30;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 00125734  operator()  size=124

/* std::__function::__func<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0,
   std::allocator<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0>, void (std::string const&,
   OVR::OS::MetricHolder::NodeType, std::any const&)>::TEMPNAMEPLACEHOLDERVALUE(std::string const&,
   OVR::OS::MetricHolder::NodeType&&, std::any const&) */

void __thiscall
std::__function::
__func<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0,std::allocator<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::$_0>,void(std::string_const&,OVR::OS::MetricHolder::NodeType,std::any_const&)>
::operator()(__func<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::__0,std::allocator<telemetry_send_wifi_event(OVR::OS::MetricHolder&)::__0>,void(std::string_const&,OVR::OS::MetricHolder::NodeType,std::any_const&)>
             *this,string *param_1,NodeType *param_2,any *param_3)

{
  switch(*(undefined4 *)param_2) {
  case 0:
    FUN_001257b0(**(undefined8 **)(this + 8),param_1,param_3);
    return;
  case 1:
    FUN_00125844(**(undefined8 **)(this + 8),param_1,param_3);
    return;
  case 2:
    FUN_001258d8(**(undefined8 **)(this + 8),param_1,param_3);
    return;
  case 3:
    FUN_0012596c(**(undefined8 **)(this + 8),param_1,param_3);
    return;
  default:
    __android_log_print(6,"xrspd","xrspd-telemetry: Unknown type is passed, check the soruce code");
    return;
  }
}


// ==== 001257b0  FUN_001257b0  size=148

void FUN_001257b0(long *param_1,byte *param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  byte *pbVar2;
  
  if ((code *)*param_3 == (code *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = (undefined1 *)
             (*(code *)*param_3)(3,param_3,0,0,&std::__any_imp::__unique_typeinfo<bool>::__id);
  }
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  if (puVar1 != (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00125820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x48))(param_1,pbVar2,*puVar1);
    return;
  }
  __android_log_print(6,"xrspd",
                      "std::any didn\'t contain a value or the type cast was wrong for %s, if you see this error please contact xrstreaming team"
                     );
  return;
}


// ==== 00125844  FUN_00125844  size=148

void FUN_00125844(long *param_1,byte *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  byte *pbVar2;
  
  if ((code *)*param_3 == (code *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    puVar1 = (undefined8 *)
             (*(code *)*param_3)(3,param_3,0,0,&std::__any_imp::__unique_typeinfo<long>::__id);
  }
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001258b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x40))(param_1,pbVar2,*puVar1);
    return;
  }
  __android_log_print(6,"xrspd",
                      "std::any didn\'t contain a value or the type cast was wrong for %s, if you see this error please contact xrstreaming team"
                     );
  return;
}


// ==== 001258d8  FUN_001258d8  size=148

void FUN_001258d8(long *param_1,byte *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  byte *pbVar2;
  
  if ((code *)*param_3 == (code *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)
             (*(code *)*param_3)(3,param_3,0,0,&std::__any_imp::__unique_typeinfo<float>::__id);
  }
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00125948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x30))(*puVar1,param_1,pbVar2);
    return;
  }
  __android_log_print(6,"xrspd",
                      "std::any didn\'t contain a value or the type cast was wrong for %s, if you see this error please contact xrstreaming team"
                     );
  return;
}


// ==== 0012596c  FUN_0012596c  size=164

void FUN_0012596c(long *param_1,byte *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  if ((code *)*param_3 == (code *)0x0) {
    pbVar1 = (byte *)0x0;
  }
  else {
    pbVar1 = (byte *)(*(code *)*param_3)(3,param_3,0,0,
                                         &std::__any_imp::__unique_typeinfo<std::string>::__id);
  }
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  if (pbVar1 != (byte *)0x0) {
    if ((*pbVar1 & 1) == 0) {
      pbVar1 = pbVar1 + 1;
    }
    else {
      pbVar1 = *(byte **)(pbVar1 + 0x10);
    }
                    /* WARNING: Could not recover jumptable at 0x00125a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x20))(param_1,pbVar2,pbVar1);
    return;
  }
  __android_log_print(6,"xrspd",
                      "std::any didn\'t contain a value or the type cast was wrong for %s, if you see this error please contact xrstreaming team"
                     );
  return;
}


// ==== 00125a10  FUN_00125a10  size=56

void FUN_00125a10(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____base_00137c78;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00125a48  FUN_00125a48  size=24

void FUN_00125a48(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR____base_00137c78;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00125a60  FUN_00125a60  size=16

void FUN_00125a60(long param_1,undefined1 *param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00125a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(*param_2,param_3);
  return;
}


// ==== 00125a70  _GLOBAL__sub_I_telemetry.cpp  size=36

void _GLOBAL__sub_I_telemetry_cpp(void)

{
  DAT_0013b230 = 0;
  DAT_0013b238 = 0;
  DAT_0013b240 = 0;
  __cxa_atexit(PTR__string_00138df8,&DAT_0013b230,&DAT_0013af10);
  return;
}


// ==== 00125a94  usb_get_ffs_path  size=20

void usb_get_ffs_path(void)

{
  getenv_or_log_error("XRSPD_FFS_PATH","xrspd cannot expose USB interface");
  return;
}


// ==== 00125aa8  ~UsbPollState  size=264

/* UsbPollState::~UsbPollState() */

void __thiscall UsbPollState::~UsbPollState(UsbPollState *this)

{
  int iVar1;
  pthread_t __thread1;
  pthread_t __thread2;
  
  __thread2 = *(pthread_t *)(this + 0x28);
  if (__thread2 != 0) {
    __thread1 = pthread_self();
    iVar1 = pthread_equal(__thread1,__thread2);
    if (iVar1 != 0) {
      __android_log_print(3,"xrspd","detaching from debounce thread");
      std::thread::detach();
      goto LAB_00125b84;
    }
  }
  std::mutex::lock();
  if ((*(uint *)(this + 0xa0) | 4) == 6) {
    __android_log_print(3,"xrspd","Shutting down debounce");
    *(undefined4 *)(this + 0xa0) = 3;
  }
  std::mutex::unlock();
  std::condition_variable::notify_all();
  if (*(long *)(this + 0x28) != 0) {
    __android_log_print(3,"xrspd","Waiting for debounce thread to terminate");
    std::thread::join();
    __android_log_print(3,"xrspd","Debounce thread terminated");
  }
LAB_00125b84:
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x6c));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x38));
  std::thread::~thread((thread *)(this + 0x28));
  std::mutex::~mutex((mutex *)this);
  return;
}


// ==== 00125bb0  debounce  size=504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* UsbPollState::debounce() */

void __thiscall UsbPollState::debounce(UsbPollState *this)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  UsbPollState *local_68;
  char local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __android_log_print(3,"xrspd","Starting FUNCTIONFS_ENABLE/FUNCTIONFS_RESUME debounce");
  local_60 = '\x01';
  local_68 = this;
  std::mutex::lock();
  this[0x9c] = (UsbPollState)0x1;
  std::condition_variable::notify_all();
  uVar3 = _DAT_0010cb50;
  uVar2 = _DAT_0010cb40;
  do {
    if ((*(uint *)(this + 0xa0) | 4) != 6) break;
    lVar5 = std::chrono::steady_clock::now();
    lVar5 = *(long *)(this + 0x30) - lVar5;
    if (0 < lVar5) {
      std::chrono::steady_clock::now();
      lVar6 = std::chrono::system_clock::now();
      uVar7 = __floatditf(lVar5);
      uVar7 = __subtf3(uVar2,uVar7);
      uVar8 = __floatditf(lVar6);
      uVar8 = __multf3(uVar8,uVar3);
      lVar5 = lVar5 + lVar6 * 1000;
      iVar4 = __cmptf2(uVar8,uVar7);
      if (-1 < iVar4) {
        lVar5 = 0x7fffffffffffffff;
      }
      std::condition_variable::__do_timed_wait(this + 0x38,&local_68,lVar5);
      std::chrono::steady_clock::now();
    }
    lVar5 = std::chrono::steady_clock::now();
  } while (lVar5 < *(long *)(this + 0x30));
  __android_log_print(3,"xrspd","Debounce condition complete");
  if ((*(uint *)(this + 0xa0) | 4) == 6) {
    this[0x68] = (UsbPollState)0x1;
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_68);
    if (DAT_0013b288 == (code *)0x0) {
      __android_log_print(3,"xrspd","No callback to invoke");
    }
    else {
      __android_log_print(4,"xrspd","Debounced - notifying USB is enabled");
      (*DAT_0013b288)(1);
    }
  }
  else {
    __android_log_print(3,"xrspd","Aborting debounce - current event is %d");
  }
  if (local_60 != '\0') {
    std::mutex::unlock();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125da8  unlock  size=64

/* std::unique_lock<std::mutex>::unlock() */

void __thiscall std::unique_lock<std::mutex>::unlock(unique_lock<std::mutex> *this)

{
  if (this[8] != (unique_lock<std::mutex>)0x0) {
    std::mutex::unlock();
    this[8] = (unique_lock<std::mutex>)0x0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(1,"unique_lock::unlock: not locked");
}


// ==== 00125de8  set_event  size=616

/* UsbPollState::set_event(int) */

void __thiscall UsbPollState::set_event(UsbPollState *this,int param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  __thread_struct *this_00;
  undefined8 *__arg;
  long lVar4;
  pthread_t local_50;
  UsbPollState *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = '\x01';
  local_48 = this;
  std::mutex::lock();
  __android_log_print(3,"xrspd","Setting event %d",param_1);
  *(int *)(this + 0xa0) = param_1;
  std::condition_variable::notify_all();
  if ((*(uint *)(this + 0xa0) | 4) == 6) {
    lVar3 = xrspdTimeNow();
    lVar4 = *(long *)(this + 0xa8);
    *(long *)(this + 0xa8) = lVar3;
    if (this[0x68] != (UsbPollState)0x0) {
      *(undefined4 *)(this + 0xa0) = 3;
      *(long *)(this + 0x30) = lVar3;
      __android_log_print(4,"xrspd",
                          "Alternate setting selected by host (ENABLE event after %lld ms). Interpreted as intent to reset USB device, will exit"
                          ,(lVar3 - lVar4) / 1000000);
                    /* WARNING: Subroutine does not return */
      exitWithReason(6);
    }
    *(long *)(this + 0x30) = lVar3 + 2000000000;
    if (*(long *)(this + 0x28) == 0) {
      this[0x9c] = (UsbPollState)0x0;
      this_00 = (__thread_struct *)operator_new(8);
      std::__thread_struct::__thread_struct(this_00);
      __arg = (undefined8 *)operator_new(0x20);
      *__arg = this_00;
      __arg[2] = 0;
      __arg[1] = debounce;
      __arg[3] = this;
      iVar2 = pthread_create(&local_50,(pthread_attr_t *)0x0,FUN_00126708,__arg);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2,"thread constructor failed");
      }
      if (*(long *)(this + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      *(pthread_t *)(this + 0x28) = local_50;
      local_50 = 0;
      std::thread::~thread((thread *)&local_50);
      if (this[0x9c] == (UsbPollState)0x0) {
        do {
          std::condition_variable::wait((unique_lock *)(this + 0x6c));
        } while (this[0x9c] == (UsbPollState)0x0);
      }
    }
    else {
      __android_log_print(3,"xrspd","Debounce should have extended to %lld",
                          (lVar3 + 2000000000) / 1000000);
    }
  }
  else {
    if ((this[0x68] != (UsbPollState)0x0) && (DAT_0013b288 != (code *)0x0)) {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_48);
      (*DAT_0013b288)(0);
      FUN_00126050(&local_48);
    }
    this[0x68] = (UsbPollState)0x0;
    std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_48);
    if (*(long *)(this + 0x28) != 0) {
      __android_log_print(3,"xrspd","Shutting down debounce - no longer in right state");
      std::thread::join();
      this[0x9c] = (UsbPollState)0x0;
    }
  }
  if (local_40 != '\0') {
    std::mutex::unlock();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00126050  FUN_00126050  size=88

void FUN_00126050(long *param_1)

{
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1,"unique_lock::lock: references null mutex");
  }
  if ((char)param_1[1] == '\0') {
    std::mutex::lock();
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(0x23,"unique_lock::lock: already locked");
}


// ==== 001260a8  usb_poll_and_handle_ep0  size=420

void usb_poll_and_handle_ep0(int param_1,UsbPollState *param_2)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined *puVar6;
  pollfd local_50;
  char local_48;
  undefined1 local_47;
  byte local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50.events = 1;
  local_50.revents = 0;
  local_50.fd = param_1;
  iVar2 = filePoll(&local_50,1,100);
  if (iVar2 < 0) {
    piVar3 = (int *)__errno();
    pcVar4 = strerror(*piVar3);
    __android_log_print(6,"xrspd","unable to poll ep0: %s (%d)",pcVar4,*piVar3);
LAB_00126160:
    uVar5 = 0;
  }
  else {
    if ((iVar2 != 0) && ((local_50._4_4_ & 0x10000) != 0)) {
      iVar2 = fileRead(param_1,&local_48,0xc);
      if (iVar2 < 1) {
        __android_log_print(6,"xrspd","unable to read event from ep0");
        goto LAB_00126160;
      }
      if (local_40 < 7) {
        puVar6 = (&PTR_DAT_00137cb0)[(char)local_40];
      }
      else {
        puVar6 = &DAT_0013b298;
        snprintf(&DAT_0013b298,0x14,(char *)0x14,"UNKNOWN (%d)");
      }
      __android_log_print(3,"xrspd","ep0 xrspd event %s\n",puVar6);
      if (local_40 == 4) {
        if (local_48 < '\0') {
          fileWrite(param_1,0,0);
        }
        else {
          fileRead(param_1,0,0);
        }
        __android_log_print(3,"xrspd","event.u.setup.bRequest == %d",local_47);
      }
      UsbPollState::set_event(param_2,(uint)local_40);
    }
    uVar5 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0012624c  usb_open_endpoints_or_exit  size=540

void usb_open_endpoints_or_exit(char *param_1)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  
  __android_log_print(3,"xrspd","verify CPU is little endian");
  __android_log_print(3,"xrspd","running %s \"(.bMaxBurst = %d, .wBytesPerInterval = %d)",
                      "XRSP Interface",0,0);
  uVar5 = 0;
  do {
    __fd = _open_ep_or_log_error(param_1,"ep0");
    if (__fd < 0) {
      piVar2 = (int *)__errno();
      pcVar4 = strerror(*piVar2);
      __android_log_print(6,"xrspd","Failed to open ep0 at \'%s\': %s",param_1,pcVar4);
    }
    else {
      __android_log_print(4,"xrspd","open ep0 at \'%s\'",param_1);
      iVar1 = fileWrite(__fd,&DAT_0010cbfc,0xff);
      if (iVar1 < 0) {
        piVar2 = (int *)__errno();
        pcVar3 = strerror(*piVar2);
        pcVar4 = "Failed write descriptors: %s";
      }
      else {
        __android_log_print(4,"xrspd","write descriptors");
        iVar1 = fileWrite(__fd,&DAT_0010ccfb,0x21);
        if (-1 < iVar1) {
          __android_log_print(4,"xrspd","write strings");
          DAT_0013a8fc._4_4_ = __fd;
          DAT_0013b290 = param_1;
          propertySet("ovr.xrspd.ffs.ready",&DAT_0010ba62);
          return;
        }
        piVar2 = (int *)__errno();
        pcVar3 = strerror(*piVar2);
        pcVar4 = "Failed write strings: %s";
      }
      __android_log_print(5,"xrspd",pcVar4,pcVar3);
      close(__fd);
    }
    uVar5 = uVar5 + 1;
    __android_log_print(5,"xrspd","Cannot configure ep0 at \'%s\' (retry attempt %zu/%zu)",param_1,
                        uVar5,0x28);
    xrspdSleep(500000000);
  } while (uVar5 < 0x28);
  __android_log_print(6,"xrspd","Failed to configure ffs endpoint ep0 at \'%s\'",param_1);
                    /* WARNING: Subroutine does not return */
  exitWithReason(7);
}


// ==== 00126468  usb_obtain_fds  size=136

undefined8 usb_obtain_fds(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if ((param_1 != (uint *)0x0) && (param_2 != (uint *)0x0)) {
    uVar1 = _open_ep_or_log_error(DAT_0013b290,"ep1");
    *param_1 = uVar1;
    uVar1 = _open_ep_or_log_error(DAT_0013b290,"ep2");
    *param_2 = uVar1;
    if ((int)(*param_1 | uVar1) < 0) {
      fileClose(*param_1);
      fileClose(*param_2);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


// ==== 001264f0  _open_ep_or_log_error  size=204

/* _open_ep_or_log_error(char const*, char const*) */

int _open_ep_or_log_error(char *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char acStack_1038 [4096];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memset(acStack_1038,0,0x1000);
  snprintf(acStack_1038,0x1000,(char *)0x1000,"%s/%s",param_1,param_2);
  iVar2 = fileOpen(acStack_1038,2);
  if (iVar2 < 0) {
    piVar3 = (int *)__errno();
    pcVar4 = strerror(*piVar3);
    __android_log_print(5,"xrspd","Failed to open \'%s\': %s",acStack_1038,pcVar4);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001265bc  usb_cleanup  size=168

void usb_cleanup(void)

{
  int iVar1;
  
  propertySet("ovr.xrspd.ffs.ready",&DAT_0010aed8);
  if (DAT_0013a8fc._4_4_ != -1) {
    __android_log_print(3,"xrspd","close ep");
    iVar1 = fileClose(DAT_0013a8fc._4_4_);
    if (iVar1 < 0) {
      if (*(code **)PTR_log_error_code_fatal_func_00138f30 == (code *)0x0) {
        __android_log_assert(0,"xrspd","failed: %d");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      (**(code **)PTR_log_error_code_fatal_func_00138f30)(iVar1,"close ep");
    }
    DAT_0013a8fc._4_4_ = -1;
  }
  return;
}


// ==== 00126664  snprintf  size=164

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

{
  long lVar1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar2;
  undefined8 in_d0;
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
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_1,param_3,0,param_2,in_x3,&local_70,in_x6,in_x7,in_d0);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00126708  FUN_00126708  size=100

undefined8
FUN_00126708(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *param_1)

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
  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
            (param_1,(__thread_struct *)0x0);
  operator_delete(param_1);
  return 0;
}


// ==== 0012676c  __android_log_dev_available  size=104

undefined8 __android_log_dev_available(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  android_log_transport_write *paVar3;
  
  puVar1 = PTR___android_log_transport_write_00138f38;
  paVar3 = *(android_log_transport_write **)PTR___android_log_transport_write_00138f38;
  if (paVar3 == (android_log_transport_write *)PTR___android_log_transport_write_00138f38) {
    uVar2 = 0;
  }
  else {
    do {
      if (paVar3 == *(android_log_transport_write **)paVar3) break;
      __android_log_cache_available(paVar3);
      if (*(int *)(paVar3 + 0x18) != 0) {
        return 2;
      }
      paVar3 = *(android_log_transport_write **)paVar3;
    } while (paVar3 != (android_log_transport_write *)puVar1);
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 001267d4  __android_log_cache_available  size=152

/* __android_log_cache_available(android_log_transport_write*) */

void __android_log_cache_available(android_log_transport_write *param_1)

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


// ==== 0012686c  __android_log_close  size=220

void __android_log_close(void)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  
  __android_log_lock();
  puVar5 = PTR___android_log_persist_write_00138f40;
  PTR___write_to_log_init_0013a908 = __write_to_log_init;
  plVar8 = (long *)*(long *)PTR___android_log_persist_write_00138f40;
  puVar4 = (undefined8 *)PTR___android_log_transport_write_00138f38;
  while ((plVar3 = plVar8, PTR___android_log_transport_write_00138f38 = (undefined *)puVar4,
         plVar3 != (long *)puVar5 && (plVar3 != (long *)*plVar3))) {
    plVar8 = (long *)*plVar3;
    if ((code *)plVar3[7] != (code *)0x0) {
      (*(code *)plVar3[7])();
      plVar8 = (long *)*plVar3;
      puVar4 = (undefined8 *)PTR___android_log_transport_write_00138f38;
    }
  }
  puVar7 = (undefined8 *)*puVar4;
  while ((puVar9 = puVar7, puVar9 != puVar4 && (puVar9 != (undefined8 *)*puVar9))) {
    puVar7 = (undefined8 *)*puVar9;
    if ((code *)puVar9[7] != (code *)0x0) {
      (*(code *)puVar9[7])();
      puVar7 = (undefined8 *)*puVar9;
    }
  }
  __android_log_config_write_close();
  do {
    lVar6 = DAT_0013b2b0;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x13b2b0,0x10);
    if (bVar2) {
      DAT_0013b2b0 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  __android_log_unlock();
  if (lVar6 != -1) {
    android_closeEventTagMap(lVar6);
    return;
  }
  return;
}


// ==== 00126948  __write_to_log_init  size=468

/* __write_to_log_init(log_id, iovec*, unsigned long) */

int __write_to_log_init(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  android_log_transport_write *paVar6;
  int iVar7;
  android_log_transport_write *paVar8;
  
  puVar5 = (undefined4 *)__errno();
  uVar1 = *puVar5;
  __android_log_lock();
  if ((code *)PTR___write_to_log_init_0013a908 == __write_to_log_init) {
    __android_log_config_write();
    puVar2 = PTR___android_log_transport_write_00138f38;
    if (*(android_log_transport_write **)PTR___android_log_transport_write_00138f38 ==
        (android_log_transport_write *)PTR___android_log_transport_write_00138f38) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      paVar6 = *(android_log_transport_write **)PTR___android_log_transport_write_00138f38;
      do {
        paVar8 = *(android_log_transport_write **)paVar6;
        if (paVar6 == paVar8) break;
        __android_log_cache_available(paVar6);
        if (*(int *)(paVar6 + 0x18) == 0) {
LAB_001269f4:
          *(undefined8 *)(*(long *)paVar6 + 8) = *(undefined8 *)(paVar6 + 8);
          **(undefined8 **)(paVar6 + 8) = *(undefined8 *)paVar6;
        }
        else {
          if ((*(code **)(paVar6 + 0x30) == (code *)0x0) ||
             (iVar3 = (**(code **)(paVar6 + 0x30))(), iVar3 < 0)) {
            if (*(code **)(paVar6 + 0x38) != (code *)0x0) {
              (**(code **)(paVar6 + 0x38))();
            }
            goto LAB_001269f4;
          }
          iVar7 = iVar7 + 1;
        }
        paVar6 = paVar8;
      } while (paVar8 != (android_log_transport_write *)puVar2);
    }
    puVar2 = PTR___android_log_persist_write_00138f40;
    if (*(android_log_transport_write **)PTR___android_log_persist_write_00138f40 ==
        (android_log_transport_write *)PTR___android_log_persist_write_00138f40) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      paVar6 = *(android_log_transport_write **)PTR___android_log_persist_write_00138f40;
      do {
        paVar8 = *(android_log_transport_write **)paVar6;
        if (paVar6 == paVar8) break;
        __android_log_cache_available(paVar6);
        if (*(int *)(paVar6 + 0x18) == 0) {
LAB_00126a70:
          *(undefined8 *)(*(long *)paVar6 + 8) = *(undefined8 *)(paVar6 + 8);
          **(undefined8 **)(paVar6 + 8) = *(undefined8 *)paVar6;
        }
        else {
          if ((*(code **)(paVar6 + 0x30) == (code *)0x0) ||
             (iVar4 = (**(code **)(paVar6 + 0x30))(), iVar4 < 0)) {
            if (*(code **)(paVar6 + 0x38) != (code *)0x0) {
              (**(code **)(paVar6 + 0x38))();
            }
            goto LAB_00126a70;
          }
          iVar3 = iVar3 + 1;
        }
        paVar6 = paVar8;
      } while (paVar8 != (android_log_transport_write *)puVar2);
    }
    iVar4 = -0x13;
    if (iVar3 != 0 || iVar7 != 0) {
      iVar4 = iVar7;
    }
    if (iVar4 < 0) {
      __android_log_unlock();
      if (*(undefined **)puVar2 != puVar2) {
        __write_to_log_daemon(param_1,param_2,param_3);
      }
      goto LAB_00126ad4;
    }
    PTR___write_to_log_init_0013a908 = __write_to_log_daemon;
  }
  __android_log_unlock();
  iVar4 = (*(code *)PTR___write_to_log_init_0013a908)(param_1,param_2,param_3);
LAB_00126ad4:
  *puVar5 = uVar1;
  return iVar4;
}


// ==== 00126b1c  ___android_log_write  size=20

void ___android_log_write(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  ___android_log_buf_write(0,param_1,param_2,param_3);
  return;
}


// ==== 00126b30  ___android_log_buf_write  size=476

void ___android_log_buf_write(int param_1,int param_2,byte *param_3,char *param_4)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  byte *__s;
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
  __s = &DAT_0010c24a;
  if (param_3 != (byte *)0x0) {
    __s = param_3;
  }
  local_9c = param_2;
  if (param_1 == 1) goto switchD_00126ba0_caseD_42;
  switch(*__s) {
  case 0x41:
    pcVar4 = "T";
    break;
  default:
    goto switchD_00126ba0_caseD_42;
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
    goto LAB_00126c24;
  case 0x50:
    pcVar4 = "HONE";
    break;
  case 0x51:
    pcVar4 = "C_RIL";
    sVar3 = 5;
    goto LAB_00126c28;
  case 0x52:
    pcVar4 = "IL";
LAB_00126c24:
    sVar3 = 2;
LAB_00126c28:
    iVar2 = strncmp((char *)(__s + 1),pcVar4,sVar3);
    if (iVar2 != 0) goto switchD_00126ba0_caseD_42;
    goto LAB_00126c60;
  case 0x53:
    iVar2 = strcmp((char *)(__s + 1),"TK");
    if (iVar2 != 0) {
      pcVar4 = "MS";
      break;
    }
    goto LAB_00126c60;
  }
  iVar2 = strcmp((char *)(__s + 1),pcVar4);
  if (iVar2 == 0) {
LAB_00126c60:
    snprintf((char *)abStack_98,0x20,(char *)0x20,"use-Rlog/RLOG-%s",__s);
    param_1 = 1;
    __s = abStack_98;
    param_2 = local_9c;
  }
switchD_00126ba0_caseD_42:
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
  (*(code *)PTR___write_to_log_init_0013a908)(param_1,&local_78,3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00126d0c  ___android_log_vprint  size=124

void ___android_log_vprint(undefined4 param_1,undefined8 param_2,char *param_3,undefined8 *param_4)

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
  ___android_log_buf_write(0,param_1,param_2,acStack_438);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00126d88  __android_log_print  size=188

void __android_log_print(undefined4 param_1,undefined8 param_2,char *param_3,undefined8 param_4,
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
  ___android_log_buf_write(0,param_1,param_2,acStack_438);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00126e44  __android_log_buf_print  size=204

void __android_log_buf_print
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,char *param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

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
  ___android_log_buf_write(param_1,param_2,param_3,acStack_448);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00126f10  __android_log_assert  size=104

void __android_log_assert(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert(0,param_1,param_2,param_3,&stack0xffffffffffffffd0);
}


// ==== 00126f78  __android_log_buf_vassert  size=264

/* __android_log_buf_vassert(int, char const*, char const*, char const*, std::__va_list) */

void __android_log_buf_vassert
               (undefined4 param_1,long param_2,undefined8 param_3,char *param_4,undefined8 *param_5
               )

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
  
  if (param_4 == (char *)0x0) {
    if (param_2 == 0) {
      acStack_448 = (char  [5])s_Unspecified_assertion_failed_00109ea3._8_5_;
      local_450 = (char  [8])s_Unspecified_assertion_failed_00109ea3._0_8_;
      acStack_43b._0_8_ = s_Unspecified_assertion_failed_00109ea3._21_8_;
      acStack_443 = (char  [3])s_Unspecified_assertion_failed_00109ea3._13_3_;
      acStack_440 = (char  [5])s_Unspecified_assertion_failed_00109ea3._16_5_;
    }
    else {
      snprintf(local_450,0x400,(char *)0x400,"Assertion failed: %s",param_2);
    }
  }
  else {
    uStack_48 = param_5[1];
    local_50 = *param_5;
    uStack_38 = param_5[3];
    uStack_40 = param_5[2];
    vsnprintf(local_450,0x400,param_4,&local_50);
  }
  do {
    uVar1 = __strlen_chk(local_450,0x400);
    lVar2 = __write_chk(2,local_450,uVar1,0x400);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  do {
    lVar2 = __write_chk(2,&DAT_0010bc6d,1,2);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  ___android_log_buf_write(param_1,7,param_3,local_450);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00127080  __android_log_buf_assert  size=80

void __android_log_buf_assert(void)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert();
}


// ==== 001270d0  ___android_log_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_0013a908)(2,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012713c  ___android_log_stats_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_0013a908)(5,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001271a8  ___android_log_security_bwrite  size=108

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
  (*(code *)PTR___write_to_log_init_0013a908)(6,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00127214  ___android_log_btwrite  size=124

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
  (*(code *)PTR___write_to_log_init_0013a908)(2,&local_58,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00127290  ___android_log_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_0013a908)(2,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012732c  ___android_log_security_bswrite  size=156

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
  (*(code *)PTR___write_to_log_init_0013a908)(6,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001273c8  android_set_log_transport  size=200

uint android_set_log_transport(uint param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  if ((int)param_1 < 0) {
    return 0xffffffea;
  }
  __android_log_lock();
  puVar1 = PTR___android_log_transport_00138f48;
  if ((param_1 >> 2 & 1) == 0) {
    uVar2 = *(uint *)PTR___android_log_transport_00138f48 & 0x11;
    *(uint *)PTR___android_log_transport_00138f48 = uVar2;
    if (uVar2 == (param_1 & 0x11)) {
      if (((code *)PTR___write_to_log_init_0013a908 == __write_to_log_init) ||
         ((code *)PTR___write_to_log_init_0013a908 == __write_to_log_daemon)) goto LAB_00127478;
    }
    else {
      *(uint *)puVar1 = param_1 & 0x11;
      __android_log_config_write_close();
      __android_log_config_read_close();
      uVar2 = *(uint *)puVar1;
    }
    PTR___write_to_log_init_0013a908 = __write_to_log_init;
  }
  else {
    PTR___write_to_log_init_0013a908 = __write_to_log_null;
    uVar2 = 4;
  }
LAB_00127478:
  __android_log_unlock();
  return uVar2;
}


// ==== 00127490  __write_to_log_null  size=64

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


// ==== 001274d0  __write_to_log_daemon  size=748

/* __write_to_log_daemon(log_id, iovec*, unsigned long) */

int __write_to_log_daemon(uint param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  clockid_t __clock_id;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  size_t sVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  char cVar17;
  ulong __maxlen;
  char *__string;
  undefined8 *puVar18;
  undefined8 local_80;
  timespec tStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_3 != 0) {
    lVar14 = 0;
    lVar15 = 8;
    lVar16 = param_3;
    do {
      plVar1 = (long *)((long)param_2 + lVar15);
      lVar16 = lVar16 + -1;
      lVar15 = lVar15 + 0x10;
      lVar14 = *plVar1 + lVar14;
    } while (lVar16 != 0);
    if (lVar14 != 0) {
      puVar11 = (undefined4 *)__errno();
      uVar2 = *puVar11;
      __clock_id = android_log_clockid();
      iVar9 = clock_gettime(__clock_id,&tStack_78);
      if ((param_1 == 2) || (param_1 == 5)) {
        if (3 < (ulong)param_2[1]) {
          local_80 = 0;
          lVar15 = DAT_0013b2b0;
          if (DAT_0013b2b0 == 0) {
            iVar9 = __android_log_trylock(iVar9);
            if (DAT_0013b2b0 != 0) {
              lVar15 = DAT_0013b2b0;
              if (iVar9 == 0) goto LAB_001277b0;
              goto LAB_001275a0;
            }
            lVar15 = android_openEventTagMap(0);
            lVar14 = lVar15;
            if (iVar9 == 0) {
              DAT_0013b2b0 = lVar15;
              if (lVar15 == 0) {
                DAT_0013b2b0 = -1;
              }
LAB_001277b0:
              lVar15 = DAT_0013b2b0;
              __android_log_unlock();
              goto LAB_001275a0;
            }
          }
          else {
LAB_001275a0:
            lVar14 = 0;
          }
          if (lVar15 + 1U < 2) {
            uVar13 = 0;
          }
          else {
            uVar13 = android_lookupEventTag_len(lVar15,&local_80,*(undefined4 *)*param_2);
          }
          iVar9 = __android_log_is_loggable_len(4,uVar13,local_80,2);
          plVar1 = (long *)PTR___android_log_transport_write_00138f38;
          if (lVar14 != 0) {
            android_closeEventTagMap(lVar14);
            plVar1 = (long *)PTR___android_log_transport_write_00138f38;
          }
          goto joined_r0x00127658;
        }
        iVar9 = -0x16;
      }
      else {
        if (param_1 == 6) {
          if ((ulong)param_2[1] < 4) {
            *puVar11 = uVar2;
            goto LAB_00127570;
          }
          iVar9 = check_log_uid_permissions();
          if (iVar9 < 0) goto LAB_00127758;
          iVar9 = __android_log_security();
          plVar1 = (long *)PTR___android_log_transport_write_00138f38;
        }
        else {
          __string = (char *)*param_2;
          cVar17 = '\x02';
          __maxlen = 0;
          if ((__string == (char *)0x0) || (param_2[1] == 0)) {
LAB_001275e8:
            if (__string != (char *)0x0) goto LAB_00127668;
            __string = (char *)0x0;
          }
          else {
            cVar17 = *__string;
            __maxlen = param_2[1] - 1;
            if (__maxlen == 0) {
              __string = (char *)param_2[2];
              __maxlen = 0;
              if (__string != (char *)0x0) {
                __maxlen = param_2[3];
              }
              goto LAB_001275e8;
            }
            __string = __string + 1;
LAB_00127668:
            sVar12 = strnlen(__string,__maxlen);
            if (__maxlen <= sVar12) {
              __string = (char *)0x0;
            }
          }
          iVar9 = __android_log_is_loggable_len(cVar17,__string,__maxlen - 1,2);
          plVar1 = (long *)PTR___android_log_transport_write_00138f38;
        }
joined_r0x00127658:
        PTR___android_log_transport_write_00138f38 = (undefined *)plVar1;
        if (iVar9 == 0) {
          iVar9 = -1;
        }
        else {
          uVar3 = 1 << (ulong)(param_1 & 0x1f);
          plVar8 = (long *)*plVar1;
          iVar10 = 0;
          puVar6 = (undefined8 *)PTR___android_log_persist_write_00138f40;
          while ((iVar9 = iVar10, plVar5 = plVar8,
                 PTR___android_log_persist_write_00138f40 = (undefined *)puVar6, plVar5 != plVar1 &&
                 (plVar5 != (long *)*plVar5))) {
            plVar8 = (long *)*plVar5;
            iVar10 = iVar9;
            if ((*(uint *)(plVar5 + 3) & uVar3) != 0) {
              iVar10 = (*(code *)plVar5[8])(param_1,&tStack_78,param_2,param_3);
              plVar8 = (long *)*plVar5;
              puVar6 = (undefined8 *)PTR___android_log_persist_write_00138f40;
              if (iVar9 < 0) {
                iVar10 = iVar9;
              }
            }
          }
          puVar7 = (undefined8 *)*puVar6;
          while ((puVar18 = puVar7, puVar18 != puVar6 && (puVar18 != (undefined8 *)*puVar18))) {
            puVar7 = (undefined8 *)*puVar18;
            if ((*(uint *)(puVar18 + 3) & uVar3) != 0) {
              (*(code *)puVar18[8])(param_1,&tStack_78,param_2,param_3);
              puVar7 = (undefined8 *)*puVar18;
            }
          }
        }
      }
LAB_00127758:
      *puVar11 = uVar2;
      goto LAB_0012775c;
    }
  }
LAB_00127570:
  iVar9 = -0x16;
LAB_0012775c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar9;
}


// ==== 001277bc  android_get_log_transport  size=124

uint android_get_log_transport(void)

{
  uint uVar1;
  
  __android_log_lock();
  if ((code *)PTR___write_to_log_init_0013a908 == __write_to_log_null) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xffffffea;
    if ((code *)PTR___write_to_log_init_0013a908 == __write_to_log_daemon ||
        (code *)PTR___write_to_log_init_0013a908 == __write_to_log_init) {
      uVar1 = *(uint *)PTR___android_log_transport_00138f48 & 0x11;
    }
    *(uint *)PTR___android_log_transport_00138f48 =
         *(uint *)PTR___android_log_transport_00138f48 & 0x11;
  }
  __android_log_unlock();
  return uVar1;
}


// ==== 00127838  check_log_uid_permissions  size=268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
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
LAB_0012793c:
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
                  goto LAB_0012793c;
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


// ==== 00127944  __android_log_config_read  size=80

void __android_log_config_read(void)

{
  if ((*(uint *)PTR___android_log_transport_00138f48 != 0) &&
     ((*(uint *)PTR___android_log_transport_00138f48 & 1) == 0)) {
    return;
  }
  __android_log_add_transport
            ((listnode *)PTR___android_log_transport_read_00138f50,
             (android_log_transport_read *)PTR_logdLoggerRead_00138f58);
  __android_log_add_transport
            ((listnode *)PTR___android_log_persist_read_00138f60,
             (android_log_transport_read *)PTR_pmsgLoggerRead_00138f68);
  return;
}


// ==== 00127994  __android_log_add_transport  size=204

/* __android_log_add_transport(listnode*, android_log_transport_read*) */

void __android_log_add_transport(listnode *param_1,android_log_transport_read *param_2)

{
  int iVar1;
  uint uVar2;
  listnode *plVar3;
  
  uVar2 = 0;
  do {
    if ((uVar2 < 8) || (uVar2 - 0x10 < 0xe)) {
      plVar3 = *(listnode **)param_1;
      if (plVar3 == param_1) {
        if ((*(code **)(param_2 + 0x18) == (code *)0x0) ||
           (iVar1 = (**(code **)(param_2 + 0x18))(uVar2), -1 < iVar1)) {
LAB_00127a38:
          *(listnode **)param_2 = param_1;
          *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
          **(undefined8 **)(param_1 + 8) = param_2;
          *(android_log_transport_read **)(param_1 + 8) = param_2;
          return;
        }
      }
      else {
        do {
          if (plVar3 == *(listnode **)plVar3) break;
          if (*(code **)(plVar3 + 0x18) == (code *)0x0) {
            return;
          }
          iVar1 = (**(code **)(plVar3 + 0x18))(uVar2);
          if ((iVar1 < 0) &&
             ((*(code **)(param_2 + 0x18) == (code *)0x0 ||
              (iVar1 = (**(code **)(param_2 + 0x18))(uVar2), -1 < iVar1)))) goto LAB_00127a38;
          plVar3 = *(listnode **)plVar3;
        } while (plVar3 != param_1);
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x1e) {
      return;
    }
  } while( true );
}


// ==== 00127a60  __android_log_config_read_close  size=124

void __android_log_config_read_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_read_00138f50;
  puVar1 = *(undefined8 **)PTR___android_log_transport_read_00138f50;
  puVar2 = (undefined8 *)PTR___android_log_persist_read_00138f60;
  while ((PTR___android_log_persist_read_00138f60 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_read_00138f60;
  }
  puVar1 = (undefined8 *)*puVar2;
  while ((puVar1 != puVar2 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
  }
  return;
}


// ==== 00127adc  __android_log_config_write  size=200

void __android_log_config_write(void)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  android_log_transport_write *paVar4;
  android_log_transport_write *paVar5;
  
  puVar2 = PTR___android_log_transport_00138f48;
  uVar1 = *(uint *)PTR___android_log_transport_00138f48;
  if ((uVar1 == 0) || ((uVar1 & 1) != 0)) {
    __android_log_add_transport
              ((listnode *)PTR___android_log_transport_write_00138f38,
               (android_log_transport_write *)PTR_logdLoggerWrite_00138f70);
    __android_log_add_transport
              ((listnode *)PTR___android_log_persist_write_00138f40,
               (android_log_transport_write *)PTR_pmsgLoggerWrite_00138f78);
    uVar1 = *(uint *)puVar2;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    paVar5 = *(android_log_transport_write **)PTR___android_log_transport_write_00138f38;
    paVar4 = (android_log_transport_write *)PTR___android_log_transport_write_00138f38;
    if (paVar5 == (android_log_transport_write *)PTR___android_log_transport_write_00138f38) {
LAB_00127b90:
      __android_log_add_transport
                ((listnode *)paVar4,(android_log_transport_write *)PTR_stderrLoggerWrite_00138f80);
      return;
    }
    do {
      paVar4 = (android_log_transport_write *)PTR___android_log_persist_write_00138f40;
      if ((paVar5 == (android_log_transport_write *)PTR___android_log_transport_write_00138f38) ||
         (paVar5 == *(android_log_transport_write **)paVar5)) goto LAB_00127b90;
      bVar3 = paVar5 != (android_log_transport_write *)PTR_stderrLoggerWrite_00138f80;
      paVar5 = *(android_log_transport_write **)paVar5;
    } while (bVar3);
  }
  return;
}


// ==== 00127ba4  __android_log_add_transport  size=204

/* __android_log_add_transport(listnode*, android_log_transport_write*) */

void __android_log_add_transport(listnode *param_1,android_log_transport_write *param_2)

{
  int iVar1;
  uint uVar2;
  listnode *plVar3;
  
  uVar2 = 0;
  do {
    if ((uVar2 < 8) || (uVar2 - 0x10 < 0xe)) {
      plVar3 = *(listnode **)param_1;
      if (plVar3 == param_1) {
        if ((*(code **)(param_2 + 0x28) == (code *)0x0) ||
           (iVar1 = (**(code **)(param_2 + 0x28))(uVar2), -1 < iVar1)) {
LAB_00127c48:
          *(listnode **)param_2 = param_1;
          *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
          **(undefined8 **)(param_1 + 8) = param_2;
          *(android_log_transport_write **)(param_1 + 8) = param_2;
          return;
        }
      }
      else {
        do {
          if (plVar3 == *(listnode **)plVar3) break;
          if (*(code **)(plVar3 + 0x28) == (code *)0x0) {
            return;
          }
          iVar1 = (**(code **)(plVar3 + 0x28))(uVar2);
          if ((iVar1 < 0) &&
             ((*(code **)(param_2 + 0x28) == (code *)0x0 ||
              (iVar1 = (**(code **)(param_2 + 0x28))(uVar2), -1 < iVar1)))) goto LAB_00127c48;
          plVar3 = *(listnode **)plVar3;
        } while (plVar3 != param_1);
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x1e) {
      return;
    }
  } while( true );
}


// ==== 00127c70  __android_log_config_write_close  size=132

void __android_log_config_write_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_write_00138f38;
  puVar1 = *(undefined8 **)PTR___android_log_transport_write_00138f38;
  puVar2 = (undefined8 *)PTR___android_log_persist_write_00138f40;
  while ((PTR___android_log_persist_write_00138f40 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_write_00138f40;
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


// ==== 00127cf4  __android_log_lock  size=12

int __android_log_lock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0013b2bc);
  return iVar1;
}


// ==== 00127d00  __android_log_trylock  size=12

int __android_log_trylock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0013b2bc);
  return iVar1;
}


// ==== 00127d0c  __android_log_unlock  size=12

int __android_log_unlock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0013b2bc);
  return iVar1;
}


// ==== 00127d18  stderrAvailable  size=28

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


// ==== 00127d34  stderrOpen  size=380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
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
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char *local_60;
  long local_58;
  
  puVar3 = PTR_stderr_00138f88;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(FILE **)PTR_stderr_00138f88 == (FILE *)0x0) ||
     (iVar4 = fileno(*(FILE **)PTR_stderr_00138f88), puVar2 = PTR_stderrLoggerWrite_00138f80,
     iVar4 < 0)) {
    iVar4 = -9;
    goto LAB_00127d94;
  }
  if (*(long *)(PTR_stderrLoggerWrite_00138f80 + 0x20) == 0) {
    __ptr = (long *)calloc(1,0x10);
    if (__ptr != (long *)0x0) {
      lVar6 = android_log_format_new();
      *__ptr = lVar6;
      if (lVar6 != 0) {
        pcVar7 = getenv("ANDROID_PRINTF_LOG");
        if (pcVar7 == (char *)0x0) {
LAB_00127e58:
          uVar5 = android_log_formatFromString("threadtime");
          android_log_setPrintFormat(*__ptr,uVar5);
        }
        else {
          pcVar7 = strdup(pcVar7);
          local_60 = (char *)0x0;
          pcVar8 = strtok_r(pcVar7,",:; \t\n\r\f",&local_60);
          bVar9 = false;
          while (pcVar8 != (char *)0x0) {
            iVar4 = android_log_formatFromString();
            if ((iVar4 != 0) && (iVar4 = android_log_setPrintFormat(*__ptr,iVar4), 0 < iVar4)) {
              bVar9 = true;
            }
            pcVar8 = strtok_r((char *)0x0,",:; \t\n\r\f",&local_60);
          }
          free(pcVar7);
          if (!bVar9) goto LAB_00127e58;
        }
        pcVar7 = getenv("ANDROID_LOG_TAGS");
        if (pcVar7 != (char *)0x0) {
          android_log_addFilterString(*__ptr,pcVar7);
        }
        __stream = *(FILE **)puVar3;
        *(long **)(puVar2 + 0x20) = __ptr;
        goto LAB_00127d88;
      }
      free(__ptr);
    }
    iVar4 = -0xc;
  }
  else {
    __stream = *(FILE **)puVar3;
LAB_00127d88:
    iVar4 = fileno(__stream);
  }
LAB_00127d94:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 00127eb0  stderrClose  size=76

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* stderrClose() */

void stderrClose(void)

{
  long *plVar1;
  
  plVar1 = *(long **)(PTR_stderrLoggerWrite_00138f80 + 0x20);
  if (plVar1 != (long *)0x0) {
    *(undefined8 *)(PTR_stderrLoggerWrite_00138f80 + 0x20) = 0;
    if (*plVar1 != 0) {
      android_log_format_free();
      *plVar1 = 0;
    }
    if (plVar1[1] != 0) {
      android_closeEventTagMap();
      plVar1[1] = 0;
    }
  }
  return;
}


// ==== 00127efc  stderrWrite  size=480

/* stderrWrite(log_id, timespec*, iovec*, unsigned long) */

void stderrWrite(uint param_1,undefined8 *param_2,long param_3,long param_4)

{
  size_t __n;
  long lVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  size_t *psVar8;
  undefined8 *puVar9;
  undefined1 auStack_18b0 [16];
  undefined4 local_18a0;
  undefined8 local_1890;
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
  puVar9 = *(undefined8 **)(PTR_stderrLoggerWrite_00138f80 + 0x20);
  if (puVar9 == (undefined8 *)0x0) {
    uVar3 = 0xfffffff7;
  }
  else {
    uVar3 = 0xffffffea;
    if ((param_3 != 0) && (param_4 != 0)) {
      local_1470 = 0x1c0000;
      local_146c = getpid();
      local_1468 = gettid();
      local_1464 = CONCAT44((int)param_2[1],(int)*param_2);
      local_145c = param_1;
      local_1458 = getuid();
      uVar6 = 0;
      psVar8 = (size_t *)(param_3 + 8);
      do {
        __n = 0xfe4 - (uVar6 & 0xffff);
        if (*psVar8 + (uVar6 & 0xffff) < 0xfe5) {
          __n = *psVar8;
        }
        if (__n != 0) {
          memcpy(auStack_1454 + (uVar6 & 0xffff),(void *)psVar8[-1],__n);
          uVar3 = (local_1470 & 0xffff) + (int)__n;
          uVar6 = (ulong)uVar3;
          local_1470 = CONCAT22(local_1470._2_2_,(short)uVar3);
        }
        param_4 = param_4 + -1;
        psVar8 = psVar8 + 2;
      } while (param_4 != 0);
      if ((param_1 | 4) == 6) {
        lVar5 = puVar9[1];
        if (lVar5 == 0) {
          lVar5 = android_openEventTagMap(0);
          puVar9[1] = lVar5;
        }
        iVar2 = android_log_processBinaryLogBuffer
                          (&local_1470,auStack_18b0,lVar5,auStack_1870,0x400);
      }
      else {
        iVar2 = android_log_processLogBuffer(&local_1470,auStack_18b0);
      }
      if ((iVar2 < 0) && (local_1878 == 0)) {
        uVar3 = 0xffffffea;
      }
      else {
        iVar2 = android_log_shouldPrintLine(*puVar9,local_1890,local_18a0);
        if (iVar2 != 0) {
          uVar7 = *puVar9;
          iVar2 = fileno(*(FILE **)PTR_stderr_00138f88);
          iVar2 = android_log_printLogLine(uVar7,iVar2,auStack_18b0);
          if (iVar2 < 0) {
            piVar4 = (int *)__errno();
            uVar3 = 0xffffffea;
            if (*piVar4 != 0) {
              uVar3 = -*piVar4;
            }
            goto LAB_001280a4;
          }
        }
        uVar3 = local_1470 & 0xffff;
      }
    }
  }
LAB_001280a4:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 001280dc  android_log_shouldPrintLine  size=104

bool android_log_shouldPrintLine(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 2);
  do {
    if (puVar2 == (undefined8 *)0x0) {
LAB_00128128:
      iVar1 = *param_1;
LAB_0012812c:
      return iVar1 <= param_3;
    }
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(puVar2 + 1);
      if (iVar1 != 1) goto LAB_0012812c;
      goto LAB_00128128;
    }
    puVar2 = (undefined8 *)puVar2[2];
  } while( true );
}


// ==== 00128144  android_log_format_new  size=88

undefined4 * android_log_format_new(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)calloc(1,0x20);
  *(undefined8 *)(puVar2 + 4) = 1;
  *puVar2 = 2;
  *(undefined4 *)((long)puVar2 + 0x17) = 0;
  iVar1 = android_log_clockid();
  *(bool *)((long)puVar2 + 0x1b) = iVar1 == 1;
  DAT_0013b2e4 = 0;
  return puVar2;
}


// ==== 0012819c  android_log_format_free  size=188

void android_log_format_free(void *param_1)

{
  void *__ptr;
  undefined *__ptr_00;
  void *pvVar1;
  
  __ptr = *(void **)((long)param_1 + 8);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((long)__ptr + 0x10);
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  if ((undefined **)PTR_LOOP_0013a998 != &PTR_LOOP_0013a998) {
    do {
      __ptr_00 = PTR_LOOP_0013a998;
      *(undefined8 *)(*(long *)PTR_LOOP_0013a998 + 8) = *(undefined8 *)(PTR_LOOP_0013a998 + 8);
      **(undefined8 **)(__ptr_00 + 8) = *(undefined8 *)__ptr_00;
      if (__ptr_00 == PTR_LOOP_0013a998) {
        __android_log_assert("node == list_head(&convertHead)",0,"corrupted list");
      }
      free(__ptr_00);
    } while ((undefined **)PTR_LOOP_0013a998 != &PTR_LOOP_0013a998);
  }
  return;
}


// ==== 00128258  android_log_setPrintFormat  size=224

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
    DAT_0013b2e4 = 1;
    return 0;
  case 0x12:
    *(undefined1 *)(param_1 + 0x16) = 1;
    return 0;
  default:
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return 1;
  }
}


// ==== 00128338  android_log_formatFromString  size=852

undefined4 android_log_formatFromString(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  
  iVar1 = strcmp(param_1,"brief");
  if (iVar1 == 0) {
    DAT_0013b2e8 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"process");
    if (iVar1 == 0) {
      DAT_0013b2e8 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"tag");
      if (iVar1 == 0) {
        DAT_0013b2e8 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"thread");
        if (iVar1 == 0) {
          DAT_0013b2e8 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"raw");
          if (iVar1 == 0) {
            DAT_0013b2e8 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"time");
            if (iVar1 == 0) {
              DAT_0013b2e8 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"threadtime");
              if (iVar1 == 0) {
                DAT_0013b2e8 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"long");
                if (iVar1 == 0) {
                  DAT_0013b2e8 = 8;
                }
                else {
                  iVar1 = strcmp(param_1,"color");
                  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"colour"), iVar1 == 0)) {
                    DAT_0013b2e8 = 9;
                  }
                  else {
                    iVar1 = strcmp(param_1,"usec");
                    if (iVar1 == 0) {
                      DAT_0013b2e8 = 10;
                    }
                    else {
                      iVar1 = strcmp(param_1,"nsec");
                      if (iVar1 == 0) {
                        DAT_0013b2e8 = 0x12;
                      }
                      else {
                        iVar1 = strcmp(param_1,"printable");
                        if (iVar1 == 0) {
                          DAT_0013b2e8 = 0xb;
                        }
                        else {
                          iVar1 = strcmp(param_1,"year");
                          if (iVar1 == 0) {
                            DAT_0013b2e8 = 0xc;
                          }
                          else {
                            iVar1 = strcmp(param_1,"zone");
                            if (iVar1 == 0) {
                              DAT_0013b2e8 = 0xd;
                            }
                            else {
                              iVar1 = strcmp(param_1,"epoch");
                              if (iVar1 == 0) {
                                DAT_0013b2e8 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(param_1,"monotonic");
                                if (iVar1 == 0) {
                                  DAT_0013b2e8 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"uid");
                                  if (iVar1 == 0) {
                                    DAT_0013b2e8 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"descriptive");
                                    if (iVar1 == 0) {
                                      DAT_0013b2e8 = 0x11;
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
                                      __s1 = *(char **)PTR_tzname_00138f90;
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
                                        DAT_0013b2e8 = 0;
                                      }
                                      else {
                                        DAT_0013b2e8 = 0xd;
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
  return DAT_0013b2e8;
}


// ==== 0012868c  android_log_addFilterRule  size=408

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
LAB_00128700:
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
          goto switchD_00128734_caseD_67;
        case 0x69:
          uVar7 = 4;
          break;
        default:
          if (uVar1 != 0x2a) {
            return 0xffffffff;
          }
          goto LAB_00128774;
        }
      }
      else if (uVar1 == 0x73) {
        uVar7 = 8;
      }
      else {
        if (uVar1 == 0x76) goto LAB_00128700;
        if (uVar1 != 0x77) {
          return 0xffffffff;
        }
        uVar7 = 5;
      }
    }
  }
  else {
LAB_00128774:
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
switchD_00128734_caseD_67:
  return uVar3;
}


// ==== 00128824  android_log_addFilterString  size=188

undefined4 android_log_addFilterString(undefined8 param_1,char *param_2)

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
LAB_001288ac:
      free(__ptr);
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return uVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if ((*pcVar3 != '\0') && (iVar2 = android_log_addFilterRule(param_1), iVar2 < 0)) {
      uVar4 = 0xffffffff;
      goto LAB_001288ac;
    }
    pcVar3 = strsep(&local_40," \t,");
  } while( true );
}


// ==== 001288e0  android_log_processLogBuffer  size=368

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
LAB_00128a3c:
    fwrite(__ptr,__size,1,*(FILE **)PTR_stderr_00138f88);
    return 0xffffffff;
  }
  uVar2 = param_1[1];
  if ((ulong)uVar2 == 0) {
    puVar3 = param_1 + 10;
    goto LAB_00128960;
  }
  if (8 < (ushort)(uVar2 - 0x14)) {
    __ptr = "+++ LOG: entry illegal hdr_size\n";
    __size = 0x20;
    goto LAB_00128a3c;
  }
  puVar3 = (ushort *)((long)param_1 + (ulong)uVar2);
  if (uVar2 == 0x1c) {
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (ulong)*param_1;
    if (1 < *param_1) goto LAB_00128960;
  }
  else {
LAB_00128960:
    iVar5 = -1;
    uVar6 = 1;
    do {
      if (*(byte *)((long)puVar3 + uVar6) == 0) {
        if (iVar5 != -1) goto LAB_001289e0;
        iVar5 = (int)uVar6 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
    if (iVar5 != -1) goto LAB_001289d8;
    uVar6 = 1;
    do {
      if ((*(byte *)((long)puVar3 + uVar6) == 0x3a) ||
         (0x5d < (byte)(*(byte *)((long)puVar3 + uVar6) - 0x21))) {
        *(byte *)((long)puVar3 + (uVar6 & 0xffffffff)) = 0;
        uVar4 = (ulong)*param_1;
        iVar5 = (int)uVar6 + 1;
        goto LAB_001289d8;
      }
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  iVar5 = (int)uVar4 + -1;
LAB_001289d8:
  uVar6 = uVar4 - 1;
  *(byte *)((long)puVar3 + uVar6) = 0;
LAB_001289e0:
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


// ==== 00128a50  android_log_processBinaryLogBuffer  size=828

void android_log_processBinaryLogBuffer
               (ushort *param_1,long *param_2,long param_3,char *param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  char cVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  uint *puVar13;
  ulong local_98;
  char *local_90;
  uint *local_88;
  ulong local_80;
  ulong local_78;
  char *local_70;
  long local_68;
  
  lVar6 = DAT_0010cd40;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  puVar13 = (uint *)(param_1 + 10);
  param_2[6] = 0;
  param_2[7] = 0;
  *param_2 = (long)*(int *)(param_1 + 6);
  iVar2 = *(int *)(param_1 + 8);
  param_2[2] = lVar6;
  param_2[1] = (long)iVar2;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)(param_1 + 4);
  uVar1 = param_1[1];
  uVar9 = (ulong)uVar1;
  local_88 = puVar13;
  if (uVar9 == 0) {
LAB_00128b18:
    local_80 = (ulong)*param_1;
    uVar9 = local_80 - 4;
    if (3 < local_80) {
      puVar8 = local_88 + 1;
      uVar5 = *local_88;
      plVar11 = param_2 + 5;
      *plVar11 = 0;
      plVar12 = param_2 + 4;
      *plVar12 = 0;
      local_88 = puVar8;
      local_80 = uVar9;
      if (param_3 == 0) {
LAB_00128b68:
        uVar4 = snprintf(param_4,0xffffffffffffffff,(char *)(long)(int)param_5,&DAT_0010c4dd,
                         (ulong)uVar5);
        if (param_5 <= uVar4) {
          uVar4 = param_5 - 1;
        }
        *plVar12 = (long)param_4;
        *plVar11 = (long)(int)uVar4;
        lVar6 = (long)(int)uVar4 + 1;
        param_4 = param_4 + lVar6;
        param_5 = param_5 - (int)lVar6;
      }
      else {
        lVar6 = android_lookupEventTag_len(param_3,plVar11,uVar5);
        *plVar12 = lVar6;
        if (lVar6 == 0) goto LAB_00128b68;
      }
      local_78 = 0;
      local_70 = (char *)0x0;
      if ((param_3 != 0) && (DAT_0013b2e4 != '\0')) {
        local_70 = (char *)android_lookupEventFormat_len(param_3,&local_78,uVar5);
      }
      uVar10 = (ulong)(int)(param_5 - 1);
      local_98 = uVar10;
      local_90 = param_4;
      if (local_78 == 0 && uVar9 == 0) {
joined_r0x00128c80:
        if (uVar9 != 0) {
          if ((uVar9 == 1) && ((char)*local_88 == '\n')) {
            local_88 = (uint *)((long)local_88 + 1);
            uVar5 = 0;
            local_80 = 0;
            goto LAB_00128d20;
          }
          fprintf(*(FILE **)PTR_stderr_00138f88,"Warning: leftover binary log data (%zu bytes)\n",
                  uVar9);
        }
        uVar5 = 0;
      }
      else {
        uVar5 = android_log_printBinaryEvent
                          ((uchar **)&local_88,&local_80,&local_90,&local_98,&local_70,&local_78);
        if ((uVar5 == 1) && (local_70 != (char *)0x0)) {
          if ((ulong)param_1[1] != 0) {
            puVar13 = (uint *)((long)param_1 + (ulong)param_1[1]);
          }
          local_88 = puVar13 + 1;
          local_98 = uVar10;
          local_90 = param_4;
          uVar5 = android_log_printBinaryEvent
                            ((uchar **)&local_88,&local_80,&local_90,&local_98,(char **)0x0,
                             (ulong *)0x0);
        }
        if ((int)uVar5 < 0) {
          fwrite("Binary log entry conversion failed\n",0x23,1,*(FILE **)PTR_stderr_00138f88);
          cVar7 = '!';
        }
        else {
          uVar9 = local_80;
          if (uVar5 == 0) goto joined_r0x00128c80;
          cVar7 = '^';
        }
        if (local_98 == 0) {
          local_90 = local_90 + -1;
          local_98 = 0;
        }
        else {
          local_98 = local_98 - 1;
        }
        *local_90 = cVar7;
        local_80 = 0;
        uVar5 = uVar5 & (int)uVar5 >> 0x1f;
        local_90 = local_90 + 1;
      }
LAB_00128d20:
      *local_90 = '\0';
      param_2[6] = (long)local_90 - (long)param_4;
      param_2[7] = (long)param_4;
      goto LAB_00128d30;
    }
  }
  else {
    if (uVar1 - 0x14 < 9) {
      local_88 = (uint *)((long)param_1 + uVar9);
      if (0x17 < uVar1) {
        if (*(int *)(param_1 + 10) == 6) {
          *(undefined4 *)(param_2 + 2) = 5;
          uVar9 = (ulong)param_1[1];
        }
        if (0x1b < (uint)uVar9) {
          *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
        }
      }
      goto LAB_00128b18;
    }
    fwrite("+++ LOG: entry illegal hdr_size\n",0x20,1,*(FILE **)PTR_stderr_00138f88);
  }
  uVar5 = 0xffffffff;
LAB_00128d30:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 00128d8c  android_log_printBinaryEvent  size=3284

/* android_log_printBinaryEvent(unsigned char const**, unsigned long*, char**, unsigned long*, char
   const**, unsigned long*) */

void android_log_printBinaryEvent
               (uchar **param_1,ulong *param_2,char **param_3,ulong *param_4,char **param_5,
               ulong *param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  uint uVar18;
  ulong uVar19;
  char *pcVar20;
  byte *local_e8;
  char *local_d0;
  ulong local_a0;
  byte *local_90;
  ulong local_88;
  byte *local_80;
  char *local_78;
  char *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pbVar17 = *param_1;
  uVar16 = *param_2;
  pcVar20 = *param_3;
  pcVar10 = (char *)*param_4;
  local_88 = uVar16;
  local_80 = pbVar17;
  local_78 = pcVar10;
  local_70 = pcVar20;
  if (uVar16 != 0) {
    local_80 = pbVar17 + 1;
    bVar2 = *pbVar17;
    uVar15 = uVar16 - 1;
    local_d0 = pcVar10;
    pcVar8 = pcVar20;
    local_88 = uVar15;
    if (param_5 == (char **)0x0) goto LAB_00128ee8;
    local_90 = (byte *)0x0;
    local_e8 = local_90;
    if (param_6 == (ulong *)0x0) {
      local_a0 = 0;
      uVar12 = local_a0;
    }
    else {
      pbVar14 = (byte *)*param_5;
      local_a0 = 0;
      uVar12 = local_a0;
      if (pbVar14 != (byte *)0x0) {
        uVar12 = *param_6;
        if (uVar12 != 0) {
          bVar3 = *pbVar14;
          if (bVar3 != 0) {
            iVar5 = isspace((uint)bVar3);
            if (iVar5 != 0) {
              local_90 = pbVar14 + uVar12;
              do {
                uVar12 = uVar12 - 1;
                if (uVar12 == 0) goto LAB_00128eec;
                bVar3 = pbVar14[1];
                pbVar14 = pbVar14 + 1;
                iVar5 = isspace((uint)bVar3);
              } while (iVar5 != 0);
            }
            if (bVar3 == 0x28) {
              local_a0 = uVar12 - 1;
              local_90 = pbVar14 + 1;
              pbVar1 = local_90;
              pcVar13 = pcVar20;
              if (local_a0 != 0) {
                pbVar1 = pbVar14 + uVar12;
                do {
                  iVar5 = isspace((uint)*local_90);
                  if (iVar5 == 0) {
                    uVar18 = (uint)*local_90;
                    if (*local_90 != 0) {
                      pcVar7 = (char *)0x0;
                      goto LAB_00129384;
                    }
                    pcVar7 = (char *)0x0;
                    bVar9 = false;
                    goto LAB_00129688;
                  }
                  local_a0 = local_a0 - 1;
                  local_90 = local_90 + 1;
                } while (local_a0 != 0);
              }
              bVar9 = true;
              local_90 = pbVar1;
              goto joined_r0x0012969c;
            }
            local_a0 = 0;
            uVar12 = local_a0;
            local_e8 = pbVar14;
            goto LAB_00128ef8;
          }
        }
LAB_00128ee8:
        local_90 = (byte *)0x0;
LAB_00128eec:
        local_a0 = 0;
        uVar12 = local_a0;
        local_e8 = local_90;
      }
    }
    goto LAB_00128ef8;
  }
  goto LAB_001291a4;
  while( true ) {
    if (local_d0 == (char *)0x0) {
      local_d0 = (char *)0x0;
      uVar16 = 1;
      goto LAB_0012945c;
    }
    iVar5 = isspace(uVar18);
    *pcVar13 = (char)uVar18;
    pcVar7 = (char *)0x0;
    if (iVar5 != 0) {
      pcVar7 = pcVar13;
    }
    local_a0 = local_a0 - 1;
    pcVar13 = local_70 + 1;
    local_d0 = local_78 + -1;
    local_90 = pbVar14;
    local_78 = local_d0;
    local_70 = pcVar13;
    if (local_a0 == 0) {
      bVar9 = true;
      goto LAB_00129688;
    }
    uVar18 = (uint)*pbVar14;
    if (uVar18 == 0) break;
LAB_00129384:
    pbVar14 = local_90 + 1;
    if ((uVar18 == 0x29) || (uVar18 == 0x7c)) {
      bVar9 = false;
      goto LAB_00129688;
    }
  }
  bVar9 = false;
LAB_00129688:
  if (pcVar7 != (char *)0x0) {
    local_78 = local_d0 + ((long)pcVar13 - (long)pcVar7);
    local_d0 = local_78;
    pcVar13 = pcVar7;
    local_70 = pcVar7;
  }
joined_r0x0012969c:
  if (local_d0 != (char *)0x0) {
    if (pcVar20 != pcVar13) {
      *pcVar13 = '=';
      pcVar8 = local_70 + 1;
      local_d0 = local_78 + -1;
      local_78 = local_d0;
      local_70 = pcVar8;
    }
    if (bVar9) {
      local_a0 = 0;
      uVar12 = local_a0;
      local_e8 = local_90;
      goto LAB_00128ef8;
    }
    uVar19 = 0;
    local_e8 = local_90 + local_a0;
    do {
      bVar3 = local_90[uVar19];
      iVar5 = isspace((uint)bVar3);
      if (iVar5 == 0) {
        local_e8 = local_90 + uVar19;
        uVar12 = local_a0 - uVar19;
        if (bVar3 != 0x7c) goto LAB_00128ef8;
        if (local_a0 - 1 == uVar19) {
          local_a0 = 0;
          uVar12 = local_a0;
          local_e8 = local_e8 + 1;
          goto LAB_00128ef8;
        }
        local_e8 = local_e8 + (local_a0 - uVar19);
        goto LAB_001296dc;
      }
      uVar19 = uVar19 + 1;
    } while (local_a0 != uVar19);
    goto LAB_00129410;
  }
LAB_00129454:
  local_d0 = (char *)0x0;
LAB_00129458:
  uVar16 = 1;
  goto LAB_0012945c;
LAB_0012942c:
  bVar2 = local_90[uVar16 + 1];
  iVar5 = isspace((uint)bVar2);
  pcVar10 = local_70;
  pcVar20 = local_78;
  if (iVar5 != 0) goto code_r0x00129440;
  pcVar8 = (char *)0x0;
  if (bVar2 < 0x36) {
    if (bVar2 == 0x32) {
      if ((uVar15 == 0) || ((uVar15 & 0x3ff) != 0)) {
        puVar6 = &DAT_00109e4e;
        goto LAB_00129878;
      }
      local_70 = local_70 + -lVar11;
      local_d0 = local_d0 + lVar11;
      lVar11 = 0;
      do {
        uVar12 = uVar15 + 0x3ff;
        if (-1 < (long)uVar15) {
          uVar12 = uVar15;
        }
        uVar15 = (long)uVar12 >> 10;
      } while (((uVar15 & 0x3ff) == 0) && (lVar11 = lVar11 + 1, lVar11 != 3));
      local_78 = local_d0;
      iVar5 = snprintf(local_70,0xffffffffffffffff,local_d0,"%ld%cB",uVar15,
                       (ulong)(byte)"KMGTPM: suspend entry "[lVar11]);
    }
    else {
      if (bVar2 != 0x33) goto LAB_001299e8;
      if (uVar15 + 999 < 1999) {
LAB_001297e4:
        puVar6 = &DAT_0010c024;
        goto LAB_00129878;
      }
      if (local_d0 == (char *)0x0) {
        if (local_70[-1] != '0') goto LAB_001297e4;
      }
      else {
        *local_70 = local_70[-1];
      }
      lVar11 = 1;
      local_70[-1] = local_70[-2];
      local_70[-2] = local_70[-3];
      local_70[-3] = '.';
      for (uVar15 = 0;
          (local_d0 = pcVar20 + -uVar15, local_d0 == (char *)0x0 || (pcVar10[uVar15] == '0'));
          uVar15 = uVar15 - 1) {
        local_78 = pcVar20 + lVar11;
        local_70 = pcVar10 + (uVar15 - 1);
        lVar11 = lVar11 + 1;
      }
      if (pcVar10[uVar15] == '.') {
        pcVar10 = pcVar10 + uVar15;
      }
      else {
        pcVar10 = pcVar10 + uVar15 + 1;
        local_d0 = pcVar20 + ~uVar15;
        local_78 = local_d0;
        local_70 = pcVar10;
      }
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,&DAT_0010a7bd);
    }
  }
  else {
    if (bVar2 == 0x36) {
      puVar6 = &DAT_0010a544;
LAB_00129878:
      iVar5 = snprintf(local_70,0xffffffffffffffff,local_d0,puVar6);
      goto LAB_001299e4;
    }
    if (bVar2 != 0x73) goto LAB_001299e8;
    local_d0 = local_d0 + lVar11;
    pcVar10 = local_70 + -lVar11;
    if (uVar15 < 0x15180) {
      if (0x3b < uVar15) {
        if (0xe0f < uVar15) goto LAB_00129800;
        pcVar20 = "%lu:";
        goto LAB_0012995c;
      }
      pcVar20 = "%lus";
    }
    else {
      local_78 = local_d0;
      local_70 = pcVar10;
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,"%lud ",uVar15 / 0x15180);
      pcVar8 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_001299e8;
      pcVar10 = pcVar10 + (long)pcVar8;
      local_d0 = local_d0 + -(long)pcVar8;
      uVar15 = uVar15 % 0x15180 + 0x15180;
LAB_00129800:
      uVar12 = (uVar15 & 0xffffffff) / 0xe10 & 0xff;
      local_78 = local_d0;
      local_70 = pcVar10;
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,&DAT_0010c4e9,
                       (ulong)(uint)((int)uVar12 + (int)(uVar12 / 0x18) * -0x18));
      pcVar8 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_001299e8;
      pcVar10 = pcVar10 + (long)pcVar8;
      local_d0 = local_d0 + -(long)pcVar8;
      pcVar20 = "%02lu:";
LAB_0012995c:
      uVar12 = (uVar15 & 0xffffffff) / 0x3c & 0xffff;
      local_78 = local_d0;
      local_70 = pcVar10;
      iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,pcVar20,
                       (ulong)(uint)((int)uVar12 + (int)(uVar12 / 0x3c) * -0x3c));
      pcVar8 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_001299e8;
      pcVar10 = pcVar10 + (long)pcVar8;
      local_d0 = local_d0 + -(long)pcVar8;
      pcVar20 = "%02lu";
    }
    local_78 = local_d0;
    local_70 = pcVar10;
    iVar5 = snprintf(pcVar10,0xffffffffffffffff,local_d0,pcVar20,
                     (ulong)(uint)((int)uVar15 + (int)((uVar15 & 0xffffffff) / 0x3c) * -0x3c));
  }
LAB_001299e4:
  pcVar8 = (char *)(long)iVar5;
LAB_001299e8:
  local_90 = local_90 + uVar16 + 2;
  pcVar10 = local_d0 + -(long)pcVar8;
  uVar12 = (local_a0 - uVar16) - 2;
  if (local_d0 < pcVar8 || pcVar10 == (char *)0x0) {
    if (pcVar8 == (char *)0x0) goto LAB_00129a34;
    uVar16 = 1;
    local_a0 = uVar12;
  }
  else {
    local_70 = local_70 + (long)pcVar8;
    local_d0 = pcVar10;
    local_78 = pcVar10;
LAB_00129a34:
    pbVar14 = local_90;
    if (local_a0 - 2 == uVar16) {
      uVar16 = 0;
      local_a0 = 0;
    }
    else {
LAB_00129208:
      uVar15 = 0;
      while( true ) {
        bVar2 = pbVar14[uVar15];
        iVar5 = isspace((uint)bVar2);
        if (iVar5 == 0) break;
        uVar15 = uVar15 + 1;
        if (uVar12 == uVar15) {
          uVar16 = 0;
          local_a0 = 0;
          local_90 = pbVar14 + uVar12;
          goto LAB_0012945c;
        }
      }
      pbVar17 = pbVar14 + uVar15;
      if (bVar2 == 0x29) {
        if (uVar12 - 1 == uVar15) {
LAB_0012935c:
          uVar16 = 0;
          local_a0 = 0;
          local_90 = pbVar17 + 1;
        }
        else {
          lVar11 = uVar12 - uVar15;
          do {
            bVar2 = pbVar14[uVar15 + 1];
            iVar5 = isspace((uint)bVar2);
            if (iVar5 == 0) {
              if (bVar2 == 0x2c) {
                uVar16 = 0;
                local_a0 = (uVar12 - uVar15) - 2;
                local_90 = pbVar14 + uVar15 + 2;
              }
              else {
                uVar16 = 0;
                local_a0 = 0;
                local_90 = pbVar14 + uVar15 + 1;
              }
              goto LAB_0012945c;
            }
            uVar15 = uVar15 + 1;
          } while (uVar12 - 1 != uVar15);
          uVar16 = 0;
          local_a0 = 0;
          local_90 = pbVar17 + lVar11;
        }
      }
      else {
        uVar16 = 0;
        local_a0 = 0;
        local_90 = pbVar17;
      }
    }
  }
LAB_0012945c:
  *param_1 = local_80;
  *param_2 = local_88;
  *param_3 = local_70;
  *param_4 = (ulong)local_d0;
  if (local_90 != (byte *)0x0) {
    *param_5 = (char *)local_90;
    *param_6 = local_a0;
  }
  goto LAB_00129494;
code_r0x00129440:
  uVar16 = uVar16 + 1;
  if (local_a0 - 1 == uVar16) goto LAB_00129174;
  goto LAB_0012942c;
  while (uVar19 = uVar19 + 1, local_a0 - 1 != uVar19) {
LAB_001296dc:
    bVar3 = local_90[uVar19 + 1];
    iVar5 = isspace((uint)bVar3);
    if (iVar5 == 0) {
      if (((byte)(bVar3 - 0x31) < 5) && (bVar2 != (&BYTE_0010cd35)[bVar3])) {
        local_a0 = 0;
        local_d0 = pcVar10;
        pcVar8 = pcVar20;
        uVar12 = local_a0;
        local_e8 = local_90 + uVar19 + 1;
        local_78 = pcVar10;
        local_70 = pcVar20;
      }
      else {
        uVar12 = (local_a0 - uVar19) - 2;
        local_e8 = local_90 + uVar19 + 2;
      }
      goto LAB_00128ef8;
    }
  }
LAB_00129410:
  local_a0 = 0;
  local_90 = local_e8;
  uVar12 = local_a0;
  local_e8 = local_90;
LAB_00128ef8:
  local_90 = local_e8;
  local_a0 = uVar12;
  switch((ulong)bVar2) {
  case 0:
    if (3 < uVar15) {
      uVar15 = (ulong)*(int *)(pbVar17 + 1);
      local_80 = pbVar17 + 5;
      lVar11 = -5;
LAB_001290f4:
      local_88 = uVar16 + lVar11;
      iVar5 = snprintf(pcVar8,0xffffffffffffffff,local_d0,&DAT_0010a01b,uVar15);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00129458;
      lVar11 = (long)iVar5;
      local_70 = pcVar8 + lVar11;
      local_78 = local_d0 + -lVar11;
LAB_00129140:
      local_d0 = local_78;
      uVar16 = 0;
      if ((local_90 != (byte *)0x0) && (local_a0 != 0)) {
        uVar16 = 0;
        pbVar17 = local_90 + local_a0;
        do {
          bVar2 = local_90[uVar16];
          iVar5 = isspace((uint)bVar2);
          if (iVar5 == 0) {
            pbVar17 = local_90 + uVar16;
            uVar12 = local_a0 - uVar16;
            pbVar14 = pbVar17;
            if (bVar2 != 0x7c) goto LAB_00129208;
            if (local_a0 - 1 == uVar16) goto LAB_0012935c;
            pbVar17 = pbVar17 + uVar12;
            goto LAB_0012942c;
          }
          uVar16 = uVar16 + 1;
        } while (local_a0 != uVar16);
LAB_00129174:
        uVar16 = 0;
        local_a0 = 0;
        local_90 = pbVar17;
      }
      goto LAB_0012945c;
    }
    break;
  case 1:
    if (7 < uVar15) {
      uVar15 = *(ulong *)(pbVar17 + 1);
      local_80 = pbVar17 + 9;
      lVar11 = -9;
      goto LAB_001290f4;
    }
    break;
  case 2:
    if (3 < uVar15) {
      pbVar14 = pbVar17 + 5;
      uVar16 = uVar16 - 5;
      uVar15 = (ulong)*(uint *)(pbVar17 + 1);
      uVar18 = (uint)uVar16;
      if (uVar15 <= uVar16) {
        uVar18 = *(uint *)(pbVar17 + 1);
      }
      if ((local_90 != (byte *)0x0) && (uVar18 == 0)) {
        local_d0 = pcVar10;
        pcVar8 = pcVar20;
        local_78 = pcVar10;
        local_70 = pcVar20;
      }
      uVar12 = (ulong)uVar18;
      local_88 = uVar16;
      local_80 = pbVar14;
      if ((char *)(ulong)uVar18 < local_d0) {
        memcpy(pcVar8,pbVar14,uVar12);
        local_70 = pcVar8 + uVar12;
        local_d0 = local_d0 + -uVar12;
        local_80 = pbVar14 + uVar12;
        local_88 = uVar16 - uVar12;
        local_78 = local_d0;
        if (uVar15 <= uVar16) {
          uVar15 = 0;
          lVar11 = 0;
          goto LAB_00129140;
        }
        uVar16 = 0xffffffff;
      }
      else {
        if (local_d0 != (char *)0x0) {
          memcpy(pcVar8,pbVar14,(size_t)local_d0);
          local_70 = pcVar8 + (long)local_d0;
          local_78 = (char *)0x0;
        }
        local_88 = uVar16 - uVar12;
        local_d0 = (char *)0x0;
        uVar18 = 1;
        if (uVar16 < uVar15) {
          uVar18 = 0xffffffff;
        }
        uVar16 = (ulong)uVar18;
      }
      local_80 = pbVar14 + uVar12;
      goto LAB_0012945c;
    }
    break;
  case 3:
    if (uVar15 != 0) {
      local_80 = pbVar17 + 2;
      bVar2 = pbVar17[1];
      local_88 = uVar16 - 2;
      if (local_d0 != (char *)0x0) {
        local_70 = pcVar8 + 1;
        *pcVar8 = '[';
        local_78 = local_78 + -1;
        if (bVar2 != 0) {
          uVar18 = 0;
          do {
            uVar16 = android_log_printBinaryEvent
                               (&local_80,&local_88,&local_70,(ulong *)&local_78,param_5,param_6);
            local_d0 = local_78;
            if ((int)uVar16 != 0) goto LAB_0012945c;
            if ((int)uVar18 < (int)(bVar2 - 1)) {
              if (local_78 == (char *)0x0) goto LAB_00129454;
              *local_70 = ',';
              local_78 = local_78 + -1;
              local_70 = local_70 + 1;
            }
            uVar18 = uVar18 + 1;
          } while (bVar2 != uVar18);
        }
        if (local_78 != (char *)0x0) {
          uVar15 = 0;
          lVar11 = 0;
          *local_70 = ']';
          local_78 = local_78 + -1;
          local_70 = local_70 + 1;
          goto LAB_00129140;
        }
        goto LAB_00129454;
      }
      local_d0 = (char *)0x0;
      goto LAB_00129458;
    }
    break;
  case 4:
    if (3 < uVar15) {
      local_80 = pbVar17 + 5;
      local_88 = uVar16 - 5;
      iVar5 = snprintf(pcVar8,0xffffffffffffffff,local_d0,(double)*(float *)(pbVar17 + 1),
                       &DAT_0010ac0a);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00129458;
      lVar11 = (long)iVar5;
      local_78 = local_d0 + -lVar11;
      uVar15 = 0;
      local_70 = pcVar8 + lVar11;
      goto LAB_00129140;
    }
    break;
  default:
    fprintf(*(FILE **)PTR_stderr_00138f88,"Unknown binary event type %d\n",(ulong)bVar2);
  }
LAB_001291a4:
  uVar16 = 0xffffffff;
LAB_00129494:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar16);
}


// ==== 00129a60  utf8_character_length  size=172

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


// ==== 00129b0c  android_log_formatLogLine  size=3956

/* WARNING: Removing unreachable block (ram,0x00129da0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * android_log_formatLogLine
                 (long param_1,char *param_2,ulong param_3,long *param_4,long *param_5)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  undefined **ppuVar5;
  int iVar6;
  FILE *__stream;
  __ssize_t _Var7;
  char *pcVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined **ppuVar11;
  size_t sVar12;
  passwd *ppVar13;
  size_t sVar14;
  undefined1 *puVar15;
  char cVar16;
  undefined *puVar17;
  char *pcVar18;
  long lVar19;
  undefined **ppuVar20;
  long lVar21;
  ulong uVar22;
  char *pcVar23;
  long lVar24;
  long lVar25;
  undefined *puVar26;
  ulong uVar27;
  long lVar28;
  undefined *puVar29;
  uint uVar30;
  tm *__tp;
  undefined8 in_stack_fffffffffffffd80;
  undefined4 uVar31;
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
  
  uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar30 = (int)param_4[2] - 2;
  if (uVar30 < 7) {
    uVar30 = *(uint *)(&DAT_0010cdb8 + (long)(int)uVar30 * 4);
  }
  else {
    uVar30 = 0x3f;
  }
  puVar17 = (undefined *)*param_4;
  uVar27 = param_4[1];
  local_218 = puVar17;
  if (*(char *)(param_1 + 0x1b) != '\0') {
    iVar6 = android_log_clockid();
    uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
    if (iVar6 != 1) {
      if ((undefined **)PTR_LOOP_0013a998 == &PTR_LOOP_0013a998) {
        __stream = popen("/system/bin/dmesg","re");
        uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
        if (__stream == (FILE *)0x0) {
          local_248 = 0;
          local_240 = 0;
          local_238 = (undefined *)0x0;
          local_230 = (undefined *)0x0;
          bVar4 = false;
        }
        else {
          local_1d8 = 0;
          local_1d0 = (char *)0x0;
          _Var7 = getline((char **)&local_1d0,&local_1d8,__stream);
          lVar24 = _UNK_0010cb78;
          lVar25 = _DAT_0010cb70;
          uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
          if (_Var7 < 1) {
            local_248 = 0;
            local_240 = 0;
            local_238 = (undefined *)0x0;
            local_230 = (undefined *)0x0;
            bVar4 = false;
          }
          else {
            bVar4 = false;
            local_238 = (undefined *)0x0;
            local_230 = (undefined *)0x0;
            local_248 = 0;
            local_240 = 0;
            do {
              if (*local_1d0 == '<') {
                cVar16 = '<';
                pcVar8 = local_1d0;
                while ((pcVar8 = pcVar8 + 1, cVar16 != '\0' && (cVar16 != '>'))) {
                  cVar16 = *pcVar8;
                }
              }
              else {
                pcVar8 = local_1d0;
                if (*local_1d0 == '[') {
                  do {
                    pcVar8 = pcVar8 + 1;
                  } while (*pcVar8 == ' ');
                  pcVar8 = (char *)readSeconds(pcVar8,(timespec *)&local_210);
                  if ((pcVar8 != (char *)0x0) && (*pcVar8 == ']')) {
                    pcVar8 = strstr(pcVar8,"PM: suspend entry ");
                    pcVar9 = local_1d0;
                    if (pcVar8 == (char *)0x0) {
                      pcVar8 = strstr(local_1d0,"PM: suspend exit ");
                      if (pcVar8 != (char *)0x0) {
                        pcVar8 = pcVar8 + 0x11;
                        goto LAB_00129c8c;
                      }
                      pcVar8 = strstr(pcVar9,"healthd");
                      if ((pcVar8 != (char *)0x0) &&
                         (pcVar8 = strstr(pcVar8 + 7,": battery "), pcVar8 != (char *)0x0)) {
                        pcVar8 = pcVar8 + 10;
                        goto LAB_00129c8c;
                      }
                      pcVar8 = strstr(pcVar9,"Suspended for ");
                      if ((pcVar8 == (char *)0x0) ||
                         (lVar21 = readSeconds(pcVar8 + 0xe,local_1c0), lVar21 == 0))
                      goto LAB_00129cb4;
                      bVar4 = true;
                      local_248._0_4_ = local_210.tm_hour;
                      local_248._4_4_ = local_210.tm_mday;
                      local_240._0_4_ = local_210.tm_sec;
                      local_240._4_4_ = local_210.tm_min;
                      local_238 = (undefined *)local_1c0[0].tv_nsec;
                      local_230 = (undefined *)local_1c0[0].tv_sec;
LAB_00129e54:
                      puVar17 = PTR_PTR_LOOP_0013a9a0;
                      if ((undefined **)PTR_LOOP_0013a998 != &PTR_LOOP_0013a998) {
                        lVar21 = *(long *)(PTR_PTR_LOOP_0013a9a0 + 0x18) -
                                 *(long *)(PTR_PTR_LOOP_0013a9a0 + 0x28);
                        lVar19 = *(long *)(PTR_PTR_LOOP_0013a9a0 + 0x20);
                        lVar28 = *(long *)(PTR_PTR_LOOP_0013a9a0 + 0x10) - lVar19;
                        if (lVar21 < 0) {
                          lVar21 = lVar21 + 1000000000;
                          lVar28 = lVar28 + -1;
                        }
                        lVar28 = lVar28 - local_240;
                        if (lVar21 - local_248 < 0) {
                          lVar28 = lVar28 + -1;
                        }
                        if (lVar28 < 1) {
                          local_c0[0].tv_nsec = *(long *)(PTR_PTR_LOOP_0013a9a0 + 0x28);
                          local_c0[0].tv_sec = *(__time_t *)(PTR_PTR_LOOP_0013a9a0 + 0x20);
                        }
                        else {
                          local_c0[0].tv_nsec =
                               *(long *)(PTR_PTR_LOOP_0013a9a0 + 0x28) - (long)local_238;
                          local_c0[0].tv_sec = lVar19 - (long)local_230;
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
                        puVar10 = (undefined8 *)calloc(1,0x30);
                        *puVar10 = &PTR_LOOP_0013a998;
                        puVar10[1] = puVar17;
                        puVar10[3] = local_1c0[0].tv_nsec;
                        puVar10[2] = local_1c0[0].tv_sec;
                        puVar10[5] = local_c0[0].tv_nsec;
                        puVar10[4] = local_c0[0].tv_sec;
                        *(undefined8 **)puVar17 = puVar10;
                        PTR_PTR_LOOP_0013a9a0 = (undefined *)puVar10;
                        PTR_PTR_LOOP_0013a9a0 = (undefined *)calloc(1,0x30);
                        *(undefined **)PTR_PTR_LOOP_0013a9a0 = PTR_PTR_LOOP_0013a9a0;
                        *(undefined **)((long)PTR_PTR_LOOP_0013a9a0 + 8) = PTR_PTR_LOOP_0013a9a0;
                        *(long *)((long)PTR_PTR_LOOP_0013a9a0 + 0x18) = local_1c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_0013a9a0 + 0x10) = local_1c0[0].tv_sec;
                        lVar21 = *(long *)((long)PTR_PTR_LOOP_0013a9a0 + 0x10);
                        puVar17 = local_238 + *(long *)((long)PTR_PTR_LOOP_0013a9a0 + 0x18);
                        *(undefined **)((long)PTR_PTR_LOOP_0013a9a0 + 0x10) = local_230 + lVar21;
                        *(undefined **)((long)PTR_PTR_LOOP_0013a9a0 + 0x18) = puVar17;
                        if (999999999 < (long)puVar17) {
                          *(undefined **)((long)PTR_PTR_LOOP_0013a9a0 + 0x10) =
                               local_230 + lVar21 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_0013a9a0 + 0x18) =
                               puVar17 + -1000000000;
                        }
                        *(long *)((long)PTR_PTR_LOOP_0013a9a0 + 0x28) = local_c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_0013a9a0 + 0x20) = local_c0[0].tv_sec;
                        lVar21 = *(long *)((long)PTR_PTR_LOOP_0013a9a0 + 0x20);
                        puVar17 = local_238 + *(long *)((long)PTR_PTR_LOOP_0013a9a0 + 0x28);
                        *(undefined **)((long)PTR_PTR_LOOP_0013a9a0 + 0x20) = local_230 + lVar21;
                        *(undefined **)((long)PTR_PTR_LOOP_0013a9a0 + 0x28) = puVar17;
                        if (999999999 < (long)puVar17) {
                          *(undefined **)((long)PTR_PTR_LOOP_0013a9a0 + 0x20) =
                               local_230 + lVar21 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_0013a9a0 + 0x28) =
                               puVar17 + -1000000000;
                        }
                        bVar4 = false;
                        *(undefined ***)PTR_PTR_LOOP_0013a9a0 = &PTR_LOOP_0013a998;
                        *(undefined8 **)((long)PTR_PTR_LOOP_0013a9a0 + 8) = puVar10;
                        *puVar10 = PTR_PTR_LOOP_0013a9a0;
                      }
                    }
                    else {
                      pcVar8 = pcVar8 + 0x12;
LAB_00129c8c:
                      pcVar9 = strstr(pcVar8," UTC");
                      if ((((pcVar9 != (char *)0x0) && (0x1c < (long)pcVar9 - (long)pcVar8)) &&
                          (pcVar9[-10] == '.')) &&
                         ((lVar21 = readSeconds(pcVar9 + -10,local_1c0), lVar21 != 0 &&
                          (pcVar8 = strptime(pcVar9 + -0x1d,"%Y-%m-%d %H:%M:%S.",atStack_140),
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
                        puVar10 = (undefined8 *)calloc(1,0x30);
                        *puVar10 = puVar10;
                        puVar10[1] = puVar10;
                        puVar10[3] = local_1c0[0].tv_nsec;
                        puVar10[2] = local_1c0[0].tv_sec;
                        lVar21 = local_1c0[0].tv_nsec - local_210._8_8_;
                        puVar10[5] = lVar21;
                        puVar10[4] = local_1c0[0].tv_sec - local_210._0_8_;
                        if (lVar21 < 0) {
                          puVar10[5] = lVar21 + lVar24;
                          puVar10[4] = (local_1c0[0].tv_sec - local_210._0_8_) + lVar25;
                        }
                        *puVar10 = &PTR_LOOP_0013a998;
                        puVar10[1] = PTR_PTR_LOOP_0013a9a0;
                        *(undefined8 **)PTR_PTR_LOOP_0013a9a0 = puVar10;
                        PTR_PTR_LOOP_0013a9a0 = (undefined *)puVar10;
                        if (bVar4) goto LAB_00129e54;
                      }
                    }
                  }
                }
              }
LAB_00129cb4:
              _Var7 = getline((char **)&local_1d0,&local_1d8,__stream);
              uVar31 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
            } while (0 < _Var7);
          }
          pclose(__stream);
        }
        puVar10 = (undefined8 *)calloc(1,0x30);
        *puVar10 = puVar10;
        puVar10[1] = puVar10;
        clock_gettime(0,(timespec *)(puVar10 + 2));
        clock_gettime(1,local_c0);
        clock_gettime(1,local_1c0);
        lVar25 = local_1c0[0].tv_nsec - local_c0[0].tv_nsec;
        lVar24 = local_1c0[0].tv_sec - local_c0[0].tv_sec;
        if (lVar25 < 0) {
          lVar25 = lVar25 + 1000000000;
          lVar24 = lVar24 + -1;
        }
        local_1c0[0].tv_nsec = local_c0[0].tv_nsec + -lVar25;
        local_1c0[0].tv_sec = local_c0[0].tv_sec + -lVar24;
        if (local_1c0[0].tv_nsec < 0) {
          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
          local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
        }
        lVar25 = puVar10[3] - local_1c0[0].tv_nsec;
        puVar10[4] = puVar10[2] - local_1c0[0].tv_sec;
        puVar10[5] = lVar25;
        if (lVar25 < 0) {
          puVar10[4] = (puVar10[2] - local_1c0[0].tv_sec) + -1;
          puVar10[5] = lVar25 + 1000000000;
        }
        *puVar10 = &PTR_LOOP_0013a998;
        puVar10[1] = PTR_PTR_LOOP_0013a9a0;
        *(undefined8 **)PTR_PTR_LOOP_0013a9a0 = puVar10;
        PTR_PTR_LOOP_0013a9a0 = (undefined *)puVar10;
        if (bVar4) {
          local_c0[0].tv_nsec = puVar10[5] - (long)local_238;
          local_c0[0].tv_sec = puVar10[4] - (long)local_230;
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
          puVar10 = (undefined8 *)calloc(1,0x30);
          *puVar10 = puVar10;
          puVar10[1] = puVar10;
          puVar10[3] = local_1c0[0].tv_nsec;
          puVar10[2] = local_1c0[0].tv_sec;
          lVar25 = puVar10[2];
          puVar17 = local_238 + puVar10[3];
          puVar10[2] = local_230 + lVar25;
          puVar10[3] = puVar17;
          if (999999999 < (long)puVar17) {
            puVar10[2] = local_230 + lVar25 + 1;
            puVar10[3] = puVar17 + -1000000000;
          }
          puVar10[5] = local_c0[0].tv_nsec;
          puVar10[4] = local_c0[0].tv_sec;
          lVar25 = puVar10[4];
          local_238 = local_238 + puVar10[5];
          puVar10[4] = local_230 + lVar25;
          puVar10[5] = local_238;
          if (999999999 < (long)local_238) {
            puVar10[4] = local_230 + lVar25 + 1;
            puVar10[5] = local_238 + -1000000000;
          }
          puVar17 = PTR_LOOP_0013a998;
          *puVar10 = PTR_LOOP_0013a998;
          *(undefined8 **)(puVar17 + 8) = puVar10;
          PTR_LOOP_0013a998 = (undefined *)calloc(1,0x30);
          *(undefined8 **)PTR_LOOP_0013a998 = puVar10;
          *(undefined ***)((long)PTR_LOOP_0013a998 + 8) = &PTR_LOOP_0013a998;
          puVar10[1] = PTR_LOOP_0013a998;
          *(long *)((long)PTR_LOOP_0013a998 + 0x18) = local_1c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_0013a998 + 0x10) = local_1c0[0].tv_sec;
          *(long *)((long)PTR_LOOP_0013a998 + 0x28) = local_c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_0013a998 + 0x20) = local_c0[0].tv_sec;
          goto LAB_0012a218;
        }
        if ((undefined **)PTR_LOOP_0013a998 != &PTR_LOOP_0013a998) goto LAB_0012a218;
        local_c0[0].tv_nsec = (long)DAT_0013a9c0;
        local_c0[0].tv_sec = (__time_t)DAT_0013a9b8;
        puVar17 = (undefined *)*param_4;
LAB_0012a384:
        lVar21 = param_4[1];
      }
      else {
LAB_0012a218:
        puVar17 = (undefined *)*param_4;
        ppuVar5 = (undefined **)PTR_LOOP_0013a998;
        ppuVar20 = (undefined **)PTR_LOOP_0013a998;
        do {
          ppuVar11 = ppuVar5;
          if ((long)puVar17 < (long)ppuVar11[2]) {
            local_c0[0].tv_nsec = (long)ppuVar20[5];
            local_c0[0].tv_sec = (__time_t)ppuVar20[4];
            if (ppuVar11 == (undefined **)0x0) goto LAB_0012a384;
            goto LAB_0012a270;
          }
        } while (((puVar17 != ppuVar11[2]) || ((long)ppuVar11[3] <= param_4[1])) &&
                (ppuVar5 = (undefined **)*ppuVar11, ppuVar20 = ppuVar11,
                (undefined **)*ppuVar11 != &PTR_LOOP_0013a998));
        local_c0[0].tv_nsec = (long)ppuVar20[5];
        local_c0[0].tv_sec = (__time_t)ppuVar20[4];
LAB_0012a270:
        lVar25 = (long)ppuVar11[3] - (long)ppuVar20[3];
        lVar24 = (long)ppuVar11[2] - (long)ppuVar20[2];
        if (lVar25 < 0) {
          lVar25 = lVar25 + 1000000000;
          lVar24 = lVar24 + -1;
        }
        lVar21 = param_4[1];
        puVar26 = (undefined *)(lVar25 + lVar24 * 1000000000);
        local_1c0[0].tv_sec = (__time_t)(puVar17 + -(long)ppuVar20[2]);
        local_1c0[0].tv_nsec = lVar21 - (long)ppuVar20[3];
        if (local_1c0[0].tv_nsec < 0) {
          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
          local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
        }
        puVar29 = (undefined *)(local_1c0[0].tv_nsec + local_1c0[0].tv_sec * 1000000000);
        if (puVar29 < puVar26) {
          local_1c0[0].tv_nsec = (long)(ppuVar11[5] + -local_c0[0].tv_nsec);
          local_1c0[0].tv_sec = (__time_t)(ppuVar11[4] + -local_c0[0].tv_sec);
          if (local_1c0[0].tv_nsec < 0) {
            local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
            local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
          }
          uVar27 = (ulong)(((float)puVar29 *
                           (float)(long)(local_1c0[0].tv_nsec + local_1c0[0].tv_sec * 1000000000)) /
                          (float)puVar26);
          local_c0[0].tv_sec = local_c0[0].tv_sec + (long)uVar27 / 1000000000;
          if ((long)uVar27 < 0) {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + uVar27 + (-uVar27 / 1000000000) * 1000000000
            ;
            if (local_c0[0].tv_nsec < 0) {
              local_c0[0].tv_nsec = local_c0[0].tv_nsec + 1000000000;
              local_c0[0].tv_sec = local_c0[0].tv_sec + -1;
            }
          }
          else {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + uVar27 % 1000000000;
            if (999999999 < local_c0[0].tv_nsec) {
              local_c0[0].tv_sec = local_c0[0].tv_sec + 1;
              local_c0[0].tv_nsec = local_c0[0].tv_nsec + -1000000000;
            }
          }
        }
      }
      uVar22 = lVar21 - local_c0[0].tv_nsec;
      puVar17 = puVar17 + (((long)uVar22 >> 0x3f) - local_c0[0].tv_sec);
      uVar27 = uVar22 + 1000000000;
      local_218 = puVar17;
      if (-1 < (long)uVar22) {
        uVar27 = uVar22;
      }
    }
  }
  cVar16 = *(char *)(param_1 + 0x1b);
  uVar22 = 1000000000 - uVar27;
  if (-1 < (long)puVar17) {
    uVar22 = uVar27;
  }
  if (*(char *)(param_1 + 0x1a) == '\0') {
    if (cVar16 != '\0') {
      cVar16 = '\x01';
      goto LAB_0012a3c8;
    }
    __tp = localtime_r((time_t *)&local_218,&local_210);
    lVar25 = 3;
    if (*(char *)(param_1 + 0x18) != '\0') {
      lVar25 = 0;
    }
    strftime((char *)local_c0,0x40,"%Y-%m-%d %H:%M:%S" + lVar25,__tp);
  }
  else {
LAB_0012a3c8:
    pcVar8 = "%19lld";
    if (cVar16 != '\0') {
      pcVar8 = "%6lld";
    }
    snprintf((char *)local_c0,0x40,(char *)0x40,pcVar8,puVar17);
    __tp = (tm *)0x0;
  }
  lVar25 = __strlen_chk(local_c0,0x40);
  if (*(char *)(param_1 + 0x16) == '\0') {
    if (*(char *)(param_1 + 0x15) == '\0') {
      uVar22 = uVar22 / 1000000;
      pcVar8 = ".%03ld";
    }
    else {
      uVar22 = uVar22 / 1000;
      pcVar8 = ".%06ld";
    }
  }
  else {
    pcVar8 = ".%09ld";
  }
  iVar6 = snprintf((char *)((long)&local_c0[0].tv_sec + lVar25),0xffffffffffffffff,
                   (char *)(0x40 - lVar25),pcVar8,uVar22);
  if ((__tp != (tm *)0x0) && (*(char *)(param_1 + 0x19) != '\0')) {
    strftime((char *)((long)&local_c0[0].tv_sec + lVar25 + iVar6),0x40 - (lVar25 + iVar6)," %z",__tp
            );
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar27 = 0;
    sVar12 = 0;
  }
  else {
    uVar2 = (int)param_4[2] - 3;
    if (uVar2 < 5) {
      uVar27 = (ulong)*(uint *)(&DAT_0010cdd4 + (long)(int)uVar2 * 4);
    }
    else {
      uVar27 = 0xe7;
    }
    iVar6 = snprintf((char *)atStack_140,0x80,(char *)0x80,&DAT_00109fda,uVar27);
    uVar27 = (ulong)iVar6;
    uVar22 = (ulong)local_1d0 >> 0x20;
    if (0x7f < uVar27) {
      uVar27 = 0x80;
    }
    local_1d0 = (char *)CONCAT44((uint)uVar22 & 0xffffff00,0x6d305b1b);
    __strcpy_chk(local_1c0,&local_1d0,0x80);
    sVar12 = strlen((char *)&local_1d0);
  }
  local_1d0 = (char *)((ulong)local_1d0 & 0xffffffffffffff00);
  if (*(char *)(param_1 + 0x1c) != '\0') {
    if ((int)*(__uid_t *)((long)param_4 + 0x14) < 0) {
      snprintf((char *)&local_1d0,0x10,(char *)0x10,"      ");
    }
    else {
      ppVar13 = getpwuid(*(__uid_t *)((long)param_4 + 0x14));
      if ((ppVar13 == (passwd *)0x0) || (sVar14 = strlen(ppVar13->pw_name), 5 < sVar14)) {
        snprintf((char *)&local_1d0,0x10,(char *)0x10,&DAT_0010bb25,
                 (ulong)*(uint *)((long)param_4 + 0x14));
      }
      else {
        snprintf((char *)&local_1d0,0x10,(char *)0x10,&DAT_0010b4e6,ppVar13->pw_name);
      }
    }
  }
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 2:
    pcVar9 = (char *)(0x80 - sVar12);
    iVar6 = snprintf((char *)((long)&local_1c0[0].tv_sec + sVar12),0xffffffffffffffff,pcVar9,
                     "  (%.*s)\n",(ulong)*(uint *)(param_4 + 5),param_4[4]);
    pcVar8 = (char *)(long)iVar6;
    if (pcVar9 <= (char *)(long)iVar6) {
      pcVar8 = pcVar9;
    }
    pcVar8 = pcVar8 + sVar12;
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c(%s%5d) ",(ulong)uVar30,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3));
    bVar4 = false;
    lVar25 = (long)iVar6;
    goto LAB_0012a824;
  case 3:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c/%-8.*s: ",(ulong)uVar30,
                     (ulong)*(uint *)(param_4 + 5),param_4[4]);
    break;
  case 4:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c(%s%5d:%5d) ",(ulong)uVar30,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3),(ulong)*(uint *)((long)param_4 + 0x1c));
    break;
  case 5:
    lVar25 = 0;
    *(undefined1 *)((long)&atStack_140[0].tm_sec + uVar27) = 0;
    *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar12) = 10;
    goto LAB_0012a820;
  case 6:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%s %c/%-8.*s(%s%5d): ",local_c0,(ulong)uVar30,
                     (ulong)*(uint *)(param_4 + 5),param_4[4],&local_1d0,(int)param_4[3]);
    break;
  case 7:
    puVar15 = (undefined1 *)__strchr_chk(&local_1d0,0x3a,0x10);
    if (puVar15 != (undefined1 *)0x0) {
      *puVar15 = 0x20;
    }
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%s %s%5d %5d %c %-8.*s: ",local_c0,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3),(ulong)*(uint *)((long)param_4 + 0x1c),
                     CONCAT44(uVar31,uVar30),(int)param_4[5],param_4[4]);
    break;
  case 8:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"[ %s %s%5d:%5d %c/%-8.*s ]\n",local_c0,&local_1d0,
                     (ulong)*(uint *)(param_4 + 3),(ulong)*(uint *)((long)param_4 + 0x1c),
                     CONCAT44(uVar31,uVar30),(int)param_4[5],param_4[4]);
    lVar25 = (long)iVar6;
    pcVar8 = (char *)(sVar12 + 2);
    *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar12) = 0xa0a;
    *(undefined1 *)((long)&local_1c0[0].tv_sec + sVar12 + 2) = 0;
    bVar4 = true;
    goto LAB_0012a824;
  default:
    iVar6 = snprintf((char *)((long)&atStack_140[0].tm_sec + uVar27),0xffffffffffffffff,
                     (char *)(0x80 - uVar27),"%c/%-8.*s(%s%5d): ",(ulong)uVar30,
                     (ulong)*(uint *)(param_4 + 5),param_4[4],&local_1d0,
                     CONCAT44(uVar31,(int)param_4[3]));
  }
  lVar25 = (long)iVar6;
  *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar12) = 10;
LAB_0012a820:
  bVar4 = false;
  pcVar8 = (char *)(sVar12 + 1);
LAB_0012a824:
  uVar27 = lVar25 + uVar27;
  if (0x7f < uVar27) {
    uVar27 = 0x7f;
    local_c1 = 0;
  }
  if ((char *)0x7f < pcVar8) {
    pcVar8 = (char *)0x7f;
    local_142 = 10;
  }
  if (bVar4) {
    lVar25 = 1;
  }
  else if (param_4[6] < 1) {
    lVar25 = 0;
  }
  else {
    pcVar23 = (char *)param_4[7];
    lVar25 = 0;
    pcVar9 = pcVar23;
    do {
      pcVar18 = pcVar9;
      pcVar9 = pcVar18 + 1;
      if (*pcVar18 == '\n') {
        lVar25 = lVar25 + 1;
      }
    } while (pcVar9 < pcVar23 + param_4[6]);
    if ((pcVar23 < pcVar9) && (*pcVar18 != '\n')) {
      lVar25 = lVar25 + 1;
    }
  }
  if (*(char *)(param_1 + 0x17) == '\0') {
    lVar24 = param_4[6];
  }
  else {
    lVar24 = convertPrintable((char *)0x0,(char *)param_4[7],param_4[6]);
  }
  sVar12 = lVar25 * (long)(pcVar8 + uVar27) + 1 + lVar24;
  if ((sVar12 <= param_3) || (param_2 = (char *)malloc(sVar12), param_2 != (char *)0x0)) {
    *param_2 = '\0';
    if (bVar4) {
      strcat(param_2,(char *)atStack_140);
      pcVar9 = param_2 + uVar27;
      if (*(char *)(param_1 + 0x17) == '\0') {
        strncat(pcVar9,(char *)param_4[7],param_4[6]);
        lVar25 = param_4[6];
      }
      else {
        lVar25 = convertPrintable(pcVar9,(char *)param_4[7],param_4[6]);
      }
      pcVar9 = strcat(pcVar9 + lVar25,(char *)local_1c0);
      pcVar9 = pcVar9 + (long)pcVar8;
    }
    else {
      lVar25 = param_4[6];
      pcVar18 = (char *)param_4[7];
      pcVar9 = param_2;
      pcVar23 = pcVar18;
      do {
        for (pcVar1 = pcVar23; (pcVar1 < pcVar18 + lVar25 && (*pcVar1 != '\n')); pcVar1 = pcVar1 + 1
            ) {
        }
        uVar22 = (long)pcVar1 - (long)pcVar23;
        pcVar9 = strcat(pcVar9,(char *)atStack_140);
        pcVar9 = pcVar9 + uVar27;
        if (*(char *)(param_1 + 0x17) == '\0') {
          strncat(pcVar9,pcVar23,uVar22);
        }
        else {
          uVar22 = convertPrintable(pcVar9,pcVar23,uVar22);
        }
        pcVar9 = strcat(pcVar9 + uVar22,(char *)local_1c0);
        lVar25 = param_4[6];
        pcVar18 = (char *)param_4[7];
        pcVar9 = pcVar9 + (long)pcVar8;
        pcVar23 = pcVar1 + 1;
        if (*pcVar1 != '\n') {
          pcVar23 = pcVar1;
        }
      } while (pcVar23 < pcVar18 + lVar25);
    }
    if (param_5 != (long *)0x0) {
      *param_5 = (long)pcVar9 - (long)param_2;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


// ==== 0012aa80  convertPrintable  size=488

/* convertPrintable(char*, char const*, unsigned long) */

long convertPrintable(char *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  char *__dest;
  ushort local_70;
  undefined1 local_6e;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  __dest = param_1;
  if (param_3 != 0) {
    do {
      uVar1 = param_3;
      if (4 < param_3) {
        uVar1 = 5;
      }
      lVar4 = utf8_character_length(param_2,uVar1);
      if (lVar4 < 0) {
        puVar6 = &DAT_0010c8b0;
        if ((1 < param_3) && (puVar6 = &UNK_0010a7bf, 9 < ((byte *)param_2)[1] - 0x30)) {
          puVar6 = &DAT_0010c8b0;
        }
        snprintf((char *)&local_70,6,(char *)0x6,puVar6,(ulong)(byte)*param_2);
        goto LAB_0012ac00;
      }
      local_70 = local_70 & 0xff00;
      if (lVar4 == 1) {
        bVar2 = *param_2;
        switch(bVar2) {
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
switchD_0012ab1c_caseD_a:
          if ((bVar2 < 0x20) || ((char)bVar2 < '\0')) {
            snprintf((char *)&local_70,6,(char *)0x6,&DAT_0010c8b0);
            if ((char)local_70 != '\0') break;
          }
          goto LAB_0012aba8;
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
          if (bVar2 != 0x5c) goto switchD_0012ab1c_caseD_a;
          local_6e = 0;
          local_70 = 0x5c5c;
        }
LAB_0012ac00:
        lVar4 = 1;
      }
      else {
LAB_0012aba8:
        __strncpy_chk(&local_70,param_2,lVar4,6);
        *(undefined1 *)((long)&local_70 + lVar4) = 0;
      }
      if (param_1 != (char *)0x0) {
        strcpy(__dest,(char *)&local_70);
      }
      lVar5 = __strlen_chk(&local_70,6);
      __dest = __dest + lVar5;
      param_3 = param_3 - lVar4;
      param_2 = (char *)((byte *)param_2 + lVar4);
    } while (param_3 != 0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return (long)__dest - (long)param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012ac68  android_log_printLogLine  size=260

ulong android_log_printLogLine(undefined8 param_1,int param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 *__buf;
  ulong uVar2;
  int *piVar3;
  size_t local_250;
  undefined1 auStack_248 [512];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __buf = (undefined1 *)android_log_formatLogLine(param_1,auStack_248,0x200,param_3,&local_250);
  if (__buf == (undefined1 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    do {
      uVar2 = write(param_2,__buf,local_250);
      if (-1 < (int)uVar2) {
        if ((ulong)(long)(int)uVar2 < local_250) {
          fprintf(*(FILE **)PTR_stderr_00138f88,"+++ LOG: write partial (%d of %d)\n",
                  uVar2 & 0xffffffff);
        }
        goto LAB_0012ad08;
      }
      piVar3 = (int *)__errno();
    } while (*piVar3 == 4);
    fprintf(*(FILE **)PTR_stderr_00138f88,"+++ LOG: write failed (errno=%d)\n");
    uVar2 = 0;
LAB_0012ad08:
    if (__buf != auStack_248) {
      free(__buf);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 0xffffffff;
}


// ==== 0012ad6c  readSeconds  size=168

/* readSeconds(char*, timespec*) */

byte * readSeconds(char *param_1,timespec *param_2)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  char *local_8;
  
  uVar2 = strtoul(param_1,&local_8,10);
  param_2->tv_sec = uVar2;
  if (*local_8 == '.') {
    pbVar3 = (byte *)(local_8 + 1);
    param_2->tv_nsec = 0;
    bVar1 = local_8[1];
    if (bVar1 - 0x30 < 10) {
      lVar4 = 0;
      uVar2 = 1000000000;
      do {
        if (uVar2 < 10) {
          return pbVar3;
        }
        uVar2 = uVar2 / 10;
        lVar4 = lVar4 + ((ulong)bVar1 - 0x30) * uVar2;
        param_2->tv_nsec = lVar4;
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


// ==== 0012ae14  emplaceUnique  size=604

/* EventTagMap::emplaceUnique(unsigned int, std::pair<MapString, MapString> const&, bool) */

undefined4 __thiscall
EventTagMap::emplaceUnique(EventTagMap *this,uint param_1,pair *param_2,bool param_3)

{
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  *this_00;
  long lVar1;
  int iVar2;
  long lVar3;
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
  lVar3 = std::
          __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
          ::find<unsigned_int>
                    ((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                      *)(this + 0x20),&local_94);
  if (lVar3 == 0) {
    local_90[0] = local_94;
    MapString::MapString(aMStack_88,(MapString *)param_2);
    MapString::MapString(aMStack_70,(MapString *)(param_2 + 0x18));
    std::
    __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
    ::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>
              ((uint *)(this + 0x20),(pair *)local_90);
    MapString::~MapString(aMStack_70);
    MapString::~MapString(aMStack_88);
    uVar4 = 1;
  }
  else {
    if (param_3) {
      fprintf(*(FILE **)PTR_stderr_00138f88,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(lVar3 + 0x10),(ulong)*(uint *)(lVar3 + 0x28),
              *(undefined8 *)(lVar3 + 0x20),(ulong)*(uint *)(lVar3 + 0x40),
              *(undefined8 *)(lVar3 + 0x38),(ulong)local_94,(int)*(undefined8 *)(param_2 + 0x10),
              *(undefined8 *)(param_2 + 8),(int)*(undefined8 *)(param_2 + 0x28),
              *(undefined8 *)(param_2 + 0x20));
    }
    uVar4 = 0;
  }
  lVar3 = std::
          __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
          ::find<std::pair<MapString,MapString>>
                    ((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                      *)(this + 0x48),param_2);
  if (lVar3 == 0) {
    MapString::MapString((MapString *)local_90,(MapString *)param_2);
    MapString::MapString((MapString *)local_78,(MapString *)(param_2 + 0x18));
    local_60 = local_94;
    std::
    __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
    ::
    __emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>
              ((pair *)(this + 0x48),(pair *)local_90);
    MapString::~MapString((MapString *)local_78);
    MapString::~MapString((MapString *)local_90);
  }
  else {
    if (param_3) {
      fprintf(*(FILE **)PTR_stderr_00138f88,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(lVar3 + 0x40),(ulong)*(uint *)(lVar3 + 0x20),
              *(undefined8 *)(lVar3 + 0x18),(ulong)*(uint *)(lVar3 + 0x38),
              *(undefined8 *)(lVar3 + 0x30),(ulong)local_94,(int)*(undefined8 *)(param_2 + 0x10),
              *(undefined8 *)(param_2 + 8),(int)*(undefined8 *)(param_2 + 0x28),
              *(undefined8 *)(param_2 + 0x20));
    }
    uVar4 = 0;
  }
  this_00 = (__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
             *)(this + 0x70);
  lVar3 = std::
          __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
          ::find<MapString>(this_00,(MapString *)param_2);
  if ((lVar3 == 0) || (*(long *)(param_2 + 0x28) != 0)) {
    if (lVar3 != 0) goto LAB_0012af9c;
  }
  else {
    std::
    __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
    ::remove(local_90,this_00);
    std::
    unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
             *)local_90,(__hash_node *)0x0);
  }
  MapString::MapString((MapString *)local_90,(MapString *)param_2);
  local_78[0] = local_94;
  std::
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  ::__emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>
            (this_00,(MapString *)local_90,(pair *)local_90);
  MapString::~MapString((MapString *)local_90);
LAB_0012af9c:
  iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0012b070  find  size=128

/* EventTagMap::find(unsigned int) const */

long __thiscall EventTagMap::find(EventTagMap *this,uint param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_3c = param_1;
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  lVar4 = std::
          __hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
          ::find<unsigned_int>
                    ((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                      *)(this + 0x20),&local_3c);
  lVar1 = 0;
  if (lVar4 != 0) {
    lVar1 = lVar4 + 0x18;
  }
  iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0012b0f0  find  size=92

/* EventTagMap::find(std::pair<MapString, MapString>&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,pair *param_1)

{
  long lVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  lVar1 = std::
          __hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
          ::find<std::pair<MapString,MapString>>
                    ((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                      *)(this + 0x48),param_1);
  if (lVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(lVar1 + 0x40);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 0012b14c  find  size=92

/* EventTagMap::find(MapString&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,MapString *param_1)

{
  long lVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  lVar1 = std::
          __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
          ::find<MapString>((__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                             *)(this + 0x70),param_1);
  if (lVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(lVar1 + 0x28);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 0012b1a8  android_openEventTagMap  size=932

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
  int *piVar11;
  void *pvVar12;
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
      pcVar17 = (&PTR_s__system_etc_event_log_tags_00137ce8)[lVar20];
    }
    iVar6 = __open_2(pcVar17,0x80000);
    local_88[lVar20] = iVar6;
    if (iVar6 < 0) {
      if (lVar20 == 0) {
        piVar10 = (int *)__errno();
        iVar22 = *piVar10;
        pFVar19 = *(FILE **)PTR_stderr_00138f88;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to open map \'%s\': %s\n",pcVar17,pcVar13);
        goto LAB_0012b4c8;
      }
    }
    else {
      sVar9 = lseek(iVar6,0,2);
      local_78[lVar20] = sVar9;
      piVar10 = (int *)__errno();
      iVar22 = *piVar10;
      lseek(iVar6,0,0);
      if ((lVar20 == 0) && ((long)local_78[0] < 0)) {
        pFVar19 = *(FILE **)PTR_stderr_00138f88;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to seek map \'%s\' %s\n",pcVar17,pcVar13);
        goto LAB_0012b4a4;
      }
      if (param_1 != (char *)0x0) break;
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
  this = (EventTagMap *)operator_new(0xd0);
  piVar11 = (int *)EventTagMap::EventTagMap(this);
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
      pvVar12 = mmap((void *)0x0,sVar9,iVar22,__flags,iVar6,0);
      *(void **)(this + lVar20) = pvVar12;
      piVar11 = (int *)__errno();
      iVar22 = *piVar11;
      uVar7 = close(iVar6);
      piVar11 = (int *)(ulong)uVar7;
      lVar15 = *(long *)(this + lVar20);
      *piVar10 = -1;
      if (lVar15 + 1U < 2) {
        if (lVar20 == 0) {
          pFVar19 = *(FILE **)PTR_stderr_00138f88;
          pcVar17 = "/system/etc/event-log-tags";
          if (param_1 != (char *)0x0) {
            pcVar17 = param_1;
          }
          pcVar13 = strerror(iVar22);
          fprintf(pFVar19,"EventTagMap: mmap(%s) failed: %s\n",pcVar17,pcVar13);
          EventTagMap::~EventTagMap(this);
          operator_delete(this);
          iVar22 = 0x16;
LAB_0012b4a4:
          lVar20 = 0;
          do {
            iVar6 = close(*(int *)((long)local_88 + lVar20));
            lVar20 = lVar20 + 4;
          } while (lVar20 != 8);
          piVar10 = (int *)__errno(iVar6);
LAB_0012b4c8:
          this = (EventTagMap *)0x0;
          *piVar10 = iVar22;
          goto LAB_0012b4d0;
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
LAB_0012b524:
        puVar14 = (undefined4 *)__errno(piVar11);
        *puVar14 = 0x16;
LAB_0012b530:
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
LAB_0012b350:
          uVar7 = uVar7 + 1;
          pbVar21 = local_80;
LAB_0012b354:
          bVar5 = 1;
        }
        else {
          bVar5 = 0;
          if ((bVar2 != 0x23) && (!(bool)(bVar4 ^ 1))) {
            uVar18 = (uint)bVar2;
            if (uVar18 - 0x30 < 10) {
              piVar11 = (int *)scanTagLine(this,(char **)&local_80,uVar7);
              if (((int)piVar11 == 0) ||
                 ((lVar20 != 0 && (piVar11 = (int *)__errno(), *piVar11 == 0x1f))))
              goto LAB_0012b350;
              goto LAB_0012b530;
            }
            uVar8 = isspace(uVar18);
            piVar11 = (int *)(ulong)uVar8;
            if (uVar8 != 0) goto LAB_0012b354;
            uVar7 = fprintf(*(FILE **)PTR_stderr_00138f88,
                            "EventTagMap: unexpected chars (0x%02x) in tag number on line %d\n",
                            (ulong)uVar18,(ulong)uVar7);
            piVar11 = (int *)(ulong)uVar7;
            goto LAB_0012b524;
          }
        }
        bVar4 = bVar5;
        pbVar21 = pbVar21 + 1;
        local_80 = pbVar21;
      } while (pbVar21 < pbVar1);
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
LAB_0012b4d0:
  if (*(long *)(lVar3 + 0x28) != local_78[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 0012b54c  EventTagMap  size=84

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


// ==== 0012b5a0  ~EventTagMap  size=148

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


// ==== 0012b634  android_closeEventTagMap  size=44

void android_closeEventTagMap(EventTagMap *param_1)

{
  if (param_1 != (EventTagMap *)0x0) {
    EventTagMap::~EventTagMap(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0012b660  android_lookupEventTag_len  size=100

long android_lookupEventTag_len(EventTagMap *param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  lVar1 = EventTagMap::find(param_1,param_3);
  if ((lVar1 != 0) || (lVar1 = __getEventTag(param_1,param_3), lVar1 != 0)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = *(undefined8 *)(lVar1 + 0x10);
    }
    lVar1 = *(long *)(lVar1 + 8);
  }
  return lVar1;
}


// ==== 0012b6c4  __getEventTag  size=304

/* __getEventTag(EventTagMap*, unsigned int) */

void __getEventTag(EventTagMap *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  size_t sVar7;
  char *local_60;
  char *local_58;
  char *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = (char *)0x0;
  iVar2 = asprintf(&local_50,"getEventTag id=%u",(ulong)param_2);
  if (0 < iVar2) {
    sVar7 = (size_t)iVar2;
    pcVar3 = (char *)realloc(local_50,sVar7 + 0x1d);
    if (pcVar3 != (char *)0x0) {
      sVar7 = sVar7 + 0x1d;
      local_50 = pcVar3;
    }
    lVar4 = __send_log_msg(local_50,sVar7);
    if (-1 < lVar4) {
      local_50[sVar7 - 1] = '\0';
      uVar5 = strtoul(local_50,&local_58,10);
      local_60 = local_58;
      if (((uVar5 != 0) && (local_50 != local_58)) && (*local_58 == '\n')) {
        local_60 = local_58 + 1;
        iVar2 = scanTagLine(param_1,&local_60,0);
        if (iVar2 == 0) {
          free(local_50);
          uVar6 = EventTagMap::find(param_1,param_2);
          goto LAB_0012b7b0;
        }
      }
    }
    free(local_50);
  }
  uVar6 = 0;
LAB_0012b7b0:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0012b7f4  android_lookupEventFormat_len  size=100

long android_lookupEventFormat_len(EventTagMap *param_1,undefined8 *param_2,uint param_3)

{
  long lVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  lVar1 = EventTagMap::find(param_1,param_3);
  if ((lVar1 != 0) || (lVar1 = __getEventTag(param_1,param_3), lVar1 != 0)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = *(undefined8 *)(lVar1 + 0x28);
    }
    lVar1 = *(long *)(lVar1 + 0x20);
  }
  return lVar1;
}


// ==== 0012b858  android_lookupEventTag  size=96

void android_lookupEventTag(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = android_lookupEventTag_len(param_1,&local_30,param_2);
  if ((lVar2 != 0) && (*(char *)(lVar2 + local_30) != '\0')) {
    *(undefined1 *)(lVar2 + local_30) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0012b8b8  android_lookupEventTagNum  size=984

ulong android_lookupEventTagNum(EventTagMap *param_1,char *param_2,char *param_3,int param_4)

{
  char *__n;
  long lVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  void *__n_00;
  ulong uVar5;
  long lVar6;
  undefined4 uVar7;
  ulong uVar8;
  size_t sVar9;
  void *pvVar10;
  char *local_120;
  ulong local_118;
  void *local_110;
  void *local_108;
  undefined8 local_100;
  char *pcStack_f8;
  void *local_f0;
  char *local_e0;
  ulong local_d8;
  char *local_d0;
  void *local_c8;
  undefined8 local_c0;
  char *pcStack_b8;
  char *local_b0;
  undefined8 local_a0;
  char *pcStack_98;
  char *local_90;
  undefined8 local_88;
  char *pcStack_80;
  void *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pcVar3 = (char *)endOfTag(param_2);
  __n = pcVar3 + -(long)param_2;
  if ((__n == (char *)0x0) || (*pcVar3 != '\0')) {
    puVar4 = (undefined4 *)__errno();
    uVar7 = 0x16;
  }
  else {
    if ((param_4 != 0) && (param_4 < 8)) {
      iVar2 = __android_log_is_debuggable();
      uVar7 = 2;
      if (iVar2 == 0) {
        uVar7 = 3;
      }
      iVar2 = __android_log_is_loggable_len(param_4,param_2,__n,uVar7);
      if (iVar2 == 0) {
        puVar4 = (undefined4 *)__errno();
        uVar7 = 1;
        goto LAB_0012b914;
      }
    }
    pcVar3 = "";
    if (param_3 != (char *)0x0) {
      pcVar3 = param_3;
    }
    __n_00 = (void *)strlen(pcVar3);
    local_a0 = 0;
    local_88 = 0;
    local_c0 = 0;
    local_d8 = 0;
    local_d0 = pcVar3;
    local_c8 = __n_00;
    pcStack_b8 = param_2;
    local_b0 = __n;
    pcStack_98 = param_2;
    local_90 = __n;
    pcStack_80 = pcVar3;
    local_78 = __n_00;
    uVar5 = EventTagMap::find(param_1,(pair *)&local_a0);
    uVar8 = uVar5 & 0xffffffff;
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
    if ((int)uVar5 != -1) goto LAB_0012b91c;
    local_e0 = (char *)0x0;
    iVar2 = asprintf(&local_e0,"getEventTag name=%s format=\"%s\"",param_2,pcVar3);
    if (0 < iVar2) {
      sVar9 = (size_t)iVar2;
      local_120 = (char *)realloc(local_e0,sVar9 + 0xf);
      if (local_120 != (char *)0x0) {
        sVar9 = sVar9 + 0xf;
        local_e0 = local_120;
      }
      lVar6 = __send_log_msg(local_e0,sVar9);
      if (-1 < lVar6) {
        local_e0[sVar9 - 1] = '\0';
        uVar5 = strtoul(local_e0,&local_120,10);
        if ((((uVar5 != 0) && (local_e0 != local_120)) && (*local_120 == '\n')) &&
           ((uVar8 = strtoul(local_120 + 1,&local_120,10), uVar8 - 1 < 0xfffffffe &&
            (*local_120 == '\t')))) {
          free(local_e0);
          local_d0 = (char *)0x0;
          local_c8 = (void *)0x0;
          local_d8 = 0;
          if ((char *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (__n < (char *)0x17) {
            pvVar10 = (void *)((ulong)&local_d8 | 1);
            local_d8 = (ulong)(byte)((int)__n << 1);
          }
          else {
            pvVar10 = operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
            local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
            local_d0 = __n;
            local_c8 = pvVar10;
          }
          memcpy(pvVar10,param_2,(size_t)__n);
          *(char *)((long)pvVar10 + (long)__n) = '\0';
          MapString::MapString((MapString *)&local_c0,(string *)&local_d8);
          local_110 = (void *)0x0;
          local_108 = (void *)0x0;
          local_118 = 0;
          if ((void *)0xffffffffffffffef < __n_00) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (__n_00 < (void *)0x17) {
            pvVar10 = (void *)((ulong)&local_118 | 1);
            local_118 = (ulong)(byte)((int)__n_00 << 1);
            if (__n_00 != (void *)0x0) goto LAB_0012bbd4;
          }
          else {
            uVar5 = (long)__n_00 + 0x10U & 0xfffffffffffffff0;
            pvVar10 = operator_new(uVar5);
            local_118 = uVar5 | 1;
            local_110 = __n_00;
            local_108 = pvVar10;
LAB_0012bbd4:
            memcpy(pvVar10,pcVar3,(size_t)__n_00);
          }
          *(undefined1 *)((long)pvVar10 + (long)__n_00) = 0;
          MapString::MapString((MapString *)&local_100,(string *)&local_118);
          local_a0 = local_c0;
          local_c0 = 0;
          pcStack_98 = pcStack_b8;
          local_90 = local_b0;
          pcStack_80 = pcStack_f8;
          local_88 = local_100;
          local_78 = local_f0;
          local_100 = 0;
          EventTagMap::emplaceUnique(param_1,(uint)uVar8,(pair *)&local_a0,false);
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
          goto LAB_0012b91c;
        }
      }
      free(local_e0);
    }
    local_a0 = 0;
    pcStack_98 = param_2;
    local_90 = __n;
    uVar5 = EventTagMap::find(param_1,(MapString *)&local_a0);
    uVar8 = uVar5 & 0xffffffff;
    MapString::~MapString((MapString *)&local_a0);
    if ((int)uVar5 != -1) goto LAB_0012b91c;
    puVar4 = (undefined4 *)__errno();
    uVar7 = 3;
  }
LAB_0012b914:
  uVar8 = 0xffffffff;
  *puVar4 = uVar7;
LAB_0012b91c:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8 & 0xffffffff;
}


// ==== 0012bc90  endOfTag  size=100

/* endOfTag(char const*) */

byte * endOfTag(char *param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  
  uVar3 = (uint)(byte)*param_1;
  if (*param_1 != 0) {
    do {
      iVar1 = isalnum(uVar3);
      if ((iVar1 == 0) && (lVar2 = __strchr_chk("_.-@,",uVar3,6), lVar2 == 0)) {
        return (byte *)param_1;
      }
      param_1 = (char *)((byte *)param_1 + 1);
      uVar3 = (uint)(byte)*param_1;
    } while (uVar3 != 0);
  }
  return (byte *)param_1;
}


// ==== 0012bcf4  ~MapString  size=64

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


// ==== 0012bd34  MapString  size=92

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


// ==== 0012bd90  MapString  size=112

/* MapString::MapString(MapString const&) */

void __thiscall MapString::MapString(MapString *this,MapString *param_1)

{
  string *psVar1;
  undefined8 uVar2;
  string *psVar3;
  
  psVar3 = *(string **)param_1;
  if (psVar3 == (string *)0x0) {
    *(undefined8 *)this = 0;
    psVar1 = *(string **)(param_1 + 8);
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
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(string **)(this + 8) = psVar1;
  *(undefined8 *)(this + 0x10) = uVar2;
  return;
}


// ==== 0012be00  scanTagLine  size=1184

/* scanTagLine(EventTagMap*, char const*&, int) */

void scanTagLine(EventTagMap *param_1,char **param_2,int param_3)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined8 uVar10;
  char *__format;
  undefined4 uVar11;
  byte *__n;
  ulong uVar12;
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
  uVar12 = (ulong)(uint)param_3;
  uVar7 = strtoul(*param_2,(char **)&local_110,10);
  if (local_110 == (byte *)*param_2) {
    if (param_3 != 0) {
      __format = "EventTagMap: malformed tag number on line %d\n";
LAB_0012bf20:
      uVar6 = fprintf(*(FILE **)PTR_stderr_00138f88,__format,uVar12);
      uVar7 = (ulong)uVar6;
    }
LAB_0012c034:
    puVar8 = (undefined4 *)__errno(uVar7);
    uVar11 = 0x16;
  }
  else {
    __src = local_110;
    if (uVar7 >> 0x20 == 0) {
      do {
        __src = __src + 1;
        bVar1 = *__src;
        if (bVar1 == 10) {
          uVar7 = (ulong)bVar1;
          if (param_3 == 0) goto LAB_0012c034;
          __format = "EventTagMap: missing tag string on line %d\n";
          goto LAB_0012bf20;
        }
        iVar5 = isspace((uint)bVar1);
      } while (iVar5 != 0);
      pbVar9 = (byte *)endOfTag((char *)__src);
      bVar1 = *pbVar9;
      uVar6 = isspace((uint)bVar1);
      if (uVar6 != 0) {
        __n = pbVar9 + -(long)__src;
        if (bVar1 == 10) {
          uVar12 = 10;
          __src_00 = pbVar9;
        }
        else {
          do {
            pbVar9 = pbVar9 + 1;
            bVar1 = *pbVar9;
            uVar12 = (ulong)bVar1;
            iVar5 = isspace((uint)bVar1);
            if (bVar1 == 10) break;
          } while (iVar5 != 0);
          __n_00 = (byte *)0x0;
          if ((bVar1 == 0) || (__src_00 = pbVar9, bVar1 == 0x23)) {
            __src_00 = (byte *)0x0;
            goto LAB_0012bf84;
          }
        }
        while ((0x23 < (uint)uVar12 ||
               (pbVar3 = pbVar9, (1L << (uVar12 & 0x3f) & 0x800000401U) == 0))) {
          pbVar9 = pbVar9 + 1;
          uVar12 = (ulong)*pbVar9;
        }
        do {
          pbVar9 = pbVar3;
          __n_00 = pbVar9 + -(long)__src_00;
          if (pbVar9 < __src_00 || __n_00 == (byte *)0x0) break;
          iVar5 = isspace((uint)pbVar9[-1]);
          pbVar3 = pbVar9 + -1;
        } while (iVar5 != 0);
LAB_0012bf84:
        do {
          bVar1 = *pbVar9;
          uVar6 = (uint)bVar1;
          if ((bVar1 == 0) || (bVar1 == 10)) goto LAB_0012bfa4;
          if (bVar1 == 0x23) {
            pbVar3 = pbVar9 + 1;
            goto LAB_0012c0ac;
          }
          pbVar9 = pbVar9 + 1;
        } while( true );
      }
      uVar7 = (ulong)uVar6;
      if (param_3 != 0) {
        uVar6 = fprintf(*(FILE **)PTR_stderr_00138f88,
                        "EventTagMap: invalid tag char %c on line %d\n",(ulong)bVar1,uVar12);
        uVar7 = (ulong)uVar6;
      }
      goto LAB_0012c034;
    }
    if (param_3 != 0) {
      uVar6 = fprintf(*(FILE **)PTR_stderr_00138f88,"EventTagMap: tag number too large on line %d\n"
                      ,uVar12);
      uVar7 = (ulong)uVar6;
    }
    puVar8 = (undefined4 *)__errno(uVar7);
    uVar11 = 0x22;
  }
  goto LAB_0012c03c;
LAB_0012bfa4:
  bVar4 = true;
  goto LAB_0012bfa8;
  while (pbVar3 = pbVar9 + 1, iVar5 != 0) {
LAB_0012c0ac:
    pbVar9 = pbVar3;
    uVar6 = (uint)*pbVar9;
    iVar5 = isspace(uVar6);
    if (uVar6 == 10) break;
  }
  if (uVar6 == 0x75) {
    iVar5 = strncmp((char *)(pbVar9 + 1),"id=",3);
    bVar4 = iVar5 != 0;
  }
  else {
    bVar4 = true;
  }
LAB_0012bfa8:
  while ((uVar6 != 0 && (uVar6 != 10))) {
    pbVar9 = pbVar9 + 1;
    uVar6 = (uint)*pbVar9;
  }
  *param_2 = (char *)pbVar9;
  if (param_3 == 0) {
    local_d0 = (byte *)0x0;
    local_c8 = (byte *)0x0;
    local_d8 = 0;
    if ((byte *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (__n < (byte *)0x17) {
      pbVar9 = (byte *)((ulong)&local_d8 | 1);
      local_d8 = (ulong)(byte)((int)__n << 1);
      if (__n != (byte *)0x0) goto LAB_0012c134;
    }
    else {
      pbVar9 = (byte *)operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
      local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
      local_d0 = __n;
      local_c8 = pbVar9;
LAB_0012c134:
      memcpy(pbVar9,__src,(size_t)__n);
    }
    pbVar9[(long)__n] = 0;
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
      if (__n_00 != (byte *)0x0) goto LAB_0012c1a4;
    }
    else {
      __dest = operator_new((ulong)(__n_00 + 0x10) & 0xfffffffffffffff0);
      local_108 = (ulong)(__n_00 + 0x10) & 0xfffffffffffffff0 | 1;
      local_100 = __n_00;
      local_f8 = __dest;
LAB_0012c1a4:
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
    uVar7 = EventTagMap::emplaceUnique(param_1,(uint)uVar7,(pair *)&local_a0,false);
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
    uVar7 = EventTagMap::emplaceUnique(param_1,(uint)uVar7,(pair *)&local_a0,bVar4);
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
  }
  if ((uVar7 & 1) == 0) {
    puVar8 = (undefined4 *)__errno();
    uVar11 = 0x1f;
LAB_0012c03c:
    *puVar8 = uVar11;
    uVar10 = 0xffffffff;
  }
  else {
    uVar10 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}


// ==== 0012c2a0  clear  size=84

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
    __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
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


// ==== 0012c2f4  __deallocate_node  size=80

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
::__deallocate_node(__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      MapString::~MapString((MapString *)(param_1 + 0x30));
      MapString::~MapString((MapString *)(param_1 + 0x18));
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 0012c344  clear  size=84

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
    __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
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


// ==== 0012c398  __deallocate_node  size=80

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
::__deallocate_node(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      MapString::~MapString((MapString *)(param_1 + 0x28));
      MapString::~MapString((MapString *)(param_1 + 0x10));
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 0012c3e8  clear  size=84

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
    __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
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


// ==== 0012c43c  __deallocate_node  size=60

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
::__deallocate_node(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
                    *this,__hash_node_base *param_1)

{
  __hash_node_base *p_Var1;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      p_Var1 = *(__hash_node_base **)param_1;
      MapString::~MapString((MapString *)(param_1 + 0x10));
      operator_delete(param_1);
      param_1 = p_Var1;
    } while (p_Var1 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 0012c478  ~__hash_table  size=60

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
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0012c4b4  ~__hash_table  size=60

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
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0012c4f0  ~__hash_table  size=60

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
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0012c52c  find<unsigned_int>  size=180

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


// ==== 0012c5e0  __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=556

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
               (uint *param_1,pair *param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  pair *ppVar9;
  pair *ppVar10;
  pair *ppVar11;
  pair *unaff_x23;
  undefined2 uVar12;
  long *local_60;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  ppVar11 = *(pair **)(param_1 + 2);
  uVar1 = *(uint *)param_2;
  ppVar10 = (pair *)(ulong)uVar1;
  if (ppVar11 != (pair *)0x0) {
    uVar4 = CONCAT17(POPCOUNT((char)((ulong)ppVar11 >> 0x38)),
                     CONCAT16(POPCOUNT((char)((ulong)ppVar11 >> 0x30)),
                              CONCAT15(POPCOUNT((char)((ulong)ppVar11 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)((ulong)ppVar11 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)((ulong)ppVar11 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)((ulong)ppVar11 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)((ulong)
                                                  ppVar11 >> 8)),POPCOUNT((char)ppVar11))))))));
    uVar12 = NEON_uaddlv(uVar4,1);
    uVar6 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar12) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x23 = (pair *)(ulong)((int)ppVar11 - 1U & uVar1);
    }
    else {
      unaff_x23 = ppVar10;
      if (ppVar11 <= ppVar10) {
        uVar8 = 0;
        if (ppVar11 != (pair *)0x0) {
          uVar8 = (ulong)ppVar10 / (ulong)ppVar11;
        }
        unaff_x23 = ppVar10 + -(uVar8 * (long)ppVar11);
      }
    }
    plVar3 = *(long **)(*(long *)param_1 + (long)unaff_x23 * 8);
    if (plVar3 != (long *)0x0) {
      do {
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) goto LAB_0012c6b0;
        ppVar9 = (pair *)plVar3[1];
        if (ppVar9 != ppVar10) {
          if (uVar6 < 2) {
            ppVar9 = (pair *)((ulong)ppVar9 & (ulong)(ppVar11 + -1));
          }
          else if (ppVar11 <= ppVar9) {
            uVar8 = 0;
            if (ppVar11 != (pair *)0x0) {
              uVar8 = (ulong)ppVar9 / (ulong)ppVar11;
            }
            ppVar9 = ppVar9 + -(uVar8 * (long)ppVar11);
          }
          if (ppVar9 != unaff_x23) goto LAB_0012c6b0;
        }
      } while (*(uint *)(plVar3 + 2) != uVar1);
      uVar4 = 0;
      local_60 = plVar3;
      goto LAB_0012c7e0;
    }
  }
LAB_0012c6b0:
  __construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>
            ((ulong)param_1,ppVar10);
  if ((ppVar11 == (pair *)0x0) ||
     ((float)param_1[8] * (float)ppVar11 < (float)(*(long *)(param_1 + 6) + 1))) {
    uVar6 = (ulong)(ppVar11 < (pair *)0x3 || ((ulong)ppVar11 & (ulong)(ppVar11 + -1)) != 0) |
            (long)ppVar11 << 1;
    uVar8 = (ulong)((float)(*(long *)(param_1 + 6) + 1) / (float)param_1[8]);
    if (uVar8 <= uVar6) {
      uVar8 = uVar6;
    }
    rehash((__hash_table<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::__unordered_map_hasher<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::hash<unsigned_int>,true>,std::__unordered_map_equal<unsigned_int,std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>,std::equal_to<unsigned_int>,true>,std::allocator<std::__hash_value_type<unsigned_int,std::pair<MapString,MapString>>>>
            *)param_1,uVar8);
    ppVar11 = *(pair **)(param_1 + 2);
    if (((ulong)ppVar11 & (ulong)(ppVar11 + -1)) == 0) {
      unaff_x23 = (pair *)(ulong)((int)ppVar11 - 1U & uVar1);
    }
    else {
      unaff_x23 = ppVar10;
      if (ppVar11 <= ppVar10) {
        uVar6 = 0;
        if (ppVar11 != (pair *)0x0) {
          uVar6 = (ulong)ppVar10 / (ulong)ppVar11;
        }
        unaff_x23 = ppVar10 + -(uVar6 * (long)ppVar11);
      }
    }
  }
  plVar3 = *(long **)(*(long *)param_1 + (long)unaff_x23 * 8);
  if (plVar3 == (long *)0x0) {
    puVar7 = param_1 + 4;
    *local_60 = *(long *)puVar7;
    *(long **)puVar7 = local_60;
    *(uint **)(*(long *)param_1 + (long)unaff_x23 * 8) = puVar7;
    if (*local_60 != 0) {
      ppVar10 = *(pair **)(*local_60 + 8);
      if (((ulong)ppVar11 & (ulong)(ppVar11 + -1)) == 0) {
        ppVar10 = (pair *)((ulong)ppVar10 & (ulong)(ppVar11 + -1));
      }
      else if (ppVar11 <= ppVar10) {
        uVar6 = 0;
        if (ppVar11 != (pair *)0x0) {
          uVar6 = (ulong)ppVar10 / (ulong)ppVar11;
        }
        ppVar10 = ppVar10 + -(uVar6 * (long)ppVar11);
      }
      *(long **)(*(long *)param_1 + (long)ppVar10 * 8) = local_60;
    }
  }
  else {
    *local_60 = *plVar3;
    *plVar3 = (long)local_60;
  }
  uVar4 = 1;
  *(long *)(param_1 + 6) = *(long *)(param_1 + 6) + 1;
LAB_0012c7e0:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_60,uVar4);
}


// ==== 0012c80c  __construct_node_hash<std::pair<unsigned_int,std::pair<MapString,MapString>>>  size=112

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
               (ulong param_1,pair *param_2)

{
  undefined8 *puVar1;
  undefined4 *in_x2;
  undefined8 *in_x8;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x48);
  *in_x8 = puVar1;
  in_x8[1] = param_1 + 0x10;
  *(undefined4 *)(puVar1 + 2) = *in_x2;
  uVar2 = *(undefined8 *)(in_x2 + 2);
  puVar1[4] = *(undefined8 *)(in_x2 + 4);
  puVar1[3] = uVar2;
  uVar2 = *(undefined8 *)(in_x2 + 6);
  *(undefined8 *)(in_x2 + 2) = 0;
  puVar1[6] = *(undefined8 *)(in_x2 + 8);
  puVar1[5] = uVar2;
  uVar2 = *(undefined8 *)(in_x2 + 10);
  puVar1[8] = *(undefined8 *)(in_x2 + 0xc);
  puVar1[7] = uVar2;
  *(undefined8 *)(in_x2 + 8) = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_2;
  return;
}


// ==== 0012c87c  rehash  size=228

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
      if (uVar1 < uVar2) goto LAB_0012c940;
    }
    return;
  }
LAB_0012c940:
  __rehash(this,param_1);
  return;
}


// ==== 0012c960  __rehash  size=368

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


// ==== 0012cad0  find<std::pair<MapString,MapString>>  size=336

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
           *this,pair *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_70,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar5 == uVar3) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),(MapString *)param_1);
            if (((uVar5 & 1) != 0) &&
               (uVar5 = MapString::operator==
                                  ((MapString *)(plVar4 + 5),(MapString *)(param_1 + 0x18)),
               (uVar5 & 1) != 0)) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_0012cbe4;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_0012cbe8;
    }
  }
LAB_0012cbe4:
  plVar4 = (long *)0x0;
LAB_0012cbe8:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 0012cc20  operator==  size=112

/* MapString::TEMPNAMEPLACEHOLDERVALUE(MapString const&) const */

bool __thiscall MapString::operator==(MapString *this,MapString *param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 0x10);
  if (lVar3 == *(long *)(param_1 + 0x10)) {
    if ((lVar3 != 0) && (0 < lVar3)) {
      if (**(char **)(this + 8) != **(char **)(param_1 + 8)) goto LAB_0012cc7c;
      if (1 < lVar3) {
        iVar2 = strncmp(*(char **)(this + 8) + 1,*(char **)(param_1 + 8) + 1,lVar3 - 1);
        return iVar2 == 0;
      }
    }
    bVar1 = true;
  }
  else {
LAB_0012cc7c:
    bVar1 = false;
  }
  return bVar1;
}


// ==== 0012cc90  __emplace_unique_key_args<std::pair<MapString,MapString>,std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=656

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
                 (pair *param_1,pair *param_2)

{
  long lVar1;
  pair *ppVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  pair *ppVar6;
  long *plVar7;
  pair *ppVar8;
  pair *unaff_x27;
  ulong uVar9;
  undefined2 uVar10;
  long *local_80 [3];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    ppVar2 = (pair *)0x0;
  }
  else {
    ppVar2 = (pair *)__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                               ((__murmur2_or_cityhash<unsigned_long,64ul> *)local_80,
                                *(void **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  ppVar8 = *(pair **)(param_1 + 8);
  if (ppVar8 != (pair *)0x0) {
    uVar4 = CONCAT17(POPCOUNT((char)((ulong)ppVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)((ulong)ppVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)((ulong)ppVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)((ulong)ppVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)((ulong)ppVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)((ulong)ppVar8 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)((ulong)
                                                  ppVar8 >> 8)),POPCOUNT((char)ppVar8))))))));
    uVar10 = NEON_uaddlv(uVar4,1);
    uVar9 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar10) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x27 = (pair *)((ulong)(ppVar8 + -1) & (ulong)ppVar2);
    }
    else {
      unaff_x27 = ppVar2;
      if (ppVar8 <= ppVar2) {
        uVar3 = 0;
        if (ppVar8 != (pair *)0x0) {
          uVar3 = (ulong)ppVar2 / (ulong)ppVar8;
        }
        unaff_x27 = ppVar2 + -(uVar3 * (long)ppVar8);
      }
    }
    puVar5 = *(undefined8 **)(*(long *)param_1 + (long)unaff_x27 * 8);
    if ((puVar5 != (undefined8 *)0x0) && (plVar7 = (long *)*puVar5, plVar7 != (long *)0x0)) {
      do {
        ppVar6 = (pair *)plVar7[1];
        if (ppVar6 != ppVar2) {
          if (uVar9 < 2) {
            ppVar6 = (pair *)((ulong)ppVar6 & (ulong)(ppVar8 + -1));
          }
          else if (ppVar8 <= ppVar6) {
            uVar3 = 0;
            if (ppVar8 != (pair *)0x0) {
              uVar3 = (ulong)ppVar6 / (ulong)ppVar8;
            }
            ppVar6 = ppVar6 + -(uVar3 * (long)ppVar8);
          }
          if (ppVar6 != unaff_x27) break;
        }
        uVar3 = MapString::operator==((MapString *)(plVar7 + 2),(MapString *)param_2);
        if (((uVar3 & 1) != 0) &&
           (uVar3 = MapString::operator==((MapString *)(plVar7 + 5),(MapString *)(param_2 + 0x18)),
           (uVar3 & 1) != 0)) {
          uVar4 = 0;
          goto LAB_0012cedc;
        }
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
    }
  }
  uVar3 = __construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>
                    ((ulong)param_1,ppVar2);
  if ((ppVar8 == (pair *)0x0) ||
     (*(float *)(param_1 + 0x20) * (float)ppVar8 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar9 = (ulong)(ppVar8 < (pair *)0x3 || ((ulong)ppVar8 & (ulong)(ppVar8 + -1)) != 0) |
            (long)ppVar8 << 1;
    uVar3 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar3 <= uVar9) {
      uVar3 = uVar9;
    }
    uVar3 = rehash((__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
                    *)param_1,uVar3);
    ppVar8 = *(pair **)(param_1 + 8);
    if (((ulong)ppVar8 & (ulong)(ppVar8 + -1)) == 0) {
      unaff_x27 = (pair *)((ulong)(ppVar8 + -1) & (ulong)ppVar2);
    }
    else {
      unaff_x27 = ppVar2;
      if (ppVar8 <= ppVar2) {
        uVar9 = 0;
        if (ppVar8 != (pair *)0x0) {
          uVar9 = (ulong)ppVar2 / (ulong)ppVar8;
        }
        unaff_x27 = ppVar2 + -(uVar9 * (long)ppVar8);
      }
    }
  }
  plVar7 = *(long **)(*(long *)param_1 + (long)unaff_x27 * 8);
  if (plVar7 == (long *)0x0) {
    ppVar2 = param_1 + 0x10;
    *local_80[0] = *(long *)ppVar2;
    *(long **)ppVar2 = local_80[0];
    *(pair **)(*(long *)param_1 + (long)unaff_x27 * 8) = ppVar2;
    if (*local_80[0] != 0) {
      ppVar2 = *(pair **)(*local_80[0] + 8);
      if (((ulong)ppVar8 & (ulong)(ppVar8 + -1)) == 0) {
        ppVar2 = (pair *)((ulong)ppVar2 & (ulong)(ppVar8 + -1));
      }
      else if (ppVar8 <= ppVar2) {
        uVar9 = 0;
        if (ppVar8 != (pair *)0x0) {
          uVar9 = (ulong)ppVar2 / (ulong)ppVar8;
        }
        ppVar2 = ppVar2 + -(uVar9 * (long)ppVar8);
      }
      *(long **)(*(long *)param_1 + (long)ppVar2 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
  }
  uVar4 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  plVar7 = local_80[0];
LAB_0012cedc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return plVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3,uVar4);
}


// ==== 0012cf20  __construct_node_hash<std::pair<std::pair<MapString,MapString>,unsigned_int>>  size=112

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
               (ulong param_1,pair *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *in_x2;
  undefined8 *in_x8;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)operator_new(0x48);
  *in_x8 = puVar2;
  in_x8[1] = param_1 + 0x10;
  uVar3 = *in_x2;
  puVar2[3] = in_x2[1];
  puVar2[2] = uVar3;
  uVar3 = in_x2[2];
  *in_x2 = 0;
  puVar2[5] = in_x2[3];
  puVar2[4] = uVar3;
  uVar3 = in_x2[4];
  puVar2[7] = in_x2[5];
  puVar2[6] = uVar3;
  uVar1 = *(undefined4 *)(in_x2 + 6);
  in_x2[3] = 0;
  *(undefined1 *)(in_x8 + 2) = 1;
  *puVar2 = 0;
  puVar2[1] = param_2;
  *(undefined4 *)(puVar2 + 8) = uVar1;
  return;
}


// ==== 0012cf90  rehash  size=228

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
      if (uVar1 < uVar2) goto LAB_0012d054;
    }
    return;
  }
LAB_0012d054:
  __rehash(this,param_1);
  return;
}


// ==== 0012d074  __rehash  size=480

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
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  if (param_1 == 0) {
    pvVar1 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar1;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_1 != uVar4);
    plVar8 = *(long **)(this + 0x10);
    if (plVar8 != (long *)0x0) {
      uVar4 = plVar8[1];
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
      uVar5 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
      if (uVar5 < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar10 = 0;
        if (param_1 != 0) {
          uVar10 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar10 * param_1;
      }
      *(__hash_table<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::__unordered_map_hasher<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::hash<std::pair<MapString,MapString>>,true>,std::__unordered_map_equal<std::pair<MapString,MapString>,std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>,std::equal_to<std::pair<MapString,MapString>>,true>,std::allocator<std::__hash_value_type<std::pair<MapString,MapString>,unsigned_int>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      plVar6 = (long *)*plVar8;
      if (plVar6 != (long *)0x0) {
        do {
          uVar10 = plVar6[1];
          if (uVar5 < 2) {
            uVar10 = uVar10 & param_1 - 1;
          }
          else if (param_1 <= uVar10) {
            uVar2 = 0;
            if (param_1 != 0) {
              uVar2 = uVar10 / param_1;
            }
            uVar10 = uVar10 - uVar2 * param_1;
          }
          plVar9 = plVar6;
          if (uVar10 != uVar4) {
            if (*(long *)(*(long *)this + uVar10 * 8) == 0) {
              *(long **)(*(long *)this + uVar10 * 8) = plVar8;
              uVar4 = uVar10;
            }
            else {
              lVar7 = *plVar6;
              if (lVar7 != 0) {
                uVar2 = MapString::operator==((MapString *)(plVar6 + 2),(MapString *)(lVar7 + 0x10))
                ;
                if ((uVar2 & 1) != 0) {
                  while (uVar2 = MapString::operator==
                                           ((MapString *)(plVar6 + 5),(MapString *)(lVar7 + 0x28)),
                        (uVar2 & 1) != 0) {
                    plVar9 = (long *)*plVar9;
                    lVar7 = *plVar9;
                    if ((lVar7 == 0) ||
                       (uVar2 = MapString::operator==
                                          ((MapString *)(plVar6 + 2),(MapString *)(lVar7 + 0x10)),
                       (uVar2 & 1) == 0)) break;
                  }
                }
              }
              *plVar8 = *plVar9;
              *plVar9 = **(long **)(*(long *)this + uVar10 * 8);
              **(undefined8 **)(*(long *)this + uVar10 * 8) = plVar6;
              plVar9 = plVar8;
            }
          }
          plVar6 = (long *)*plVar9;
          plVar8 = plVar9;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0012d254  find<MapString>  size=308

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
                  *this,MapString *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_60,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar5 == uVar3) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),param_1);
            if ((uVar5 & 1) != 0) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_0012d350;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_0012d354;
    }
  }
LAB_0012d350:
  plVar4 = (long *)0x0;
LAB_0012d354:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 0012d388  remove  size=308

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
    if (uVar7 == uVar4) goto LAB_0012d454;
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
    if (uVar7 == uVar4) goto LAB_0012d454;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_0012d454:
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


// ==== 0012d4bc  reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<MapString, unsigned int>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,
   unsigned int>, void*> > > >::reset(std::__hash_node<std::__hash_value_type<MapString, unsigned
   int>, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
        *this,__hash_node *param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(__hash_node **)this = param_1;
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


// ==== 0012d500  __emplace_unique_key_args<MapString,std::pair<MapString,unsigned_int>>  size=664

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
           *this,MapString *param_1,pair *param_2)

{
  __hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
  *p_Var1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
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
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      ((__murmur2_or_cityhash<unsigned_long,64ul> *)&local_80,
                       *(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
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
        if (plVar11 == (long *)0x0) goto LAB_0012d600;
        uVar7 = plVar11[1];
        if (uVar7 != uVar5) {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uVar12 - 1;
          }
          else if (uVar12 <= uVar7) {
            uVar3 = 0;
            if (uVar12 != 0) {
              uVar3 = uVar7 / uVar12;
            }
            uVar7 = uVar7 - uVar3 * uVar12;
          }
          if (uVar7 != unaff_x26) goto LAB_0012d600;
        }
        uVar7 = MapString::operator==((MapString *)(plVar11 + 2),param_1);
      } while ((uVar7 & 1) == 0);
      uVar6 = 0;
      goto LAB_0012d760;
    }
  }
LAB_0012d600:
  p_Var1 = this + 0x10;
  local_80 = (long *)operator_new(0x30);
  lVar14 = *(long *)param_2;
  lVar8 = *(long *)(param_2 + 0x10);
  local_80[3] = *(long *)(param_2 + 8);
  local_80[2] = lVar14;
  local_80[4] = lVar8;
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  *(undefined8 *)param_2 = 0;
  local_70 = 1;
  *local_80 = 0;
  local_80[1] = uVar5;
  *(undefined4 *)(local_80 + 5) = uVar2;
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
                   *)&local_80,(__hash_node *)0x0);
  uVar6 = 1;
LAB_0012d760:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar6);
}


// ==== 0012d798  rehash  size=228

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
      if (uVar1 < uVar2) goto LAB_0012d85c;
    }
    return;
  }
LAB_0012d85c:
  __rehash(this,param_1);
  return;
}


// ==== 0012d87c  __rehash  size=440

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
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_1 == 0) {
    pvVar1 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar1;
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
      uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar9 = 0;
        if (param_1 != 0) {
          uVar9 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar9 * param_1;
      }
      *(__hash_table<std::__hash_value_type<MapString,unsigned_int>,std::__unordered_map_hasher<MapString,std::__hash_value_type<MapString,unsigned_int>,std::hash<MapString>,true>,std::__unordered_map_equal<MapString,std::__hash_value_type<MapString,unsigned_int>,std::equal_to<MapString>,true>,std::allocator<std::__hash_value_type<MapString,unsigned_int>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar9 = plVar6[1];
          if (uVar7 < 2) {
            uVar9 = uVar9 & param_1 - 1;
          }
          else if (param_1 <= uVar9) {
            uVar2 = 0;
            if (param_1 != 0) {
              uVar2 = uVar9 / param_1;
            }
            uVar9 = uVar9 - uVar2 * param_1;
          }
          if (uVar9 != uVar4) {
            if (*(long *)(*(long *)this + uVar9 * 8) == 0) {
              *(long **)(*(long *)this + uVar9 * 8) = plVar5;
              uVar4 = uVar9;
            }
            else {
              plVar8 = plVar6;
              if (*plVar6 != 0) {
                uVar2 = MapString::operator==
                                  ((MapString *)(plVar6 + 2),(MapString *)(*plVar6 + 0x10));
                while ((uVar2 & 1) != 0) {
                  plVar8 = (long *)*plVar8;
                  if (*plVar8 == 0) break;
                  uVar2 = MapString::operator==
                                    ((MapString *)(plVar6 + 2),(MapString *)(*plVar8 + 0x10));
                }
              }
              *plVar5 = *plVar8;
              *plVar8 = **(long **)(*(long *)this + uVar9 * 8);
              **(undefined8 **)(*(long *)this + uVar9 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar8 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0012da34  find<unsigned_int>  size=180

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


// ==== 0012dae8  find<std::pair<MapString,MapString>>  size=336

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
           *this,pair *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_70,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar3 == uVar5) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),(MapString *)param_1);
            if (((uVar5 & 1) != 0) &&
               (uVar5 = MapString::operator==
                                  ((MapString *)(plVar4 + 5),(MapString *)(param_1 + 0x18)),
               (uVar5 & 1) != 0)) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_0012dbfc;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_0012dc00;
    }
  }
LAB_0012dbfc:
  plVar4 = (long *)0x0;
LAB_0012dc00:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 0012dc38  find<MapString>  size=308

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
                  *this,MapString *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_1 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = __murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (a_Stack_60,*(void **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
  }
  uVar6 = *(ulong *)(this + 8);
  if (uVar6 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar8 = uVar6 - 1 & uVar3;
    }
    else {
      uVar8 = uVar3;
      if (uVar6 <= uVar3) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar8 = uVar3 - uVar8 * uVar6;
      }
    }
    plVar4 = *(long **)(*(long *)this + uVar8 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 != (long *)0x0) {
        do {
          uVar5 = plVar4[1];
          if (uVar3 == uVar5) {
            uVar5 = MapString::operator==((MapString *)(plVar4 + 2),param_1);
            if ((uVar5 & 1) != 0) break;
          }
          else {
            if (uVar7 < 2) {
              uVar5 = uVar5 & uVar6 - 1;
            }
            else if (uVar6 <= uVar5) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar5 / uVar6;
              }
              uVar5 = uVar5 - uVar1 * uVar6;
            }
            if (uVar5 != uVar8) goto LAB_0012dd34;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      goto LAB_0012dd38;
    }
  }
LAB_0012dd34:
  plVar4 = (long *)0x0;
LAB_0012dd38:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 0012dd6c  __android_log_is_loggable_len  size=64

bool __android_log_is_loggable_len(int param_1,char *param_2,ulong param_3,int param_4)

{
  int iVar1;
  
  iVar1 = __android_log_level(param_2,param_3,param_4);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 0012ddac  __android_log_level  size=1040

/* __android_log_level(char const*, unsigned long, int) */

int __android_log_level(char *param_1,ulong param_2,int param_3)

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
  cache_char *pcVar13;
  char acStack_90 [4];
  int local_8c;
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
  *(undefined8 *)((long)&local_88 + lVar3) = s_persist_log_tag__0010ceaf._8_8_;
  *(undefined8 *)pcVar11 = s_persist_log_tag__0010ceaf._0_8_;
  iVar5 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0013b390);
  iVar7 = 0;
  iVar9 = iVar5;
  iVar8 = iVar5;
  pcVar10 = DAT_0013b318;
  if (iVar5 == 0) {
    lVar12 = 0;
    do {
      if ((*(long *)((long)&DAT_0013b330 + lVar12) != 0) &&
         (iVar9 = __system_property_serial(), iVar9 != *(int *)((long)&DAT_0013b338 + lVar12))) {
        iVar8 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    lVar12 = 0;
    iVar9 = 0;
    local_8c = param_3;
    do {
      if ((*(long *)((long)&DAT_0013b360 + lVar12) != 0) &&
         (iVar7 = __system_property_serial(), iVar7 != *(int *)((long)&DAT_0013b368 + lVar12))) {
        iVar9 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    iVar7 = __system_property_area_serial();
    pcVar10 = DAT_0013b318;
    param_3 = local_8c;
    if (iVar7 != DAT_0013b328) {
      iVar9 = 1;
      iVar8 = 1;
    }
  }
  DAT_0013b318 = pcVar10;
  if (uVar2 != 0) {
    if ((iVar5 == 0) &&
       ((((pcVar10 == (char *)0x0 || (*pcVar10 == '\0')) || (*pcVar10 != *param_1)) ||
        (iVar6 = strncmp(pcVar10 + 1,param_1 + 1,DAT_0013b320 - 1), iVar6 != 0)))) {
      lVar12 = 0;
      do {
        lVar1 = lVar12 + 0x18;
        *(undefined8 *)((long)&DAT_0013b330 + lVar12) = 0;
        (&DAT_0013b340)[lVar12] = 0;
        lVar12 = lVar1;
      } while (lVar1 != 0x30);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)calloc(1,param_2 + 1);
LAB_0012df78:
        DAT_0013b320 = param_2 + 1;
        DAT_0013b318 = pcVar10;
        uVar2 = 0;
        if (pcVar10 != (char *)0x0) goto LAB_0012df98;
      }
      else {
        *pcVar10 = '\0';
        if (DAT_0013b320 <= param_2) {
          pcVar10 = (char *)realloc(pcVar10,param_2 + 1);
          goto LAB_0012df78;
        }
LAB_0012df98:
        strncpy(pcVar10,param_1,param_2);
        DAT_0013b318[param_2] = '\0';
        uVar2 = DAT_0013b320;
      }
      DAT_0013b320 = uVar2;
      iVar8 = 1;
    }
    strncpy((char *)((long)&local_80 + lVar3),param_1,param_2);
    lVar12 = 0;
    pcVar11[param_2 + 0x10] = '\0';
    pcVar10 = pcVar11;
    do {
      if (iVar5 == 0) {
        pcVar13 = (cache_char *)((long)&DAT_0013b330 + lVar12);
      }
      else {
        pcVar13 = (cache_char *)&local_80;
        local_80 = 0;
        local_70 = local_70 & 0xffffffffffffff00;
      }
      if (iVar8 != 0) {
        refresh_cache(pcVar13,pcVar10);
      }
      __c = (uint)(byte)pcVar13[0x10];
      if (pcVar13[0x10] != (cache_char)0x0) goto LAB_0012e024;
      lVar12 = lVar12 + 0x18;
      pcVar10 = (char *)((long)&local_88 + lVar3);
    } while (lVar12 != 0x30);
  }
  __c = 0;
LAB_0012e024:
  iVar8 = toupper(__c);
  uVar4 = __c;
  if (((0x16 < iVar8 - 0x41U) || ((1 << (ulong)(iVar8 - 0x41U & 0x1f) & 0x640139U) == 0)) &&
     (iVar8 != 0xfe)) {
    lVar12 = 0;
    *(undefined1 *)((long)&local_88 + lVar3 + 7) = 0;
    do {
      pcVar13 = (cache_char *)((long)&DAT_0013b360 + lVar12);
      if (iVar5 != 0) {
        uStack_78 = *(undefined8 *)((long)&DAT_0013b368 + lVar12);
        local_80 = *(long *)pcVar13;
        local_70 = *(ulong *)((long)&DAT_0013b370 + lVar12);
        if (local_80 != *(long *)pcVar13) {
          local_80 = 0;
          local_70 = *(ulong *)((long)&DAT_0013b370 + lVar12) & 0xffffffffffffff00;
        }
        pcVar13 = (cache_char *)&local_80;
      }
      if (iVar9 != 0) {
        refresh_cache(pcVar13,pcVar11);
      }
      uVar4 = (uint)(byte)pcVar13[0x10];
    } while (((byte)pcVar13[0x10] == 0) &&
            (lVar12 = lVar12 + 0x18, pcVar11 = (char *)((long)&local_88 + lVar3), uVar4 = __c,
            lVar12 != 0x30));
  }
  if (iVar5 == 0) {
    DAT_0013b328 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0013b390);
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
    goto switchD_0012e098_caseD_42;
  }
  if (iVar9 < 0x57) {
    if (iVar9 != 0x53) {
      if (iVar9 == 0x56) {
        param_3 = 2;
      }
      goto switchD_0012e098_caseD_42;
    }
  }
  else {
    if (iVar9 == 0x57) {
      param_3 = 5;
      goto switchD_0012e098_caseD_42;
    }
    if (iVar9 != 0xfe) goto switchD_0012e098_caseD_42;
  }
  param_3 = -1;
switchD_0012e098_caseD_42:
  if (*(long *)(local_88 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


// ==== 0012e1bc  __android_log_is_loggable  size=108

bool __android_log_is_loggable(int param_1,char *param_2,int param_3)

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


// ==== 0012e228  __android_log_is_debuggable  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __android_log_is_debuggable(void)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  cVar3 = DAT_0013b300;
  if (DAT_0013b300 == '\0') {
    iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0013b390);
    if (iVar2 == 0) {
      if (DAT_0013b2f0 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = __system_property_serial();
        bVar1 = iVar2 == DAT_0013b2f8;
      }
      iVar2 = __system_property_area_serial();
      if ((!bVar1) || (iVar2 != DAT_0013b2ec)) {
        refresh_cache((cache_char *)&DAT_0013b2f0,"ro.debuggable");
        DAT_0013b2ec = iVar2;
      }
      cVar3 = DAT_0013b300;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0013b390);
    }
    else {
      uStack_48 = _UNK_0010ce80;
      local_50 = _DAT_0010ce78;
      local_40 = DAT_0010ce88;
      refresh_cache((cache_char *)&local_50,"ro.debuggable");
      cVar3 = (char)local_40;
    }
  }
  return cVar3 == '1';
}


// ==== 0012e310  refresh_cache  size=224

/* refresh_cache(cache_char*, char const*) */

void refresh_cache(cache_char *param_1,char *param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  char *__s2;
  cache_char cVar5;
  cache_char cVar6;
  cache_char local_94 [92];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)param_1 == 0) {
    lVar4 = __system_property_find(param_2);
    *(long *)param_1 = lVar4;
    if (lVar4 == 0) goto LAB_0012e3c8;
  }
  uVar2 = __system_property_serial();
  *(undefined4 *)(param_1 + 8) = uVar2;
  __system_property_read(*(undefined8 *)param_1,0,local_94);
  cVar6 = (cache_char)0xff;
  __s2 = "rue";
  cVar5 = local_94[0];
  if ((byte)local_94[0] < 0x66) {
    if (local_94[0] == (cache_char)0x46) {
LAB_0012e3a4:
      cVar6 = (cache_char)0xfe;
      __s2 = "alse";
      goto LAB_0012e3b0;
    }
    __s2 = "rue";
    if (local_94[0] == (cache_char)0x54) goto LAB_0012e3b0;
  }
  else {
    if (local_94[0] != (cache_char)0x74) {
      if (local_94[0] != (cache_char)0x66) goto LAB_0012e3c4;
      goto LAB_0012e3a4;
    }
LAB_0012e3b0:
    iVar3 = strcasecmp((char *)((ulong)local_94 | 1),__s2);
    cVar5 = cVar6;
    if (iVar3 != 0) {
      cVar5 = local_94[0];
    }
  }
LAB_0012e3c4:
  param_1[0x10] = cVar5;
LAB_0012e3c8:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0012e3f0  android_log_clockid  size=256

bool android_log_clockid(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0013a9a8);
  if (iVar2 != 0) {
    uVar3 = (*(code *)PTR_evaluate_persist_ro_0013aa18)(&DAT_0013a9a8);
    goto LAB_0012e4d0;
  }
  if (DAT_0013a9e0 == 0) {
LAB_0012e448:
    if (DAT_0013aa00 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = __system_property_serial();
      bVar1 = iVar2 == DAT_0013aa08;
    }
  }
  else {
    iVar2 = __system_property_serial();
    if (iVar2 == DAT_0013a9e8) goto LAB_0012e448;
    bVar1 = false;
  }
  iVar2 = __system_property_area_serial();
  if ((!bVar1) || (iVar2 != DAT_0013a9d0)) {
    refresh_cache((cache_char *)&DAT_0013a9e0,PTR_s_persist_logd_timestamp_0013a9d8);
    refresh_cache((cache_char *)&DAT_0013aa00,PTR_s_ro_logd_timestamp_0013a9f8);
    DAT_0013a9d0 = iVar2;
  }
  uVar3 = (*(code *)PTR_evaluate_persist_ro_0013aa18)(&DAT_0013a9a8);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0013a9a8);
LAB_0012e4d0:
  iVar2 = tolower(uVar3 & 0xff);
  return iVar2 == 0x6d;
}


// ==== 0012e4f0  evaluate_persist_ro  size=24

/* evaluate_persist_ro(cache2_char const*) */

cache2_char evaluate_persist_ro(cache2_char *param_1)

{
  if (param_1[0x48] != (cache2_char)0x0) {
    return param_1[0x48];
  }
  return param_1[0x68];
}


// ==== 0012e508  __android_log_security  size=244

undefined1 __android_log_security(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0013aa20);
  if (iVar3 == 0) {
    if ((DAT_0013aa58 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_0013aa60)) {
      if (DAT_0013aa78 == 0) {
        bVar1 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar1 = iVar3 == DAT_0013aa80;
      }
    }
    else {
      bVar1 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar1) || (iVar3 != DAT_0013aa48)) {
      refresh_cache((cache_char *)&DAT_0013aa58,PTR_s_persist_logd_security_0013aa50);
      refresh_cache((cache_char *)&DAT_0013aa78,PTR_s_ro_device_owner_0013aa70);
      DAT_0013aa48 = iVar3;
    }
    uVar2 = (*(code *)PTR_evaluate_security_0013aa90)(&DAT_0013aa20);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0013aa20);
    return uVar2;
  }
  uVar2 = (*(code *)PTR_evaluate_security_0013aa90)(&DAT_0013aa20);
  return uVar2;
}


// ==== 0012e5fc  evaluate_security  size=44

/* evaluate_security(cache2_char const*) */

bool evaluate_security(cache2_char *param_1)

{
  if ((param_1[0x68] != (cache2_char)0x0) && (param_1[0x68] != (cache2_char)0xfe)) {
    return param_1[0x48] == (cache2_char)0xff;
  }
  return false;
}


// ==== 0012e628  __android_logger_property_get_bool  size=480

void __android_logger_property_get_bool(char *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  size_t sVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 local_d0;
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
    sVar5 = strlen(param_1);
    pcVar8 = (char *)((long)&local_d0 - (sVar5 + 0x18 & 0xfffffffffffffff0));
    snprintf(pcVar8,0xffffffffffffffff,(char *)(sVar5 + 9),"ro.%s",param_1);
    refresh_cache_property((cache_property *)&local_d0,pcVar8);
    local_d0 = 0;
    uStack_c8 = 0xffffffff;
    snprintf(pcVar8,0xffffffffffffffff,(char *)(sVar5 + 9),"persist.%s",param_1);
    refresh_cache_property((cache_property *)&local_d0,pcVar8);
    uVar4 = uStack_c4;
  }
  uStack_c4 = uVar4;
  uStack_c8 = 0xffffffff;
  local_d0 = 0;
  refresh_cache_property((cache_property *)&local_d0,param_1);
  uVar6 = check_flag(local_c0,"true");
  if ((uVar6 & 1) == 0) {
    uVar6 = check_flag(local_c0,"false");
    if ((uVar6 & 1) == 0) {
      if (local_c0[0] != '\0') {
        param_2 = param_2 & 0xfffffff3;
      }
      uVar6 = check_flag(local_c0,"eng");
      uVar1 = param_2 | 4;
      if ((uVar6 & 1) == 0) {
        uVar1 = param_2;
      }
      uVar6 = check_flag(local_c0,"svelte");
      uVar2 = uVar1 | 8;
      if ((uVar6 & 1) == 0) {
        uVar2 = uVar1;
      }
      if ((uVar2 >> 3 & 1) != 0) {
        uVar7 = __android_logger_property_get_bool("ro.config.low_ram",0);
        uVar6 = 0;
        if ((uVar7 & 1) != 0) goto LAB_0012e7d8;
      }
      if (((uVar2 >> 2 & 1) == 0) || (uVar6 = __android_log_is_debuggable(uVar6), (int)uVar6 != 0))
      {
        uVar6 = (ulong)((uVar2 & 1) != 0 || (uVar2 & 0xc) != 0);
      }
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 1;
  }
LAB_0012e7d8:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 0012e808  refresh_cache_property  size=88

/* refresh_cache_property(cache_property*, char const*) */

void refresh_cache_property(cache_property *param_1,char *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if (*(long *)param_1 == 0) {
    lVar2 = __system_property_find(param_2);
    *(long *)param_1 = lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  uVar1 = __system_property_serial();
  *(undefined4 *)(param_1 + 8) = uVar1;
  __system_property_read(*(undefined8 *)param_1,0,param_1 + 0x10);
  return;
}


// ==== 0012e860  check_flag  size=132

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
      (pcVar2 = (char *)__strchr_chk(&DAT_0010cec0,pcVar1[-1],9), pcVar2 != (char *)0x0)))) {
    sVar3 = strlen(param_2);
    if (pcVar1[sVar3] == '\0') {
      pcVar2 = (char *)0x1;
    }
    else {
      lVar4 = __strchr_chk(&DAT_0010cec0,pcVar1[sVar3],9);
      pcVar2 = (char *)(ulong)(lVar4 != 0);
    }
  }
  return pcVar2;
}


// ==== 0012e8e4  __android_logger_valid_buffer_size  size=200

bool __android_logger_valid_buffer_size(ulong param_1)

{
  bool bVar1;
  long lVar2;
  
  if (param_1 - 0x10000 < 0xfff0001) {
    if (DAT_0013b308 == 0) {
      DAT_0013b308 = sysconf(0x62);
    }
    if (DAT_0013b308 < 1) {
      bVar1 = true;
    }
    else {
      if (DAT_0013b310 == 0) {
        lVar2 = sysconf(0x27);
        DAT_0013b310 = 0x1000;
        if (1 < lVar2) {
          DAT_0013b310 = lVar2;
        }
      }
      lVar2 = DAT_0013b308 + 0x3e;
      if (-1 < DAT_0013b308 + 0x1f) {
        lVar2 = DAT_0013b308 + 0x1f;
      }
      DAT_0013b308 = lVar2 >> 5;
      bVar1 = param_1 <= (ulong)(DAT_0013b308 * DAT_0013b310) ||
              0xfff0000 < DAT_0013b308 * DAT_0013b310 - 0x10000U;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// ==== 0012e9ac  __android_logger_get_buffer_size  size=688

void __android_logger_get_buffer_size(undefined4 param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  char acStack_1b4 [24];
  char acStack_19c [28];
  pthread_mutex_t pStack_180;
  int local_158;
  char *local_150;
  long local_148;
  int local_140;
  char *local_d8;
  long local_d0;
  int local_c8;
  code *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(&pStack_180,0,0x120);
  local_150 = acStack_19c;
  local_d8 = acStack_1b4;
  local_140 = -1;
  local_c8 = -1;
  local_60 = evaluate_property_get_size;
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_0013aa98);
  if (iVar3 == 0) {
    if ((DAT_0013aad0 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_0013aad8)) {
      if (DAT_0013ab48 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == DAT_0013ab50;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != DAT_0013aac0)) {
      refresh_cache_property((cache_property *)&DAT_0013aad0,PTR_s_persist_logd_size_0013aac8);
      refresh_cache_property((cache_property *)&DAT_0013ab48,PTR_s_ro_logd_size_0013ab40);
      DAT_0013aac0 = iVar3;
    }
    lVar4 = (*(code *)PTR_evaluate_property_get_size_0013abb8)(&DAT_0013aa98);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0013aa98);
  }
  else {
    lVar4 = (*(code *)PTR_evaluate_property_get_size_0013abb8)(&DAT_0013aa98);
  }
  if (lVar4 == 0) {
    uVar5 = __android_logger_property_get_bool("ro.config.low_ram",0);
    lVar4 = 0x10000;
    if ((uVar5 & 1) == 0) {
      lVar4 = 0x40000;
    }
  }
  uVar6 = android_log_id_to_name(param_1);
  snprintf(acStack_19c,0x1b,(char *)0x1b,"%s.%s","persist.logd.size",uVar6);
  uVar6 = android_log_id_to_name(param_1);
  snprintf(acStack_1b4,0x16,(char *)0x16,"%s.%s","ro.logd.size",uVar6);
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
      refresh_cache_property((cache_property *)&local_148,local_150);
      refresh_cache_property((cache_property *)&local_d0,local_d8);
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


// ==== 0012ec5c  evaluate_property_get_size  size=56

/* evaluate_property_get_size(cache2_property_size const*) */

void evaluate_property_get_size(cache2_property_size *param_1)

{
  long lVar1;
  
  lVar1 = property_get_size_from_cache((cache_property *)(param_1 + 0x38));
  if (lVar1 != 0) {
    return;
  }
  property_get_size_from_cache((cache_property *)(param_1 + 0xb0));
  return;
}


// ==== 0012ec94  property_get_size_from_cache  size=132

/* property_get_size_from_cache(cache_property const*) */

ulong property_get_size_from_cache(cache_property *param_1)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  byte *local_8;
  
  uVar2 = strtoul((char *)(param_1 + 0x10),(char **)&local_8,10);
  bVar1 = *local_8;
  if (bVar1 < 0x4d) {
    if (bVar1 == 0) goto LAB_0012ecfc;
    if (bVar1 != 0x4b) {
LAB_0012ecf8:
      uVar2 = 0;
      goto LAB_0012ecfc;
    }
  }
  else {
    if (bVar1 != 0x6d) {
      if (bVar1 == 0x6b) goto LAB_0012ecf0;
      if (bVar1 != 0x4d) goto LAB_0012ecf8;
    }
    uVar2 = uVar2 << 10;
  }
LAB_0012ecf0:
  uVar2 = uVar2 << 10;
LAB_0012ecfc:
  uVar3 = __android_logger_valid_buffer_size(uVar2);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 0012ed18  android_log_id_to_name  size=36

undefined * android_log_id_to_name(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((7 < param_1) && (uVar1 = 0, param_1 - 0x10 < 0xe)) {
    uVar1 = param_1;
  }
  return (&PTR_DAT_00137cf8)[uVar1];
}


// ==== 0012ed3c  android_name_to_log_id  size=160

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
         (iVar1 = strcmp(param_1,(&PTR_DAT_00137cf8)[uVar3]), iVar1 == 0)) goto LAB_0012edc8;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    uVar3 = 0x10;
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_00137cf8)[uVar3]), iVar1 == 0)) goto LAB_0012edc8;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1e);
  }
  uVar3 = 8;
LAB_0012edc8:
  return uVar3 & 0xffffffff;
}


// ==== 0012eddc  pmsgAvailable  size=60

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


// ==== 0012ee18  pmsgVersion  size=8

/* pmsgVersion(android_log_logger*, android_log_transport_context*) */

undefined8 pmsgVersion(android_log_logger *param_1,android_log_transport_context *param_2)

{
  return 4;
}


// ==== 0012ee20  pmsgClose  size=32

/* pmsgClose(android_log_logger_list*, android_log_transport_context*) */

int pmsgClose(android_log_logger_list *param_1,android_log_transport_context *param_2)

{
  android_log_transport_context *paVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  paVar1 = param_2 + 0x10;
  do {
    iVar4 = *(int *)paVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(paVar1,0x10);
    if (bVar3) {
      *(int *)paVar1 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (0 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 0012ee40  pmsgRead  size=1056

/* pmsgRead(android_log_logger_list*, android_log_transport_context*, log_msg*) */

void pmsgRead(android_log_logger_list *param_1,android_log_transport_context *param_2,
             log_msg *param_3)

{
  android_log_transport_context *paVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  log_msg *plVar10;
  ulong uVar11;
  undefined8 uVar12;
  char local_80;
  ushort local_7f;
  ushort local_7d;
  ushort local_7b;
  byte local_79;
  ushort local_78;
  undefined8 local_76;
  log_msg local_6e;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_76 = 0;
  memset(param_3,0,0x1404);
  paVar1 = param_2 + 0x10;
  if ((int)*(undefined8 *)paVar1 < 1) {
    uVar6 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
    if ((int)uVar6 < 0) {
LAB_0012f220:
      piVar8 = (int *)__errno(uVar6);
      goto LAB_0012f224;
    }
    uVar11 = uVar6 & 0xffffffff;
    if ((int)uVar6 == 0) {
      uVar7 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
      uVar11 = uVar7 & 0xffffffff;
      uVar5 = close(0);
      uVar6 = (ulong)uVar5;
      if ((int)uVar7 < 0) goto LAB_0012f220;
    }
    do {
      iVar9 = *(int *)paVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(paVar1,0x10);
      if (bVar3) {
        *(int *)paVar1 = (int)uVar11;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((0 < iVar9) && (iVar9 != (int)uVar11)) {
      close(iVar9);
    }
    DAT_0013b3b8 = 0;
  }
LAB_0012ef0c:
  do {
    uVar5 = (uint)DAT_0013b3b8;
    if (DAT_0013b3b8 < 0x13) {
      uVar12 = *(undefined8 *)paVar1;
      if (0 < (int)uVar12) {
        while (uVar6 = read((int)uVar12,&local_80 + DAT_0013b3b8,0x13 - (ulong)DAT_0013b3b8),
              uVar6 == 0xffffffffffffffff) {
          piVar8 = (int *)__errno();
          if (*piVar8 != 4) goto LAB_0012f224;
        }
        if (-1 < (long)uVar6) {
          uVar5 = (uint)DAT_0013b3b8 + (int)uVar6;
          DAT_0013b3b8 = (byte)uVar5;
          goto LAB_0012ef64;
        }
        goto LAB_0012f220;
      }
LAB_0012f1b0:
      iVar9 = -9;
      goto LAB_0012f22c;
    }
LAB_0012ef64:
    if ((uVar5 & 0xff) != 0x13) {
      iVar9 = -0xb;
      if ((uVar5 & 0xff) != 0) {
        iVar9 = -5;
      }
      goto LAB_0012f22c;
    }
    if (((((local_80 != 'l') || (0xfe3 < local_7f - 0x14)) ||
         ((7 < local_79 && (0xd < local_79 - 0x10)))) || (999999999 < local_76._4_4_)) ||
       (((local_79 | 4) != 6 && (5 < (byte)local_6e - 2)))) {
      DAT_0013b3b8 = 0x13;
      do {
        DAT_0013b3b8 = DAT_0013b3b8 - 1;
        __memmove_chk(&local_80,(ulong)&local_80 | 1,DAT_0013b3b8,0x13);
        if (DAT_0013b3b8 == 0) break;
      } while (local_80 != 'l');
      goto LAB_0012ef0c;
    }
    DAT_0013b3b8 = 0;
    if ((*(uint *)(param_2 + 0x28) >> (ulong)(local_79 & 0x1f) & 1) != 0) {
      uVar5 = *(uint *)(param_1 + 0x28);
      if ((uVar5 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
        if (((uint)local_76 < uVar5) ||
           ((uVar5 == (uint)local_76 && (local_76._4_4_ < *(uint *)(param_1 + 0x2c)))))
        goto LAB_0012f094;
      }
      if ((*(uint *)(param_1 + 0x30) == 0) || (*(uint *)(param_1 + 0x30) == (uint)local_7b)) {
        uVar5 = get_best_effective_uid();
        if (((uVar5 - 1000 < 0x25) && ((1L << ((ulong)(uVar5 - 1000) & 0x3f) & 0x1000000081U) != 0))
           || (uVar5 == 0)) {
          plVar10 = param_3 + 0x1c;
          bVar3 = true;
        }
        else {
          if (uVar5 != local_7d) goto LAB_0012f094;
          plVar10 = param_3 + 0x18;
          bVar3 = false;
        }
        *plVar10 = local_6e;
        uVar12 = *(undefined8 *)paVar1;
        if ((int)uVar12 < 1) goto LAB_0012f1b0;
        goto LAB_0012f180;
      }
    }
LAB_0012f094:
    uVar12 = *(undefined8 *)paVar1;
    if ((int)uVar12 < 1) goto LAB_0012f1b0;
    while (uVar11 = lseek((int)uVar12,0,1), uVar11 == 0xffffffffffffffff) {
      piVar8 = (int *)__errno();
      if (*piVar8 != 4) goto LAB_0012f224;
    }
    uVar6 = uVar11;
    if ((long)uVar11 < 0) goto LAB_0012f220;
    uVar12 = *(undefined8 *)paVar1;
    if ((int)uVar12 < 1) goto LAB_0012f1b0;
    while (uVar6 = lseek((int)uVar12,(ulong)local_7f - 0x13,1), uVar6 == 0xffffffffffffffff) {
      piVar8 = (int *)__errno();
      if (*piVar8 != 4) goto LAB_0012f224;
    }
    if ((long)uVar6 < 0) goto LAB_0012f220;
  } while (uVar6 - uVar11 == (ulong)local_7f - 0x13);
LAB_0012f130:
  iVar9 = -5;
  goto LAB_0012f22c;
  while (piVar8 = (int *)__errno(), *piVar8 == 4) {
LAB_0012f180:
    uVar6 = read((int)uVar12,plVar10 + 1,(ulong)local_7f - 0x13);
    if (uVar6 != 0xffffffffffffffff) {
      if ((long)uVar6 < 0) goto LAB_0012f220;
      if (uVar6 != (ulong)local_7f - 0x13) goto LAB_0012f130;
      *(ushort *)param_3 = local_7f - 0x12;
      uVar5 = 0x1c;
      if (!bVar3) {
        uVar5 = 0x18;
      }
      *(short *)(param_3 + 2) = (short)uVar5;
      *(uint *)(param_3 + 4) = (uint)local_7b;
      *(uint *)(param_3 + 8) = (uint)local_78;
      *(undefined8 *)(param_3 + 0xc) = local_76;
      *(uint *)(param_3 + 0x14) = (uint)local_79;
      if (bVar3) {
        *(uint *)(param_3 + 0x18) = (uint)local_7d;
      }
      iVar9 = (int)uVar6 + (uVar5 | 1);
      goto LAB_0012f22c;
    }
  }
LAB_0012f224:
  iVar9 = -*piVar8;
LAB_0012f22c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 0012f260  pmsgClear  size=96

/* pmsgClear(android_log_logger*, android_log_transport_context*) */

int pmsgClear(android_log_logger *param_1,android_log_transport_context *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = get_best_effective_uid();
  if (((0x24 < iVar1 - 1000U) || ((1L << ((ulong)(iVar1 - 1000U) & 0x3f) & 0x1000000081U) == 0)) &&
     (iVar1 != 0)) {
    puVar2 = (undefined4 *)__errno();
    *puVar2 = 1;
    return -1;
  }
  iVar1 = unlink("/sys/fs/pstore/pmsg-ramoops-0");
  return iVar1;
}


// ==== 0012f2c0  __android_log_pmsg_file_read  size=1968

void __android_log_pmsg_file_read
               (uint param_1,log_msg param_2,char *param_3,code *param_4,undefined8 param_5)

{
  log_msg *plVar1;
  size_t __n;
  log_msg lVar2;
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
  android_log_transport_context aaStack_14a8 [16];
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
  if (param_4 == (code *)0x0) {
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
    memset(aaStack_14a8,0,0x1438);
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
      iVar6 = pmsgRead((android_log_logger_list *)&local_14e0,aaStack_14a8,(log_msg *)&local_1478);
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
            plVar1 = (log_msg *)&local_1478 + uVar20;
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
                    ))) goto LAB_0012f410;
                pbVar29 = pbVar29 + 1;
                uVar15 = (uint)*pbVar29;
                lVar22 = lVar22 + -1;
              } while (uVar15 != 0);
              if (pbVar23 != (byte *)0x0) {
                if ((local_14f8 == 0) ||
                   (iVar6 = strncmp((char *)__s1,local_1500,local_14f8), iVar6 == 0)) {
LAB_0012f548:
                  iVar6 = local_1464;
                  if ((param_2 == (log_msg)0x0) || ((byte)param_2 <= (byte)*plVar1)) {
                    for (ppppplVar28 = (long *****)local_14f0; ppppplVar28 != &local_14f0;
                        ppppplVar28 = (long *****)*ppppplVar28) {
                      iVar7 = strcmp((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      if (((iVar7 == 0) && (*(int *)(ppppplVar28 + 4) == iVar6)) &&
                         (*(log_msg *)((long)ppppplVar28 + 0x24) == *plVar1)) goto LAB_0012f6b0;
                    }
                    sVar12 = strlen((char *)__s1);
                    ppppplVar28 = (long *****)calloc(1,sVar12 + 0x29);
                    if (ppppplVar28 != (long *****)0x0) {
                      pcVar27 = strcpy((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      lVar2 = *plVar1;
                      *(int *)(ppppplVar28 + 4) = local_1464;
                      *(log_msg *)((long)ppppplVar28 + 0x24) = lVar2;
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
                          if (iVar6 < 1) goto LAB_0012f69c;
                          ppppplVar21 = (long *****)ppppplVar24[1];
                        } while ((long *****)ppppplVar24[1] != &local_14f0);
                        ppppplVar24 = &local_14f0;
                      }
LAB_0012f69c:
                      *ppppplVar28 = *ppppplVar24;
                      ppppplVar28[1] = (long ****)ppppplVar24;
                      (*ppppplVar24)[1] = (long ***)ppppplVar28;
                      *ppppplVar24 = (long ****)ppppplVar28;
LAB_0012f6b0:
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
                        memcpy(pppplVar11 + 2,(log_msg *)&local_1478,uVar16 + uVar20);
                        for (ppppplVar28 = (long *****)ppppplVar28[3];
                            (ppppplVar24 = ppppplVar21, ppppplVar28 != ppppplVar21 &&
                            (ppppplVar24 = ppppplVar28, local_1468 <= *(uint *)(ppppplVar28 + 4)));
                            ppppplVar28 = (long *****)ppppplVar28[1]) {
                        }
                        *pppplVar11 = (long ***)*ppppplVar24;
                        pppplVar11[1] = (long ***)ppppplVar24;
                        (*ppppplVar24)[1] = (long ***)pppplVar11;
                        *ppppplVar24 = pppplVar11;
                        goto LAB_0012f410;
                      }
                    }
                    local_1508 = -0xc;
                    goto LAB_0012f778;
                  }
                }
                else {
                  pcVar27 = strchr(local_1500,0x3a);
                  if ((pcVar27 == (char *)0x0) &&
                     (pcVar27 = strchr(local_1500,0x2f), pcVar27 != (char *)0x0)) {
                    sVar12 = (long)pcVar27 - (long)local_1500;
                    uVar16 = sVar12 + 1;
                    if (((plVar1[uVar16] == (log_msg)0x3a) &&
                        (iVar6 = strncmp((char *)__s1,local_1500,sVar12), iVar6 == 0)) &&
                       ((local_14f8 < uVar16 || local_14f8 - uVar16 == 0 ||
                        (iVar6 = strncmp((char *)(plVar1 + sVar12 + 2),pcVar27 + 1,
                                         local_14f8 - uVar16), iVar6 == 0)))) goto LAB_0012f548;
                  }
                }
              }
            }
          }
LAB_0012f410:
          iVar6 = pmsgRead((android_log_logger_list *)&local_14e0,aaStack_14a8,
                           (log_msg *)&local_1478);
        } while (0 < iVar6);
        local_1508 = 0x7fffffffffffffff;
      }
LAB_0012f778:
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
LAB_0012f8d8:
                *pppplVar18 = (long ***)pppplVar11;
                free(ppppplVar25);
              }
              else if (__ptr_00 == (undefined1 *)0x0) {
                __ptr_00 = (undefined1 *)malloc(1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  *__ptr_00 = 0;
                  goto LAB_0012f82c;
                }
                ppppplVar26[1] = ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
LAB_0012f958:
                local_1508 = -0xc;
              }
              else {
LAB_0012f82c:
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
                      goto LAB_0012f958;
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
                  goto LAB_0012f8d8;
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
                lVar14 = (*param_4)(*(undefined4 *)(ppppplVar28 + 4),
                                    *(undefined1 *)((long)ppppplVar28 + 0x24),pcVar27,__ptr_00,
                                    lVar22,param_5);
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


// ==== 0012fa70  get_best_effective_uid  size=444

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* get_best_effective_uid() */

__uid_t get_best_effective_uid(void)

{
  long lVar1;
  long lVar2;
  __uid_t _Var3;
  __uid_t _Var4;
  int __size;
  long lVar5;
  __uid_t _Stack_54;
  __gid_t a_Stack_50 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  _Var4 = DAT_0013ac38;
  if (DAT_0013ac38 == 0xffffffff) {
    _Var3 = getuid();
    _Var4 = _Var3;
    if (((0x24 < _Var3 - 1000) || ((1L << ((ulong)(_Var3 - 1000) & 0x3f) & 0x1000000081U) == 0)) &&
       (_Var3 != 0)) {
      _Var4 = geteuid();
      if (((0x24 < _Var4 - 1000) || ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) == 0))
         && (_Var4 != 0)) {
        _Var4 = getgid();
        if (((0x24 < _Var4 - 1000) || ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) == 0))
           && (_Var4 != 0)) {
          _Var4 = getegid();
          if ((((0x24 < _Var4 - 1000) ||
               ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) == 0)) && (_Var4 != 0)) &&
             (__size = getgroups(0,(__gid_t *)0x0), _Var4 = _Var3, 0 < __size)) {
            lVar5 = (long)__size;
            lVar2 = -(lVar5 * 4 + 0xfU & 0xfffffffffffffff0);
            getgroups(__size,(__gid_t *)((long)a_Stack_50 + lVar2));
            while (_Var4 = _Var3, 0 < lVar5) {
              _Var4 = *(__uid_t *)((long)&_Stack_54 + lVar5 * 4 + lVar2);
              if (((_Var4 - 1000 < 0x25) &&
                  ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) != 0)) ||
                 (lVar5 = lVar5 + -1, _Var4 == 0)) break;
            }
          }
        }
      }
    }
  }
  DAT_0013ac38 = _Var4;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return DAT_0013ac38;
}


// ==== 0012fc2c  pmsgAvailable  size=108

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((int)param_1 < 7) &&
     (((param_1 | 4) == 6 || (iVar1 = __android_log_is_debuggable(), iVar1 != 0)))) {
    if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_00138f78 + 0x20) < 0) {
      iVar1 = access("/dev/pmsg0",2);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xfffffff7;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


// ==== 0012fc98  pmsgOpen  size=140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* pmsgOpen() */

ulong pmsgOpen(void)

{
  int __fd;
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  ulong uVar7;
  
  puVar3 = PTR_pmsgLoggerWrite_00138f78;
  uVar7 = *(ulong *)(PTR_pmsgLoggerWrite_00138f78 + 0x20);
  if ((int)uVar7 < 0) {
    do {
      uVar5 = __open_2("/dev/pmsg0",0x80001);
      uVar7 = uVar5 & 0xffffffff;
      iVar4 = (int)uVar5;
      if (iVar4 != -1) break;
      piVar6 = (int *)__errno();
    } while (*piVar6 == 4);
    piVar6 = (int *)(puVar3 + 0x20);
    do {
      __fd = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar4;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((-1 < __fd) && (__fd != iVar4)) {
      close(__fd);
    }
  }
  return uVar7 & 0xffffffff;
}


// ==== 0012fd24  pmsgClose  size=40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* pmsgClose() */

int pmsgClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_pmsgLoggerWrite_00138f78 + 0x20);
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


// ==== 0012fd4c  pmsgWrite  size=520

/* pmsgWrite(log_id, timespec*, iovec*, unsigned long) */

void pmsgWrite(int param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  __uid_t _Var5;
  __pid_t _Var6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 local_80 [11];
  undefined1 local_75 [13];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar13 = param_4 + 2;
  lVar2 = uVar13 * -0x10;
  local_75._0_8_ = 0;
  if ((param_1 == 2) && (iVar4 = __android_log_is_debuggable(), iVar4 == 0)) {
    if ((ulong)param_3[1] < 4) {
      iVar4 = -0x16;
      goto LAB_0012ff00;
    }
    if (*(int *)*param_3 != 0x534e4554) {
      iVar4 = -1;
      goto LAB_0012ff00;
    }
  }
  puVar3 = PTR_pmsgLoggerWrite_00138f78;
  if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_00138f78 + 0x20) < 0) {
    iVar4 = -9;
  }
  else {
    local_80[0] = 0x6c;
    local_80._1_2_ = 0x12;
    _Var5 = getuid();
    local_80._3_2_ = (undefined2)_Var5;
    _Var6 = getpid();
    local_80._5_2_ = (undefined2)_Var6;
    local_80[8] = (char)param_1;
    local_80._9_2_ = gettid();
    uVar15 = param_2[1];
    uVar14 = *param_2;
    ((iovec *)(local_80 + lVar2))->iov_base = local_80;
    *(undefined8 *)(local_75 + lVar2 + -3) = 7;
    *(undefined1 **)(local_75 + lVar2 + 5) = local_80 + 8;
    (&local_68)[uVar13 * -2] = 0xb;
    if (uVar13 < 3) {
      uVar13 = 2;
      local_80._1_2_ = 0x12;
    }
    else {
      lVar8 = 0;
      uVar9 = 0;
      plVar10 = (long *)(&stack0xffffffffffffffa8 + lVar2);
      plVar11 = param_3 + 1;
      do {
        plVar10[-1] = plVar11[-1];
        lVar12 = *plVar11;
        uVar9 = lVar12 + uVar9;
        *plVar10 = lVar12;
        if (0xfe4 < uVar9) {
          lVar12 = (lVar12 - uVar9) + 0xfe4;
          *plVar10 = lVar12;
          uVar13 = ((ulong)(lVar12 != 0) - lVar8) + 2;
          local_80._1_2_ = 0xff6;
          goto LAB_0012fea4;
        }
        lVar8 = lVar8 + -1;
        plVar10 = plVar10 + 2;
        plVar11 = plVar11 + 2;
      } while (-lVar8 != param_4);
      local_80._1_2_ = (short)uVar9 + 0x12;
    }
LAB_0012fea4:
    local_75._0_8_ = CONCAT44((int)uVar15,(int)uVar14);
    do {
      lVar8 = writev((int)*(undefined8 *)(puVar3 + 0x20),(iovec *)(local_80 + lVar2),(int)uVar13);
      if (lVar8 != -1) {
        if (-1 < lVar8) goto LAB_0012fef4;
        piVar7 = (int *)__errno();
        break;
      }
      piVar7 = (int *)__errno();
    } while (*piVar7 == 4);
    iVar4 = -0x6b;
    if (*piVar7 != 0) {
      iVar4 = -*piVar7;
    }
    lVar8 = (long)iVar4;
LAB_0012fef4:
    iVar4 = (int)lVar8 + -4;
    if (lVar8 < 0x13) {
      iVar4 = (int)lVar8;
    }
  }
LAB_0012ff00:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 0012ff54  __android_log_pmsg_file_write  size=704

ulong __android_log_pmsg_file_write
                (uint param_1,undefined1 param_2,char *param_3,char *param_4,ulong param_5)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  clockid_t __clock_id;
  int iVar6;
  int __fd;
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
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_9c[0] = param_2;
  if ((param_1 < 0x20) && ((7 < param_1 || ((1 << (ulong)(param_1 & 0x1f) & 0xc4U) == 0)))) {
    __clock_id = android_log_clockid();
    clock_gettime(__clock_id,&tStack_b0);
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
        bVar4 = false;
        puVar1 = (undefined8 *)(PTR_pmsgLoggerWrite_00138f78 + 0x20);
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
            if (!bVar4) {
              __android_log_lock();
            }
            if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_00138f78 + 0x20) < 0) {
              iVar6 = pmsgOpen();
              if (iVar6 < 0) {
                __android_log_unlock();
                free(__s);
                param_5 = 0xfffffffffffffff7;
                goto LAB_0012ffbc;
              }
              bVar4 = true;
            }
            else {
              __android_log_unlock();
              bVar4 = false;
            }
          }
          iVar6 = pmsgWrite(param_1,&tStack_b0,&local_98,3);
          if (iVar6 < 1) {
            if (bVar4) {
              piVar2 = (int *)(PTR_pmsgLoggerWrite_00138f78 + 0x20);
              do {
                __fd = *piVar2;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar4) {
                  *piVar2 = -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (-1 < __fd) {
                __fd = close(__fd);
              }
              __android_log_unlock(__fd);
            }
            free(__s);
            param_5 = param_5 - uVar10;
            if (iVar6 != 0) {
              param_5 = (long)iVar6;
            }
            goto LAB_0012ffbc;
          }
          uVar10 = uVar10 - uVar11;
          param_4 = param_4 + uVar11;
          tStack_b0.tv_nsec = tStack_b0.tv_nsec + 1000;
        } while (uVar10 != 0);
        if (bVar4) {
          piVar2 = (int *)(PTR_pmsgLoggerWrite_00138f78 + 0x20);
          do {
            iVar6 = *piVar2;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (-1 < iVar6) {
            iVar6 = close(iVar6);
          }
          __android_log_unlock(iVar6);
        }
      }
      free(__s);
    }
  }
  else {
    param_5 = 0xffffffffffffffea;
  }
LAB_0012ffbc:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_5;
}


// ==== 00130214  logdAvailable  size=100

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


// ==== 00130278  logdVersion  size=60

/* logdVersion(android_log_logger*, android_log_transport_context*) */

undefined4 logdVersion(android_log_logger *param_1,android_log_transport_context *param_2)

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


// ==== 001302b4  logdClose  size=36

/* logdClose(android_log_logger_list*, android_log_transport_context*) */

int logdClose(android_log_logger_list *param_1,android_log_transport_context *param_2)

{
  android_log_transport_context *paVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  paVar1 = param_2 + 0x10;
  do {
    iVar4 = *(int *)paVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(paVar1,0x10);
    if (bVar3) {
      *(int *)paVar1 = -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (0 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 001302d8  logdRead  size=364

/* logdRead(android_log_logger_list*, android_log_transport_context*, log_msg*) */

ulong logdRead(android_log_logger_list *param_1,android_log_transport_context *param_2,
              log_msg *param_3)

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
    uVar5 = *(uint *)(param_1 + 0x20);
    if ((uVar5 >> 0xb & 1) == 0) {
      uVar5 = 0;
      bVar3 = false;
    }
    else {
      if (((uVar5 >> 0x1e & 1) == 0) ||
         ((*(int *)(param_1 + 0x28) == 0 && (*(int *)(param_1 + 0x2c) == 0)))) {
        uVar5 = 0x1e;
      }
      else {
        *(uint *)(param_1 + 0x20) = uVar5 & 0xbfffffff;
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


// ==== 00130444  logdPoll  size=156

/* logdPoll(android_log_logger_list*, android_log_transport_context*) */

void logdPoll(android_log_logger_list *param_1,android_log_transport_context *param_2)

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


// ==== 001304e0  logdClear  size=96

/* logdClear(android_log_logger*, android_log_transport_context*) */

void logdClear(android_log_logger *param_1,android_log_transport_context *param_2)

{
  long lVar1;
  long lVar2;
  char acStack_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = send_log_msg(param_1,"clear %d",acStack_228,0x200);
  check_log_success(acStack_228,lVar2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00130540  logdSetSize  size=132

/* logdSetSize(android_log_logger*, android_log_transport_context*, unsigned long) */

long logdSetSize(android_log_logger *param_1,android_log_transport_context *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char acStack_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  snprintf(acStack_228,0x200,(char *)0x200,"setLogSize %d %zu",(ulong)*(uint *)(param_1 + 0x18),
           param_3);
  lVar3 = send_log_msg((android_log_logger *)0x0,(char *)0x0,acStack_228,0x200);
  iVar2 = check_log_success(acStack_228,lVar3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return (long)iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001305c4  logdGetSize  size=120

/* logdGetSize(android_log_logger*, android_log_transport_context*) */

void logdGetSize(android_log_logger *param_1,android_log_transport_context *param_2)

{
  long lVar1;
  long lVar2;
  byte local_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = send_log_msg(param_1,"getLogSize %d",(char *)local_228,0x200);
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


// ==== 0013063c  logdGetReadableSize  size=120

/* logdGetReadableSize(android_log_logger*, android_log_transport_context*) */

void logdGetReadableSize(android_log_logger *param_1,android_log_transport_context *param_2)

{
  long lVar1;
  long lVar2;
  byte local_228 [512];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = send_log_msg(param_1,"getLogSizeUsed %d",(char *)local_228,0x200);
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


// ==== 001306b4  logdGetPrune  size=16

/* logdGetPrune(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdGetPrune(android_log_logger_list *param_1,android_log_transport_context *param_2,
                 char *param_3,ulong param_4)

{
  send_log_msg((android_log_logger *)0x0,"getPruneList",param_3,param_4);
  return;
}


// ==== 001306c4  logdSetPrune  size=204

/* logdSetPrune(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdSetPrune(android_log_logger_list *param_1,android_log_transport_context *param_2,
                 char *param_3,ulong param_4)

{
  long lVar1;
  undefined6 uVar2;
  undefined2 uVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  char cStack_43;
  undefined5 uStack_40;
  
  uVar3 = s_setPruneList_0010a55d._6_2_;
  uVar2 = s_setPruneList_0010a55d._0_6_;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  cStack_43 = SUB61(s_setPruneList_0010a55d._0_6_,5);
  uStack_40 = (undefined5)s_setPruneList_0010a55d._8_6_;
  sVar5 = strlen(param_3);
  if (param_4 - 0xd < sVar5) {
    lVar6 = -0xc;
  }
  else {
    memmove(param_3 + 0xd,param_3,param_4 - 0xd);
    param_3[param_4 - 1] = '\0';
    *(ulong *)param_3 = CONCAT26(uVar3,uVar2);
    *(ulong *)(param_3 + 5) = CONCAT53(uStack_40,CONCAT21(uVar3,cStack_43));
    lVar6 = send_log_msg((android_log_logger *)0x0,(char *)0x0,param_3,param_4);
    iVar4 = check_log_success(param_3,lVar6);
    lVar6 = (long)iVar4;
  }
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar6);
}


// ==== 00130790  logdGetStats  size=256

/* logdGetStats(android_log_logger_list*, android_log_transport_context*, char*, unsigned long) */

void logdGetStats(android_log_logger_list *param_1,android_log_transport_context *param_2,
                 char *param_3,ulong param_4)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  android_log_logger_list *paVar5;
  
  iVar2 = snprintf(param_3,0xffffffffffffffff,(char *)param_4,"getStatistics");
  paVar5 = *(android_log_logger_list **)param_1;
  uVar3 = (long)iVar2 ^ param_4;
  if (param_4 <= (ulong)(long)iVar2) {
    uVar3 = 0;
  }
  pcVar4 = (char *)(param_4 - (uVar3 ^ param_4));
  pcVar1 = param_3 + (uVar3 ^ param_4);
  while ((paVar5 != param_1 && (*(android_log_logger_list **)(paVar5 + 0x10) == param_1))) {
    iVar2 = snprintf(pcVar1,0xffffffffffffffff,pcVar4,&DAT_0010b3e2,(ulong)*(uint *)(paVar5 + 0x18))
    ;
    paVar5 = *(android_log_logger_list **)paVar5;
    uVar3 = (ulong)pcVar4 ^ (long)iVar2;
    if (pcVar4 <= (char *)(long)iVar2) {
      uVar3 = 0;
    }
    uVar3 = uVar3 ^ (ulong)pcVar4;
    pcVar4 = pcVar4 + -uVar3;
    pcVar1 = pcVar1 + uVar3;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    snprintf(pcVar1,0xffffffffffffffff,pcVar4," pid=%u");
  }
  send_log_msg((android_log_logger *)0x0,(char *)0x0,param_3,param_4);
  return;
}


// ==== 00130890  __send_log_msg  size=20

void __send_log_msg(char *param_1,ulong param_2)

{
  send_log_msg((android_log_logger *)0x0,(char *)0x0,param_1,param_2);
  return;
}


// ==== 001308a4  send_log_msg  size=536

/* send_log_msg(android_log_logger*, char const*, char*, unsigned long) */

long send_log_msg(android_log_logger *param_1,char *param_2,char *param_3,ulong param_4)

{
  long lVar1;
  int __fd;
  int iVar2;
  size_t sVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  size_t sVar7;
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
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (__fd < 0) {
    lVar4 = (long)__fd;
    goto LAB_00130a80;
  }
  if (param_2 != (char *)0x0) {
    if (param_1 == (android_log_logger *)0x0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (ulong)*(uint *)(param_1 + 0x18);
    }
    snprintf(param_3,0xffffffffffffffff,(char *)param_4,param_2,uVar6);
  }
  sVar3 = strlen(param_3);
  do {
    lVar4 = write(__fd,param_3,sVar3 + 1);
    if (lVar4 != -1) {
      sVar3 = param_4;
      if (0 < lVar4) goto LAB_0013099c;
      goto LAB_00130a4c;
    }
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
  } while (iVar2 == 4);
  goto LAB_00130a68;
LAB_0013099c:
  lVar4 = read(__fd,param_3,sVar3);
  if (lVar4 == -1) {
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
    if (iVar2 != 4) goto LAB_00130a68;
    goto LAB_0013099c;
  }
  if (((lVar4 < 1) || (param_4 < 0x1000)) || (sVar7 = sVar3 - lVar4, sVar7 == 0)) {
LAB_00130a40:
    sVar7 = sVar3;
    if (lVar4 < 0) goto LAB_00130a4c;
  }
  else {
    param_3 = param_3 + lVar4;
    local_70 = CONCAT44(1,__fd);
    while (iVar2 = __poll_chk(&local_70,1,0x14,8), sVar3 = sVar7, iVar2 == -1) {
      piVar5 = (int *)__errno();
      if (*piVar5 != 4) {
        lVar4 = -1;
        goto LAB_00130a40;
      }
    }
    if (iVar2 < 1) {
      lVar4 = (long)iVar2;
      goto LAB_00130a40;
    }
    if ((local_70 & 0x1000000000000) != 0) goto LAB_0013099c;
    lVar4 = 0;
  }
  lVar4 = (param_4 - sVar7) + lVar4;
LAB_00130a4c:
  if (lVar4 != -1) {
    close(__fd);
    goto LAB_00130a80;
  }
  piVar5 = (int *)__errno();
  iVar2 = *piVar5;
LAB_00130a68:
  close(__fd);
  if (iVar2 != 0) {
    *piVar5 = iVar2;
  }
  lVar4 = -1;
LAB_00130a80:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar4;
}


// ==== 00130abc  socket_local_client  size=272

/* socket_local_client(std::string const&, int) */

int socket_local_client(string *param_1,int param_2)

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
      if (iVar4 != -1) goto LAB_00130b90;
      close(__fd);
    }
  }
  __fd = -1;
LAB_00130b90:
  if ((local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return __fd;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00130bcc  check_log_success  size=68

/* check_log_success(char*, long) */

ulong check_log_success(char *param_1,long param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (-1 < param_2) {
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


// ==== 00130c10  logdOpen  size=992

/* logdOpen(android_log_logger_list*, android_log_transport_context*) */

ulong logdOpen(android_log_logger_list *param_1,android_log_transport_context *param_2)

{
  android_log_transport_context *paVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  int __fd;
  ulong uVar14;
  int iVar15;
  char *pcVar16;
  android_log_logger_list *paVar17;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  void *local_1a0;
  _union_1457 local_90;
  code *pcStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(ulong *)(lVar5 + 0x28);
  if (param_1 == (android_log_logger_list *)0x0) {
    uVar14 = 0xffffffea;
  }
  else {
    paVar1 = param_2 + 0x10;
    uVar14 = *(ulong *)paVar1;
    if ((int)uVar14 < 1) {
      uStack_1a8 = 0;
      local_1a0 = (void *)0x0;
      local_1b0 = 0x7264676f6c0a;
      uVar10 = socket_local_client((string *)&local_1b0,5);
      if ((local_1b0 & 1) != 0) {
        operator_delete(local_1a0);
      }
      if ((int)uVar10 == 0) {
        uStack_1a8 = 0;
        local_1a0 = (void *)0x0;
        local_1b0 = 0x7264676f6c0a;
        uVar10 = socket_local_client((string *)&local_1b0,5);
        if ((local_1b0 & 1) != 0) {
          operator_delete(local_1a0);
        }
        close(0);
      }
      uVar14 = uVar10 & 0xffffffff;
      __fd = (int)uVar10;
      if (__fd < 1) {
        if (__fd == -1) {
          piVar12 = (int *)__errno();
          uVar8 = 0xffffffff;
          if (*piVar12 != 0) {
            uVar8 = -*piVar12;
          }
          uVar14 = (ulong)uVar8;
        }
      }
      else {
        pcVar16 = "stream";
        if ((*(uint *)(param_1 + 0x20) & 0x800) != 0) {
          pcVar16 = "dumpAndClose";
        }
        __strcpy_chk(&local_1b0,pcVar16,0x100);
        lVar11 = __strlen_chk(&local_1b0,0x100);
        *(undefined4 *)((long)&local_1b0 + lVar11) = 0x64696c20;
        *(undefined2 *)((long)&local_1b0 + lVar11 + 4) = 0x73;
        paVar17 = *(android_log_logger_list **)param_1;
        pcVar16 = (char *)((long)&local_1b0 + lVar11 + 5);
        uVar8 = ((int)&local_1b0 - (int)pcVar16) + 0x100;
        if (paVar17 != param_1) {
          uVar13 = 0x3d;
          do {
            if (*(android_log_logger_list **)(paVar17 + 0x10) != param_1) break;
            uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8,&DAT_0010a9b1,
                             uVar13,(ulong)*(uint *)(paVar17 + 0x18));
            paVar17 = *(android_log_logger_list **)paVar17;
            uVar9 = uVar6 ^ uVar8;
            if ((int)uVar8 <= (int)uVar6) {
              uVar9 = 0;
            }
            uVar9 = uVar9 ^ uVar8;
            uVar8 = uVar8 - uVar9;
            pcVar16 = pcVar16 + (int)uVar9;
            uVar13 = 0x2c;
          } while (paVar17 != param_1);
        }
        if (*(int *)(param_1 + 0x24) != 0) {
          uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," tail=%u");
          uVar9 = uVar6 ^ uVar8;
          if ((int)uVar8 <= (int)uVar6) {
            uVar9 = 0;
          }
          uVar9 = uVar9 ^ uVar8;
          uVar8 = uVar8 - uVar9;
          pcVar16 = pcVar16 + (int)uVar9;
        }
        uVar9 = *(uint *)(param_1 + 0x28);
        if ((uVar9 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
          if (((byte)param_1[0x23] >> 6 & 1) != 0) {
            uVar7 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," timeout=%u",
                             0x1c20);
            uVar6 = uVar7 ^ uVar8;
            uVar9 = *(uint *)(param_1 + 0x28);
            if ((int)uVar8 <= (int)uVar7) {
              uVar6 = 0;
            }
            uVar6 = uVar6 ^ uVar8;
            uVar8 = uVar8 - uVar6;
            pcVar16 = pcVar16 + (int)uVar6;
          }
          uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," start=%u.%09u",
                           (ulong)uVar9,(ulong)*(uint *)(param_1 + 0x2c));
          uVar9 = uVar6 ^ uVar8;
          if ((int)uVar8 <= (int)uVar6) {
            uVar9 = 0;
          }
          uVar9 = uVar9 ^ uVar8;
          uVar8 = uVar8 - uVar9;
          pcVar16 = pcVar16 + (int)uVar9;
        }
        if (*(int *)(param_1 + 0x30) != 0) {
          uVar6 = snprintf(pcVar16,0xffffffffffffffff,(char *)(long)(int)uVar8," pid=%u");
          uVar9 = uVar6 ^ uVar8;
          if ((int)uVar8 <= (int)uVar6) {
            uVar9 = 0;
          }
          pcVar16 = pcVar16 + (int)(uVar9 ^ uVar8);
        }
        if (((byte)param_1[0x21] >> 3 & 1) == 0) {
          uVar8 = 0;
        }
        else {
          local_90.sa_handler = (__sighandler_t)0x0;
          uStack_78 = 0;
          uStack_80 = 0;
          pcStack_88 = caught_signal;
          sigemptyset((sigset_t *)&uStack_80);
          sigaction(0xe,(sigaction *)&local_90,(sigaction *)&stack0xffffffffffffff50);
          uVar8 = alarm(0x1e);
        }
        uVar9 = __write_chk(uVar14,&local_1b0,(long)pcVar16 - (long)&local_1b0,0x100);
        piVar12 = (int *)__errno();
        iVar2 = *piVar12;
        iVar15 = iVar2;
        if (((byte)param_1[0x21] >> 3 & 1) != 0) {
          iVar15 = 0x6e;
          if (iVar2 != 4) {
            iVar15 = iVar2;
          }
          alarm(uVar8);
          sigaction(0xe,(sigaction *)&stack0xffffffffffffff50,(sigaction *)0x0);
        }
        if ((int)uVar9 < 1) {
          close(__fd);
          if ((uVar9 == 0xffffffff) && (iVar15 != 0)) {
            uVar14 = (ulong)(uint)-iVar15;
          }
          else {
            uVar8 = 0xfffffffb;
            if (uVar9 != 0) {
              uVar8 = uVar9;
            }
            uVar14 = (ulong)uVar8;
          }
        }
        else {
          do {
            iVar15 = *(int *)paVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(paVar1,0x10);
            if (bVar4) {
              *(int *)paVar1 = __fd;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((0 < iVar15) && (iVar15 != __fd)) {
            close(iVar15);
          }
        }
      }
    }
  }
  if (*(ulong *)(lVar5 + 0x28) == local_68) {
    return uVar14 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00130ff0  caught_signal  size=4

/* caught_signal(int) */

int caught_signal(int param_1)

{
  return param_1;
}


// ==== 00130ff4  logdAvailable  size=108

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffea;
  if ((param_1 != 7) && (param_1 - 0x10 < 0xe || param_1 < 8)) {
    if ((int)*(undefined8 *)(PTR_logdLoggerWrite_00138f70 + 0x20) < 0) {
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


// ==== 00131060  logdOpen  size=376

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* logdOpen() */

int logdOpen(void)

{
  char cVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  int __fd;
  int iVar5;
  int *piVar6;
  int iVar7;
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
  
  puVar3 = PTR_logdLoggerWrite_00138f70;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((int)*(undefined8 *)(PTR_logdLoggerWrite_00138f70 + 0x20) < 0) {
    do {
      __fd = socket(1,0x80802,0);
      if (__fd != -1) {
        if (-1 < __fd) {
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
          local_a8.sa_data[8] = s__dev_socket_logdw_0010a99f[8];
          local_a8.sa_data[9] = s__dev_socket_logdw_0010a99f[9];
          local_a8.sa_data[10] = s__dev_socket_logdw_0010a99f[10];
          local_a8.sa_data[0xb] = s__dev_socket_logdw_0010a99f[0xb];
          local_a8.sa_data[0xc] = s__dev_socket_logdw_0010a99f[0xc];
          local_a8.sa_data[0xd] = s__dev_socket_logdw_0010a99f[0xd];
          cStack_98 = s__dev_socket_logdw_0010a99f[0xe];
          cStack_97 = s__dev_socket_logdw_0010a99f[0xf];
          local_a8.sa_data[0] = s__dev_socket_logdw_0010a99f[0];
          local_a8.sa_data[1] = s__dev_socket_logdw_0010a99f[1];
          local_a8.sa_data[2] = s__dev_socket_logdw_0010a99f[2];
          local_a8.sa_data[3] = s__dev_socket_logdw_0010a99f[3];
          local_a8.sa_data[4] = s__dev_socket_logdw_0010a99f[4];
          local_a8.sa_data[5] = s__dev_socket_logdw_0010a99f[5];
          local_a8.sa_data[6] = s__dev_socket_logdw_0010a99f[6];
          local_a8.sa_data[7] = s__dev_socket_logdw_0010a99f[7];
          goto LAB_0013110c;
        }
        piVar6 = (int *)__errno();
        break;
      }
      piVar6 = (int *)__errno();
    } while (*piVar6 == 4);
    iVar7 = -*piVar6;
  }
  else {
    iVar7 = 0;
  }
  goto LAB_001311ac;
LAB_0013110c:
  iVar5 = connect(__fd,&local_a8,0x6e);
  if (iVar5 == -1) goto code_r0x00131124;
  if (-1 < iVar5) {
    piVar6 = (int *)(puVar3 + 0x20);
    do {
      iVar5 = *piVar6;
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = __fd;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    iVar7 = 0;
    if ((iVar5 < 0) || (bVar4 = iVar5 == __fd, __fd = iVar5, bVar4)) goto LAB_001311ac;
    goto LAB_001311a8;
  }
  piVar6 = (int *)__errno();
  goto LAB_00131174;
code_r0x00131124:
  piVar6 = (int *)__errno();
  if (*piVar6 != 4) goto LAB_00131174;
  goto LAB_0013110c;
LAB_00131174:
  iVar5 = *piVar6;
  iVar7 = -iVar5;
  if (((iVar5 == 0x6f) || (iVar5 == 2)) || (iVar5 == 0x6b)) {
    piVar6 = (int *)(puVar3 + 0x20);
    do {
      cVar1 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar7;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
LAB_001311a8:
  close(__fd);
LAB_001311ac:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar7;
}


// ==== 001311d8  logdClose  size=40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* logdClose() */

int logdClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_logdLoggerWrite_00138f70 + 0x20);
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


// ==== 00131200  logdWrite  size=948

/* logdWrite(log_id, timespec*, iovec*, unsigned long) */

ulong logdWrite(int param_1,undefined8 *param_2,long param_3,long param_4)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  __uid_t _Var6;
  int iVar7;
  int iVar8;
  ssize_t sVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  iovec *__iovec;
  ulong uVar16;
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
  lVar15 = uVar17 * -0x10;
  __iovec = (iovec *)(auStack_90 + lVar15);
  local_75 = 0;
  iVar8 = (int)*(undefined8 *)(PTR_logdLoggerWrite_00138f70 + 0x20);
  uVar16 = (ulong)iVar8;
  if ((((iVar8 < 0) && (iVar8 != -0x6f)) && (iVar8 != -2)) && (iVar8 != -0x6b)) {
    uVar16 = 0xfffffff7;
  }
  else {
    _Var6 = getuid();
    if (_Var6 == 0x40c) {
      uVar16 = 0;
    }
    else {
      local_78._1_2_ = gettid();
      uVar19 = param_2[1];
      uVar18 = *param_2;
      __iovec->iov_base = local_78;
      *(undefined8 *)(auStack_90 + lVar15 + 8) = 0xb;
      local_75 = CONCAT44((int)uVar19,(int)uVar18);
      if (-1 < iVar8) {
        do {
          iVar5 = DAT_0013b3c0;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x13b3c0,0x10);
          if (bVar2) {
            DAT_0013b3c0 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar5 != 0) {
          auStack_90[0xc] = 0;
          stack0xffffffffffffff7d = iVar5;
          local_78[0] = 6;
          auStack_90._8_4_ = 0x3ee;
          *(undefined1 **)(local_78 + lVar15 + -8) = auStack_90 + 8;
          *(undefined8 *)(local_78 + lVar15) = 9;
          do {
            sVar9 = writev(iVar8,__iovec,2);
            if (sVar9 != -1) {
              if (sVar9 == 0x14) goto LAB_00131348;
              break;
            }
            piVar10 = (int *)__errno();
          } while (*piVar10 == 4);
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x13b3c0,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_0013b3c0 = DAT_0013b3c0 + iVar5;
            }
          } while (cVar1 != '\0');
        }
LAB_00131348:
        do {
          iVar5 = DAT_0013b3bc;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(0x13b3bc,0x10);
          if (bVar2) {
            DAT_0013b3bc = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if ((iVar5 != 0) && (iVar7 = __android_log_is_loggable_len(4,"liblog",6,2), iVar7 != 0)) {
          local_78[0] = 2;
          auStack_90[0xc] = 0;
          stack0xffffffffffffff7d = iVar5;
          auStack_90._8_4_ = 0x3ee;
          *(undefined1 **)(local_78 + lVar15 + -8) = auStack_90 + 8;
          *(undefined8 *)(local_78 + lVar15) = 9;
          do {
            sVar9 = writev(iVar8,__iovec,2);
            if (sVar9 != -1) {
              if (sVar9 == 0x14) goto LAB_001313dc;
              break;
            }
            piVar10 = (int *)__errno();
          } while (*piVar10 == 4);
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x13b3bc,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_0013b3bc = DAT_0013b3bc + iVar5;
            }
          } while (cVar1 != '\0');
        }
      }
LAB_001313dc:
      puVar4 = PTR_logdLoggerWrite_00138f70;
      local_78[0] = (undefined1)param_1;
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
      if (-1 < iVar8) {
        do {
          uVar16 = writev(iVar8,__iovec,(int)uVar17);
          if (uVar16 != 0xffffffffffffffff) {
            if (-1 < (long)uVar16) goto LAB_0013149c;
            piVar10 = (int *)__errno();
            break;
          }
          piVar10 = (int *)__errno();
        } while (*piVar10 == 4);
        uVar16 = -(long)*piVar10;
      }
LAB_0013149c:
      if (((uVar16 == 0xffffffffffffff91) || (uVar16 == 0xfffffffffffffffe)) ||
         (uVar16 == 0xffffffffffffff95)) {
        iVar8 = __android_log_trylock();
        if (iVar8 != 0) goto LAB_0013157c;
        piVar10 = (int *)(puVar4 + 0x20);
        do {
          iVar8 = *piVar10;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar2) {
            *piVar10 = (int)uVar16;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (-1 < iVar8) {
          close(iVar8);
        }
        uVar12 = logdOpen();
        uVar16 = uVar12 & 0xffffffff;
        __android_log_unlock();
        if ((int)uVar12 < 0) goto LAB_0013157c;
        do {
          uVar16 = writev((int)*(undefined8 *)(puVar4 + 0x20),__iovec,(int)uVar17);
          if (uVar16 != 0xffffffffffffffff) {
            if (-1 < (long)uVar16) goto LAB_00131528;
            piVar10 = (int *)__errno();
            break;
          }
          piVar10 = (int *)__errno();
        } while (*piVar10 == 4);
        uVar16 = -(long)*piVar10;
      }
LAB_00131528:
      if ((long)uVar16 < 0xc) {
        if (uVar16 == 0xfffffffffffffff5) {
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x13b3bc,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_0013b3bc = DAT_0013b3bc + 1;
            }
          } while (cVar1 != '\0');
          if (param_1 == 6) {
            do {
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(0x13b3c0,0x10);
              if (bVar2) {
                cVar1 = ExclusiveMonitorsStatus();
                DAT_0013b3c0 = DAT_0013b3c0 + 1;
              }
            } while (cVar1 != '\0');
          }
          uVar16 = 0xfffffffffffffff5;
        }
      }
      else {
        uVar16 = uVar16 - 0xb;
      }
    }
  }
LAB_0013157c:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar16 & 0xffffffff;
}


// ==== 001315b4  getInterfaceDescriptor  size=12

/* oculus::internal::IXrspBroker::getInterfaceDescriptor() const */

undefined * oculus::internal::IXrspBroker::getInterfaceDescriptor(void)

{
  return PTR_descriptor_00138f10;
}


// ==== 001315c0  ~unique_ptr  size=32

/* std::unique_ptr<oculus::internal::IAui4AManager,
   std::default_delete<oculus::internal::IAui4AManager> >::~unique_ptr() */

void __thiscall
std::
unique_ptr<oculus::internal::IAui4AManager,std::default_delete<oculus::internal::IAui4AManager>>::
~unique_ptr(unique_ptr<oculus::internal::IAui4AManager,std::default_delete<oculus::internal::IAui4AManager>>
            *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  *(undefined8 *)this = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001315d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 001315e0  IXrspBroker  size=60

/* oculus::internal::IXrspBroker::IXrspBroker() */

void __thiscall oculus::internal::IXrspBroker::IXrspBroker(IXrspBroker *this)

{
  long *in_x1;
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[3];
  return;
}


// ==== 0013161c  ~IXrspBroker  size=8

/* oculus::internal::IXrspBroker::~IXrspBroker() */

void __thiscall oculus::internal::IXrspBroker::~IXrspBroker(IXrspBroker *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 00131624  onTransact  size=1844

/* oculus::internal::BnXrspBroker::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnXrspBroker::onTransact
              (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  code *pcVar5;
  undefined1 local_6c;
  String16 local_68 [8];
  int local_60 [2];
  String8 aSStack_58 [8];
  long *local_50;
  long local_48;
  
  plVar3 = (long *)(ulong)param_1;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  switch((int)param_2) {
  case 1:
    local_50 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) break;
    iVar2 = FUN_00131d58(param_3,&local_50);
    if (iVar2 == 0) {
      pcVar5 = *(code **)(*plVar3 + 0x20);
LAB_00131c48:
      (*pcVar5)(local_60,plVar3,&local_50,local_68);
      iVar2 = android::binder::Status::writeToParcel((Parcel *)local_60);
      if (iVar2 == 0) {
        if (local_60[0] == 0) {
          iVar2 = android::Parcel::writeBool(SUB41(param_4,0));
        }
        else {
          iVar2 = 0;
        }
      }
LAB_00131c80:
      android::String8::~String8(aSStack_58);
    }
LAB_00131c88:
    if (local_50 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_50 + *(long *)(*local_50 + -0x18)));
    }
    goto LAB_00131cd0;
  case 2:
    local_50 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) != 0) {
      iVar2 = FUN_00131d58(param_3,&local_50);
      if (iVar2 == 0) {
        pcVar5 = *(code **)(*plVar3 + 0x28);
LAB_00131b8c:
        (*pcVar5)(local_60,plVar3,&local_50);
        iVar2 = android::binder::Status::writeToParcel((Parcel *)local_60);
        goto LAB_00131c80;
      }
      goto LAB_00131c88;
    }
    break;
  case 3:
    local_50 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) != 0) {
      iVar2 = FUN_00131e18(param_3,&local_50);
      if (iVar2 == 0) {
        pcVar5 = *(code **)(*plVar3 + 0x30);
        goto LAB_00131c48;
      }
      goto LAB_00131c88;
    }
    break;
  case 4:
    local_50 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) != 0) {
      iVar2 = FUN_00131e18(param_3,&local_50);
      if (iVar2 == 0) {
        pcVar5 = *(code **)(*plVar3 + 0x38);
        goto LAB_00131b8c;
      }
      goto LAB_00131c88;
    }
    break;
  case 5:
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) break;
    pcVar5 = *(code **)(*plVar3 + 0x40);
LAB_00131960:
    (*pcVar5)(local_60,plVar3,&local_50);
    iVar2 = android::binder::Status::writeToParcel((Parcel *)local_60);
    if (iVar2 == 0) {
      if (local_60[0] == 0) {
        iVar2 = android::Parcel::writeInt32(param_4);
      }
      else {
LAB_00131b54:
        iVar2 = 0;
      }
    }
LAB_00131bec:
    android::String8::~String8(aSStack_58);
    goto LAB_00131cd0;
  case 6:
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) != 0) {
      pcVar5 = *(code **)(*plVar3 + 0x48);
      goto LAB_00131960;
    }
    break;
  case 7:
    android::String16::String16((String16 *)&local_50);
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) != 0) {
      pcVar5 = *(code **)(*plVar3 + 0x50);
      goto LAB_00131a2c;
    }
LAB_00131a64:
    iVar2 = -0x7fffffff;
    goto LAB_00131cc8;
  case 8:
    android::String16::String16((String16 *)&local_50);
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_00131a64;
    pcVar5 = *(code **)(*plVar3 + 0x58);
    goto LAB_00131a2c;
  case 9:
    android::String16::String16((String16 *)&local_50);
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_00131a64;
    pcVar5 = *(code **)(*plVar3 + 0x60);
    goto LAB_00131a2c;
  case 10:
    android::String16::String16((String16 *)&local_50);
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_00131a64;
    pcVar5 = *(code **)(*plVar3 + 0x68);
    goto LAB_00131a2c;
  case 0xb:
    android::String16::String16((String16 *)&local_50);
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_00131a64;
    pcVar5 = *(code **)(*plVar3 + 0x70);
    goto LAB_00131a2c;
  case 0xc:
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) != 0) {
      pcVar5 = *(code **)(*plVar3 + 0x78);
      goto LAB_00131960;
    }
    break;
  case 0xd:
    android::String16::String16((String16 *)&local_50);
    android::String16::String16(local_68);
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) {
LAB_00131afc:
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readString16((String16 *)param_3);
      if (((iVar2 == 0) && (iVar2 = android::Parcel::readString16((String16 *)param_3), iVar2 == 0))
         && (iVar2 = android::Parcel::readBool((bool *)param_3), iVar2 == 0)) {
        pcVar5 = *(code **)(*plVar3 + 0x80);
LAB_00131ad4:
        (*pcVar5)(local_60,plVar3,&local_50,local_68,local_6c);
LAB_00131aec:
        android::String8::~String8(aSStack_58);
        iVar2 = 0;
      }
    }
    goto LAB_00131b00;
  case 0xe:
    android::String16::String16((String16 *)&local_50);
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_00131a64;
    pcVar5 = *(code **)(*plVar3 + 0x88);
LAB_00131a2c:
    (*pcVar5)(local_60,plVar3,&local_50);
    iVar2 = android::binder::Status::writeToParcel((Parcel *)local_60);
    if (iVar2 == 0) {
      if (local_60[0] == 0) {
        iVar2 = android::Parcel::writeString16((String16 *)(ulong)param_4);
      }
      else {
        iVar2 = 0;
      }
    }
    android::String8::~String8(aSStack_58);
LAB_00131cc8:
    android::String16::~String16((String16 *)&local_50);
    goto LAB_00131cd0;
  case 0xf:
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) != 0) {
      (**(code **)(*plVar3 + 0x90))(local_60,plVar3);
      android::String8::~String8(aSStack_58);
      iVar2 = 0;
      goto LAB_00131d08;
    }
    goto LAB_00131bf8;
  case 0x10:
    android::String16::String16((String16 *)&local_50);
    android::String16::String16(local_68);
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_00131afc;
    iVar2 = android::Parcel::readBool((bool *)param_3);
    if (((iVar2 == 0) && (iVar2 = android::Parcel::readString16((String16 *)param_3), iVar2 == 0))
       && (iVar2 = android::Parcel::readString16((String16 *)param_3), iVar2 == 0)) {
      (**(code **)(*plVar3 + 0x98))(local_60,plVar3,local_6c,&local_50,local_68);
      goto LAB_00131aec;
    }
    goto LAB_00131b00;
  case 0x11:
    android::String16::String16((String16 *)&local_50);
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_00131a64;
    iVar2 = android::Parcel::readString16((String16 *)param_3);
    if (iVar2 == 0) {
      (**(code **)(*plVar3 + 0xa0))(local_60,plVar3,&local_50);
      android::String8::~String8(aSStack_58);
      iVar2 = 0;
    }
    goto LAB_00131cc8;
  case 0x12:
    android::String16::String16((String16 *)&local_50);
    android::String16::String16(local_68);
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_00131afc;
    iVar2 = android::Parcel::readString16((String16 *)param_3);
    if (((iVar2 == 0) && (iVar2 = android::Parcel::readString16((String16 *)param_3), iVar2 == 0))
       && (iVar2 = android::Parcel::readBool((bool *)param_3), iVar2 == 0)) {
      pcVar5 = *(code **)(*plVar3 + 0xa8);
      goto LAB_00131ad4;
    }
LAB_00131b00:
    android::String16::~String16(local_68);
    goto LAB_00131cc8;
  case 0x13:
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) != 0) {
      (**(code **)(*plVar3 + 0xb0))(local_60,plVar3,&local_50);
      iVar2 = android::binder::Status::writeToParcel((Parcel *)local_60);
      if (iVar2 == 0) {
        if (local_60[0] != 0) goto LAB_00131b54;
        iVar2 = android::Parcel::writeInt64((long)(ulong)param_4);
      }
      goto LAB_00131bec;
    }
    break;
  case 0x14:
    local_50 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) != 0) {
      iVar2 = FUN_00131ed8(param_3,&local_50);
      if (iVar2 == 0) {
        pcVar5 = *(code **)(*plVar3 + 0xb8);
        goto LAB_00131c48;
      }
      goto LAB_00131c88;
    }
    break;
  case 0x15:
    local_50 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) != 0) {
      iVar2 = FUN_00131ed8(param_3,&local_50);
      if (iVar2 == 0) {
        pcVar5 = *(code **)(*plVar3 + 0xc0);
        goto LAB_00131b8c;
      }
      goto LAB_00131c88;
    }
    break;
  case 0x16:
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) != 0) {
      (**(code **)(*plVar3 + 200))(local_60,plVar3);
      iVar2 = android::binder::Status::writeToParcel((Parcel *)local_60);
      goto LAB_00131bec;
    }
LAB_00131bf8:
    iVar2 = -0x7fffffff;
    goto LAB_00131d08;
  default:
    iVar2 = android::BBinder::onTransact(param_1 + 8,param_2,param_3,param_4);
    goto LAB_00131cd0;
  }
  iVar2 = -0x7fffffff;
LAB_00131cd0:
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel((Parcel *)local_60);
    android::String8::~String8(aSStack_58);
  }
LAB_00131d08:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00131d58  FUN_00131d58  size=192

ulong FUN_00131d58(sp *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)0x0;
  auVar3 = android::Parcel::readStrongBinder(param_1);
  uVar2 = auVar3._0_8_ & 0xffffffff;
  if (auVar3._0_4_ == 0) {
    oculus::internal::IXrspStreamingClient::asInterface
              ((IXrspStreamingClient *)&local_40,auVar3._8_8_);
    FUN_00131fa0(param_2,&local_48);
    if (local_48 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
    }
    if (*param_2 == 0) {
      uVar2 = 0x80000000;
    }
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00131e18  FUN_00131e18  size=192

ulong FUN_00131e18(sp *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)0x0;
  auVar3 = android::Parcel::readStrongBinder(param_1);
  uVar2 = auVar3._0_8_ & 0xffffffff;
  if (auVar3._0_4_ == 0) {
    oculus::internal::IXrspStateObserver::asInterface((IXrspStateObserver *)&local_40,auVar3._8_8_);
    FUN_00131fa0(param_2,&local_48);
    if (local_48 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
    }
    if (*param_2 == 0) {
      uVar2 = 0x80000000;
    }
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00131ed8  FUN_00131ed8  size=192

ulong FUN_00131ed8(sp *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)0x0;
  auVar3 = android::Parcel::readStrongBinder(param_1);
  uVar2 = auVar3._0_8_ & 0xffffffff;
  if (auVar3._0_4_ == 0) {
    oculus::internal::IXrspStreamingHost::asInterface((IXrspStreamingHost *)&local_40,auVar3._8_8_);
    FUN_00131fa0(param_2,&local_48);
    if (local_48 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
    }
    if (*param_2 == 0) {
      uVar2 = 0x80000000;
    }
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00131f98  onTransact  size=8

/* non-virtual thunk to oculus::internal::BnXrspBroker::onTransact(unsigned int, android::Parcel
   const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnXrspBroker::onTransact
          (BnXrspBroker *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((int)this - 8,(Parcel *)(ulong)param_1,param_2,(uint)param_3);
  return;
}


// ==== 00131fa0  FUN_00131fa0  size=100

undefined8 * FUN_00131fa0(undefined8 *param_1,undefined8 *param_2)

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


// ==== 00132004  _GLOBAL__sub_I_IXrspBroker.cpp  size=100

void _GLOBAL__sub_I_IXrspBroker_cpp(void)

{
  __cxa_atexit(PTR__String16_00138f98,&PTR_u_oculus_internal_IXrspBroker_0013ad48,&DAT_0013af10);
  __cxa_atexit(PTR__String16_00138f28,PTR_descriptor_00138f10,&DAT_0013af10);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IAui4AManager,std::default_delete<oculus::internal::IAui4AManager>>
               ::~unique_ptr,PTR_DAT_00138fa0,&DAT_0013af10);
  return;
}


// ==== 00132068  getInterfaceDescriptor  size=12

/* oculus::internal::IXrspStateObserver::getInterfaceDescriptor() const */

undefined * oculus::internal::IXrspStateObserver::getInterfaceDescriptor(void)

{
  return PTR_descriptor_00138fa8;
}


// ==== 00132074  asInterface  size=196

/* oculus::internal::IXrspStateObserver::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::IXrspStateObserver::asInterface(IXrspStateObserver *this,sp *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  BpXrspStateObserver *this_00;
  long *in_x8;
  undefined1 auVar3 [16];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00138fa8);
    auVar3 = FUN_00132138();
    if (local_40 != (long *)0x0) {
      auVar3 = android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    param_1 = auVar3._8_8_;
    puVar2 = auVar3._0_8_;
    if (*in_x8 == 0) {
      this_00 = (BpXrspStateObserver *)operator_new(0x38);
      BpXrspStateObserver::BpXrspStateObserver(this_00,(sp *)this);
      auVar3 = FUN_00132138();
      param_1 = auVar3._8_8_;
      puVar2 = auVar3._0_8_;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2,param_1);
}


// ==== 00132138  FUN_00132138  size=116

long * FUN_00132138(long *param_1,long *param_2)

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


// ==== 001321ac  BpXrspStateObserver  size=144

/* oculus::internal::BpXrspStateObserver::BpXrspStateObserver(android::sp<android::IBinder> const&)
    */

void __thiscall
oculus::internal::BpXrspStateObserver::BpXrspStateObserver(BpXrspStateObserver *this,sp *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_00138fb0;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_00138fb8 + 0x80;
  *(undefined **)this = PTR_construction_vtable_00138fb8 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_00138fc0 + 0x18;
  puVar2 = PTR_vtable_00138fc0 + 0x60;
  *(undefined **)(this + 0x28) = PTR_vtable_00138fc0 + 0xc0;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0013223c  onStateChanged  size=388

/* oculus::internal::BpXrspStateObserver::onStateChanged(int, int, int) */

void oculus::internal::BpXrspStateObserver::onStateChanged(int param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined4 in_w3;
  undefined8 *in_x8;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  plVar4 = (long *)(ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*plVar4 + 0x18))(plVar4);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    iVar2 = (int)&stack0xffffffffffffffb0;
    iVar3 = android::Parcel::writeInt32(iVar2 + -0x80);
    if ((((iVar3 == 0) && (iVar3 = android::Parcel::writeInt32(iVar2 + -0x80), iVar3 == 0)) &&
        (iVar2 = android::Parcel::writeInt32(iVar2 + -0x80), iVar2 == 0)) &&
       ((iVar2 = (**(code **)(*(long *)plVar4[2] + 0x28))
                           ((long *)plVar4[2],1,aPStack_d0,aPStack_148,1), iVar2 == -0x4a &&
        (plVar4 = *(long **)PTR_DAT_00138fc8, plVar4 != (long *)0x0)))) {
      (**(code **)(*plVar4 + 0x20))(plVar4,param_2,param_3,in_w3);
      goto LAB_00132358;
    }
  }
  android::binder::Status::setFromStatusT((int)&local_158);
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
LAB_00132358:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001323c0  onPairingStateChange  size=452

/* oculus::internal::BpXrspStateObserver::onPairingStateChange(android::String16 const&,
   android::String16 const&, android::String16 const&, int, int) */

void oculus::internal::BpXrspStateObserver::onPairingStateChange
               (String16 *param_1,String16 *param_2,String16 *param_3,int param_4,int param_5)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined4 in_w5;
  undefined8 *in_x8;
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
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_e0);
  if ((((iVar2 == 0) && (iVar2 = android::Parcel::writeString16((String16 *)aPStack_e0), iVar2 == 0)
       ) && (iVar2 = android::Parcel::writeString16((String16 *)aPStack_e0), iVar2 == 0)) &&
     (iVar2 = android::Parcel::writeString16((String16 *)aPStack_e0), iVar2 == 0)) {
    iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffa0 + -0x80);
    if (((iVar2 == 0) &&
        (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffa0 + -0x80), iVar2 == 0)) &&
       ((iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                           (*(long **)(param_1 + 0x10),2,aPStack_e0,aPStack_158,1), iVar2 == -0x4a
        && (plVar3 = *(long **)PTR_DAT_00138fc8, plVar3 != (long *)0x0)))) {
      (**(code **)(*plVar3 + 0x28))(plVar3,param_2,param_3,param_4,param_5,in_w5);
      goto LAB_00132510;
    }
  }
  android::binder::Status::setFromStatusT((int)&local_168);
  *in_x8 = local_168;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_160);
LAB_00132510:
  android::String8::~String8(aSStack_160);
  android::Parcel::~Parcel(aPStack_158);
  android::Parcel::~Parcel(aPStack_e0);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00132584  onAsBinder  size=8

/* android::BpInterface<oculus::internal::IAui4AManager>::onAsBinder() */

undefined8 __thiscall
android::BpInterface<oculus::internal::IAui4AManager>::onAsBinder
          (BpInterface<oculus::internal::IAui4AManager> *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 0013258c  ~BpXrspStateObserver  size=64

/* oculus::internal::BpXrspStateObserver::~BpXrspStateObserver() */

void __thiscall
oculus::internal::BpXrspStateObserver::~BpXrspStateObserver(BpXrspStateObserver *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 001325cc  ~BpXrspStateObserver  size=36

/* oculus::internal::BpXrspStateObserver::~BpXrspStateObserver() */

void __thiscall
oculus::internal::BpXrspStateObserver::~BpXrspStateObserver(BpXrspStateObserver *this)

{
  ~BpXrspStateObserver(this);
  operator_delete(this);
  return;
}


// ==== 001325f0  ~BpXrspStateObserver  size=8

/* non-virtual thunk to oculus::internal::BpXrspStateObserver::~BpXrspStateObserver() */

void __thiscall
oculus::internal::BpXrspStateObserver::~BpXrspStateObserver(BpXrspStateObserver *this)

{
  ~BpXrspStateObserver(this + -8);
  return;
}


// ==== 001325f8  ~BpXrspStateObserver  size=40

/* non-virtual thunk to oculus::internal::BpXrspStateObserver::~BpXrspStateObserver() */

void __thiscall
oculus::internal::BpXrspStateObserver::~BpXrspStateObserver(BpXrspStateObserver *this)

{
  ~BpXrspStateObserver(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 00132620  ~BpXrspStateObserver  size=16

/* virtual thunk to oculus::internal::BpXrspStateObserver::~BpXrspStateObserver() */

void __thiscall
oculus::internal::BpXrspStateObserver::~BpXrspStateObserver(BpXrspStateObserver *this)

{
  ~BpXrspStateObserver(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00132630  ~BpXrspStateObserver  size=48

/* virtual thunk to oculus::internal::BpXrspStateObserver::~BpXrspStateObserver() */

void __thiscall
oculus::internal::BpXrspStateObserver::~BpXrspStateObserver(BpXrspStateObserver *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpXrspStateObserver(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 00132660  _GLOBAL__sub_I_IXrspStateObserver.cpp  size=100

void _GLOBAL__sub_I_IXrspStateObserver_cpp(void)

{
  __cxa_atexit(PTR__String16_00138f98,&PTR_u_oculus_internal_IXrspStateObserv_0013ad98,&DAT_0013af10
              );
  __cxa_atexit(PTR__String16_00138f28,PTR_descriptor_00138fa8,&DAT_0013af10);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IAui4AManager,std::default_delete<oculus::internal::IAui4AManager>>
               ::~unique_ptr,PTR_DAT_00138fc8,&DAT_0013af10);
  return;
}


// ==== 001326c4  getInterfaceDescriptor  size=12

/* oculus::internal::IXrspStreamingClient::getInterfaceDescriptor() const */

undefined * oculus::internal::IXrspStreamingClient::getInterfaceDescriptor(void)

{
  return PTR_descriptor_00138fd0;
}


// ==== 001326d0  asInterface  size=196

/* oculus::internal::IXrspStreamingClient::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::IXrspStreamingClient::asInterface(IXrspStreamingClient *this,sp *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  BpXrspStreamingClient *this_00;
  long *in_x8;
  undefined1 auVar3 [16];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00138fd0);
    auVar3 = FUN_00132138();
    if (local_40 != (long *)0x0) {
      auVar3 = android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    param_1 = auVar3._8_8_;
    puVar2 = auVar3._0_8_;
    if (*in_x8 == 0) {
      this_00 = (BpXrspStreamingClient *)operator_new(0x38);
      BpXrspStreamingClient::BpXrspStreamingClient(this_00,(sp *)this);
      auVar3 = FUN_00132138();
      param_1 = auVar3._8_8_;
      puVar2 = auVar3._0_8_;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2,param_1);
}


// ==== 00132794  BpXrspStreamingClient  size=144

/* oculus::internal::BpXrspStreamingClient::BpXrspStreamingClient(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpXrspStreamingClient::BpXrspStreamingClient
          (BpXrspStreamingClient *this,sp *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_00138fd8;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_00138fe0 + 0x88;
  *(undefined **)this = PTR_construction_vtable_00138fe0 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_00138fe8 + 0x18;
  puVar2 = PTR_vtable_00138fe8 + 0x68;
  *(undefined **)(this + 0x28) = PTR_vtable_00138fe8 + 200;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00132824  onSessionStarted  size=360

/* oculus::internal::BpXrspStreamingClient::onSessionStarted(android::os::ParcelFileDescriptor
   const&, android::os::ParcelFileDescriptor const&) */

void oculus::internal::BpXrspStreamingClient::onSessionStarted
               (ParcelFileDescriptor *param_1,ParcelFileDescriptor *param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *in_x8;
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
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if ((((iVar2 == 0) &&
       (iVar2 = android::Parcel::writeParcelable((Parcelable *)aPStack_d0), iVar2 == 0)) &&
      (iVar2 = android::Parcel::writeParcelable((Parcelable *)aPStack_d0), iVar2 == 0)) &&
     ((iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                         (*(long **)(param_1 + 0x10),1,aPStack_d0,aPStack_148,1), iVar2 == -0x4a &&
      (plVar3 = *(long **)PTR_DAT_00138ff0, plVar3 != (long *)0x0)))) {
    (**(code **)(*plVar3 + 0x20))(plVar3,param_2);
  }
  else {
    android::binder::Status::setFromStatusT((int)&local_158);
    *in_x8 = local_158;
    android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
  }
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0013298c  onTCPSessionStarted  size=324

/* oculus::internal::BpXrspStreamingClient::onTCPSessionStarted(android::String16 const&) */

void oculus::internal::BpXrspStreamingClient::onTCPSessionStarted(String16 *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *in_x8;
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
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if ((((iVar2 == 0) && (iVar2 = android::Parcel::writeString16((String16 *)aPStack_c0), iVar2 == 0)
       ) && (iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                               (*(long **)(param_1 + 0x10),2,aPStack_c0,aPStack_138,1),
            iVar2 == -0x4a)) && (*(long **)PTR_DAT_00138ff0 != (long *)0x0)) {
    (**(code **)(**(long **)PTR_DAT_00138ff0 + 0x28))();
  }
  else {
    android::binder::Status::setFromStatusT((int)&local_148);
    *in_x8 = local_148;
    android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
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


// ==== 00132ad0  onSessionStopped  size=324

/* oculus::internal::BpXrspStreamingClient::onSessionStopped(int) */

void oculus::internal::BpXrspStreamingClient::onSessionStopped(int param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined4 in_w1;
  undefined8 *in_x8;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  plVar3 = (long *)(ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*plVar3 + 0x18))(plVar3);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if ((((iVar2 == 0) &&
       (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffc0 + -0x80), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*(long *)plVar3[2] + 0x28))
                         ((long *)plVar3[2],3,aPStack_c0,aPStack_138,1), iVar2 == -0x4a)) &&
     (plVar3 = *(long **)PTR_DAT_00138ff0, plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 0x30))(plVar3,in_w1);
  }
  else {
    android::binder::Status::setFromStatusT((int)&local_148);
    *in_x8 = local_148;
    android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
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


// ==== 00132c14  ~BpXrspStreamingClient  size=64

/* oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient() */

void __thiscall
oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient(BpXrspStreamingClient *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 00132c54  ~BpXrspStreamingClient  size=36

/* oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient() */

void __thiscall
oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient(BpXrspStreamingClient *this)

{
  ~BpXrspStreamingClient(this);
  operator_delete(this);
  return;
}


// ==== 00132c78  ~BpXrspStreamingClient  size=8

/* non-virtual thunk to oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient() */

void __thiscall
oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient(BpXrspStreamingClient *this)

{
  ~BpXrspStreamingClient(this + -8);
  return;
}


// ==== 00132c80  ~BpXrspStreamingClient  size=40

/* non-virtual thunk to oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient() */

void __thiscall
oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient(BpXrspStreamingClient *this)

{
  ~BpXrspStreamingClient(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 00132ca8  ~BpXrspStreamingClient  size=16

/* virtual thunk to oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient() */

void __thiscall
oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient(BpXrspStreamingClient *this)

{
  ~BpXrspStreamingClient(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00132cb8  ~BpXrspStreamingClient  size=48

/* virtual thunk to oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient() */

void __thiscall
oculus::internal::BpXrspStreamingClient::~BpXrspStreamingClient(BpXrspStreamingClient *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpXrspStreamingClient(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 00132ce8  _GLOBAL__sub_I_IXrspStreamingClient.cpp  size=100

void _GLOBAL__sub_I_IXrspStreamingClient_cpp(void)

{
  __cxa_atexit(PTR__String16_00138f98,&PTR_u_oculus_internal_IXrspStreamingCl_0013adf8,&DAT_0013af10
              );
  __cxa_atexit(PTR__String16_00138f28,PTR_descriptor_00138fd0,&DAT_0013af10);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IAui4AManager,std::default_delete<oculus::internal::IAui4AManager>>
               ::~unique_ptr,PTR_DAT_00138ff0,&DAT_0013af10);
  return;
}


// ==== 00132d4c  getInterfaceDescriptor  size=12

/* oculus::internal::IXrspStreamingHost::getInterfaceDescriptor() const */

undefined * oculus::internal::IXrspStreamingHost::getInterfaceDescriptor(void)

{
  return PTR_descriptor_00138ff8;
}


// ==== 00132d58  asInterface  size=196

/* oculus::internal::IXrspStreamingHost::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::IXrspStreamingHost::asInterface(IXrspStreamingHost *this,sp *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  BpXrspStreamingHost *this_00;
  long *in_x8;
  undefined1 auVar3 [16];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00138ff8);
    auVar3 = FUN_00132138();
    if (local_40 != (long *)0x0) {
      auVar3 = android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    param_1 = auVar3._8_8_;
    puVar2 = auVar3._0_8_;
    if (*in_x8 == 0) {
      this_00 = (BpXrspStreamingHost *)operator_new(0x38);
      BpXrspStreamingHost::BpXrspStreamingHost(this_00,(sp *)this);
      auVar3 = FUN_00132138();
      param_1 = auVar3._8_8_;
      puVar2 = auVar3._0_8_;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2,param_1);
}


// ==== 00132e1c  BpXrspStreamingHost  size=144

/* oculus::internal::BpXrspStreamingHost::BpXrspStreamingHost(android::sp<android::IBinder> const&)
    */

void __thiscall
oculus::internal::BpXrspStreamingHost::BpXrspStreamingHost(BpXrspStreamingHost *this,sp *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_00139000;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_00139008 + 0x80;
  *(undefined **)this = PTR_construction_vtable_00139008 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_00139010 + 0x18;
  puVar2 = PTR_vtable_00139010 + 0x60;
  *(undefined **)(this + 0x28) = PTR_vtable_00139010 + 0xc0;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00132eac  onSessionStarted  size=452

/* oculus::internal::BpXrspStreamingHost::onSessionStarted(int, int, int, int, int) */

void oculus::internal::BpXrspStreamingHost::onSessionStarted
               (int param_1,int param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined4 in_w5;
  undefined8 *in_x8;
  undefined8 local_168;
  String8 aSStack_160 [8];
  Parcel aPStack_158 [120];
  Parcel aPStack_e0 [120];
  long local_68;
  
  plVar4 = (long *)(ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_e0);
  android::Parcel::Parcel(aPStack_158);
  local_168 = 0;
  android::String8::String8(aSStack_160);
  (**(code **)(*plVar4 + 0x18))(plVar4);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_e0);
  if (iVar2 == 0) {
    iVar2 = (int)&stack0xffffffffffffffa0;
    iVar3 = android::Parcel::writeInt32(iVar2 + -0x80);
    if ((((iVar3 == 0) && (iVar3 = android::Parcel::writeInt32(iVar2 + -0x80), iVar3 == 0)) &&
        (iVar3 = android::Parcel::writeInt32(iVar2 + -0x80), iVar3 == 0)) &&
       (((iVar3 = android::Parcel::writeInt32(iVar2 + -0x80), iVar3 == 0 &&
         (iVar2 = android::Parcel::writeInt32(iVar2 + -0x80), iVar2 == 0)) &&
        ((iVar2 = (**(code **)(*(long *)plVar4[2] + 0x28))
                            ((long *)plVar4[2],1,aPStack_e0,aPStack_158,1), iVar2 == -0x4a &&
         (plVar4 = *(long **)PTR_DAT_00139018, plVar4 != (long *)0x0)))))) {
      (**(code **)(*plVar4 + 0x20))(plVar4,param_2,param_3,param_4,param_5,in_w5);
      goto LAB_00132ffc;
    }
  }
  android::binder::Status::setFromStatusT((int)&local_168);
  *in_x8 = local_168;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_160);
LAB_00132ffc:
  android::String8::~String8(aSStack_160);
  android::Parcel::~Parcel(aPStack_158);
  android::Parcel::~Parcel(aPStack_e0);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00133070  onSessionStopped  size=324

/* oculus::internal::BpXrspStreamingHost::onSessionStopped(int) */

void oculus::internal::BpXrspStreamingHost::onSessionStopped(int param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined4 in_w1;
  undefined8 *in_x8;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  plVar3 = (long *)(ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*plVar3 + 0x18))(plVar3);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if ((((iVar2 == 0) &&
       (iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffc0 + -0x80), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*(long *)plVar3[2] + 0x28))
                         ((long *)plVar3[2],2,aPStack_c0,aPStack_138,1), iVar2 == -0x4a)) &&
     (plVar3 = *(long **)PTR_DAT_00139018, plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 0x28))(plVar3,in_w1);
  }
  else {
    android::binder::Status::setFromStatusT((int)&local_148);
    *in_x8 = local_148;
    android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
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


// ==== 001331b4  ~BpXrspStreamingHost  size=64

/* oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost() */

void __thiscall
oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost(BpXrspStreamingHost *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 001331f4  ~BpXrspStreamingHost  size=36

/* oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost() */

void __thiscall
oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost(BpXrspStreamingHost *this)

{
  ~BpXrspStreamingHost(this);
  operator_delete(this);
  return;
}


// ==== 00133218  ~BpXrspStreamingHost  size=8

/* non-virtual thunk to oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost() */

void __thiscall
oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost(BpXrspStreamingHost *this)

{
  ~BpXrspStreamingHost(this + -8);
  return;
}


// ==== 00133220  ~BpXrspStreamingHost  size=40

/* non-virtual thunk to oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost() */

void __thiscall
oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost(BpXrspStreamingHost *this)

{
  ~BpXrspStreamingHost(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 00133248  ~BpXrspStreamingHost  size=16

/* virtual thunk to oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost() */

void __thiscall
oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost(BpXrspStreamingHost *this)

{
  ~BpXrspStreamingHost(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00133258  ~BpXrspStreamingHost  size=48

/* virtual thunk to oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost() */

void __thiscall
oculus::internal::BpXrspStreamingHost::~BpXrspStreamingHost(BpXrspStreamingHost *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpXrspStreamingHost(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 00133288  _GLOBAL__sub_I_IXrspStreamingHost.cpp  size=100

void _GLOBAL__sub_I_IXrspStreamingHost_cpp(void)

{
  __cxa_atexit(PTR__String16_00138f98,&PTR_u_oculus_internal_IXrspStreamingHo_0013ae58,&DAT_0013af10
              );
  __cxa_atexit(PTR__String16_00138f28,PTR_descriptor_00138ff8,&DAT_0013af10);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IAui4AManager,std::default_delete<oculus::internal::IAui4AManager>>
               ::~unique_ptr,PTR_DAT_00139018,&DAT_0013af10);
  return;
}


// ==== 001332ec  setAui4ATcpConnectionInfo  size=532

/* OVR::OS::setAui4ATcpConnectionInfo(bool, char const*, unsigned short, char const**, unsigned
   long) */

undefined4
OVR::OS::setAui4ATcpConnectionInfo
          (bool param_1,char *param_2,ushort param_3,char **param_4,ulong param_5)

{
  long lVar1;
  long *plVar2;
  sp *extraout_x1;
  undefined4 uVar3;
  String16 aSStack_90 [8];
  int local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  long *local_78;
  String16 *local_70;
  String16 *pSStack_68;
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::defaultServiceManager();
  plVar2 = local_78;
  android::String16::String16((String16 *)&local_60,"aui4amanager");
  (**(code **)(*plVar2 + 0x20))(&local_88,plVar2,&local_60);
  android::String16::~String16((String16 *)&local_60);
  oculus::internal::IAui4AManager::asInterface((IAui4AManager *)&local_88,extraout_x1);
  plVar2 = (long *)CONCAT44(uStack_84,local_88);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  if (local_78 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
  }
  if (local_60 == (long *)0x0) {
    __android_log_print(6,0,"could not find the aui4amanager service");
    uVar3 = 0xfffffff2;
  }
  else {
    FUN_00133500(&local_78,param_5);
    if (param_5 != 0) {
      do {
        android::String16::String16((String16 *)&local_88,*param_4);
        if (local_70 < pSStack_68) {
          android::String16::String16(local_70,(String16 *)&local_88);
          local_70 = local_70 + 8;
        }
        else {
          FUN_001335fc(&local_78,&local_88);
        }
        android::String16::~String16((String16 *)&local_88);
        param_5 = param_5 - 1;
        param_4 = param_4 + 1;
      } while (param_5 != 0);
    }
    plVar2 = local_60;
    android::String16::String16(aSStack_90,param_2);
    (**(code **)(*plVar2 + 0x20))(&local_88,plVar2,param_1,aSStack_90,param_3,&local_78);
    android::String16::~String16(aSStack_90);
    if (local_88 == 0) {
      uVar3 = 0;
    }
    else {
      __android_log_print(6,0,"%s() failed: %s","setAui4ATcpConnectionInfo",local_80);
      uVar3 = 0xffffffea;
    }
    android::String8::~String8((String8 *)&local_80);
    std::__vector_base<android::String16,std::allocator<android::String16>>::~__vector_base
              ((__vector_base<android::String16,std::allocator<android::String16>> *)&local_78);
  }
  if (local_60 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00133500  FUN_00133500  size=76

void FUN_00133500(vector<android::String16,std::allocator<android::String16>> *param_1,ulong param_2
                 )

{
  String16 *this;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (param_2 != 0) {
    std::vector<android::String16,std::allocator<android::String16>>::__vallocate(param_1,param_2);
    this = *(String16 **)(param_1 + 8);
    do {
      android::String16::String16(this);
      param_2 = param_2 - 1;
      this = (String16 *)(*(long *)(param_1 + 8) + 8);
      *(String16 **)(param_1 + 8) = this;
    } while (param_2 != 0);
  }
  return;
}


// ==== 0013354c  __vallocate  size=68

/* std::vector<android::String16, std::allocator<android::String16> >::__vallocate(unsigned long) */

void __thiscall
std::vector<android::String16,std::allocator<android::String16>>::__vallocate
          (vector<android::String16,std::allocator<android::String16>> *this,ulong param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  String16 *pSVar3;
  String16 *this_00;
  String16 *pSVar4;
  
  if (param_1 >> 0x3d == 0) {
    pvVar1 = operator_new(param_1 << 3);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 8);
    return;
  }
  puVar2 = (undefined8 *)std::__vector_base_common<true>::__throw_length_error();
  pSVar4 = (String16 *)*puVar2;
  if (pSVar4 == (String16 *)0x0) {
    return;
  }
  this_00 = (String16 *)puVar2[1];
  pSVar3 = pSVar4;
  if (this_00 != pSVar4) {
    do {
      this_00 = this_00 + -8;
      android::String16::~String16(this_00);
    } while (pSVar4 != this_00);
    pSVar3 = (String16 *)*puVar2;
  }
  puVar2[1] = pSVar4;
  operator_delete(pSVar3);
  return;
}


// ==== 00133590  ~__vector_base  size=108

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


// ==== 001335fc  FUN_001335fc  size=256

void FUN_001335fc(vector<android::String16,std::allocator<android::String16>> *param_1,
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
    goto LAB_001336f8;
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
      goto LAB_00133680;
    }
    local_70 = (void *)0x0;
  }
  else {
    uVar5 = 0x1fffffffffffffff;
LAB_00133680:
    local_58 = (void *)0x0;
    local_70 = operator_new(uVar5 << 3);
  }
  this = (String16 *)((long)local_70 + lVar4 * 8);
  local_58 = (void *)((long)local_70 + uVar5 * 8);
  pSStack_68 = this;
  android::String16::String16(this,param_2);
  local_60 = this + 8;
  std::vector<android::String16,std::allocator<android::String16>>::__swap_out_circular_buffer
            (param_1,(__split_buffer *)&local_70);
  std::__split_buffer<android::String16,std::allocator<android::String16>&>::~__split_buffer
            ((__split_buffer<android::String16,std::allocator<android::String16>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_001336f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001336fc  __swap_out_circular_buffer  size=152

/* std::vector<android::String16, std::allocator<android::String16>
   >::__swap_out_circular_buffer(std::__split_buffer<android::String16,
   std::allocator<android::String16>&>&) */

void __thiscall
std::vector<android::String16,std::allocator<android::String16>>::__swap_out_circular_buffer
          (vector<android::String16,std::allocator<android::String16>> *this,__split_buffer *param_1
          )

{
  long lVar1;
  undefined8 uVar2;
  String16 *pSVar3;
  String16 *pSVar4;
  
  pSVar4 = *(String16 **)this;
  pSVar3 = *(String16 **)(this + 8);
  if (pSVar3 == pSVar4) {
    lVar1 = *(long *)(param_1 + 8);
  }
  else {
    lVar1 = *(long *)(param_1 + 8);
    do {
      pSVar3 = pSVar3 + -8;
      android::String16::String16((String16 *)(lVar1 + -8),pSVar3);
      lVar1 = *(long *)(param_1 + 8) + -8;
      *(long *)(param_1 + 8) = lVar1;
    } while (pSVar4 != pSVar3);
    pSVar4 = *(String16 **)this;
  }
  *(long *)this = lVar1;
  *(String16 **)(param_1 + 8) = pSVar4;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00133794  ~__split_buffer  size=80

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


// ==== 001337e4  getInterfaceDescriptor  size=12

/* oculus::internal::IAui4AManager::getInterfaceDescriptor() const */

undefined * oculus::internal::IAui4AManager::getInterfaceDescriptor(void)

{
  return PTR_descriptor_00139020;
}


// ==== 001337f0  asInterface  size=196

/* oculus::internal::IAui4AManager::asInterface(android::sp<android::IBinder> const&) */

void __thiscall oculus::internal::IAui4AManager::asInterface(IAui4AManager *this,sp *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  BpAui4AManager *this_00;
  long *in_x8;
  undefined1 auVar3 [16];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00139020);
    auVar3 = FUN_00132138();
    if (local_40 != (long *)0x0) {
      auVar3 = android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    param_1 = auVar3._8_8_;
    puVar2 = auVar3._0_8_;
    if (*in_x8 == 0) {
      this_00 = (BpAui4AManager *)operator_new(0x38);
      BpAui4AManager::BpAui4AManager(this_00,(sp *)this);
      auVar3 = FUN_00132138();
      param_1 = auVar3._8_8_;
      puVar2 = auVar3._0_8_;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2,param_1);
}


// ==== 001338b4  BpAui4AManager  size=144

/* oculus::internal::BpAui4AManager::BpAui4AManager(android::sp<android::IBinder> const&) */

void __thiscall oculus::internal::BpAui4AManager::BpAui4AManager(BpAui4AManager *this,sp *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_00139028;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_00139030 + 0x78;
  *(undefined **)this = PTR_construction_vtable_00139030 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_00139038 + 0x18;
  puVar2 = PTR_vtable_00139038 + 0x58;
  *(undefined **)(this + 0x28) = PTR_vtable_00139038 + 0xb8;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00133944  setAui4ATcpConnectionInfo  size=468

/* oculus::internal::BpAui4AManager::setAui4ATcpConnectionInfo(bool, android::String16 const&, int,
   std::vector<android::String16, std::allocator<android::String16> > const&) */

void oculus::internal::BpAui4AManager::setAui4ATcpConnectionInfo
               (bool param_1,String16 *param_2,int param_3,vector *param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *in_x8;
  undefined8 local_168;
  String8 aSStack_160 [8];
  Parcel aPStack_158 [120];
  Parcel aPStack_e0 [120];
  long local_68;
  
  plVar3 = (long *)(ulong)param_1;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_e0);
  android::Parcel::Parcel(aPStack_158);
  local_168 = 0;
  android::String8::String8(aSStack_160);
  (**(code **)(*plVar3 + 0x18))(plVar3);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_e0);
  if ((((iVar2 == 0) &&
       (iVar2 = android::Parcel::writeBool((bool)((char)&stack0xffffffffffffffa0 + -0x80)),
       iVar2 == 0)) && (iVar2 = android::Parcel::writeString16((String16 *)aPStack_e0), iVar2 == 0))
     && ((iVar2 = android::Parcel::writeInt32((int)&stack0xffffffffffffffa0 + -0x80), iVar2 == 0 &&
         (iVar2 = android::Parcel::writeString16Vector((vector *)aPStack_e0), iVar2 == 0)))) {
    iVar2 = (**(code **)(*(long *)plVar3[2] + 0x28))((long *)plVar3[2],1,aPStack_e0,aPStack_158,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_DAT_00139040, plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 0x20))(plVar3,(uint)param_2 & 1,param_3,(ulong)param_4 & 0xffffffff);
        goto LAB_00133a3c;
      }
      goto LAB_00133a20;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_168);
    if ((iVar2 != 0) || ((int)local_168 == 0)) goto LAB_00133a20;
  }
  else {
LAB_00133a20:
    android::binder::Status::setFromStatusT((int)&local_168);
  }
  *in_x8 = local_168;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_160);
LAB_00133a3c:
  android::String8::~String8(aSStack_160);
  android::Parcel::~Parcel(aPStack_158);
  android::Parcel::~Parcel(aPStack_e0);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00133b18  ~BpAui4AManager  size=64

/* oculus::internal::BpAui4AManager::~BpAui4AManager() */

void __thiscall oculus::internal::BpAui4AManager::~BpAui4AManager(BpAui4AManager *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 00133b58  ~BpAui4AManager  size=36

/* oculus::internal::BpAui4AManager::~BpAui4AManager() */

void __thiscall oculus::internal::BpAui4AManager::~BpAui4AManager(BpAui4AManager *this)

{
  ~BpAui4AManager(this);
  operator_delete(this);
  return;
}


// ==== 00133b7c  ~BpAui4AManager  size=8

/* non-virtual thunk to oculus::internal::BpAui4AManager::~BpAui4AManager() */

void __thiscall oculus::internal::BpAui4AManager::~BpAui4AManager(BpAui4AManager *this)

{
  ~BpAui4AManager(this + -8);
  return;
}


// ==== 00133b84  ~BpAui4AManager  size=40

/* non-virtual thunk to oculus::internal::BpAui4AManager::~BpAui4AManager() */

void __thiscall oculus::internal::BpAui4AManager::~BpAui4AManager(BpAui4AManager *this)

{
  ~BpAui4AManager(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 00133bac  ~BpAui4AManager  size=16

/* virtual thunk to oculus::internal::BpAui4AManager::~BpAui4AManager() */

void __thiscall oculus::internal::BpAui4AManager::~BpAui4AManager(BpAui4AManager *this)

{
  ~BpAui4AManager(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00133bbc  ~BpAui4AManager  size=48

/* virtual thunk to oculus::internal::BpAui4AManager::~BpAui4AManager() */

void __thiscall oculus::internal::BpAui4AManager::~BpAui4AManager(BpAui4AManager *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpAui4AManager(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 00133bec  _GLOBAL__sub_I_IAui4AManager.cpp  size=100

void _GLOBAL__sub_I_IAui4AManager_cpp(void)

{
  __cxa_atexit(PTR__String16_00138f98,&PTR_u_oculus_internal_IAui4AManager_0013aeb8,&DAT_0013af10);
  __cxa_atexit(PTR__String16_00138f28,PTR_descriptor_00139020,&DAT_0013af10);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::IAui4AManager,std::default_delete<oculus::internal::IAui4AManager>>
               ::~unique_ptr,PTR_DAT_00139040,&DAT_0013af10);
  return;
}


// ==== 00133c50  __cmptf2  size=212

ulong __cmptf2(undefined1 param_1 [16],undefined1 param_2 [16])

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


// ==== 00133d24  __gttf2  size=212

ulong __gttf2(undefined1 param_1 [16],undefined1 param_2 [16])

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


// ==== 00133df8  __unordtf2  size=72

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


// ==== 00133e40  __floatditf  size=116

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
  return _DAT_0010cb30;
}


// ==== 00133eb4  __multf3  size=1248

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
        return _DAT_0010cb60;
      }
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar18 | 0x7fff000000000000;
      return auVar7 << 0x40;
    }
    if (uVar20 == 0 && uVar23 == 0x7fff000000000000) {
      if (uVar25 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
      {
        return _DAT_0010cb60;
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
    if (uVar22 != 0 || uVar15 != 0x8000000000000000) goto LAB_00134258;
    bVar12 = CARRY8(uVar20,uVar20 & 1);
    uVar20 = uVar20 + (uVar20 & 1);
  }
  else {
    bVar12 = 0xfffffffffffffffe < uVar20;
    uVar20 = uVar20 + 1;
  }
  uVar34 = uVar34 + bVar12;
LAB_00134258:
  auVar5._8_8_ = uVar34;
  auVar5._0_8_ = uVar20;
  return auVar5;
}


// ==== 00134394  __subtf3  size=28

void __subtf3(undefined1 param_1 [16],undefined8 param_2)

{
  __addtf3(param_1,param_2);
  return;
}


// ==== 001343b0  __addtf3  size=1244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] __addtf3(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  
  uVar6 = param_2._8_8_;
  uVar4 = param_2._0_8_;
  uVar8 = param_1._8_8_;
  uVar10 = param_1._0_8_;
  uVar9 = uVar8 & 0x7fffffffffffffff;
  uVar16 = (uVar9 - 1) + (ulong)(uVar10 != 0);
  uVar7 = uVar6 & 0x7fffffffffffffff;
  bVar1 = uVar10 == 0;
  if (uVar16 != 0x7ffeffffffffffff) {
    bVar1 = 0x7ffeffffffffffff < uVar16;
  }
  uVar16 = (uVar7 - 1) + (ulong)(uVar4 != 0);
  if (bVar1) {
LAB_00134530:
    bVar1 = uVar10 == 0;
    if (uVar9 != 0x7fff000000000000) {
      bVar1 = uVar9 < 0x7fff000000000000;
    }
    uVar16 = uVar10;
    if (!bVar1) {
      uVar13 = uVar8 | 0x800000000000;
      goto LAB_00134858;
    }
    bVar1 = uVar4 == 0;
    if (uVar7 != 0x7fff000000000000) {
      bVar1 = uVar7 < 0x7fff000000000000;
    }
    if (!bVar1) {
      uVar16 = uVar4;
      uVar13 = uVar6 | 0x800000000000;
      goto LAB_00134858;
    }
    if (uVar10 == 0 && uVar9 == 0x7fff000000000000) {
      uVar13 = uVar8;
      if (uVar4 == uVar10 && (uVar6 ^ uVar8) == 0x8000000000000000) {
        uVar16 = _DAT_0010cb60;
        uVar13 = _UNK_0010cb68;
      }
      goto LAB_00134858;
    }
    uVar16 = uVar4;
    uVar13 = uVar6;
    if (uVar4 == 0 && uVar7 == 0x7fff000000000000) goto LAB_00134858;
    if (uVar10 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      if (uVar4 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
        uVar16 = uVar4 & uVar10;
        uVar13 = uVar6 & uVar8;
      }
      goto LAB_00134858;
    }
    uVar16 = uVar10;
    uVar13 = uVar8;
    if (uVar4 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
    goto LAB_00134858;
  }
  else {
    bVar1 = uVar4 != 0;
    if (uVar16 != 0x7ffeffffffffffff) {
      bVar1 = uVar16 < 0x7ffeffffffffffff;
    }
    if (!bVar1) goto LAB_00134530;
  }
  bVar1 = uVar10 < uVar4;
  if (uVar7 != uVar9) {
    bVar1 = uVar9 < uVar7;
  }
  uVar7 = uVar4;
  uVar9 = uVar6;
  if (!bVar1) {
    uVar7 = uVar10;
    uVar9 = uVar8;
    uVar8 = uVar6;
    uVar10 = uVar4;
  }
  uVar4 = uVar9 >> 0x30 & 0x7fff;
  uVar12 = (ushort)(uVar8 >> 0x30) & 0x7fff;
  uVar16 = uVar9 & 0xffffffffffff;
  if ((int)uVar4 == 0) {
    uVar4 = uVar7;
    if (uVar16 != 0) {
      uVar4 = uVar16;
    }
    iVar2 = (int)LZCOUNT(uVar4) + (uint)(uVar16 == 0) * 0x40;
    uVar14 = (ulong)(iVar2 - 0xf);
    uVar6 = uVar7 << (uVar14 & 0x3f);
    uVar13 = uVar16 << (uVar14 & 0x3f);
    uVar16 = uVar7 << (uVar14 & 0x3f);
    uVar4 = 0;
    if (uVar14 != 0) {
      uVar4 = uVar7 >> (-uVar14 & 0x3f);
    }
    bVar1 = (long)(uVar14 - 0x40) < 0;
    uVar7 = 0;
    if (bVar1) {
      uVar7 = uVar6;
    }
    if (bVar1) {
      uVar16 = uVar4 | uVar13;
    }
    uVar4 = (ulong)(0x10 - iVar2);
  }
  uVar6 = uVar8 & 0xffffffffffff;
  if ((uVar8 & 0x7fff000000000000) == 0) {
    uVar13 = uVar8 & 0xffffffffffff;
    uVar6 = uVar10;
    if (uVar13 != 0) {
      uVar6 = uVar13;
    }
    iVar2 = (int)LZCOUNT(uVar6) + (uint)(uVar13 == 0) * 0x40;
    uVar15 = (ulong)(iVar2 - 0xf);
    uVar3 = uVar10 << (uVar15 & 0x3f);
    uVar6 = uVar10 << (uVar15 & 0x3f);
    uVar14 = 0;
    if (uVar15 != 0) {
      uVar14 = uVar10 >> (-uVar15 & 0x3f);
    }
    bVar1 = (long)(uVar15 - 0x40) < 0;
    uVar10 = 0;
    if (bVar1) {
      uVar10 = uVar3;
    }
    if (bVar1) {
      uVar6 = uVar14 | uVar13 << (uVar15 & 0x3f);
    }
    uVar12 = 0x10 - iVar2;
  }
  uVar16 = uVar7 >> 0x3d | uVar16 << 3;
  uVar14 = uVar10 << 3;
  iVar2 = (int)uVar4;
  uVar12 = iVar2 - uVar12;
  uVar13 = (ulong)uVar12;
  uVar10 = uVar10 >> 0x3d | uVar6 << 3 | 0x8000000000000;
  if (uVar12 == 0) {
LAB_001344f0:
    if (-1 < (long)(uVar9 ^ uVar8)) goto LAB_001344fc;
LAB_0013464c:
    uVar8 = uVar7 * 8 - uVar14;
    uVar10 = (uVar16 | 0x8000000000000) - (uVar10 + (uVar7 * 8 < uVar14));
    uVar16 = _DAT_0010cb30;
    uVar13 = _UNK_0010cb38;
    if (uVar8 == 0 && uVar10 == 0) goto LAB_00134858;
    if (uVar10 >> 0x33 == 0) {
      uVar7 = uVar8;
      if (uVar10 != 0) {
        uVar7 = uVar10;
      }
      uVar12 = ((int)LZCOUNT(uVar7) + (uint)(uVar10 == 0) * 0x40) - 0xc;
      uVar4 = (ulong)uVar12;
      uVar6 = uVar8 << (uVar4 & 0x3f);
      uVar16 = uVar10 << (uVar4 & 0x3f);
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = uVar8 >> (-uVar4 & 0x3f);
      }
      bVar1 = (long)(uVar4 - 0x40) < 0;
      uVar10 = uVar8 << (uVar4 & 0x3f);
      uVar8 = 0;
      if (bVar1) {
        uVar8 = uVar6;
      }
      if (bVar1) {
        uVar10 = uVar7 | uVar16;
      }
      uVar4 = (ulong)(iVar2 - uVar12);
    }
LAB_001346b4:
    uVar12 = (uint)uVar4;
  }
  else {
    if (uVar12 < 0x80) {
      uVar6 = 0;
      if (0x80 - uVar13 != 0) {
        uVar6 = uVar14 >> (-(0x80 - uVar13) & 0x3f);
      }
      uVar15 = uVar14 << (-uVar13 & 0x3f);
      uVar17 = uVar10 << (-uVar13 & 0x3f);
      bVar1 = (long)(0x40 - uVar13) < 0;
      uVar3 = uVar15;
      if (bVar1) {
        uVar3 = uVar6 | uVar17;
      }
      uVar6 = 0;
      if (bVar1) {
        uVar6 = uVar15;
      }
      uVar11 = uVar10 >> (uVar13 & 0x3f);
      uVar15 = 0;
      if (uVar13 != 0) {
        uVar15 = uVar17;
      }
      bVar1 = (long)(uVar13 - 0x40) < 0;
      uVar17 = uVar10 >> (uVar13 & 0x3f);
      if (bVar1) {
        uVar17 = uVar14 >> (uVar13 & 0x3f) | uVar15;
      }
      uVar10 = 0;
      if (bVar1) {
        uVar10 = uVar11;
      }
      uVar14 = uVar17 | (uVar6 != 0 || uVar3 != 0);
      goto LAB_001344f0;
    }
    uVar10 = 0;
    uVar14 = 1;
    if ((long)(uVar9 ^ uVar8) < 0) goto LAB_0013464c;
LAB_001344fc:
    uVar8 = uVar14 + uVar7 * 8;
    uVar10 = uVar10 + (uVar16 | 0x8000000000000) + (ulong)CARRY8(uVar14,uVar7 * 8);
    if ((uVar10 >> 0x34 & 1) == 0) goto LAB_001346b4;
    uVar7 = uVar10 << 0x3f;
    uVar10 = uVar10 >> 1;
    uVar8 = uVar8 >> 1 | uVar7 | uVar8 & 1;
    uVar12 = iVar2 + 1;
    uVar4 = (ulong)uVar12;
  }
  if (0x7ffe < (int)uVar12) {
    uVar16 = 0;
    uVar13 = uVar9 & 0x8000000000000000 | 0x7fff000000000000;
    goto LAB_00134858;
  }
  uVar9 = uVar9 & 0x8000000000000000;
  if ((int)uVar4 < 1) {
    uVar12 = 1 - (int)uVar4;
    uVar16 = (ulong)uVar12;
    lVar5 = (long)(int)uVar12;
    uVar7 = 0;
    if (0x80 - lVar5 != 0) {
      uVar7 = uVar8 >> (-(0x80 - lVar5) & 0x3fU);
    }
    bVar1 = 0x40 - lVar5 < 0;
    uVar6 = uVar8 << (-lVar5 & 0x3fU);
    uVar4 = uVar6;
    if (bVar1) {
      uVar4 = uVar7 | uVar10 << (-lVar5 & 0x3fU);
    }
    uVar7 = 0;
    if (bVar1) {
      uVar7 = uVar6;
    }
    uVar13 = uVar10 >> (uVar16 & 0x3f);
    uVar6 = 0;
    if (uVar16 != 0) {
      uVar6 = uVar10 << (-uVar16 & 0x3f);
    }
    uVar14 = uVar10 >> (uVar16 & 0x3f);
    uVar10 = 0;
    if ((long)(uVar16 - 0x40) < 0) {
      uVar14 = uVar8 >> (uVar16 & 0x3f) | uVar6;
      uVar10 = uVar13;
    }
    uVar8 = uVar14 | (uVar7 != 0 || uVar4 != 0);
    uVar4 = 0;
  }
  uVar12 = (uint)uVar8 & 7;
  uVar16 = uVar8 >> 3 | uVar10 << 0x3d;
  uVar13 = uVar10 >> 3 & 0xffffffffffff | uVar9 | uVar4 << 0x30;
  iVar2 = __fe_getround();
  if (iVar2 == 2) {
    bVar1 = uVar9 == 0;
LAB_00134834:
    uVar10 = (ulong)(byte)(bVar1 & (uVar8 & 7) != 0);
    bVar1 = CARRY8(uVar16,uVar10);
    uVar16 = uVar16 + uVar10;
    uVar13 = uVar13 + bVar1;
LAB_00134848:
    if ((uVar8 & 7) == 0) goto LAB_00134858;
  }
  else {
    if (iVar2 == 1) {
      bVar1 = uVar9 != 0;
      goto LAB_00134834;
    }
    if (iVar2 != 0) goto LAB_00134848;
    uVar10 = (ulong)(4 < uVar12);
    bVar1 = CARRY8(uVar16,uVar10);
    uVar16 = uVar16 + uVar10;
    uVar13 = uVar13 + bVar1;
    if (uVar12 != 4) goto LAB_00134848;
    bVar1 = CARRY8(uVar16 & 1,uVar16);
    uVar16 = (uVar16 & 1) + uVar16;
    uVar13 = uVar13 + bVar1;
  }
  __fe_raise_inexact();
LAB_00134858:
  auVar18._8_8_ = uVar13;
  auVar18._0_8_ = uVar16;
  return auVar18;
}


// ==== 0013488c  __fe_getround  size=44

undefined4 __fe_getround(void)

{
  ulong uVar1;
  
  uVar1 = fpcr;
  uVar1 = (uVar1 >> 0x16 & 3) - 1;
  if (uVar1 < 3) {
    return *(undefined4 *)(&DAT_0010cf00 + uVar1 * 4);
  }
  return 0;
}


// ==== 001348b8  __fe_raise_inexact  size=20

undefined8 __fe_raise_inexact(void)

{
  ulong uVar1;
  
  uVar1 = fpsr;
  fpsr = uVar1 | 0x10;
  return 0;
}


// ==== 001348cc  __CortexA53843419_19000  size=8

void __CortexA53843419_19000(void)

{
  FUN_001194b4();
  return;
}


// ==== 001348e0  FUN_001348e0  size=20

void FUN_001348e0(void)

{
  (*(code *)PTR_00139058)();
  return;
}

