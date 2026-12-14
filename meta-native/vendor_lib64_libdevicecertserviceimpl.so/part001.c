// vendor_lib64_libdevicecertserviceimpl.so decompiled by Ghidra; functions in address order

// ==== 00113cf4  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_001281d0);
  return;
}


// ==== 00113d00  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00113d08  DeviceCertServiceImpl  size=228

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::DeviceCertServiceImpl() */

void __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::DeviceCertServiceImpl(DeviceCertServiceImpl *this)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  bool local_4 [4];
  
  puVar1 = PTR_vtable_001288e0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined **)this = puVar1 + 0x10;
  this[0x38] = (DeviceCertServiceImpl)0x0;
  startTzApp(this);
  if (*(long *)(this + 8) == 0) {
    pcVar4 = "failed to start device cert trustzone app";
    uVar3 = 6;
  }
  else {
    pcVar4 = "successfully started device cert trustzone app";
    uVar3 = 3;
  }
  __android_log_print(uVar3,"DeviceCertService",pcVar4);
  iVar2 = getDeviceLockState(this,local_4);
  if (iVar2 == 0) {
    pcVar4 = "unlocked";
    if (local_4[0] != false) {
      pcVar4 = "locked";
    }
  }
  else {
    __android_log_print(6,"DeviceCertService","failed to get device lock state; assuming unlocked");
    local_4[0] = false;
    pcVar4 = "unlocked";
  }
  __android_log_print(3,"DeviceCertService","device is %s",pcVar4);
  return;
}


// ==== 00113dec  startTzApp  size=264

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::startTzApp() */

bool __thiscall OVR::OS::DeviceCert::DeviceCertServiceImpl::startTzApp(DeviceCertServiceImpl *this)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  undefined *puVar4;
  ulong uVar5;
  
  puVar2 = PTR_app_name_001288e8;
  __android_log_print(3,"DeviceCertService","start: trying to load app %s",
                      *(undefined8 *)PTR_app_name_001288e8);
  std::mutex::lock();
  uVar5 = 0;
  bVar1 = false;
  do {
    puVar4 = (&PTR_s__firmware_image_001281f8)[uVar5];
    __android_log_print(3,"DeviceCertService","start: attempting to load from %s",puVar4);
    iVar3 = QSEECom_start_app(this + 8,puVar4,*(undefined8 *)puVar2,0xd77);
    uVar5 = uVar5 + 1;
    bVar1 = (bool)(bVar1 | iVar3 == 0);
    if (3 < uVar5) break;
  } while (iVar3 != 0);
  std::mutex::unlock();
  if (!bVar1) {
    __android_log_print(6,"DeviceCertService","start: loading app %s failed",*(undefined8 *)puVar2);
  }
  return bVar1;
}


// ==== 00113ef4  getDeviceLockState  size=340

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::getDeviceLockState(bool&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::getDeviceLockState
          (DeviceCertServiceImpl *this,bool *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_f30;
  undefined4 uStack_f2c;
  undefined1 auStack_f28 [504];
  qsc_send_cmd_rsp qStack_d30;
  uint local_d2f;
  int local_d27;
  bool local_d23 [1643];
  qsc_send_cmd aqStack_6b8 [4];
  undefined8 local_6b4;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_6b4 = DAT_0010d580;
  iVar3 = sendCmd(this,aqStack_6b8,&qStack_d30);
  uVar2 = local_d2f;
  if (iVar3 == 0) {
    if (local_d2f == 0) {
      if (local_d27 == 1) {
        iVar3 = 0;
        *param_1 = local_d23[0];
        goto LAB_00114018;
      }
      __android_log_print(6,"DeviceCertService","Incorrect payload response length");
    }
    else {
      memcpy(&local_f30,local_d23,0x1fc);
      __android_log_print(6,"DeviceCertService",
                          "OVRTZ lockstate failed. status: %d, error code: %d, error subcode: %d",
                          uVar2,local_f30,uStack_f2c);
      __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_f28);
    }
    if (local_d2f == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 100 - local_d2f;
      if (local_d2f < 0xffffffd8) {
        iVar3 = 5;
      }
    }
  }
  else {
    iVar3 = 6;
    __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
  }
LAB_00114018:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 00114048  ~DeviceCertServiceImpl  size=52

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::~DeviceCertServiceImpl() */

void __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::~DeviceCertServiceImpl(DeviceCertServiceImpl *this)

{
  *(undefined **)this = PTR_vtable_001288e0 + 0x10;
  stopTzApp(this);
  std::mutex::~mutex((mutex *)(this + 0x10));
  return;
}


// ==== 0011407c  stopTzApp  size=168

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::stopTzApp() */

undefined8 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::stopTzApp(DeviceCertServiceImpl *this)

{
  int iVar1;
  DeviceCertServiceImpl *pDVar2;
  
  std::mutex::lock();
  pDVar2 = this + 8;
  if (*(long *)pDVar2 == 0) {
    std::mutex::unlock();
    __android_log_print(6,"DeviceCertService","stop: l_QSEEComHandle is null");
  }
  else {
    iVar1 = QSEECom_shutdown_app(pDVar2);
    if (iVar1 == 0) {
      *(undefined8 *)pDVar2 = 0;
      std::mutex::unlock();
      return 1;
    }
    std::mutex::unlock();
    __android_log_print(6,"DeviceCertService","stop: shutdown app failed with ret = %d",iVar1);
  }
  return 0;
}


// ==== 00114124  ~DeviceCertServiceImpl  size=64

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::~DeviceCertServiceImpl() */

void __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::~DeviceCertServiceImpl(DeviceCertServiceImpl *this)

{
  *(undefined **)this = PTR_vtable_001288e0 + 0x10;
  stopTzApp(this);
  std::mutex::~mutex((mutex *)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 00114164  generateRsaKeyPairInternal  size=468

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPairInternal(std::string const&, bool)
    */

uint __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPairInternal
          (DeviceCertServiceImpl *this,string *param_1,bool param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  string *__src;
  uint uVar5;
  undefined4 local_f68;
  undefined4 uStack_f64;
  undefined1 auStack_f60 [504];
  qsc_send_cmd_rsp qStack_d68;
  uint local_d67;
  undefined1 auStack_d5b [1643];
  qsc_send_cmd aqStack_6f0 [4];
  undefined8 local_6ec;
  undefined8 local_6e4;
  undefined8 uStack_6dc;
  undefined8 local_6d4;
  undefined7 uStack_6cc;
  undefined1 uStack_6c5;
  undefined7 uStack_6c4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  uint5 uStack_68;
  undefined1 local_63;
  undefined1 auStack_62 [2];
  undefined2 uStack_60;
  undefined4 uStack_5e;
  undefined1 uStack_5a;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = isValidAlias(this,param_1);
  if ((uVar3 & 1) == 0) {
    uVar5 = 3;
  }
  else {
    uStack_60 = 0;
    uStack_5e = 0;
    uStack_5a = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_63 = 0;
    auStack_62[0] = 0;
    auStack_62[1] = 0;
    uStack_70 = 0;
    __src = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      __src = param_1 + 1;
    }
    strncpy((char *)&local_80,(char *)__src,0x1e);
    lVar4 = 0;
    local_63 = 0;
    uStack_5e = 0x200;
    uVar5 = 0x10001;
    do {
      *(char *)((long)&uStack_60 + lVar4 + 1) = (char)uVar5;
      lVar4 = lVar4 + -1;
      uVar5 = uVar5 >> 8;
    } while (lVar4 != -4);
    uStack_6cc = CONCAT16(auStack_62[0],(uint6)uStack_68);
    local_6ec = 0x2700000000;
    uStack_6dc = uStack_78;
    local_6e4 = local_80;
    local_6d4 = uStack_70;
    uStack_6c5 = auStack_62[1];
    uStack_6c4 = (undefined7)
                 (CONCAT17(param_2,CONCAT43(0x200,CONCAT21(uStack_60,auStack_62[1]))) >> 8);
    uStack_5a = param_2;
    iVar2 = sendCmd(this,aqStack_6f0,&qStack_d68);
    if (iVar2 == 0) {
      uVar5 = local_d67;
      if (local_d67 != 0) {
        if (local_d67 == 0xffffffe7) {
          __android_log_print(6,"DeviceCertService",
                              "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                             );
        }
        uVar5 = local_d67;
        memcpy(&local_f68,auStack_d5b,0x1fc);
        __android_log_print(6,"DeviceCertService",
                            "OVRTZ provision failed. status: %d, error code: %d, error subcode: %d",
                            uVar5,local_f68,uStack_f64);
        __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_f60);
        if (local_d67 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 100 - local_d67;
          if (local_d67 < 0xffffffd8) {
            uVar5 = 5;
          }
        }
      }
    }
    else {
      __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
      uVar5 = 6;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 00114338  isValidAlias  size=280

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::isValidAlias(std::string const&) */

undefined8 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::isValidAlias
          (DeviceCertServiceImpl *this,string *param_1)

{
  ulong uVar1;
  string sVar2;
  size_t sVar3;
  void *pvVar4;
  string *psVar5;
  string *psVar6;
  char *pcVar7;
  ulong uVar8;
  
  if (((byte)*param_1 & 1) == 0) {
    psVar6 = param_1 + 1;
  }
  else {
    psVar6 = *(string **)(param_1 + 0x10);
    if (psVar6 == (string *)0x0) {
      pcVar7 = "alias is null.";
      goto LAB_00114428;
    }
  }
  sVar3 = strlen((char *)psVar6);
  if (sVar3 != 0) {
    sVar2 = *param_1;
    uVar1 = (ulong)((byte)sVar2 >> 1);
    if (((byte)sVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 8);
    }
    if (uVar1 != 0) {
      psVar6 = *(string **)(param_1 + 0x10);
      pcVar7 = *(char **)PTR_alias_valid_chars_001288f0;
      if (((byte)sVar2 & 1) == 0) {
        psVar6 = param_1 + 1;
      }
      sVar3 = strlen(pcVar7);
      uVar8 = 0;
      while (psVar5 = psVar6, sVar3 != 0) {
        pvVar4 = memchr(pcVar7,(uint)(byte)psVar6[uVar8],sVar3);
        if (pvVar4 == (void *)0x0) {
          psVar5 = psVar6 + uVar8;
          break;
        }
        uVar8 = uVar8 + 1;
        if (uVar1 == uVar8) {
          return 1;
        }
      }
      if ((long)psVar5 - (long)psVar6 == -1) {
        return 1;
      }
      pcVar7 = "alias contains invalid characters";
      goto LAB_00114428;
    }
  }
  pcVar7 = "alias is empty.";
LAB_00114428:
  __android_log_print(6,"DeviceCertService",pcVar7);
  return 0;
}


// ==== 00114450  sendCmd  size=376

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::sendCmd(qsc_send_cmd*, qsc_send_cmd_rsp*) */

undefined8 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::sendCmd
          (DeviceCertServiceImpl *this,qsc_send_cmd *param_1,qsc_send_cmd_rsp *param_2)

{
  void *__src;
  int iVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  void *__dest;
  
  std::mutex::lock();
  if ((param_1 == (qsc_send_cmd *)0x0) || (param_2 == (qsc_send_cmd_rsp *)0x0)) {
    std::mutex::unlock();
    pcVar3 = "send_cmd: null params";
  }
  else if (*(long *)(this + 8) == 0) {
    std::mutex::unlock();
    pcVar3 = "send_cmd: null handle";
  }
  else {
    *(undefined4 *)param_1 = 2;
    __dest = (void *)**(undefined8 **)(this + 8);
    memcpy(__dest,param_1,0x670);
    lVar4 = **(long **)(this + 8);
    *(undefined1 *)(lVar4 + 0x680) = 2;
    iVar1 = QSEECom_set_bandwidth(*(undefined8 *)(this + 8),1);
    if (iVar1 == 0) {
      __src = (void *)(lVar4 + 0x680);
      iVar1 = QSEECom_send_cmd(*(undefined8 *)(this + 8),__dest,0x680,__src,0x680);
      iVar2 = QSEECom_set_bandwidth(*(undefined8 *)(this + 8),0);
      std::mutex::unlock();
      if (iVar2 == 0) {
        if (iVar1 != 0) {
          __android_log_print(6,"DeviceCertService",
                              "qsc_issue_send_cmd_req: send command failed with ret = %d",iVar1);
          return 0xffffffff;
        }
        memcpy(param_2,__src,0x671);
        return 0;
      }
      pcVar3 = "qsc_issue_send_cmd_req: unset bandwidth failed\n";
    }
    else {
      std::mutex::unlock();
      pcVar3 = "qsc_issue_send_cmd_req: set bandwidth failed\n";
    }
  }
  __android_log_print(6,"DeviceCertService",pcVar3);
  return 0xffffffff;
}


// ==== 001145c8  detectErrorSfsNoFile  size=36

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::detectErrorSfsNoFile(int) */

void __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::detectErrorSfsNoFile
          (DeviceCertServiceImpl *this,int param_1)

{
  if (param_1 == -0x19) {
    __android_log_print(6,"DeviceCertService",
                        "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                       );
    return;
  }
  return;
}


// ==== 001145ec  generateRsaKeyPair  size=100

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPair(std::string const&) */

undefined8 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPair
          (DeviceCertServiceImpl *this,string *param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  
  uVar1 = OVR::OS::GetDeviceId();
  uVar2 = OVR::OS::deviceIsNewerThanRelease(uVar1,3000);
  if ((uVar2 & 1) != 0) {
    __android_log_print(6,"DeviceCertService",
                        "generateRsaKeyPair has been superceded by generateRsaKeyPairForCurrentSecureState. This command is no longer supported on Hollywood and later devices."
                       );
    return 2;
  }
  uVar1 = generateRsaKeyPairInternal(this,param_1,false);
  return uVar1;
}


// ==== 00114650  generateRsaKeyPairForCurrentSecureState  size=8

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPairForCurrentSecureState(std::string
   const&) */

void __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPairForCurrentSecureState
          (DeviceCertServiceImpl *this,string *param_1)

{
  generateRsaKeyPairInternal(this,param_1,true);
  return;
}


// ==== 00114658  verifyKeyInternal  size=464

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKeyInternal(std::string const&, bool, bool&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKeyInternal
          (DeviceCertServiceImpl *this,string *param_1,bool param_2,bool *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  string *__src;
  undefined4 local_f60;
  undefined4 uStack_f5c;
  undefined1 auStack_f58 [504];
  qsc_send_cmd_rsp qStack_d60;
  uint local_d5f;
  int local_d57;
  bool local_d53 [1643];
  qsc_send_cmd aqStack_6e8 [4];
  undefined8 local_6e4;
  undefined8 local_6dc;
  undefined7 uStack_6d4;
  undefined1 uStack_6cd;
  undefined7 uStack_6cc;
  undefined8 uStack_6c5;
  undefined8 local_78;
  undefined7 uStack_70;
  undefined1 uStack_69;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined5 uStack_60;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar4 = isValidAlias(this,param_1);
  if ((uVar4 & 1) == 0) {
    iVar3 = 3;
    goto LAB_00114728;
  }
  local_78 = 0;
  uStack_70 = 0;
  uStack_69 = 0;
  uStack_60 = 0;
  uStack_5b = 0;
  uStack_5a = 0;
  uStack_68 = 0;
  local_61 = 0;
  __src = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __src = param_1 + 1;
  }
  strncpy((char *)&local_78,(char *)__src,0x1e);
  uStack_5b = 0;
  uStack_6c5 = CONCAT17(param_2,(uint7)CONCAT51(uStack_60,local_61));
  local_6e4 = 0x1f00000005;
  uStack_6d4 = uStack_70;
  local_6dc = local_78;
  uStack_6cd = uStack_69;
  uStack_6cc = uStack_68;
  uStack_5a = param_2;
  iVar3 = sendCmd(this,aqStack_6e8,&qStack_d60);
  uVar2 = local_d5f;
  if (iVar3 == 0) {
    if (local_d5f != 0) {
      memcpy(&local_f60,local_d53,0x1fc);
      __android_log_print(6,"DeviceCertService",
                          "OVRTZ keyverify failed. status: %d, error code: %d, error subcode: %d",
                          uVar2,local_f60,uStack_f5c);
      __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_f58);
      __android_log_print(6,"DeviceCertService",
                          "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                         );
      if (local_d5f == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 100 - local_d5f;
        if (local_d5f < 0xffffffd8) {
          iVar3 = 5;
        }
      }
      goto LAB_00114728;
    }
    if (local_d57 == 1) {
      iVar3 = 0;
      *param_3 = local_d53[0];
      goto LAB_00114728;
    }
    pcVar5 = "Incorrect payload response length";
  }
  else {
    pcVar5 = "Error sending QSEECom command.";
  }
  iVar3 = 6;
  __android_log_print(6,"DeviceCertService",pcVar5);
LAB_00114728:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 00114828  diagnoseProvisionStateInternal  size=24

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::diagnoseProvisionStateInternal() */

void OVR::OS::DeviceCert::DeviceCertServiceImpl::diagnoseProvisionStateInternal(void)

{
  __android_log_print(6,"DeviceCertService",
                      "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                     );
  return;
}


// ==== 00114840  verifyKey  size=120

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKey(std::string const&, bool&) */

undefined8 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKey
          (DeviceCertServiceImpl *this,string *param_1,bool *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  
  uVar1 = OVR::OS::GetDeviceId();
  uVar2 = OVR::OS::deviceIsNewerThanRelease(uVar1,3000);
  if ((uVar2 & 1) != 0) {
    __android_log_print(6,"DeviceCertService",
                        "verifyKey has been superceded by verifyKeyForCurrentSecureState, and will no longer be supported on Hollywood and above devices. Please use verifyKeyForCurrentSecureState instead."
                       );
    return 2;
  }
  uVar1 = verifyKeyInternal(this,param_1,false,param_2);
  return uVar1;
}


// ==== 001148b8  verifyKeyForCurrentSecureState  size=12

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKeyForCurrentSecureState(std::string const&,
   bool&) */

void __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKeyForCurrentSecureState
          (DeviceCertServiceImpl *this,string *param_1,bool *param_2)

{
  verifyKeyInternal(this,param_1,true,param_2);
  return;
}


// ==== 001148c4  sign  size=708

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::sign(std::string const&, std::string const&,
   std::vector<unsigned char, std::allocator<unsigned char> > const&, std::vector<unsigned char,
   std::allocator<unsigned char> >&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::sign
          (DeviceCertServiceImpl *this,string *param_1,string *param_2,vector *param_3,
          vector *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  char *pcVar7;
  undefined1 *puVar8;
  string *__src;
  undefined8 *puVar10;
  string *__s;
  undefined4 local_fc8;
  undefined4 uStack_fc4;
  undefined1 auStack_fc0 [504];
  qsc_send_cmd_rsp qStack_dc8;
  uint local_dc7;
  int local_dbf;
  uint local_dbb;
  uchar auStack_db7 [1639];
  qsc_send_cmd aqStack_750 [4];
  undefined4 local_74c;
  undefined4 local_748;
  undefined1 auStack_744 [1636];
  char local_e0 [24];
  uint6 uStack_c8;
  char acStack_c2 [2];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  undefined1 *puVar9;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = isValidAlias(this,param_1);
  if ((uVar5 & 1) != 0) {
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    local_e0[8] = '\0';
    local_e0[9] = '\0';
    local_e0[10] = '\0';
    local_e0[0xb] = '\0';
    local_e0[0xc] = '\0';
    local_e0[0xd] = '\0';
    local_e0[0xe] = '\0';
    local_e0[0xf] = '\0';
    local_e0[0] = '\0';
    local_e0[1] = '\0';
    local_e0[2] = '\0';
    local_e0[3] = '\0';
    local_e0[4] = '\0';
    local_e0[5] = '\0';
    local_e0[6] = '\0';
    local_e0[7] = '\0';
    _uStack_c8 = 0;
    local_e0[0x10] = '\0';
    local_e0[0x11] = '\0';
    local_e0[0x12] = '\0';
    local_e0[0x13] = '\0';
    local_e0[0x14] = '\0';
    local_e0[0x15] = '\0';
    local_e0[0x16] = '\0';
    local_e0[0x17] = '\0';
    __src = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      __src = param_1 + 1;
    }
    if (((byte)*param_2 & 1) == 0) {
      __s = param_2 + 1;
LAB_00114948:
      sVar6 = strlen((char *)__s);
      if (sVar6 != 0) {
        strncpy(local_e0,(char *)__src,0x1e);
        uStack_c8 = (uint6)(uint5)uStack_c8;
        strncpy(acStack_c2,(char *)__s,0x1e);
        puVar9 = *(undefined1 **)param_3;
        puVar1 = *(undefined1 **)(param_3 + 8);
        uStack_a8 = CONCAT44((int)((long)puVar1 - (long)puVar9),(int)uStack_a8) & 0xffffffff00ffffff
        ;
        if (0x40 < ((long)puVar1 - (long)puVar9 & 0xffffffffU)) {
          __android_log_print(6,"DeviceCertService","digest is greater than max (%zu)",0x40);
          goto LAB_00114a5c;
        }
        if (puVar9 != puVar1) {
          puVar10 = &local_a0;
          do {
            puVar8 = puVar9 + 1;
            *(undefined1 *)puVar10 = *puVar9;
            puVar9 = puVar8;
            puVar10 = (undefined8 *)((long)puVar10 + 1);
          } while (puVar1 != puVar8);
        }
        local_74c = 2;
        memcpy(auStack_744,local_e0,0x80);
        local_748 = 0x80;
        iVar4 = sendCmd(this,aqStack_750,&qStack_dc8);
        uVar3 = local_dc7;
        if (iVar4 == 0) {
          if (local_dc7 != 0) {
            memcpy(&local_fc8,&local_dbb,0x1fc);
            __android_log_print(6,"DeviceCertService",
                                "OVRTZ sign failed. status: %d, error code: %d, error subcode: %d",
                                uVar3,local_fc8,uStack_fc4);
            __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_fc0);
            __android_log_print(6,"DeviceCertService",
                                "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                               );
            if (local_dc7 != 0) {
              iVar4 = 100 - local_dc7;
              if (local_dc7 < 0xffffffd8) {
                iVar4 = 5;
              }
              goto LAB_00114a60;
            }
LAB_00114b7c:
            iVar4 = 0;
            goto LAB_00114a60;
          }
          if (local_dbf == 0x204) {
            if (local_dbb - 1 < 0x200) {
              std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char*>
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_4,auStack_db7,
                         auStack_db7 + local_dbb);
              goto LAB_00114b7c;
            }
            pcVar7 = "Incorrect signature length";
          }
          else {
            pcVar7 = "Incorrect payload response length";
          }
        }
        else {
          pcVar7 = "Error sending QSEECom command.";
        }
        iVar4 = 6;
        __android_log_print(6,"DeviceCertService",pcVar7);
        goto LAB_00114a60;
      }
      pcVar7 = "algorithm is empty";
    }
    else {
      __s = *(string **)(param_2 + 0x10);
      if (__s != (string *)0x0) goto LAB_00114948;
      pcVar7 = "algorithm is NULL";
    }
    __android_log_print(6,"DeviceCertService",pcVar7);
  }
LAB_00114a5c:
  iVar4 = 3;
LAB_00114a60:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}


// ==== 00114b88  assign<unsigned_char*>  size=276

/* std::enable_if<__is_forward_iterator<unsigned char*>::value&&is_constructible<unsigned char,
   std::iterator_traits<unsigned char*>::reference>::value, void>::type std::vector<unsigned char,
   std::allocator<unsigned char> >::assign<unsigned char*>(unsigned char*, unsigned char*) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char*>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1,uchar *param_2)

{
  size_t __n;
  ulong uVar1;
  uchar *__src;
  ulong uVar2;
  long lVar3;
  size_t __n_00;
  void *pvVar4;
  
  uVar2 = *(ulong *)(this + 0x10);
  pvVar4 = *(void **)this;
  __n_00 = (long)param_2 - (long)param_1;
  if (uVar2 - (long)pvVar4 < __n_00) {
    if (pvVar4 != (void *)0x0) {
      *(void **)(this + 8) = pvVar4;
      operator_delete(pvVar4);
      uVar2 = 0;
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    if ((long)__n_00 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if (uVar2 < 0x3fffffffffffffff) {
      uVar1 = __n_00;
      if (__n_00 <= uVar2 << 1) {
        uVar1 = uVar2 << 1;
      }
    }
    else {
      uVar1 = 0x7fffffffffffffff;
    }
    __vallocate(this,uVar1);
    pvVar4 = *(void **)(this + 8);
    __src = param_1;
  }
  else {
    uVar2 = *(long *)(this + 8) - (long)pvVar4;
    __src = param_1 + uVar2;
    if (__n_00 <= uVar2) {
      __src = param_2;
    }
    __n = (long)__src - (long)param_1;
    if (__n != 0) {
      memmove(pvVar4,param_1,__n);
    }
    if (__n_00 <= uVar2) {
      lVar3 = (long)pvVar4 + __n;
      goto LAB_00114c78;
    }
    __n_00 = (long)param_2 - (long)__src;
    if ((long)__n_00 < 1) {
      return;
    }
    pvVar4 = *(void **)(this + 8);
  }
  memcpy(pvVar4,__src,__n_00);
  lVar3 = *(long *)(this + 8) + __n_00;
LAB_00114c78:
  *(long *)(this + 8) = lVar3;
  return;
}


// ==== 00114c9c  loadCertificate  size=808

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::loadCertificate(std::string const&, std::string
   const&, std::vector<unsigned char, std::allocator<unsigned char> >&) */

undefined4 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::loadCertificate
          (DeviceCertServiceImpl *this,string *param_1,string *param_2,vector *param_3)

{
  char *pcVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  string *psVar6;
  int *piVar7;
  char *pcVar8;
  int extraout_w1;
  long lVar9;
  undefined4 uVar10;
  ulong uVar11;
  bool local_1dc [4];
  byte local_1d8 [16];
  char *local_1c8;
  undefined *local_1c0;
  undefined8 uStack_1b8;
  filebuf afStack_1b0 [16];
  byte abStack_1a0 [104];
  FILE *local_138;
  undefined4 local_118;
  undefined *local_108 [17];
  undefined8 local_80;
  undefined4 local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar5 = isValidAlias(this,param_1);
  if ((uVar5 & 1) == 0) {
    uVar10 = 3;
    goto LAB_00114f8c;
  }
  iVar4 = std::string::compare((char *)param_2);
  if (iVar4 == 0) {
    psVar6 = (string *)getDeviceLockState(this,local_1dc);
    if ((int)psVar6 != 0) {
      psVar6 = (string *)
               __android_log_print(6,"DeviceCertService",
                                   "Could not get device lock state; assuming unlocked");
      local_1dc[0] = false;
    }
  }
  else {
    psVar6 = (string *)std::string::compare((char *)param_2);
    local_1dc[0] = (int)psVar6 == 0;
  }
  getCertPath(psVar6,SUB81(param_1,0));
  local_108[0] = PTR_construction_vtable_001288f8 + 0x40;
  local_1c0 = PTR_construction_vtable_001288f8 + 0x18;
  uStack_1b8 = 0;
  std::ios_base::init((ios *)local_108);
  puVar3 = PTR_vtable_00128900;
  local_80 = 0;
  local_78 = 0xffffffff;
  local_1c0 = PTR_vtable_00128900 + 0x18;
  local_108[0] = PTR_vtable_00128900 + 0x40;
  std::filebuf::filebuf(afStack_1b0);
  if (local_138 == (FILE *)0x0) {
    pcVar1 = (char *)((ulong)local_1d8 | 1);
    if ((local_1d8[0] & 1) != 0) {
      pcVar1 = local_1c8;
    }
    local_138 = fopen(pcVar1,"rb");
    if (local_138 == (FILE *)0x0) goto LAB_00114de0;
    local_118 = 0xc;
  }
  else {
LAB_00114de0:
    std::ios_base::clear((int)&local_1c0 + (int)*(undefined8 *)(local_1c0 + -0x18));
  }
  if ((abStack_1a0[*(long *)(local_1c0 + -0x18)] & 5) == 0) {
    std::istream::seekg(&local_1c0,0,2);
    std::istream::tellg();
    std::istream::seekg(&local_1c0,0,0);
    lVar9 = *(long *)param_3;
    uVar11 = (ulong)extraout_w1;
    uVar5 = *(long *)(param_3 + 8) - lVar9;
    if (uVar11 < uVar5 || uVar11 - uVar5 == 0) {
      if (uVar11 < uVar5) {
        *(ulong *)(param_3 + 8) = lVar9 + uVar11;
      }
    }
    else {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::__append
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,uVar11 - uVar5);
      lVar9 = *(long *)param_3;
    }
    std::istream::read((char *)&local_1c0,lVar9);
    lVar9 = std::filebuf::close(afStack_1b0);
    if (lVar9 == 0) {
      std::ios_base::clear((int)&local_1c0 + (int)*(undefined8 *)(local_1c0 + -0x18));
    }
    uVar10 = 0;
  }
  else {
    __android_log_print(6,"DeviceCertService",
                        "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                       );
    pcVar1 = (char *)((ulong)local_1d8 | 1);
    if ((local_1d8[0] & 1) != 0) {
      pcVar1 = local_1c8;
    }
    piVar7 = (int *)__errno();
    iVar4 = *piVar7;
    pcVar8 = strerror(iVar4);
    __android_log_print(6,"DeviceCertService",
                        "Could not access certificate file \'%s\', error %d: %s",pcVar1,iVar4,pcVar8
                       );
    uVar10 = 1;
  }
  local_1c0 = puVar3 + 0x18;
  local_108[0] = puVar3 + 0x40;
  std::filebuf::~filebuf(afStack_1b0);
  std::istream::~istream((istream *)&local_1c0);
  std::ios::~ios((ios *)local_108);
  if ((local_1d8[0] & 1) != 0) {
    operator_delete(local_1c8);
  }
LAB_00114f8c:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


// ==== 00114fc4  getCertPath  size=300

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::getCertPath(std::string const&, bool) */

void OVR::OS::DeviceCert::DeviceCertServiceImpl::getCertPath(string *param_1,bool param_2)

{
  char *pcVar1;
  byte *pbVar2;
  long lVar3;
  void *pvVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  ulong in_x2;
  undefined8 *in_x8;
  undefined8 uVar8;
  undefined8 uVar9;
  string local_80 [16];
  void *local_70;
  string local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  pbVar7 = (byte *)(ulong)param_2;
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  std::string::string<decltype(nullptr)>(local_68,"/persist/certificates/");
  pbVar2 = *(byte **)(pbVar7 + 0x10);
  if ((*pbVar7 & 1) == 0) {
    pbVar2 = pbVar7 + 1;
  }
  puVar5 = (ulong *)std::string::append((char *)local_68,(ulong)pbVar2);
  local_40 = (void *)puVar5[2];
  uStack_48 = puVar5[1];
  local_50 = *puVar5;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  pcVar1 = "secure.crt";
  if ((in_x2 & 1) == 0) {
    pcVar1 = "insecure.crt";
  }
  std::string::string<decltype(nullptr)>(local_80,pcVar1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if (((byte)local_80[0] & 1) != 0) {
    pvVar4 = local_70;
  }
  puVar6 = (undefined8 *)std::string::append((char *)&local_50,(ulong)pvVar4);
  uVar9 = puVar6[1];
  uVar8 = *puVar6;
  in_x8[2] = puVar6[2];
  in_x8[1] = uVar9;
  *in_x8 = uVar8;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001150f0  ~ifstream  size=84

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00128900 + 0x40;
  *(undefined **)this = PTR_vtable_00128900 + 0x18;
  *(undefined **)(this + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  return;
}


// ==== 00115144  storeCertificate  size=828

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::storeCertificate(std::string const&, std::string
   const&, std::vector<unsigned char, std::allocator<unsigned char> > const&) */

undefined8 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::storeCertificate
          (DeviceCertServiceImpl *this,string *param_1,string *param_2,vector *param_3)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  string *psVar5;
  int *piVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  bool local_1cc [4];
  byte local_1c8 [16];
  char *local_1b8;
  undefined *local_1b0;
  filebuf afStack_1a8 [24];
  byte abStack_190 [96];
  FILE *local_130;
  undefined4 local_110;
  undefined *local_100 [17];
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar4 = isValidAlias(this,param_1);
  if ((uVar4 & 1) != 0) {
    if ((ulong)(*(long *)(param_3 + 8) - *(long *)param_3) < 0x4001) {
      iVar3 = std::string::compare((char *)param_2);
      if (iVar3 == 0) {
        psVar5 = (string *)getDeviceLockState(this,local_1cc);
        if ((int)psVar5 != 0) {
          psVar5 = (string *)
                   __android_log_print(6,"DeviceCertService",
                                       "Could not get device lock state; assuming unlocked");
          local_1cc[0] = false;
        }
      }
      else {
        psVar5 = (string *)std::string::compare((char *)param_2);
        local_1cc[0] = (int)psVar5 == 0;
      }
      getCertPath(psVar5,SUB81(param_1,0));
      local_1b0 = PTR_construction_vtable_00128910 + 0x18;
      local_100[0] = PTR_construction_vtable_00128910 + 0x40;
      std::ios_base::init((ios *)local_100);
      puVar2 = PTR_vtable_00128918;
      local_78 = 0;
      local_70 = 0xffffffff;
      local_1b0 = PTR_vtable_00128918 + 0x18;
      local_100[0] = PTR_vtable_00128918 + 0x40;
      std::filebuf::filebuf(afStack_1a8);
      pcVar10 = (char *)((ulong)local_1c8 | 1);
      if (local_130 == (FILE *)0x0) {
        pcVar7 = pcVar10;
        if ((local_1c8[0] & 1) != 0) {
          pcVar7 = local_1b8;
        }
        local_130 = fopen(pcVar7,"wb");
        if (local_130 == (FILE *)0x0) goto LAB_001152d8;
        local_110 = 0x14;
      }
      else {
LAB_001152d8:
        std::ios_base::clear((int)&local_1b0 + (int)*(undefined8 *)(local_1b0 + -0x18));
      }
      if ((abStack_190[*(long *)(local_1b0 + -0x18)] & 5) == 0) {
        std::ostream::write((char *)&local_1b0,*(long *)param_3);
        if ((abStack_190[*(long *)(local_1b0 + -0x18)] & 5) == 0) {
          lVar8 = std::filebuf::close(afStack_1a8);
          if (lVar8 == 0) {
            std::ios_base::clear((int)&local_1b0 + (int)*(undefined8 *)(local_1b0 + -0x18));
          }
          uVar9 = 0;
        }
        else {
          if ((local_1c8[0] & 1) != 0) {
            pcVar10 = local_1b8;
          }
          piVar6 = (int *)__errno();
          iVar3 = *piVar6;
          pcVar7 = strerror(iVar3);
          __android_log_print(6,"DeviceCertService",
                              "Failed to write to certificate file \'%s\', error %d: %s",pcVar10,
                              iVar3,pcVar7);
          uVar9 = 1;
        }
      }
      else {
        if ((local_1c8[0] & 1) != 0) {
          pcVar10 = local_1b8;
        }
        piVar6 = (int *)__errno();
        iVar3 = *piVar6;
        pcVar7 = strerror(iVar3);
        __android_log_print(6,"DeviceCertService",
                            "Could not access certificate file \'%s\', error %d: %s",pcVar10,iVar3,
                            pcVar7);
        uVar9 = 1;
      }
      local_1b0 = puVar2 + 0x18;
      local_100[0] = puVar2 + 0x40;
      std::filebuf::~filebuf(afStack_1a8);
      std::ostream::~ostream((ostream *)&local_1b0);
      std::ios::~ios((ios *)local_100);
      if ((local_1c8[0] & 1) != 0) {
        operator_delete(local_1b8);
      }
      goto LAB_001151b4;
    }
    __android_log_print(6,"DeviceCertService","Certificate data exceeds maximum length");
  }
  uVar9 = 3;
LAB_001151b4:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}


// ==== 00115480  ~ofstream  size=84

/* std::ofstream::~ofstream() */

void __thiscall std::ofstream::~ofstream(ofstream *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00128918 + 0x40;
  *(undefined **)this = PTR_vtable_00128918 + 0x18;
  *(undefined **)(this + 0xb0) = puVar1;
  filebuf::~filebuf((filebuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0xb0));
  return;
}


// ==== 001154d4  getPublicKey  size=828

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::getPublicKey(std::string const&, std::string const&,
   std::vector<unsigned char, std::allocator<unsigned char> >&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::getPublicKey
          (DeviceCertServiceImpl *this,string *param_1,string *param_2,vector *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  string *__src;
  undefined1 *puVar6;
  ulong uVar7;
  uchar *puVar8;
  undefined4 local_f68;
  undefined4 uStack_f64;
  undefined1 auStack_f60 [504];
  qsc_send_cmd_rsp qStack_d68;
  uint local_d67;
  int local_d5f;
  uchar local_d5b [4];
  uint local_d57;
  uchar local_d53 [1635];
  qsc_send_cmd aqStack_6f0 [4];
  undefined8 local_6ec;
  undefined8 local_6e4;
  undefined8 uStack_6dc;
  undefined8 local_6d4;
  undefined8 uStack_6cc;
  undefined2 local_6c4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  uint5 uStack_68;
  undefined1 uStack_63;
  undefined2 uStack_62;
  undefined2 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar4 = isValidAlias(this,param_1);
  if ((uVar4 & 1) == 0) {
    iVar3 = 3;
    goto LAB_00115618;
  }
  uStack_60 = 0;
  uStack_68 = 0;
  uStack_63 = 0;
  uStack_62 = 0;
  local_70 = 0;
  uStack_78 = 0;
  local_80 = 0;
  iVar3 = std::string::compare((char *)param_2);
  if (iVar3 == 0) {
    uStack_62 = 0;
  }
  else {
    iVar3 = std::string::compare((char *)param_2);
    if (iVar3 == 0) {
      uStack_62 = 1;
    }
    else {
      iVar3 = std::string::compare((char *)param_2);
      if (iVar3 != 0) {
        __android_log_print(6,"DeviceCertService","invalid secureState");
        iVar3 = 4;
        goto LAB_00115618;
      }
      uStack_62 = 2;
    }
  }
  uStack_60 = 0;
  __src = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __src = param_1 + 1;
  }
  strncpy((char *)&local_80,(char *)__src,0x1e);
  uStack_63 = 0;
  uStack_6cc = CONCAT26(uStack_62,(uint6)uStack_68);
  local_6ec = 0x2200000001;
  uStack_6dc = uStack_78;
  local_6e4 = local_80;
  local_6d4 = local_70;
  local_6c4 = uStack_60;
  iVar3 = sendCmd(this,aqStack_6f0,&qStack_d68);
  uVar2 = local_d67;
  if (iVar3 == 0) {
    if (local_d67 == 0) {
      if (local_d5f != 0x208) {
        pcVar5 = "Incorrect payload response length";
        goto LAB_0011560c;
      }
      uVar4 = (ulong)local_d57;
      if ((local_d57 == 0) || (0x200 < local_d57)) {
        iVar3 = 6;
        __android_log_print(6,"DeviceCertService","Incorrect modulus message length %u",uVar4);
        goto LAB_00115618;
      }
      local_f68 = CONCAT31(local_f68._1_3_,4);
      puVar6 = *(undefined1 **)param_3;
      *(undefined1 **)(param_3 + 8) = puVar6;
      if (*(undefined1 **)(param_3 + 0x10) == puVar6) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::
        __push_back_slow_path<unsigned_char_const&>
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,
                   (uchar *)&local_f68);
      }
      else {
        *puVar6 = 4;
        *(long *)(param_3 + 8) = *(long *)(param_3 + 8) + 1;
      }
      if ((byte)local_f68 != '\0') {
        uVar7 = 0;
        do {
          if (*(uchar **)(param_3 + 8) == *(uchar **)(param_3 + 0x10)) {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::
            __push_back_slow_path<unsigned_char_const&>
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,
                       local_d5b + uVar7);
          }
          else {
            **(uchar **)(param_3 + 8) = local_d5b[uVar7];
            *(long *)(param_3 + 8) = *(long *)(param_3 + 8) + 1;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < (byte)local_f68);
      }
      puVar8 = local_d53;
      do {
        if (*(uchar **)(param_3 + 8) == *(uchar **)(param_3 + 0x10)) {
          std::vector<unsigned_char,std::allocator<unsigned_char>>::
          __push_back_slow_path<unsigned_char_const&>
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,puVar8);
        }
        else {
          **(uchar **)(param_3 + 8) = *puVar8;
          *(long *)(param_3 + 8) = *(long *)(param_3 + 8) + 1;
        }
        uVar4 = uVar4 - 1;
        puVar8 = puVar8 + 1;
      } while (uVar4 != 0);
    }
    else {
      memcpy(&local_f68,local_d5b,0x1fc);
      __android_log_print(6,"DeviceCertService",
                          "OVRTZ getPublicKey failed. status: %d, error code: %d, error subcode: %d"
                          ,uVar2,local_f68,uStack_f64);
      __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_f60);
      __android_log_print(6,"DeviceCertService",
                          "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                         );
      if (local_d67 != 0) {
        iVar3 = 100 - local_d67;
        if (local_d67 < 0xffffffd8) {
          iVar3 = 5;
        }
        goto LAB_00115618;
      }
    }
    iVar3 = 0;
  }
  else {
    pcVar5 = "Error sending QSEECom command.";
LAB_0011560c:
    iVar3 = 6;
    __android_log_print(6,"DeviceCertService",pcVar5);
  }
LAB_00115618:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 00115810  prototypeProvision  size=716

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::prototypeProvision(std::string const&,
   std::vector<unsigned char, std::allocator<unsigned char> > const&, std::vector<unsigned char,
   std::allocator<unsigned char> > const&, std::vector<unsigned char, std::allocator<unsigned char>
   > const&) */

uint __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::prototypeProvision
          (DeviceCertServiceImpl *this,string *param_1,vector *param_2,vector *param_3,
          vector *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  int iVar3;
  DeviceCertServiceImpl *this_00;
  ulong uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  string *__src;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 local_1370;
  undefined4 uStack_136c;
  undefined1 auStack_1368 [504];
  qsc_send_cmd_rsp qStack_1170;
  uint local_116f;
  undefined1 auStack_1163 [1643];
  qsc_send_cmd aqStack_af8 [4];
  undefined4 local_af4;
  undefined4 local_af0;
  undefined1 auStack_aec [1636];
  char acStack_488 [29];
  undefined1 local_46b;
  undefined1 auStack_46a [512];
  undefined4 local_26a;
  undefined1 auStack_266 [4];
  undefined4 local_262;
  undefined1 auStack_25e [512];
  undefined4 local_5e;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  this_00 = (DeviceCertServiceImpl *)
            __android_log_print(4,"DeviceCertService",
                                "starting prototype provision. (Silent fail possible.)");
  uVar4 = isValidAlias(this_00,param_1);
  __src = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __src = param_1 + 1;
  }
  if ((uVar4 & 1) == 0) {
    pcVar5 = "invalid alias: %s";
  }
  else {
    memset(acStack_488,0,0x42e);
    strncpy(acStack_488,(char *)__src,0x1e);
    local_46b = 0;
    puVar7 = *(undefined1 **)param_4;
    puVar1 = *(undefined1 **)(param_4 + 8);
    local_262 = (undefined4)((long)puVar1 - (long)puVar7);
    if (((long)puVar1 - (long)puVar7 & 0xffffffffU) < 5) {
      if (puVar7 != puVar1) {
        puVar8 = auStack_266;
        do {
          puVar6 = puVar7 + 1;
          *puVar8 = *puVar7;
          puVar7 = puVar6;
          puVar8 = puVar8 + 1;
        } while (puVar1 != puVar6);
      }
      puVar7 = *(undefined1 **)param_2;
      puVar1 = *(undefined1 **)(param_2 + 8);
      local_5e = (undefined4)((long)puVar1 - (long)puVar7);
      if (((long)puVar1 - (long)puVar7 & 0xffffffffU) < 0x201) {
        if (puVar7 != puVar1) {
          puVar8 = auStack_25e;
          do {
            puVar6 = puVar7 + 1;
            *puVar8 = *puVar7;
            puVar7 = puVar6;
            puVar8 = puVar8 + 1;
          } while (puVar1 != puVar6);
        }
        puVar7 = *(undefined1 **)param_3;
        puVar1 = *(undefined1 **)(param_3 + 8);
        local_26a = (undefined4)((long)puVar1 - (long)puVar7);
        if (((long)puVar1 - (long)puVar7 & 0xffffffffU) < 0x201) {
          if (puVar7 != puVar1) {
            puVar8 = auStack_46a;
            do {
              puVar6 = puVar7 + 1;
              *puVar8 = *puVar7;
              puVar7 = puVar6;
              puVar8 = puVar8 + 1;
            } while (puVar1 != puVar6);
          }
          local_af4 = 6;
          memcpy(auStack_aec,acStack_488,0x42e);
          local_af0 = 0x42e;
          iVar3 = sendCmd(this,aqStack_af8,&qStack_1170);
          uVar9 = local_116f;
          if (iVar3 == 0) {
            if (local_116f != 0) {
              memcpy(&local_1370,auStack_1163,0x1fc);
              __android_log_print(6,"DeviceCertService",
                                  "OVRTZ keysave failed. status: %d, error code: %d, error subcode: %d"
                                  ,uVar9,local_1370,uStack_136c);
              __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_1368);
              if (local_116f == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = 100 - local_116f;
                if (local_116f < 0xffffffd8) {
                  uVar9 = 5;
                }
              }
            }
          }
          else {
            __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
            uVar9 = 6;
          }
          goto LAB_001159a4;
        }
        pcVar5 = "modulus is greater than max (%zu)";
      }
      else {
        pcVar5 = "private_exponent is greater than max (%zu)";
      }
      __src = (string *)0x200;
    }
    else {
      pcVar5 = "public_exponent is greater than max (%zu)";
      __src = (string *)0x4;
    }
  }
  __android_log_print(6,"DeviceCertService",pcVar5,__src);
  uVar9 = 3;
LAB_001159a4:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}


// ==== 00115adc  string<decltype(nullptr)>  size=152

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
    if (__n == 0) goto LAB_00115b58;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00115b58:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 00115b74  createNonce  size=460

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::createNonce(std::string const&, unsigned int, bool,
   unsigned int, std::string&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::createNonce
          (DeviceCertServiceImpl *this,string *param_1,uint param_2,bool param_3,uint param_4,
          string *param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  string *__src;
  undefined4 local_f78;
  undefined4 uStack_f74;
  undefined1 auStack_f70 [504];
  qsc_send_cmd_rsp qStack_d78;
  uint local_d77;
  int local_d6f;
  undefined1 auStack_d6b [1643];
  qsc_send_cmd aqStack_700 [4];
  undefined8 local_6fc;
  undefined8 local_6f4;
  undefined8 uStack_6ec;
  undefined8 local_6e4;
  undefined8 uStack_6dc;
  undefined8 local_6d4;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined7 uStack_78;
  uint uStack_71;
  undefined1 uStack_6d;
  uint uStack_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uStack_6d = 0;
  uStack_6c = 0;
  uStack_78 = 0;
  uStack_71 = 0;
  local_80 = 0;
  uStack_88 = 0;
  local_90 = 0;
  __src = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __src = param_1 + 1;
  }
  strncpy((char *)&local_90,(char *)__src,0x1f);
  uStack_71._0_1_ = (undefined1)param_2;
  uStack_6dc = CONCAT17((undefined1)uStack_71,uStack_78);
  uStack_71._1_3_ = (undefined3)(param_2 >> 8);
  local_6d4 = CONCAT44(param_4,CONCAT13(param_3,uStack_71._1_3_));
  local_6fc = 0x2800000007;
  uStack_6ec = uStack_88;
  local_6f4 = local_90;
  local_6e4 = local_80;
  uStack_71 = param_2;
  uStack_6d = param_3;
  uStack_6c = param_4;
  iVar3 = sendCmd(this,aqStack_700,&qStack_d78);
  uVar2 = local_d77;
  if (iVar3 != 0) {
    iVar3 = 6;
    __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
    goto LAB_00115d08;
  }
  if (local_d77 == 0) {
    if (local_d6f != 0x21) {
      __android_log_print(6,"DeviceCertService","Incorrect payload response length");
      goto LAB_00115ce4;
    }
    std::string::assign((char *)param_5);
  }
  else {
    memcpy(&local_f78,auStack_d6b,0x1fc);
    __android_log_print(6,"DeviceCertService",
                        "OVRTZ create nonce failed. status: %d, error code: %d, error subcode: %d",
                        uVar2,local_f78,uStack_f74);
    __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_f70);
LAB_00115ce4:
    if (local_d77 != 0) {
      iVar3 = 100 - local_d77;
      if (local_d77 < 0xffffffd8) {
        iVar3 = 5;
      }
      goto LAB_00115d08;
    }
  }
  iVar3 = 0;
LAB_00115d08:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 00115d40  verifyNonce  size=472

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyNonce(std::string const&, std::string const&,
   bool&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyNonce
          (DeviceCertServiceImpl *this,string *param_1,string *param_2,bool *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  string *psVar4;
  undefined4 local_f88;
  undefined4 uStack_f84;
  undefined1 auStack_f80 [504];
  qsc_send_cmd_rsp qStack_d88;
  uint local_d87;
  int local_d7f;
  bool local_d7b [1643];
  qsc_send_cmd aqStack_710 [4];
  undefined8 local_70c;
  undefined8 local_704;
  undefined8 uStack_6fc;
  undefined8 local_6f4;
  undefined8 uStack_6ec;
  undefined8 local_6e4;
  undefined8 uStack_6dc;
  undefined8 local_6d4;
  undefined8 uStack_6cc;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0;
  local_70 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  psVar4 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar4 = param_1 + 1;
  }
  strncpy((char *)&local_a0,(char *)psVar4,0x1f);
  psVar4 = *(string **)(param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    psVar4 = param_2 + 1;
  }
  strncpy((char *)((long)&uStack_88 + 7),(char *)psVar4,0x21);
  local_70c = 0x4000000008;
  uStack_6fc = uStack_98;
  local_704 = local_a0;
  uStack_6ec = uStack_88;
  local_6f4 = local_90;
  uStack_6dc = uStack_78;
  local_6e4 = local_80;
  uStack_6cc = uStack_68;
  local_6d4 = local_70;
  iVar3 = sendCmd(this,aqStack_710,&qStack_d88);
  uVar2 = local_d87;
  if (iVar3 == 0) {
    if (local_d87 == 0) {
      if (local_d7f == 1) {
        iVar3 = 0;
        *param_3 = local_d7b[0];
        goto LAB_00115ee4;
      }
      __android_log_print(6,"DeviceCertService","Incorrect payload response length");
    }
    else {
      memcpy(&local_f88,local_d7b,0x1fc);
      __android_log_print(6,"DeviceCertService",
                          "OVRTZ verify nonce failed. status: %d, error code: %d, error subcode: %d"
                          ,uVar2,local_f88,uStack_f84);
      __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_f80);
    }
    if (local_d87 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 100 - local_d87;
      if (local_d87 < 0xffffffd8) {
        iVar3 = 5;
      }
    }
  }
  else {
    iVar3 = 6;
    __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
  }
LAB_00115ee4:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 00115f18  invalidateNonce  size=284

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::invalidateNonce(std::string const&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::invalidateNonce
          (DeviceCertServiceImpl *this,string *param_1)

{
  long lVar1;
  int iVar2;
  string *__src;
  qsc_send_cmd_rsp qStack_d50;
  uint local_d4f;
  qsc_send_cmd aqStack_6d8 [4];
  undefined8 local_6d4;
  undefined8 local_6cc;
  undefined7 uStack_6c4;
  undefined1 uStack_6bd;
  undefined7 uStack_6bc;
  undefined8 uStack_6b5;
  undefined8 local_68;
  undefined7 uStack_60;
  undefined1 uStack_59;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_68 = 0;
  uStack_60 = 0;
  uStack_59 = 0;
  uStack_50 = 0;
  uStack_58 = 0;
  local_51 = 0;
  __src = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __src = param_1 + 1;
  }
  strncpy((char *)&local_68,(char *)__src,0x1f);
  uStack_6b5 = CONCAT71(uStack_50,local_51);
  local_6d4 = 0x1f00000009;
  uStack_6c4 = uStack_60;
  local_6cc = local_68;
  uStack_6bd = uStack_59;
  uStack_6bc = uStack_58;
  iVar2 = sendCmd(this,aqStack_6d8,&qStack_d50);
  if (iVar2 == 0) {
    if ((local_d4f == 0) ||
       (__android_log_print(6,"DeviceCertService","Trustzone app returned failure code %d"),
       local_d4f == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 100 - local_d4f;
      if (local_d4f < 0xffffffd8) {
        iVar2 = 5;
      }
    }
  }
  else {
    iVar2 = 6;
    __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


// ==== 00116034  isValidAttestationPayload  size=908

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::isValidAttestationPayload(std::string const&) */

undefined4 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::isValidAttestationPayload
          (DeviceCertServiceImpl *this,string *param_1)

{
  string *psVar1;
  size_t sVar2;
  size_t __n;
  string *__s2;
  string sVar3;
  long lVar4;
  string *psVar5;
  string *psVar6;
  int iVar7;
  ulong uVar8;
  string *psVar9;
  byte *pbVar10;
  size_t sVar11;
  string *__s1;
  undefined4 uVar12;
  long lVar13;
  string *psVar14;
  string *psVar15;
  string *local_210;
  string *local_208;
  string *psStack_200;
  Value aVStack_1f8 [40];
  Reader aRStack_1d0 [48];
  __deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> a_Stack_1a0 [48];
  byte local_170;
  void *local_160;
  byte local_130;
  void *local_120;
  byte *local_110;
  byte *pbStack_108;
  string asStack_f8 [24];
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string local_80 [16];
  long local_70 [2];
  
  lVar4 = tpidr_el0;
  local_70[1] = *(long *)(lVar4 + 0x28);
  if (((byte)*param_1 & 1) == 0) {
    if ((byte)*param_1 >> 1 != 0) {
LAB_00116088:
      Json::Value::Value(aVStack_1f8,0);
      Json::Reader::Reader(aRStack_1d0);
      uVar8 = *(ulong *)(param_1 + 8);
      psVar9 = *(string **)(param_1 + 0x10);
      if (((byte)*param_1 & 1) == 0) {
        psVar9 = param_1 + 1;
        uVar8 = (ulong)((byte)*param_1 >> 1);
      }
      uVar8 = Json::Reader::parse(aRStack_1d0,(char *)psVar9,(char *)(psVar9 + uVar8),aVStack_1f8,
                                  true);
      if ((uVar8 & 1) == 0) {
        __android_log_print(6,"DeviceCertService","isValidAttestationPayload JSON parsing failed");
        uVar12 = 0;
      }
      else {
        std::string::string<decltype(nullptr)>((string *)&local_110,"shell_properties");
        std::string::string<decltype(nullptr)>(asStack_f8,"superuser_properties");
        std::string::string<decltype(nullptr)>(asStack_e0,"system_properties");
        std::string::string<decltype(nullptr)>(asStack_c8,"server_challenge");
        std::string::string<decltype(nullptr)>(asStack_b0,"client_challenge");
        std::string::string<decltype(nullptr)>(asStack_98,"package_id");
        std::string::string<decltype(nullptr)>(local_80,"package_signature");
        psVar9 = (string *)operator_new(0xa8);
        lVar13 = 0;
        psStack_200 = psVar9 + 0xa8;
        local_210 = psVar9;
        local_208 = psVar9;
        do {
          psVar1 = psVar9 + lVar13;
          std::string::string(psVar1,(string *)((long)&local_110 + lVar13));
          lVar13 = lVar13 + 0x18;
          local_208 = psVar1 + 0x18;
        } while (lVar13 != 0xa8);
        lVar13 = 0;
        do {
          if (((byte)local_80[lVar13] & 1) != 0) {
            operator_delete(*(void **)((long)local_70 + lVar13));
          }
          lVar13 = lVar13 + -0x18;
        } while (lVar13 != -0xa8);
        Json::Value::getMemberNames();
        psVar1 = local_208;
        psVar9 = local_210;
        if (((long)pbStack_108 - (long)local_110 == 0) ||
           (lVar13 = (long)local_208 - (long)local_210 >> 3,
           uVar8 = ((long)pbStack_108 - (long)local_110 >> 3) * -0x5555555555555555,
           pbVar10 = local_110,
           (ulong)(lVar13 * -0x5555555555555555) <= uVar8 &&
           uVar8 + lVar13 * 0x5555555555555555 != 0)) {
          __android_log_print(6,"DeviceCertService",
                              "isValidAttestationPayload count of members is not as expected");
LAB_00116200:
          uVar12 = 0;
        }
        else {
          for (; pbVar10 != pbStack_108; pbVar10 = pbVar10 + 0x18) {
            psVar15 = psVar9;
            if (psVar9 != psVar1) {
              __n = *(size_t *)(pbVar10 + 8);
              __s2 = *(string **)(pbVar10 + 0x10);
              psVar14 = psVar9;
              if ((*pbVar10 & 1) == 0) {
                __s2 = (string *)(pbVar10 + 1);
                __n = (ulong)(*pbVar10 >> 1);
              }
              do {
                sVar3 = *psVar14;
                sVar11 = (size_t)((byte)sVar3 >> 1);
                sVar2 = sVar11;
                if (((byte)sVar3 & 1) != 0) {
                  sVar2 = *(size_t *)(psVar14 + 8);
                }
                if (sVar2 == __n) {
                  __s1 = *(string **)(psVar14 + 0x10);
                  if (((byte)sVar3 & 1) == 0) {
                    __s1 = psVar14 + 1;
                  }
                  psVar5 = psVar14;
                  psVar6 = __s2;
                  sVar2 = __n;
                  psVar15 = psVar14;
                  if (((byte)sVar3 & 1) == 0) {
                    while( true ) {
                      if (sVar2 == 0) goto LAB_001162b8;
                      if (psVar5[1] != *psVar6) break;
                      sVar11 = sVar11 - 1;
                      psVar5 = psVar5 + 1;
                      psVar6 = psVar6 + 1;
                      sVar2 = sVar11;
                    }
                  }
                  else if ((__n == 0) || (iVar7 = memcmp(__s1,__s2,__n), iVar7 == 0)) break;
                }
                psVar14 = psVar14 + 0x18;
                psVar15 = psVar1;
              } while (psVar14 != psVar1);
            }
LAB_001162b8:
            if (psVar15 == psVar1) {
              if ((*pbVar10 & 1) == 0) {
                pbVar10 = pbVar10 + 1;
              }
              else {
                pbVar10 = *(byte **)(pbVar10 + 0x10);
              }
              __android_log_print(6,"DeviceCertService",
                                  "isValidAttestationPayload unexpected member name: %s",pbVar10);
              goto LAB_00116200;
            }
          }
          uVar12 = 1;
        }
        std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
                  ((__vector_base<std::string,std::allocator<std::string>> *)&local_110);
        std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
                  ((__vector_base<std::string,std::allocator<std::string>> *)&local_210);
      }
      if ((local_130 & 1) != 0) {
        operator_delete(local_120);
      }
      if ((local_170 & 1) != 0) {
        operator_delete(local_160);
      }
      std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
      ~__deque_base(a_Stack_1a0);
      std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base
                ((__deque_base<Json::Value*,std::allocator<Json::Value*>> *)aRStack_1d0);
      Json::Value::~Value(aVStack_1f8);
      goto LAB_00116358;
    }
  }
  else if ((*(ulong *)(param_1 + 8) < 0x801) && (*(ulong *)(param_1 + 8) != 0)) goto LAB_00116088;
  __android_log_print(6,"DeviceCertService",
                      "isValidAttestationPayload size crosses the max or  minpayload size");
  uVar12 = 0;
LAB_00116358:
  if (*(long *)(lVar4 + 0x28) == local_70[1]) {
    return uVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001163c0  getSha256Digest  size=240

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::getSha256Digest(std::string const&, unsigned char*,
   unsigned int) */

bool __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::getSha256Digest
          (DeviceCertServiceImpl *this,string *param_1,uchar *param_2,uint param_3)

{
  size_t cnt;
  string *d;
  long lVar1;
  bool bVar2;
  int iVar3;
  EVP_MD_CTX *ctx;
  EVP_MD *type;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  bVar2 = false;
  local_4c = param_3;
  if ((param_2 == (uchar *)0x0) || (param_3 != 0x20)) goto LAB_00116480;
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    bVar2 = false;
    this = (DeviceCertServiceImpl *)0x0;
    goto LAB_00116480;
  }
  type = EVP_sha256();
  iVar3 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
  if (iVar3 == 1) {
    cnt = *(size_t *)(param_1 + 8);
    d = *(string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      d = param_1 + 1;
      cnt = (ulong)((byte)*param_1 >> 1);
    }
    iVar3 = EVP_DigestUpdate(ctx,d,cnt);
    if (iVar3 != 1) goto LAB_0011646c;
    iVar3 = EVP_DigestFinal_ex(ctx,param_2,&local_4c);
    bVar2 = iVar3 == 1;
  }
  else {
LAB_0011646c:
    bVar2 = false;
  }
  this = (DeviceCertServiceImpl *)EVP_MD_CTX_free(ctx);
LAB_00116480:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 001164b0  sendOvrtzRootOfTrust  size=1080

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust() */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust(DeviceCertServiceImpl *this)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  int iVar5;
  AuthorizationSetBuilder *pAVar6;
  vector *pvVar7;
  undefined8 extraout_x1;
  code *pcVar8;
  undefined8 local_210;
  undefined8 uStack_208;
  ulong local_1f8;
  ulong local_1f0;
  void *local_1e8;
  uint local_1e0 [4];
  void *local_1d0;
  int local_1c4;
  long *local_1c0;
  return_status arStack_1b8 [40];
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  void *local_178;
  char local_16c;
  void *local_168;
  char local_15c;
  undefined8 *local_158;
  undefined8 uStack_150;
  return_status arStack_148 [40];
  ulong local_120;
  ulong local_118;
  void *local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  ulong local_f0 [2];
  void *local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 uStack_c8;
  undefined **local_c0;
  int *piStack_b8;
  undefined8 **local_b0;
  undefined ***local_a0;
  undefined **local_90;
  int *piStack_88;
  void **local_80;
  ulong *puStack_78;
  undefined ***local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::string::string<decltype(nullptr)>((string *)local_f0,"default");
  android::hardware::keymaster::V4_0::IKeymasterDevice::getService((string *)local_f0,false);
  if ((local_f0[0] & 1) != 0) {
    operator_delete(local_e0);
  }
  if (local_1c0 == (long *)0x0) {
    __android_log_print(6,"DeviceCertService",
                        "sendOvrtzRootOfTrust Failed to get IKeymasterDevice ref");
    iVar5 = 0x66;
    goto LAB_00116718;
  }
  local_f0[0] = 0;
  local_118 = 0;
  local_110 = (void *)0x0;
  local_d0 = (void *)0x0;
  uStack_c8 = 0x100000000;
  local_f0[1] = 0x100000000;
  local_e0 = (void *)0x0;
  uStack_d8 = 0x100000000;
  local_120 = 0;
  android::hardware::keymaster::V4_0::AuthorizationSet::
  push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)1879048192,(android::hardware::keymaster::V4_0::Tag)1879048695>>
            (&local_120);
  pAVar6 = (AuthorizationSetBuilder *)
           android::hardware::keymaster::V4_0::AuthorizationSetBuilder::RsaSigningKey
                     ((uint)&local_120,0x800);
  local_1e0[0] = 4;
  pAVar6 = android::hardware::keymaster::V4_0::AuthorizationSetBuilder::
           Digest<android::hardware::keymaster::V4_0::Digest>(pAVar6,(Digest *)local_1e0);
  local_108 = 5;
  pvVar7 = (vector *)
           android::hardware::keymaster::V4_0::AuthorizationSetBuilder::Padding(pAVar6,&local_108,1)
  ;
  std::
  vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
  ::vector((vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
            *)&local_108,pvVar7);
  std::
  __vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
  ::~__vector_base((__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                    *)&local_120);
  plVar4 = local_1c0;
  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::
  hidl_vec<std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter_const*>,void>
            ((hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *)&local_120,
             CONCAT44(uStack_104,local_108),uStack_100);
  piStack_88 = &local_1c4;
  local_80 = &local_d0;
  local_90 = &PTR____base_00128428;
  puStack_78 = local_f0;
  local_70 = &local_90;
  (**(code **)(*plVar4 + 0x90))(arStack_148,plVar4,&local_120,&local_90);
  android::hardware::details::return_status::~return_status(arStack_148);
  if (&local_90 == local_70) {
    pcVar8 = (code *)(*local_70)[4];
LAB_00116624:
    (*pcVar8)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar8 = (code *)(*local_70)[5];
    goto LAB_00116624;
  }
  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::~hidl_vec
            ((hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *)&local_120);
  if (local_1c4 == 0) {
    local_158 = (undefined8 *)0x0;
    uStack_150 = 0x100000000;
    std::string::string<decltype(nullptr)>((string *)&local_120,"OvrDeviceCert");
    std::string::string<decltype(nullptr)>((string *)local_1e0,"ROOT_OF_TRUST");
    local_1f0 = 0;
    local_1e8 = (void *)0x0;
    local_1f8 = 0;
    iVar5 = createNonce(this,(string *)local_1e0,0x1e,true,0x10,(string *)&local_1f8);
    if (iVar5 == 0) {
      uVar1 = local_1f8 >> 1 & 0x7f;
      pvVar3 = (void *)((ulong)&local_1f8 | 1);
      if ((local_1f8 & 1) != 0) {
        uVar1 = local_1f0;
        pvVar3 = local_1e8;
      }
      android::hardware::hidl_vec<unsigned_char>::hidl_vec<std::__wrap_iter<char*>,void>
                ((hidl_vec<unsigned_char> *)&local_168,pvVar3,(long)pvVar3 + uVar1);
      uVar1 = local_120 >> 1 & 0x7f;
      pvVar3 = (void *)((ulong)&local_120 | 1);
      if ((local_120 & 1) != 0) {
        uVar1 = local_118;
        pvVar3 = local_110;
      }
      android::hardware::hidl_vec<unsigned_char>::hidl_vec<std::__wrap_iter<char*>,void>
                ((hidl_vec<unsigned_char> *)&local_178,pvVar3,(long)pvVar3 + uVar1);
      local_188 = 0;
      uStack_180 = 0;
      local_190 = 0;
      android::hardware::keymaster::V4_0::AuthorizationSet::
      push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,(android::hardware::keymaster::V4_0::Tag)2415919812>,android::hardware::hidl_vec<unsigned_char>&>
                ((AuthorizationSet *)&local_190,extraout_x1,&local_168);
      android::hardware::keymaster::V4_0::AuthorizationSet::
      push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,(android::hardware::keymaster::V4_0::Tag)2415919813>,android::hardware::hidl_vec<unsigned_char>&>
                ((AuthorizationSet *)&local_190);
      std::
      vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
      ::vector((vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                *)&local_210,(vector *)&local_190);
      std::
      __vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
      ::~__vector_base((__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                        *)&local_190);
      plVar4 = local_1c0;
      android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::
      hidl_vec<std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter_const*>,void>
                ((hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *)&local_190,local_210,
                 uStack_208);
      piStack_b8 = &local_1c4;
      local_b0 = &local_158;
      local_c0 = &PTR____base_00128470;
      local_a0 = &local_c0;
      (**(code **)(*plVar4 + 0xb8))(arStack_1b8,plVar4,&local_d0,&local_190,&local_c0);
      android::hardware::details::return_status::~return_status(arStack_1b8);
      if (&local_c0 == local_a0) {
        pcVar8 = (code *)(*local_a0)[4];
LAB_00116864:
        (*pcVar8)();
      }
      else if (local_a0 != (undefined ***)0x0) {
        pcVar8 = (code *)(*local_a0)[5];
        goto LAB_00116864;
      }
      android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::~hidl_vec
                ((hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *)&local_190);
      if (local_1c4 == 0) {
        iVar5 = sendOvrtzRootOfTrustCert(this,(uchar *)*local_158,*(uint *)(local_158 + 1));
      }
      else {
        __android_log_print(6,"DeviceCertService",
                            "sendOvrtzRootOfTrust Failed to generate error code %d");
        iVar5 = 0x8c;
      }
      std::
      __vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
      ::~__vector_base((__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                        *)&local_210);
      if ((local_16c != '\0') && (local_178 != (void *)0x0)) {
        operator_delete__(local_178);
      }
      if ((local_15c != '\0') && (local_168 != (void *)0x0)) {
        operator_delete__(local_168);
      }
    }
    if ((local_1f8 & 1) != 0) {
      operator_delete(local_1e8);
    }
    if ((local_1e0[0] & 1) != 0) {
      operator_delete(local_1d0);
    }
    if ((local_120 & 1) != 0) {
      operator_delete(local_110);
    }
    android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>::~hidl_vec
              ((hidl_vec<android::hardware::hidl_vec<unsigned_char>> *)&local_158);
  }
  else {
    __android_log_print(6,"DeviceCertService",
                        "sendOvrtzRootOfTrust Failed to generate error code %d");
    iVar5 = 0x8c;
  }
  std::
  __vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
  ::~__vector_base((__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                    *)&local_108);
  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::~hidl_vec
            ((hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *)&local_e0);
  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::~hidl_vec
            ((hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *)local_f0);
  if ((uStack_c8._4_1_ != '\0') && (local_d0 != (void *)0x0)) {
    operator_delete__(local_d0);
  }
LAB_00116718:
  if (local_1c0 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_1c0 + *(long *)(*local_1c0 + -0x18)));
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


// ==== 001168e8  Digest<android::hardware::keymaster::V4_0::Digest>  size=156

/* android::hardware::keymaster::V4_0::AuthorizationSetBuilder&
   android::hardware::keymaster::V4_0::AuthorizationSetBuilder::Digest<android::hardware::keymaster::V4_0::Digest>(android::hardware::keymaster::V4_0::Digest&&)
    */

AuthorizationSetBuilder * __thiscall
android::hardware::keymaster::V4_0::AuthorizationSetBuilder::
Digest<android::hardware::keymaster::V4_0::Digest>(AuthorizationSetBuilder *this,Digest *param_1)

{
  undefined4 uVar1;
  long lVar2;
  AuthorizationSetBuilder *pAVar3;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *puStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)param_1;
  local_50 = (undefined4 *)operator_new(4);
  *local_50 = uVar1;
  local_48 = local_50 + 1;
  puStack_40 = local_50 + 1;
  pAVar3 = (AuthorizationSetBuilder *)
           android::hardware::keymaster::V4_0::AuthorizationSetBuilder::Digest(this,&local_50);
  if (local_50 != (undefined4 *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return pAVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116984  ~hidl_vec  size=124

/* android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::~hidl_vec
          (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if ((this[0xc] != (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>)0x0) &&
     (lVar3 = *(long *)this, lVar3 != 0)) {
    lVar2 = *(long *)(lVar3 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 << 5;
      do {
        lVar1 = lVar3 + lVar2;
        if ((*(char *)(lVar1 + -4) != '\0') && (*(void **)(lVar1 + -0x10) != (void *)0x0)) {
          operator_delete__(*(void **)(lVar1 + -0x10));
        }
        lVar2 = lVar2 + -0x20;
        *(undefined8 *)(lVar1 + -0x10) = 0;
      } while (lVar2 != 0);
    }
    operator_delete__((long *)(lVar3 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 00116a00  hidl_vec<std::__wrap_iter<char*>,void>  size=204

/* android::hardware::hidl_vec<unsigned char>::hidl_vec<std::__wrap_iter<char*>,
   void>(std::__wrap_iter<char*>, std::__wrap_iter<char*>) */

void __thiscall
android::hardware::hidl_vec<unsigned_char>::hidl_vec<std::__wrap_iter<char*>,void>
          (hidl_vec<unsigned_char> *this,undefined1 *param_2,undefined1 *param_3)

{
  char *pcVar1;
  undefined1 *__s;
  ulong uVar2;
  ulong uVar3;
  
  uVar3 = (long)param_3 - (long)param_2;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0x100000000;
  if ((long)uVar3 < 0x100000000) {
    if (-1 < (long)uVar3) goto LAB_00116a54;
    pcVar1 = "size can\'t be negative.";
  }
  else {
    pcVar1 = "hidl_vec can\'t hold more than 2^32 elements.";
  }
  android::hardware::details::logAlwaysFatal(pcVar1);
LAB_00116a54:
  *(int *)(this + 8) = (int)uVar3;
  __s = (undefined1 *)operator_new__(uVar3 & 0xffffffff);
  memset(__s,0,uVar3 & 0xffffffff);
  *(undefined1 **)this = __s;
  this[0xc] = (hidl_vec<unsigned_char>)0x1;
  if ((param_2 != param_3) && (*__s = *param_2, param_2 + 1 != param_3)) {
    uVar2 = 1;
    do {
      *(undefined1 *)(*(long *)this + uVar2) = param_2[uVar2];
      uVar2 = uVar2 + 1;
    } while (uVar3 != uVar2);
  }
  return;
}


// ==== 00116acc  sendOvrtzRootOfTrustCert  size=352

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrustCert(unsigned char const*,
   unsigned int) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrustCert
          (DeviceCertServiceImpl *this,uchar *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  qsc_send_cmd_rsp qStack_1348;
  uint local_1347;
  qsc_send_cmd aqStack_cd0 [4];
  undefined4 local_ccc;
  undefined4 local_cc8;
  undefined1 auStack_cc4 [1636];
  uint local_660 [386];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(local_660,0,0x604);
  if (param_2 < 0x601) {
    local_660[0] = param_2;
    __memcpy_chk((ulong)local_660 | 4,param_1,param_2,0x600);
    local_ccc = 0xc;
    memcpy(auStack_cc4,local_660,0x604);
    local_cc8 = 0x604;
    iVar2 = sendCmd(this,aqStack_cd0,&qStack_1348);
    if (iVar2 == 0) {
      if ((local_1347 == 0) ||
         (__android_log_print(6,"DeviceCertService","Trustzone app returned failure code %d"),
         local_1347 == 0)) {
        iVar2 = 0;
      }
      else {
        iVar2 = 100 - local_1347;
        if (local_1347 < 0xffffffd8) {
          iVar2 = 5;
        }
      }
    }
    else {
      iVar2 = 6;
      __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
    }
  }
  else {
    __android_log_print(6,"DeviceCertService",
                        "sendOvrtzRootOfTrustCert Attestation cert exceeds size of MAX allowed cert 1.5K"
                       );
    iVar2 = 0x68;
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


// ==== 00116c2c  ~hidl_vec  size=124

/* android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char> >::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>::~hidl_vec
          (hidl_vec<android::hardware::hidl_vec<unsigned_char>> *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if ((this[0xc] != (hidl_vec<android::hardware::hidl_vec<unsigned_char>>)0x0) &&
     (lVar3 = *(long *)this, lVar3 != 0)) {
    lVar2 = *(long *)(lVar3 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 << 4;
      do {
        lVar1 = lVar3 + lVar2;
        if ((*(char *)(lVar1 + -4) != '\0') && (*(void **)(lVar1 + -0x10) != (void *)0x0)) {
          operator_delete__(*(void **)(lVar1 + -0x10));
        }
        lVar2 = lVar2 + -0x10;
        *(undefined8 *)(lVar1 + -0x10) = 0;
      } while (lVar2 != 0);
    }
    operator_delete__((long *)(lVar3 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 00116ca8  ovrtzAttestPayload  size=736

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzAttestPayload(std::string const&,
   std::vector<unsigned char, std::allocator<unsigned char> > const&, std::vector<unsigned char,
   std::allocator<unsigned char> >&, std::vector<unsigned char, std::allocator<unsigned char> >&) */

ulong __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzAttestPayload
          (DeviceCertServiceImpl *this,string *param_1,vector *param_2,vector *param_3,
          vector *param_4)

{
  uchar *puVar1;
  uchar *puVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  DeviceCertServiceImpl *pDVar6;
  char *pcVar7;
  uchar *puVar8;
  ulong uVar9;
  undefined4 local_f68;
  undefined4 uStack_f64;
  undefined1 auStack_f60 [504];
  qsc_send_cmd_rsp qStack_d68;
  uint local_d67;
  int local_d5f;
  uint local_d5b;
  uchar auStack_d57 [512];
  uint local_b57;
  char acStack_b53 [1123];
  qsc_send_cmd aqStack_6f0 [4];
  undefined8 local_6ec;
  undefined8 local_6e4;
  undefined8 uStack_6dc;
  undefined8 local_6d4;
  undefined8 uStack_6cc;
  undefined4 local_6c4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  pDVar6 = (DeviceCertServiceImpl *)OVR::OS::deviceIsMonterey();
  puVar1 = *(uchar **)param_2;
  puVar2 = *(uchar **)(param_2 + 8);
  puVar8 = puVar1;
  if (((((ulong)pDVar6 & 1) == 0) && (puVar2 == puVar1)) &&
     (puVar8 = puVar2, this[0x38] == (DeviceCertServiceImpl)0x0)) {
    pDVar6 = (DeviceCertServiceImpl *)sendOvrtzRootOfTrust(this);
    if ((int)pDVar6 != 0) goto LAB_00116d24;
    this[0x38] = (DeviceCertServiceImpl)0x1;
LAB_00116d54:
    pDVar6 = (DeviceCertServiceImpl *)isValidAttestationPayload(pDVar6,param_1);
    if (((ulong)pDVar6 & 1) == 0) {
      __android_log_print(6,"DeviceCertService","ovrtzAttestPayload invalid payload ");
      uVar9 = 0x68;
      goto LAB_00116e28;
    }
    local_60 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uVar9 = getSha256Digest(pDVar6,param_1,(uchar *)((ulong)&local_80 | 4),0x20);
    if ((uVar9 & 1) == 0) {
      __android_log_print(6,"DeviceCertService","ovrtzAttestPayload Hash calculation failed");
      uVar9 = 0x88;
      goto LAB_00116e28;
    }
    local_80 = CONCAT44(local_80._4_4_,0x20);
    local_6ec = 0x240000000a;
    uStack_6dc = uStack_78;
    local_6e4 = local_80;
    uStack_6cc = uStack_68;
    local_6d4 = local_70;
    local_6c4 = local_60;
    iVar5 = sendCmd(this,aqStack_6f0,&qStack_d68);
    uVar3 = local_d67;
    if (iVar5 == 0) {
      if (local_d67 != 0) {
        memcpy(&local_f68,&local_d5b,0x1fc);
        __android_log_print(6,"DeviceCertService",
                            "OVRTZ attest failed. status: %d, error code: %d, error subcode: %d",
                            uVar3,local_f68,uStack_f64);
        __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_f60);
        __android_log_print(6,"DeviceCertService",
                            "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                           );
        if (local_d67 != 0) {
          uVar3 = 100 - local_d67;
          if (local_d67 < 0xffffffd8) {
            uVar3 = 5;
          }
          uVar9 = (ulong)uVar3;
          goto LAB_00116e28;
        }
LAB_00116f7c:
        uVar9 = 0;
        goto LAB_00116e28;
      }
      if (local_d5f == 0x408) {
        if (local_d5b - 1 < 0x200) {
          std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char*>
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_3,auStack_d57,
                     auStack_d57 + local_d5b);
          if (local_b57 - 1 < 0x200) {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<char*>
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_4,acStack_b53,
                       acStack_b53 + local_b57);
            goto LAB_00116f7c;
          }
          pcVar7 = "Incorrect tz metadata length";
        }
        else {
          pcVar7 = "Incorrect signature length";
        }
      }
      else {
        pcVar7 = "Incorrect payload response length";
      }
    }
    else {
      pcVar7 = "Error sending QSEECom command.";
    }
    uVar9 = 6;
  }
  else {
    if (((long)puVar2 - (long)puVar8 == 0) ||
       (pDVar6 = (DeviceCertServiceImpl *)
                 sendOvrtzRootOfTrustCert(this,puVar1,(uint)((long)puVar2 - (long)puVar8)),
       (int)pDVar6 == 0)) goto LAB_00116d54;
LAB_00116d24:
    uVar9 = (ulong)pDVar6 & 0xffffffff;
    pcVar7 = "ovrtzAttestPayload Failed to send root of trust to ovrtz";
  }
  __android_log_print(6,"DeviceCertService",pcVar7);
LAB_00116e28:
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}


// ==== 00116f88  assign<char*>  size=288

/* std::enable_if<__is_forward_iterator<char*>::value&&is_constructible<unsigned char,
   std::iterator_traits<char*>::reference>::value, void>::type std::vector<unsigned char,
   std::allocator<unsigned char> >::assign<char*>(char*, char*) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<char*>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,char *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar6;
  ulong uVar7;
  char *pcVar5;
  
  uVar2 = *(ulong *)(this + 0x10);
  pcVar1 = *(char **)this;
  uVar7 = (long)param_2 - (long)param_1;
  if (uVar2 - (long)pcVar1 < uVar7) {
    if (pcVar1 != (char *)0x0) {
      *(char **)(this + 8) = pcVar1;
      operator_delete(pcVar1);
      uVar2 = 0;
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    if ((long)uVar7 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if (uVar2 < 0x3fffffffffffffff) {
      if (uVar7 <= uVar2 << 1) {
        uVar7 = uVar2 << 1;
      }
    }
    else {
      uVar7 = 0x7fffffffffffffff;
    }
    __vallocate(this,uVar7);
    if (param_1 != param_2) {
      pcVar1 = *(char **)(this + 8);
      do {
        pcVar6 = param_1 + 1;
        *pcVar1 = *param_1;
        pcVar1 = (char *)(*(long *)(this + 8) + 1);
        *(char **)(this + 8) = pcVar1;
        param_1 = pcVar6;
      } while (param_2 != pcVar6);
    }
  }
  else {
    uVar2 = *(long *)(this + 8) - (long)pcVar1;
    pcVar6 = param_1 + uVar2;
    if (uVar7 <= uVar2) {
      pcVar6 = param_2;
    }
    pcVar3 = pcVar1;
    pcVar5 = param_1;
    if (pcVar6 != param_1) {
      do {
        pcVar4 = pcVar5 + 1;
        pcVar1 = pcVar3 + 1;
        *pcVar3 = *pcVar5;
        pcVar3 = pcVar1;
        pcVar5 = pcVar4;
      } while (pcVar6 != pcVar4);
    }
    if (uVar2 < uVar7) {
      if (pcVar6 != param_2) {
        pcVar1 = *(char **)(this + 8);
        pcVar6 = param_1 + uVar2;
        do {
          pcVar3 = pcVar6 + 1;
          *pcVar1 = *pcVar6;
          pcVar1 = (char *)(*(long *)(this + 8) + 1);
          *(char **)(this + 8) = pcVar1;
          pcVar6 = pcVar3;
        } while (param_2 != pcVar3);
      }
    }
    else {
      *(char **)(this + 8) = pcVar1;
    }
  }
  return;
}


// ==== 001170a8  isKeyBoxProvisioned  size=228

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::isKeyBoxProvisioned() */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::isKeyBoxProvisioned(DeviceCertServiceImpl *this)

{
  long lVar1;
  int iVar2;
  qsc_send_cmd_rsp qStack_d20;
  uint local_d1f;
  char local_d13;
  qsc_send_cmd aqStack_6a8 [4];
  undefined8 local_6a4;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_6a4 = DAT_0010d5a8;
  iVar2 = sendCmd(this,aqStack_6a8,&qStack_d20);
  if (iVar2 == 0) {
    if (local_d1f == 0) {
      iVar2 = (uint)(local_d13 == '\0') << 2;
    }
    else {
      __android_log_print(6,"DeviceCertService","Trustzone app returned failure code %d");
      if (local_d1f == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = 100 - local_d1f;
        if (local_d1f < 0xffffffd8) {
          iVar2 = 5;
        }
      }
    }
  }
  else {
    iVar2 = 6;
    __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


// ==== 0011718c  ovrtzKeyBoxProvision  size=684

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzKeyBoxProvision(std::vector<unsigned char,
   std::allocator<unsigned char> > const&, bool const&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzKeyBoxProvision
          (DeviceCertServiceImpl *this,vector *param_1,bool *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined4 local_1368;
  undefined4 uStack_1364;
  undefined1 auStack_1360 [504];
  qsc_send_cmd_rsp qStack_1168;
  uint local_1167;
  int local_115f;
  char local_115b [1643];
  qsc_send_cmd aqStack_af0 [4];
  undefined4 local_aec;
  undefined4 local_ae8;
  undefined1 auStack_ae4 [1636];
  undefined4 local_480;
  int local_47c;
  undefined1 local_478;
  undefined1 auStack_477 [1031];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar8 = *(long *)param_1;
  lVar9 = *(long *)(param_1 + 8);
  uVar7 = lVar9 - lVar8;
  if (uVar7 < 0x8001) {
    if (0x1ff < uVar7) {
      memset((void *)((ulong)&local_480 | 4),0,0x405);
      local_480 = (undefined4)uVar7;
      local_478 = *param_2;
      uVar5 = (uint)(uVar7 >> 10);
      if ((uVar7 & 0x3ff) != 0) {
        uVar5 = uVar5 + 1;
      }
      if (uVar5 != 0) {
        iVar10 = 0;
        uVar7 = 0;
        do {
          uVar6 = (lVar9 - lVar8) - (uVar7 & 0xfffffc00);
          if (0x3ff < uVar6) {
            uVar6 = 0x400;
          }
          local_47c = iVar10;
          __memcpy_chk(auStack_477,lVar8 + (uVar7 & 0xfffffc00),uVar6 & 0xffffffff,0x400);
          memset(aqStack_af0,0,0x670);
          local_aec = 0xb;
          memcpy(auStack_ae4,&local_480,0x409);
          local_ae8 = 0x409;
          iVar3 = sendCmd(this,aqStack_af0,&qStack_1168);
          uVar2 = local_1167;
          if (iVar3 != 0) {
            pcVar4 = "Error sending QSEECom command.";
LAB_001173f4:
            iVar10 = 6;
            __android_log_print(6,"DeviceCertService",pcVar4);
            goto LAB_00117210;
          }
          if (local_1167 != 0) {
            memcpy(&local_1368,local_115b,0x1fc);
            __android_log_print(6,"DeviceCertService",
                                "OVRTZ Keybox provision failed. status: %d, error code: %d, error subcode: %d"
                                ,uVar2,local_1368,uStack_1364);
            __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_1360);
            __android_log_print(6,"DeviceCertService",
                                "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                               );
            if (local_1167 == 0) goto LAB_0011740c;
            iVar10 = 100 - local_1167;
            if (local_1167 < 0xffffffd8) {
              iVar10 = 5;
            }
            goto LAB_00117210;
          }
          if (local_115f != 1) {
            pcVar4 = "Incorrect payload response length";
            goto LAB_001173f4;
          }
          if ((ulong)uVar5 * 0x400 - 0x400 == uVar7) goto LAB_00117404;
          lVar8 = *(long *)param_1;
          lVar9 = *(long *)(param_1 + 8);
          uVar7 = uVar7 + 0x400;
          iVar10 = iVar10 + 1;
        } while( true );
      }
      goto LAB_00117414;
    }
    __android_log_print(6,"DeviceCertService","KeyBox size must be atleast 512 bytes.");
  }
  else {
    __android_log_print(6,"DeviceCertService","KeyBox size is greater than max (%d)",0x8000);
  }
  iVar10 = 3;
  goto LAB_00117210;
LAB_00117404:
  if (local_115b[0] != '\0') {
LAB_0011740c:
    iVar10 = 0;
    goto LAB_00117210;
  }
LAB_00117414:
  __android_log_print(6,"DeviceCertService","OVRTZ Keymaster provsion failed");
  iVar10 = 0x8a;
LAB_00117210:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar10;
}


// ==== 00117438  ~ifstream  size=96

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00128900 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00128900 + 0x18;
  *(undefined **)(this_00 + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  return;
}


// ==== 00117498  ~ifstream  size=92

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00128900 + 0x40;
  *(undefined **)this = PTR_vtable_00128900 + 0x18;
  *(undefined **)(this + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  operator_delete(this);
  return;
}


// ==== 001174f4  ~ifstream  size=104

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  undefined *puVar1;
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00128900 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00128900 + 0x18;
  *(undefined **)(this_00 + 0xb8) = puVar1;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  operator_delete(this_00);
  return;
}


// ==== 0011755c  ~filebuf  size=92

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  *(undefined **)this = PTR_vtable_00128928 + 0x10;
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


// ==== 001175b8  close  size=120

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


// ==== 00117630  ~filebuf  size=36

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  ~filebuf(this);
  operator_delete(this);
  return;
}


// ==== 00117654  imbue  size=240

/* std::filebuf::imbue(std::locale const&) */

void __thiscall std::filebuf::imbue(filebuf *this,locale *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  filebuf fVar3;
  byte bVar4;
  long *plVar5;
  void *pvVar6;
  
  (**(code **)(*(long *)this + 0x30))();
  plVar5 = (long *)std::locale::use_facet((id *)param_1);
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


// ==== 00117744  setbuf  size=248

/* std::filebuf::setbuf(char*, long) */

filebuf * __thiscall std::filebuf::setbuf(filebuf *this,char *param_1,long param_2)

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
  *(long *)(this + 0x60) = param_2;
  if ((ulong)param_2 < 9) {
    fVar1 = this[0xa2];
    *(filebuf **)(this + 0x40) = this + 0x58;
    *(undefined8 *)(this + 0x60) = 8;
    this[0xa0] = (filebuf)0x0;
  }
  else {
    fVar1 = this[0xa2];
    if ((param_1 != (char *)0x0) && (fVar1 != (filebuf)0x0)) {
      *(char **)(this + 0x40) = param_1;
      this[0xa0] = (filebuf)0x0;
      goto LAB_001177d4;
    }
    pvVar2 = operator_new__(param_2);
    *(void **)(this + 0x40) = pvVar2;
    this[0xa0] = (filebuf)0x1;
  }
  if (fVar1 == (filebuf)0x0) {
    if (param_2 < 9) {
      param_2 = 8;
    }
    *(long *)(this + 0x70) = param_2;
    if (param_1 != (char *)0x0) {
      *(char **)(this + 0x68) = param_1;
      this[0xa1] = (filebuf)0x0;
      return this;
    }
    pvVar2 = operator_new__(param_2);
    *(void **)(this + 0x68) = pvVar2;
    this[0xa1] = (filebuf)0x1;
    return this;
  }
LAB_001177d4:
  this[0xa1] = (filebuf)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  return this;
}


// ==== 0011783c  seekoff  size=192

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
      if ((iVar2 != 0) || (2 < param_3)) goto LAB_001178d0;
      _Var3 = iVar1 * param_2;
      if (iVar1 < 1) {
        _Var3 = 0;
      }
      iVar1 = fseeko((FILE *)param_1[0xf],_Var3,param_3);
      if (iVar1 == 0) {
        _Var3 = ftello((FILE *)param_1[0xf]);
        lVar4 = param_1[0x11];
        goto LAB_001178d0;
      }
    }
    lVar4 = 0;
  }
  _Var3 = -1;
LAB_001178d0:
  auVar5._8_8_ = _Var3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}


// ==== 001178fc  seekpos  size=112

/* std::filebuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

undefined1  [16] __thiscall std::filebuf::seekpos(filebuf *this,undefined8 param_2,__off_t param_3)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((*(long *)(this + 0x78) == 0) || (iVar1 = (**(code **)(*(long *)this + 0x30))(), iVar1 != 0))
     || (iVar1 = fseeko(*(FILE **)(this + 0x78),param_3,0), iVar1 != 0)) {
    param_2 = 0;
    param_3 = -1;
  }
  else {
    *(undefined8 *)(this + 0x88) = param_2;
  }
  auVar2._8_8_ = param_3;
  auVar2._0_8_ = param_2;
  return auVar2;
}


// ==== 0011796c  sync  size=496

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
        if (iVar3 != 0) goto LAB_00117afc;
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
        if (iVar3 == -1) goto LAB_00117b28;
      }
      do {
        iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x28))
                          (*(long **)(this + 0x80),this + 0x88,*(long *)(this + 0x40),
                           *(long *)(this + 0x40) + *(long *)(this + 0x60),&local_50);
        __n = local_50 - (long)*(void **)(this + 0x40);
        sVar4 = fwrite(*(void **)(this + 0x40),1,__n,*(FILE **)(this + 0x78));
        if (sVar4 != __n) goto LAB_00117afc;
      } while (iVar3 == 1);
      if ((iVar3 == 2) || (iVar3 = fflush(*(FILE **)(this + 0x78)), iVar3 != 0)) {
LAB_00117afc:
        uVar5 = 0xffffffff;
        goto LAB_00117b28;
      }
    }
  }
  uVar5 = 0;
LAB_00117b28:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 00117b5c  underflow  size=632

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
    goto LAB_00117d9c;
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
    if (pbVar8 != (byte *)0x0) goto LAB_00117bf8;
LAB_00117c08:
    pbVar8 = (byte *)((ulong)local_4c | 1);
    *(undefined1 **)(this + 0x10) = local_4c;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (bVar2) goto LAB_00117bfc;
LAB_00117c1c:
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
    if (pbVar8 == (byte *)0x0) goto LAB_00117c08;
LAB_00117bf8:
    if (!bVar2) goto LAB_00117c1c;
LAB_00117bfc:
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
          if (local_58 == pbVar8) goto LAB_00117dc4;
        }
LAB_00117d7c:
        *(byte **)(this + 0x18) = pbVar8;
        *(byte **)(this + 0x20) = local_58;
        goto LAB_00117d80;
      }
    }
    else {
      sVar4 = fread((void *)(*(long *)(this + 0x10) + __n),1,
                    (*(long *)(this + 0x20) - *(long *)(this + 0x10)) - __n,*(FILE **)(this + 0x78))
      ;
      if (sVar4 != 0) {
        pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
        local_58 = pbVar8 + sVar4;
        goto LAB_00117d7c;
      }
    }
LAB_00117dc4:
    uVar6 = 0xffffffff;
  }
  else {
LAB_00117d80:
    uVar6 = (ulong)*pbVar8;
  }
  if (*(undefined1 **)(this + 0x10) == local_4c) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
LAB_00117d9c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00117dd4  pbackfail  size=96

/* std::filebuf::pbackfail(int) */

int __thiscall std::filebuf::pbackfail(filebuf *this,int param_1)

{
  ulong uVar1;
  
  if ((*(long *)(this + 0x78) != 0) &&
     (uVar1 = *(ulong *)(this + 0x18), *(ulong *)(this + 0x10) < uVar1)) {
    if (param_1 == -1) {
      *(ulong *)(this + 0x18) = uVar1 - 1;
      return 0;
    }
    if ((((byte)this[0x98] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar1 - 1) == (param_1 & 0xffU))) {
      *(ulong *)(this + 0x18) = uVar1 - 1;
      *(char *)(uVar1 - 1) = (char)param_1;
      return param_1;
    }
  }
  return -1;
}


// ==== 00117e34  overflow  size=476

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
LAB_00117ee0:
      iVar4 = 0;
      if (param_1 != -1) {
        iVar4 = param_1;
      }
      goto LAB_00117fc4;
    }
    if (this[0xa2] == (filebuf)0x0) {
      local_68 = *(long *)(this + 0x40);
      plVar6 = *(long **)(this + 0x80);
      if (plVar6 == (long *)0x0) {
LAB_0011800c:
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
            goto LAB_00117ec8;
          }
          if ((1 < uVar3) ||
             (sVar5 = local_68 - (long)*(void **)(this + 0x40),
             sVar7 = fwrite(*(void **)(this + 0x40),1,sVar5,*(FILE **)(this + 0x78)), sVar7 != sVar5
             )) break;
          if (uVar3 != 1) goto LAB_00117ed8;
          plVar6 = *(long **)(this + 0x80);
          *(void **)(this + 0x28) = local_70;
          *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x30);
          if (plVar6 == (long *)0x0) goto LAB_0011800c;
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
LAB_00117ec8:
      sVar5 = fwrite(__ptr,1,sVar7,__s);
      if (sVar5 == sVar7) {
LAB_00117ed8:
        *(void **)(this + 0x28) = pvVar9;
        *(void **)(this + 0x30) = pvVar9;
        *(undefined8 *)(this + 0x38) = uVar1;
        goto LAB_00117ee0;
      }
    }
  }
  iVar4 = -1;
LAB_00117fc4:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 00118010  __throw_bad_cast  size=12

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0011801c  __write_mode  size=104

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


// ==== 00118084  ~ofstream  size=96

/* virtual thunk to std::ofstream::~ofstream() */

void __thiscall std::ofstream::~ofstream(ofstream *this)

{
  undefined *puVar1;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00128918 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00128918 + 0x18;
  *(undefined **)(this_00 + 0xb0) = puVar1;
  filebuf::~filebuf((filebuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb0));
  return;
}


// ==== 001180e4  ~ofstream  size=92

/* std::ofstream::~ofstream() */

void __thiscall std::ofstream::~ofstream(ofstream *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00128918 + 0x40;
  *(undefined **)this = PTR_vtable_00128918 + 0x18;
  *(undefined **)(this + 0xb0) = puVar1;
  filebuf::~filebuf((filebuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0xb0));
  operator_delete(this);
  return;
}


// ==== 00118140  ~ofstream  size=104

/* virtual thunk to std::ofstream::~ofstream() */

void __thiscall std::ofstream::~ofstream(ofstream *this)

{
  undefined *puVar1;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00128918 + 0x40;
  *(undefined **)this_00 = PTR_vtable_00128918 + 0x18;
  *(undefined **)(this_00 + 0xb0) = puVar1;
  filebuf::~filebuf((filebuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb0));
  operator_delete(this_00);
  return;
}


// ==== 001181a8  ~__deque_base  size=72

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


// ==== 001181f0  clear  size=300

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


// ==== 0011831c  ~__split_buffer  size=48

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


// ==== 0011834c  ~__deque_base  size=72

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


// ==== 00118394  clear  size=224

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


// ==== 00118474  ~__split_buffer  size=48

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


// ==== 001184a4  vector  size=100

/* std::vector<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>
   >::vector(std::vector<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter> > const&) */

void __thiscall
std::
vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
::vector(vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
         *this,vector *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,*(long *)(param_1 + 8) - *(long *)param_1 >> 5);
    __construct_at_end<android::hardware::keymaster::V4_0::KeyParameter*>
              ((KeyParameter *)this,*(KeyParameter **)param_1,*(ulong *)(param_1 + 8));
    return;
  }
  return;
}


// ==== 00118508  __vallocate  size=68

/* std::vector<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter> >::__vallocate(unsigned long) */

void __thiscall
std::
vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
::__vallocate(vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
              *this,ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3b == 0) {
    pvVar1 = operator_new(param_1 << 5);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0011854c  __construct_at_end<android::hardware::keymaster::V4_0::KeyParameter*>  size=112

/* std::enable_if<__is_forward_iterator<android::hardware::keymaster::V4_0::KeyParameter*>::value,
   void>::type std::vector<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>
   >::__construct_at_end<android::hardware::keymaster::V4_0::KeyParameter*>(android::hardware::keymaster::V4_0::KeyParameter*,
   android::hardware::keymaster::V4_0::KeyParameter*, unsigned long) */

void std::
     vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
     ::__construct_at_end<android::hardware::keymaster::V4_0::KeyParameter*>
               (KeyParameter *param_1,KeyParameter *param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (KeyParameter *)param_3) {
    puVar1 = *(undefined8 **)(param_1 + 8);
    do {
      uVar2 = *(undefined8 *)param_2;
      puVar1[1] = *(undefined8 *)(param_2 + 8);
      *puVar1 = uVar2;
      puVar1[2] = 0;
      puVar1[3] = 0x100000000;
      android::hardware::hidl_vec<unsigned_char>::operator=
                ((hidl_vec<unsigned_char> *)(puVar1 + 2),(hidl_vec *)(param_2 + 0x10));
      param_2 = param_2 + 0x20;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 8) + 0x20);
      *(undefined8 **)(param_1 + 8) = puVar1;
    } while (param_2 != (KeyParameter *)param_3);
  }
  return;
}


// ==== 001185bc  operator=  size=80

/* android::hardware::hidl_vec<unsigned
   char>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<unsigned char> const&) */

hidl_vec<unsigned_char> * __thiscall
android::hardware::hidl_vec<unsigned_char>::operator=
          (hidl_vec<unsigned_char> *this,hidl_vec *param_1)

{
  if (this != (hidl_vec<unsigned_char> *)param_1) {
    if ((this[0xc] != (hidl_vec<unsigned_char>)0x0) && (*(void **)this != (void *)0x0)) {
      operator_delete__(*(void **)this);
    }
    copyFrom<android::hardware::hidl_vec<unsigned_char>>(this,param_1,(ulong)*(uint *)(param_1 + 8))
    ;
  }
  return this;
}


// ==== 0011860c  copyFrom<android::hardware::hidl_vec<unsigned_char>>  size=152

/* void android::hardware::hidl_vec<unsigned char>::copyFrom<android::hardware::hidl_vec<unsigned
   char> >(android::hardware::hidl_vec<unsigned char> const&, unsigned long) */

void __thiscall
android::hardware::hidl_vec<unsigned_char>::copyFrom<android::hardware::hidl_vec<unsigned_char>>
          (hidl_vec<unsigned_char> *this,hidl_vec *param_1,ulong param_2)

{
  undefined1 *__s;
  ulong uVar1;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<unsigned_char>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    __s = (undefined1 *)operator_new__(param_2);
    memset(__s,0,param_2);
    *(undefined1 **)this = __s;
    if ((param_2 != 0) && (*__s = **(undefined1 **)param_1, param_2 != 1)) {
      uVar1 = 1;
      do {
        *(undefined1 *)(*(long *)this + uVar1) = *(undefined1 *)(*(long *)param_1 + uVar1);
        uVar1 = uVar1 + 1;
      } while (param_2 != uVar1);
    }
  }
  return;
}


// ==== 001186a4  ~__vector_base  size=56

/* std::__vector_base<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter> >::~__vector_base() */

void __thiscall
std::
__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
::~__vector_base(__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                 *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 001186dc  clear  size=92

/* std::__vector_base<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter> >::clear() */

void __thiscall
std::
__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
::clear(__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
        *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)this;
  lVar2 = *(long *)(this + 8);
  while (lVar2 != lVar1) {
    if ((*(char *)(lVar2 + -4) != '\0') && (*(void **)(lVar2 + -0x10) != (void *)0x0)) {
      operator_delete__(*(void **)(lVar2 + -0x10));
    }
    *(undefined8 *)(lVar2 + -0x10) = 0;
    lVar2 = lVar2 + -0x20;
  }
  *(long *)(this + 8) = lVar1;
  return;
}


// ==== 00118738  hidl_vec<std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter_const*>,void>  size=372

/* android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::hidl_vec<std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter
   const*>, void>(std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter const*>,
   std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter const*>) */

void __thiscall
android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::
hidl_vec<std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter_const*>,void>
          (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *this,undefined8 *param_2,
          undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_80;
  undefined8 local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar8 = (long)param_3 - (long)param_2;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0x100000000;
  if (lVar8 < 0x1fffffffe1) {
    if (-1 < lVar8) goto LAB_001187a4;
    pcVar3 = "size can\'t be negative.";
  }
  else {
    pcVar3 = "hidl_vec can\'t hold more than 2^32 elements.";
  }
  android::hardware::details::logAlwaysFatal(pcVar3);
LAB_001187a4:
  uVar9 = lVar8 >> 5 & 0xffffffff;
  *(int *)(this + 8) = (int)(lVar8 >> 5);
  puVar4 = (ulong *)operator_new__(uVar9 << 5 | 8);
  *puVar4 = uVar9;
  if (uVar9 != 0) {
    lVar7 = uVar9 << 5;
    puVar6 = puVar4 + 3;
    do {
      puVar6[-1] = 0;
      puVar6[-2] = 0;
      puVar6[1] = 0;
      *puVar6 = 0;
      *puVar6 = 0;
      puVar6[1] = 0x100000000;
      lVar7 = lVar7 + -0x20;
      puVar6 = puVar6 + 4;
    } while (lVar7 != 0);
  }
  *(ulong **)this = puVar4 + 1;
  this[0xc] = (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>)0x1;
  if (param_2 != param_3) {
    puVar5 = param_2;
    lVar7 = 0;
    do {
      uVar11 = puVar5[1];
      uVar10 = *puVar5;
      local_80 = 0;
      local_78 = 0x100000000;
      hidl_vec<unsigned_char>::operator=
                ((hidl_vec<unsigned_char> *)&local_80,(hidl_vec *)((long)param_2 + lVar7 + 0x10));
      puVar5 = (undefined8 *)(*(long *)this + lVar7);
      puVar5[1] = uVar11;
      *puVar5 = uVar10;
      if ((*(char *)((long)puVar5 + 0x1c) != '\0') && ((void *)puVar5[2] != (void *)0x0)) {
        operator_delete__((void *)puVar5[2]);
      }
      lVar1 = lVar7 + 0x20;
      puVar5[2] = local_80;
      *(undefined4 *)(puVar5 + 3) = (undefined4)local_78;
      *(undefined1 *)((long)puVar5 + 0x1c) = local_78._4_1_;
      puVar5 = (undefined8 *)((long)param_2 + lVar7 + 0x20);
      lVar7 = lVar1;
    } while (lVar8 != lVar1);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001188ac  operator=  size=84

/* android::hardware::hidl_vec<unsigned
   char>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<unsigned char>&&) */

hidl_vec<unsigned_char> * __thiscall
android::hardware::hidl_vec<unsigned_char>::operator=
          (hidl_vec<unsigned_char> *this,hidl_vec *param_1)

{
  if ((this[0xc] != (hidl_vec<unsigned_char>)0x0) && (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  this[0xc] = *(hidl_vec<unsigned_char> *)(param_1 + 0xc);
  param_1[0xc] = (hidl_vec)0x0;
  return this;
}


// ==== 00118900  ~__vector_base  size=56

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


// ==== 00118938  clear  size=84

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


// ==== 0011898c  __vallocate  size=64

/* std::vector<unsigned char, std::allocator<unsigned char> >::__vallocate(unsigned long) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::__vallocate
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,ulong param_1)

{
  void *pvVar1;
  
  if (-1 < (long)param_1) {
    pvVar1 = operator_new(param_1);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(ulong *)(this + 0x10) = (long)pvVar1 + param_1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 001189cc  filebuf  size=256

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
  puVar1 = PTR_vtable_00128928 + 0x10;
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


// ==== 00118acc  __append  size=300

/* std::vector<unsigned char, std::allocator<unsigned char> >::__append(unsigned long) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::__append
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,ulong param_1)

{
  long lVar1;
  undefined1 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  void *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  long local_58;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar2 = *(undefined1 **)(this + 8);
  if (param_1 <= (ulong)(*(long *)(this + 0x10) - (long)puVar2)) {
    do {
      *puVar2 = 0;
      param_1 = param_1 - 1;
      puVar2 = (undefined1 *)(*(long *)(this + 8) + 1);
      *(undefined1 **)(this + 8) = puVar2;
    } while (param_1 != 0);
    goto LAB_00118bc4;
  }
  pvStack_50 = this + 0x10;
  lVar5 = (long)puVar2 - *(long *)this;
  uVar4 = lVar5 + param_1;
  if ((long)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  uVar3 = *(long *)(this + 0x10) - *(long *)this;
  if (uVar3 < 0x3fffffffffffffff) {
    uVar3 = uVar3 * 2;
    if (uVar4 <= uVar3) {
      uVar4 = uVar3;
    }
    if (uVar4 != 0) goto LAB_00118b6c;
    local_70 = (void *)0x0;
  }
  else {
    uVar4 = 0x7fffffffffffffff;
LAB_00118b6c:
    local_58 = 0;
    local_70 = operator_new(uVar4);
  }
  local_68 = (undefined1 *)((long)local_70 + lVar5);
  local_58 = (long)local_70 + uVar4;
  local_60 = local_68;
  do {
    *local_60 = 0;
    param_1 = param_1 - 1;
    local_60 = local_60 + 1;
  } while (param_1 != 0);
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  if (local_60 != local_68) {
    local_60 = local_68;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
LAB_00118bc4:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00118bf8  __swap_out_circular_buffer  size=120

/* std::vector<unsigned char, std::allocator<unsigned char>
   >::__swap_out_circular_buffer(std::__split_buffer<unsigned char, std::allocator<unsigned
   char>&>&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::__swap_out_circular_buffer
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,__split_buffer *param_1)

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


// ==== 00118c70  __push_back_slow_path<unsigned_char_const&>  size=248

/* void std::vector<unsigned char, std::allocator<unsigned char> >::__push_back_slow_path<unsigned
   char const&>(unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::
__push_back_slow_path<unsigned_char_const&>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  void *local_70;
  uchar *local_68;
  uchar *local_60;
  long local_58;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this;
  uVar3 = lVar4 + 1;
  if ((long)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  uVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if (uVar2 < 0x3fffffffffffffff) {
    uVar2 = uVar2 * 2;
    if (uVar3 <= uVar2) {
      uVar3 = uVar2;
    }
    if (uVar3 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00118cf0;
    }
  }
  else {
    uVar3 = 0x7fffffffffffffff;
  }
  local_58 = 0;
  local_70 = operator_new(uVar3);
LAB_00118cf0:
  local_68 = (uchar *)((long)local_70 + lVar4);
  local_58 = (long)local_70 + uVar3;
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  if (local_60 != local_68) {
    local_60 = local_68;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118d68  push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)1879048192,(android::hardware::keymaster::V4_0::Tag)1879048695>>  size=216

/* WARNING: Removing unreachable block (ram,0x00118dc4) */
/* void 
   android::hardware::keymaster::V4_0::AuthorizationSet::push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)1879048192,
   (android::hardware::keymaster::V4_0::Tag)1879048695>>(android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)1879048192,
   (android::hardware::keymaster::V4_0::Tag)1879048695>) */

void android::hardware::keymaster::V4_0::AuthorizationSet::
     push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)1879048192,(android::hardware::keymaster::V4_0::Tag)1879048695>>
               (vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  void *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_48 = (void *)0x0;
  local_40 = 0x100000000;
  local_58 = 0x700001f7;
  uStack_50 = 1;
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    puVar1[2] = 0;
    puVar1[3] = 0x100000000;
    puVar1[1] = CONCAT71(uStack_4f,1);
    *puVar1 = CONCAT44(uStack_54,0x700001f7);
    puVar1[2] = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    *(undefined1 *)((long)puVar1 + 0x1c) = 1;
    local_40 = 0;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  else {
    std::
    vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
    ::__push_back_slow_path<android::hardware::keymaster::V4_0::KeyParameter>
              (param_1,(KeyParameter *)&local_58);
    if ((local_40._4_1_ != '\0') && (local_48 != (void *)0x0)) {
      operator_delete__(local_48);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00118e40  __push_back_slow_path<android::hardware::keymaster::V4_0::KeyParameter>  size=276

/* void std::vector<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>
   >::__push_back_slow_path<android::hardware::keymaster::V4_0::KeyParameter>(android::hardware::keymaster::V4_0::KeyParameter&&)
    */

void __thiscall
std::
vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
::__push_back_slow_path<android::hardware::keymaster::V4_0::KeyParameter>
          (vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
           *this,KeyParameter *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  void *local_58;
  vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
  *pvStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 8) - *(long *)this >> 5;
  uVar6 = lVar5 + 1;
  if (uVar6 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar3 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar3 >> 5) < 0x3ffffffffffffff) {
    uVar4 = lVar3 >> 4;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    local_58 = (void *)0x0;
    if (uVar6 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00118ecc;
    }
    if (uVar6 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar6 = 0x7ffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar6 << 5);
LAB_00118ecc:
  puVar1 = (undefined8 *)((long)local_70 + lVar5 * 0x20);
  local_58 = (void *)((long)local_70 + uVar6 * 0x20);
  uVar7 = *(undefined8 *)param_1;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  *puVar1 = uVar7;
  puVar1[2] = 0;
  puVar1[3] = 0x100000000;
  puStack_68 = puVar1;
  android::hardware::hidl_vec<unsigned_char>::operator=
            ((hidl_vec<unsigned_char> *)(puVar1 + 2),(hidl_vec *)(param_1 + 0x10));
  local_60 = puVar1 + 4;
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
  __split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
  ::~__split_buffer((__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
                     *)&local_70);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118f54  __swap_out_circular_buffer  size=100

/* std::vector<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>
   >::__swap_out_circular_buffer(std::__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>&) */

void __thiscall
std::
vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
::__swap_out_circular_buffer
          (vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
           *this,__split_buffer *param_1)

{
  undefined8 uVar1;
  
  allocator_traits<std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::
  __construct_backward<android::hardware::keymaster::V4_0::KeyParameter*>
            ((allocator *)(this + 0x10),*(KeyParameter **)this,*(KeyParameter **)(this + 8),
             (KeyParameter **)(param_1 + 8));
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


// ==== 00118fb8  ~__split_buffer  size=56

/* std::__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
::~__split_buffer(__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
                  *this)

{
  __destruct_at_end(this,*(KeyParameter **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00118ff0  __construct_backward<android::hardware::keymaster::V4_0::KeyParameter*>  size=108

/* void std::allocator_traits<std::allocator<android::hardware::keymaster::V4_0::KeyParameter>
   >::__construct_backward<android::hardware::keymaster::V4_0::KeyParameter*>(std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&,
   android::hardware::keymaster::V4_0::KeyParameter*,
   android::hardware::keymaster::V4_0::KeyParameter*,
   android::hardware::keymaster::V4_0::KeyParameter*&) */

void std::allocator_traits<std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::
     __construct_backward<android::hardware::keymaster::V4_0::KeyParameter*>
               (allocator *param_1,KeyParameter *param_2,KeyParameter *param_3,
               KeyParameter **param_4)

{
  KeyParameter *pKVar1;
  hidl_vec *phVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_3 != param_2) {
    pKVar1 = *param_4;
    do {
      uVar4 = *(undefined8 *)(param_3 + -0x18);
      uVar3 = *(undefined8 *)(param_3 + -0x20);
      *(undefined8 *)(pKVar1 + -0x10) = 0;
      phVar2 = (hidl_vec *)(param_3 + -0x10);
      param_3 = param_3 + -0x20;
      *(undefined8 *)(pKVar1 + -0x18) = uVar4;
      *(undefined8 *)(pKVar1 + -0x20) = uVar3;
      *(undefined8 *)(pKVar1 + -8) = 0x100000000;
      android::hardware::hidl_vec<unsigned_char>::operator=
                ((hidl_vec<unsigned_char> *)(pKVar1 + -0x10),phVar2);
      pKVar1 = *param_4 + -0x20;
      *param_4 = pKVar1;
    } while (param_2 != param_3);
  }
  return;
}


// ==== 0011905c  __destruct_at_end  size=96

/* std::__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>::__destruct_at_end(android::hardware::keymaster::V4_0::KeyParameter*)
    */

void __thiscall
std::
__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
::__destruct_at_end(__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
                    *this,KeyParameter *param_1)

{
  KeyParameter *pKVar1;
  
  pKVar1 = *(KeyParameter **)(this + 0x10);
  while (pKVar1 != param_1) {
    *(KeyParameter **)(this + 0x10) = pKVar1 + -0x20;
    if ((pKVar1[-4] != (KeyParameter)0x0) && (*(void **)(pKVar1 + -0x10) != (void *)0x0)) {
      operator_delete__(*(void **)(pKVar1 + -0x10));
    }
    *(undefined8 *)(pKVar1 + -0x10) = 0;
    pKVar1 = *(KeyParameter **)(this + 0x10);
  }
  return;
}


// ==== 001190bc  ~__func  size=4

/* std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,
   std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>, void
   (android::hardware::keymaster::V4_0::ErrorCode,
   android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char> > const&)>::~__func() */

void __thiscall
std::__function::
__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>
::~__func(__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>
          *this)

{
  (*(code *)PTR_operator_delete_00128a10)();
  return;
}


// ==== 001190c0  __clone  size=64

/* std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0,
   std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0>, void
   (android::hardware::keymaster::V4_0::ErrorCode, android::hardware::hidl_vec<unsigned char>
   const&, android::hardware::keymaster::V4_0::KeyCharacteristics const&)>::__clone() const */

void __thiscall
std::__function::
__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>
::__clone(__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__0,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__0>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)operator_new(0x20);
  *puVar1 = &PTR____base_00128428;
  uVar3 = *(undefined8 *)(this + 8);
  uVar2 = *(undefined8 *)(this + 0x18);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 00119100  __clone  size=32

/* std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0,
   std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0>, void
   (android::hardware::keymaster::V4_0::ErrorCode, android::hardware::hidl_vec<unsigned char>
   const&, android::hardware::keymaster::V4_0::KeyCharacteristics
   const&)>::__clone(std::__function::__base<void (android::hardware::keymaster::V4_0::ErrorCode,
   android::hardware::hidl_vec<unsigned char> const&,
   android::hardware::keymaster::V4_0::KeyCharacteristics const&)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>
::__clone(__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__0,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__0>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>
          *this,__base *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined ***)param_1 = &PTR____base_00128428;
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 00119120  ~__base  size=4

/* std::__function::__base<void (android::hardware::keymaster::V4_0::ErrorCode,
   android::hardware::hidl_vec<unsigned char> const&,
   android::hardware::keymaster::V4_0::KeyCharacteristics const&)>::~__base() */

void __thiscall
std::__function::
__base<void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>
::~__base(__base<void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>
          *this)

{
  return;
}


// ==== 00119124  operator()  size=80

/* std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0,
   std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0>, void
   (android::hardware::keymaster::V4_0::ErrorCode, android::hardware::hidl_vec<unsigned char>
   const&, android::hardware::keymaster::V4_0::KeyCharacteristics
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::keymaster::V4_0::ErrorCode&&,
   android::hardware::hidl_vec<unsigned char> const&,
   android::hardware::keymaster::V4_0::KeyCharacteristics const&) */

void __thiscall
std::__function::
__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>
::operator()(__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__0,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__0>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>
             *this,ErrorCode *param_1,hidl_vec *param_2,KeyCharacteristics *param_3)

{
  hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *this_00;
  
  **(undefined4 **)(this + 8) = *(undefined4 *)param_1;
  android::hardware::hidl_vec<unsigned_char>::operator=
            (*(hidl_vec<unsigned_char> **)(this + 0x10),param_2);
  this_00 = *(hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> **)(this + 0x18);
  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::operator=
            (this_00,(hidl_vec *)param_3);
  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::operator=
            (this_00 + 0x10,(hidl_vec *)(param_3 + 0x10));
  return;
}


// ==== 00119174  operator=  size=152

/* android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>
   const&) */

hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> * __thiscall
android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::operator=
          (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *this,hidl_vec *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (this != (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *)param_1) {
    if ((this[0xc] != (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>)0x0) &&
       (lVar3 = *(long *)this, lVar3 != 0)) {
      lVar2 = *(long *)(lVar3 + -8);
      if (lVar2 != 0) {
        lVar2 = lVar2 << 5;
        do {
          lVar1 = lVar3 + lVar2;
          if ((*(char *)(lVar1 + -4) != '\0') && (*(void **)(lVar1 + -0x10) != (void *)0x0)) {
            operator_delete__(*(void **)(lVar1 + -0x10));
          }
          lVar2 = lVar2 + -0x20;
          *(undefined8 *)(lVar1 + -0x10) = 0;
        } while (lVar2 != 0);
      }
      operator_delete__((long *)(lVar3 + -8));
    }
    copyFrom<android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>>
              (this,param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 0011920c  copyFrom<android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>>  size=232

/* void 
   android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::copyFrom<android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>
   >(android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> const&, unsigned
   long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::
copyFrom<android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>>
          (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *this,hidl_vec *param_1,
          ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    uVar8 = param_2 << 5 | 8;
    if (param_2 >> 0x3b != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    puVar3 = (ulong *)operator_new__(uVar8);
    puVar4 = puVar3 + 1;
    *puVar3 = param_2;
    if (param_2 == 0) {
      *(ulong **)this = puVar4;
    }
    else {
      lVar6 = param_2 << 5;
      puVar5 = puVar3 + 3;
      do {
        puVar5[-1] = 0;
        puVar5[-2] = 0;
        puVar5[1] = 0;
        *puVar5 = 0;
        *puVar5 = 0;
        puVar5[1] = 0x100000000;
        lVar6 = lVar6 + -0x20;
        puVar5 = puVar5 + 4;
      } while (lVar6 != 0);
      *(ulong **)this = puVar4;
      if (param_2 != 0) {
        puVar5 = *(ulong **)param_1;
        uVar8 = *puVar5;
        puVar3[2] = puVar5[1];
        *puVar4 = uVar8;
        hidl_vec<unsigned_char>::operator=
                  ((hidl_vec<unsigned_char> *)(puVar3 + 3),(hidl_vec *)(puVar5 + 2));
        lVar6 = param_2 - 1;
        if (lVar6 != 0) {
          lVar7 = 0x20;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1 + lVar7);
            uVar9 = *puVar1;
            puVar2 = (undefined8 *)(*(long *)this + lVar7);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar9;
            hidl_vec<unsigned_char>::operator=
                      ((hidl_vec<unsigned_char> *)(puVar2 + 2),(hidl_vec *)(puVar1 + 2));
            lVar6 = lVar6 + -1;
            lVar7 = lVar7 + 0x20;
          } while (lVar6 != 0);
        }
      }
    }
  }
  return;
}


// ==== 001192f4  push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,(android::hardware::keymaster::V4_0::Tag)2415919812>,android::hardware::hidl_vec<unsigned_char>&>  size=228

/* WARNING: Removing unreachable block (ram,0x0011935c) */
/* void 
   android::hardware::keymaster::V4_0::AuthorizationSet::push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,
   (android::hardware::keymaster::V4_0::Tag)2415919812>, android::hardware::hidl_vec<unsigned
   char>&>(android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,
   (android::hardware::keymaster::V4_0::Tag)2415919812>, android::hardware::hidl_vec<unsigned
   char>&) */

void __thiscall
android::hardware::keymaster::V4_0::AuthorizationSet::
push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,(android::hardware::keymaster::V4_0::Tag)2415919812>,android::hardware::hidl_vec<unsigned_char>&>
          (AuthorizationSet *this,undefined8 param_2,hidl_vec *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  void *local_48;
  undefined1 local_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_58 = 0x900002c4;
  local_48 = (void *)0x0;
  local_40 = (undefined1  [8])0x100000000;
  uStack_50 = 0;
  hidl_vec<unsigned_char>::operator=((hidl_vec<unsigned_char> *)&local_48,param_3);
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 < *(undefined8 **)(this + 0x10)) {
    puVar1[2] = 0;
    puVar1[3] = 0x100000000;
    puVar1[1] = uStack_50;
    *puVar1 = CONCAT44(uStack_54,local_58);
    puVar1[2] = local_48;
    *(undefined4 *)(puVar1 + 3) = local_40._0_4_;
    *(char *)((long)puVar1 + 0x1c) = local_40[4];
    local_40[4] = 0;
    *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
  }
  else {
    std::
    vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
    ::__push_back_slow_path<android::hardware::keymaster::V4_0::KeyParameter>
              ((vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                *)this,(KeyParameter *)&local_58);
    if ((local_40[4] != '\0') && (local_48 != (void *)0x0)) {
      operator_delete__(local_48);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001193d8  push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,(android::hardware::keymaster::V4_0::Tag)2415919813>,android::hardware::hidl_vec<unsigned_char>&>  size=228

/* WARNING: Removing unreachable block (ram,0x00119440) */
/* void 
   android::hardware::keymaster::V4_0::AuthorizationSet::push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,
   (android::hardware::keymaster::V4_0::Tag)2415919813>, android::hardware::hidl_vec<unsigned
   char>&>(android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,
   (android::hardware::keymaster::V4_0::Tag)2415919813>, android::hardware::hidl_vec<unsigned
   char>&) */

void __thiscall
android::hardware::keymaster::V4_0::AuthorizationSet::
push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,(android::hardware::keymaster::V4_0::Tag)2415919813>,android::hardware::hidl_vec<unsigned_char>&>
          (AuthorizationSet *this,undefined8 param_2,hidl_vec *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  void *local_48;
  undefined1 local_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_58 = 0x900002c5;
  local_48 = (void *)0x0;
  local_40 = (undefined1  [8])0x100000000;
  uStack_50 = 0;
  hidl_vec<unsigned_char>::operator=((hidl_vec<unsigned_char> *)&local_48,param_3);
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 < *(undefined8 **)(this + 0x10)) {
    puVar1[2] = 0;
    puVar1[3] = 0x100000000;
    puVar1[1] = uStack_50;
    *puVar1 = CONCAT44(uStack_54,local_58);
    puVar1[2] = local_48;
    *(undefined4 *)(puVar1 + 3) = local_40._0_4_;
    *(char *)((long)puVar1 + 0x1c) = local_40[4];
    local_40[4] = 0;
    *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
  }
  else {
    std::
    vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
    ::__push_back_slow_path<android::hardware::keymaster::V4_0::KeyParameter>
              ((vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                *)this,(KeyParameter *)&local_58);
    if ((local_40[4] != '\0') && (local_48 != (void *)0x0)) {
      operator_delete__(local_48);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001194bc  __clone  size=56

/* std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,
   std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>, void
   (android::hardware::keymaster::V4_0::ErrorCode,
   android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char> > const&)>::__clone()
   const */

void __thiscall
std::__function::
__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>
::__clone(__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>
          *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x18);
  *puVar1 = &PTR____base_00128470;
  uVar2 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 001194f4  __clone  size=24

/* std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,
   std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>, void
   (android::hardware::keymaster::V4_0::ErrorCode,
   android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char> >
   const&)>::__clone(std::__function::__base<void (android::hardware::keymaster::V4_0::ErrorCode,
   android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char> > const&)>*) const */

void __thiscall
std::__function::
__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>
::__clone(__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>
          *this,__base *param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)param_1 = &PTR____base_00128470;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 0011950c  operator()  size=24

/* std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,
   std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>, void
   (android::hardware::keymaster::V4_0::ErrorCode,
   android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char> >
   const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::keymaster::V4_0::ErrorCode&&,
   android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char> > const&) */

void __thiscall
std::__function::
__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>
::operator()(__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::__1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>
             *this,ErrorCode *param_1,hidl_vec *param_2)

{
  **(undefined4 **)(this + 8) = *(undefined4 *)param_1;
  android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>::operator=
            (*(hidl_vec<android::hardware::hidl_vec<unsigned_char>> **)(this + 0x10),param_2);
  return;
}


// ==== 00119524  operator=  size=152

/* android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char>
   >::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned
   char> > const&) */

hidl_vec<android::hardware::hidl_vec<unsigned_char>> * __thiscall
android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>::operator=
          (hidl_vec<android::hardware::hidl_vec<unsigned_char>> *this,hidl_vec *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (this != (hidl_vec<android::hardware::hidl_vec<unsigned_char>> *)param_1) {
    if ((this[0xc] != (hidl_vec<android::hardware::hidl_vec<unsigned_char>>)0x0) &&
       (lVar3 = *(long *)this, lVar3 != 0)) {
      lVar2 = *(long *)(lVar3 + -8);
      if (lVar2 != 0) {
        lVar2 = lVar2 << 4;
        do {
          lVar1 = lVar3 + lVar2;
          if ((*(char *)(lVar1 + -4) != '\0') && (*(void **)(lVar1 + -0x10) != (void *)0x0)) {
            operator_delete__(*(void **)(lVar1 + -0x10));
          }
          lVar2 = lVar2 + -0x10;
          *(undefined8 *)(lVar1 + -0x10) = 0;
        } while (lVar2 != 0);
      }
      operator_delete__((long *)(lVar3 + -8));
    }
    copyFrom<android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>>
              (this,param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 001195bc  copyFrom<android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>>  size=188

/* void android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char>
   >::copyFrom<android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char> >
   >(android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char> > const&, unsigned long)
    */

void __thiscall
android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>::
copyFrom<android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>>
          (hidl_vec<android::hardware::hidl_vec<unsigned_char>> *this,hidl_vec *param_1,
          ulong param_2)

{
  ulong uVar1;
  ulong *puVar2;
  hidl_vec<unsigned_char> *this_00;
  hidl_vec<unsigned_char> *phVar3;
  long lVar5;
  long lVar6;
  hidl_vec<unsigned_char> *phVar4;
  
  *(int *)(this + 8) = (int)param_2;
  this[0xc] = (hidl_vec<android::hardware::hidl_vec<unsigned_char>>)0x1;
  if ((int)param_2 == 0) {
    *(undefined8 *)this = 0;
  }
  else {
    uVar1 = param_2 << 4 | 8;
    if (param_2 >> 0x3c != 0) {
      uVar1 = 0xffffffffffffffff;
    }
    puVar2 = (ulong *)operator_new__(uVar1);
    this_00 = (hidl_vec<unsigned_char> *)(puVar2 + 1);
    *puVar2 = param_2;
    if (param_2 == 0) {
      *(hidl_vec<unsigned_char> **)this = this_00;
    }
    else {
      phVar4 = this_00;
      do {
        phVar3 = phVar4 + 0x10;
        *(undefined8 *)phVar4 = 0;
        *(undefined8 *)(phVar4 + 8) = 0x100000000;
        phVar4 = phVar3;
      } while (phVar3 != this_00 + param_2 * 0x10);
      *(hidl_vec<unsigned_char> **)this = this_00;
      if (param_2 != 0) {
        hidl_vec<unsigned_char>::operator=(this_00,*(hidl_vec **)param_1);
        lVar5 = param_2 - 1;
        if (lVar5 != 0) {
          lVar6 = 0x10;
          do {
            hidl_vec<unsigned_char>::operator=
                      ((hidl_vec<unsigned_char> *)(*(long *)this + lVar6),
                       (hidl_vec *)(*(long *)param_1 + lVar6));
            lVar5 = lVar5 + -1;
            lVar6 = lVar6 + 0x10;
          } while (lVar5 != 0);
        }
      }
    }
  }
  return;
}


// ==== 00119678  Features  size=12

/* Json::Features::Features() */

void __thiscall Json::Features::Features(Features *this)

{
  *(undefined4 *)this = 1;
  return;
}


// ==== 00119684  all  size=8

/* Json::Features::all() */

undefined8 Json::Features::all(void)

{
  return 1;
}


// ==== 0011968c  strictMode  size=8

/* Json::Features::strictMode() */

undefined8 Json::Features::strictMode(void)

{
  return 0x100;
}


// ==== 00119694  Reader  size=52

/* Json::Reader::Reader() */

void __thiscall Json::Reader::Reader(Reader *this)

{
  memset(this,0,0xb8);
  *(undefined4 *)(this + 0xb8) = 1;
  this[0xbc] = (Reader)0x0;
  return;
}


// ==== 001196c8  Reader  size=56

/* Json::Reader::Reader(Json::Features const&) */

void __thiscall Json::Reader::Reader(Reader *this,Features *param_1)

{
  undefined4 uVar1;
  
  memset(this,0,0xb8);
  uVar1 = *(undefined4 *)param_1;
  this[0xbc] = (Reader)0x0;
  *(undefined4 *)(this + 0xb8) = uVar1;
  return;
}


// ==== 00119700  parse  size=96

/* Json::Reader::parse(std::string const&, Json::Value&, bool) */

void __thiscall Json::Reader::parse(Reader *this,string *param_1,Value *param_2,bool param_3)

{
  Reader *pRVar1;
  ulong uVar2;
  
  std::string::operator=((string *)(this + 0x60),param_1);
  if (((byte)this[0x60] & 1) == 0) {
    pRVar1 = this + 0x61;
    uVar2 = (ulong)((byte)this[0x60] >> 1);
  }
  else {
    uVar2 = *(ulong *)(this + 0x68);
    pRVar1 = *(Reader **)(this + 0x70);
  }
  parse(this,(char *)pRVar1,(char *)(pRVar1 + uVar2),param_2,param_3);
  return;
}


// ==== 00119760  parse  size=380

/* Json::Reader::parse(char const*, char const*, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  Reader *pRVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  string local_88 [16];
  void *local_78;
  Value *local_70;
  char *local_68;
  char *pcStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pRVar1 = this + 0xa0;
  *(char **)(this + 0x78) = param_1;
  *(char **)(this + 0x80) = param_2;
  *(char **)(this + 0x88) = param_1;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xbc] = (Reader)(this[0xb8] != (Reader)0x0 && param_4);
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
  uVar3 = readValue(this);
  skipCommentTokens(this,(Token *)&local_70);
  if (this[0xbc] != (Reader)0x0) {
    if (((byte)*pRVar1 & 1) == 0) {
      if ((byte)*pRVar1 >> 1 == 0) goto LAB_00119844;
    }
    else if (*(long *)(this + 0xa8) == 0) goto LAB_00119844;
    Value::setComment(param_3,pRVar1,2);
  }
LAB_00119844:
  if (((this[0xb9] != (Reader)0x0) && (uVar4 = Value::isArray(param_3), (uVar4 & 1) == 0)) &&
     (uVar4 = Value::isObject(param_3), (uVar4 & 1) == 0)) {
    local_70 = (Value *)CONCAT44(local_70._4_4_,0xd);
    local_68 = param_1;
    pcStack_60 = param_2;
    std::string::string<decltype(nullptr)>
              (local_88,"A valid JSON document must be either an array or an object value.");
    addError(this,local_88,(Token *)&local_70,(char *)0x0);
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    uVar3 = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}


// ==== 001198dc  parse  size=156

/* Json::Reader::parse(std::istream&, Json::Value&, bool) */

uint __thiscall Json::Reader::parse(Reader *this,istream *param_1,Value *param_2,bool param_3)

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
  std::getline<char,std::char_traits<char>,std::allocator<char>>(param_1,(string *)local_50,-1);
  uVar2 = parse(this,(string *)local_50,param_2,param_3);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119978  getline<char,std::char_traits<char>,std::allocator<char>>  size=320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,string *param_2,char param_3)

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
    if (((byte)*param_2 & 1) == 0) {
      *(undefined2 *)param_2 = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x10) = 0;
      *(undefined8 *)(param_2 + 8) = 0;
    }
    do {
      plVar4 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x28);
      pbVar1 = (byte *)plVar4[3];
      if (pbVar1 == (byte *)plVar4[4]) {
        uVar3 = (**(code **)(*plVar4 + 0x50))();
        if (uVar3 == 0xffffffff) goto LAB_00119a70;
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if (((uVar3 & 0xff) == (uint)(byte)param_3) ||
         ((std::string::push_back((char)param_2), ((byte)*param_2 & 1) != 0 &&
          (*(long *)(param_2 + 8) == -0x11)))) goto LAB_00119a70;
    } while( true );
  }
LAB_00119a88:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00119a70:
  std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
  goto LAB_00119a88;
}


// ==== 00119ab8  readValue  size=1260

/* Json::Reader::readValue() */

uint __thiscall Json::Reader::readValue(Reader *this)

{
  Reader RVar1;
  long lVar2;
  uint uVar3;
  Value *this_00;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  Reader *pRVar7;
  Reader *pRVar8;
  undefined4 local_108 [2];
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
  skipCommentTokens(this,(Token *)local_108);
  if (this[0xbc] != (Reader)0x0) {
    pRVar8 = this + 0xa0;
    RVar1 = *pRVar8;
    if (((byte)RVar1 & 1) == 0) {
      if ((byte)RVar1 >> 1 != 0) {
LAB_00119b00:
        if (((byte)RVar1 & 1) == 0) {
          pRVar7 = this + 0xa1;
          uVar4 = (ulong)((byte)RVar1 >> 1);
        }
        else {
          pRVar7 = *(Reader **)(this + 0xb0);
          uVar4 = *(ulong *)(this + 0xa8);
        }
        do {
          uVar5 = uVar4;
          if (uVar5 == 0) goto LAB_00119b68;
        } while (((byte)pRVar7[uVar5 - 1] < 0x10) &&
                (uVar4 = uVar5 - 1, (1 << (ulong)((byte)pRVar7[uVar5 - 1] & 0x1f) & 0x2400U) != 0));
        if (uVar5 - 1 == 0xffffffffffffffff) {
LAB_00119b68:
          if (((byte)RVar1 & 1) == 0) {
            *(undefined2 *)pRVar8 = 0;
          }
          else {
            **(undefined1 **)(this + 0xb0) = 0;
            *(undefined8 *)(this + 0xa8) = 0;
          }
        }
        else {
          std::string::erase((ulong)pRVar8,uVar5);
        }
        uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
        Value::setComment(*(undefined8 *)
                           (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                           (uVar4 & 0x1ff) * 8),pRVar8,0);
        std::string::assign((char *)pRVar8);
      }
    }
    else if (*(long *)(this + 0xa8) != 0) goto LAB_00119b00;
  }
  switch(local_108[0]) {
  case 1:
    uVar3 = readObject(this,(Token *)local_108);
    goto LAB_00119c44;
  default:
switchD_00119be4_caseD_2:
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    std::string::string<decltype(nullptr)>
              (local_f0,"Syntax error: value, object or array expected.");
    addError(this,local_f0,(Token *)local_108,(char *)0x0);
    if (((byte)local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    uVar3 = 0;
    goto LAB_00119f78;
  case 3:
    uVar3 = readArray(this,(Token *)local_108);
LAB_00119c44:
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
    local_f8 = *(long *)(this + 0x88);
LAB_00119f2c:
    Value::setOffsetLimit
              (*(Value **)(lVar6 + (uVar4 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    break;
  case 5:
    uVar3 = decodeString(this,(Token *)local_108);
    break;
  case 6:
    uVar3 = decodeNumber(this,(Token *)local_108);
    break;
  case 7:
    uVar3 = 1;
    Value::Value(aVStack_60,true);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_60);
    Value::~Value(aVStack_60);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
    goto LAB_00119f2c;
  case 8:
    Value::Value(aVStack_88,false);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_88);
    this_00 = aVStack_88;
    goto LAB_00119ca8;
  case 9:
    Value::Value(aVStack_b0,0);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_b0);
    this_00 = aVStack_b0;
LAB_00119ca8:
    Value::~Value(this_00);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
LAB_00119db0:
    Value::setOffsetLimit
              (*(Value **)(lVar6 + (uVar4 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    uVar3 = 1;
    break;
  case 10:
    if (this[0xba] == (Reader)0x0) goto switchD_00119be4_caseD_2;
    *(long *)(this + 0x88) = *(long *)(this + 0x88) + -1;
    Value::Value(aVStack_d8,0);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                      (uVar4 & 0x1ff) * 8),aVStack_d8);
    Value::~Value(aVStack_d8);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) +
                (uVar4 & 0x1ff) * 8),*(long *)(this + 0x88) + ~*(ulong *)(this + 0x78));
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8));
    local_f8 = *(long *)(this + 0x88);
    goto LAB_00119db0;
  }
  if (this[0xbc] != (Reader)0x0) {
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(this + 0x88);
    uVar4 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    *(undefined8 *)(this + 0x98) =
         *(undefined8 *)
          (*(long *)(*(long *)(this + 8) + (uVar4 >> 6 & 0x3fffffffffffff8)) + (uVar4 & 0x1ff) * 8);
  }
LAB_00119f78:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119fa4  skipCommentTokens  size=84

/* Json::Reader::skipCommentTokens(Json::Reader::Token&) */

void __thiscall Json::Reader::skipCommentTokens(Reader *this,Token *param_1)

{
  if (this[0xb8] != (Reader)0x0) {
    do {
      readToken(this,param_1);
    } while (*(int *)param_1 == 0xc);
    return;
  }
  readToken(this,param_1);
  return;
}


// ==== 00119ff8  addError  size=148

/* Json::Reader::addError(std::string const&, Json::Reader::Token&, char const*) */

undefined8 __thiscall
Json::Reader::addError(Reader *this,string *param_1,Token *param_2,char *param_3)

{
  long lVar1;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong local_58 [2];
  void *local_48;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58[1] = 0;
  local_48 = (void *)0x0;
  local_60 = *(undefined8 *)(param_2 + 0x10);
  uStack_68 = *(undefined8 *)(param_2 + 8);
  local_70 = *(undefined8 *)param_2;
  local_58[0] = 0;
  std::string::operator=((string *)local_58,param_1);
  local_40 = param_3;
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x30)
             ,(ErrorInfo *)&local_70);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a08c  currentValue  size=40

/* Json::Reader::currentValue() */

undefined8 __thiscall Json::Reader::currentValue(Reader *this)

{
  ulong uVar1;
  
  uVar1 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  return *(undefined8 *)
          (*(long *)(*(long *)(this + 8) + (uVar1 >> 6 & 0x3fffffffffffff8)) + (uVar1 & 0x1ff) * 8);
}


// ==== 0011a0b4  readObject  size=920

/* Json::Reader::readObject(Json::Reader::Token&) */

undefined4 __thiscall Json::Reader::readObject(Reader *this,Token *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  int local_f8 [6];
  Value local_e0 [16];
  undefined1 *local_d0;
  Value *local_c8;
  ulong uStack_c0;
  undefined1 *local_b8;
  int local_b0 [4];
  undefined1 *local_a0;
  Value aVStack_88 [40];
  Value *local_60;
  ulong uStack_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0;
  local_50 = (undefined1 *)0x0;
  local_60 = (Value *)0x0;
  Value::Value(aVStack_88,7);
  uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                    (uVar3 & 0x1ff) * 8),aVStack_88);
  Value::~Value(aVStack_88);
  uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
              (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  do {
    do {
      readToken(this,(Token *)local_f8);
      iVar2 = local_f8[0];
    } while (local_f8[0] == 0xc);
    if (local_f8[0] == 2) {
      uVar3 = (ulong)local_60 >> 1 & 0x7f;
      if (((ulong)local_60 & 1) != 0) {
        uVar3 = uStack_58;
      }
      if (uVar3 != 0) {
        std::string::assign((char *)&local_60);
LAB_0011a330:
        std::string::string<decltype(nullptr)>
                  ((string *)local_b0,"Missing \'}\' or object member name");
        addError(this,(string *)local_b0,(Token *)local_f8,(char *)0x0);
        recoverFromError(this,2);
        local_b8 = local_a0;
joined_r0x0011a364:
        if (((byte)local_b0[0]._0_1_ & 1) != 0) {
LAB_0011a3ec:
          operator_delete(local_b8);
        }
LAB_0011a3f0:
        uVar4 = 0;
        goto LAB_0011a3f4;
      }
      break;
    }
    std::string::assign((char *)&local_60);
    if (iVar2 == 6) {
      if (this[0xbb] == (Reader)0x0) goto LAB_0011a330;
      Value::Value((Value *)local_b0,0);
      uVar3 = decodeNumber(this,(Token *)local_f8,(Value *)local_b0);
      if ((uVar3 & 1) != 0) {
        Value::asString();
        if (((ulong)local_60 & 1) != 0) {
          *local_50 = 0;
          uStack_58 = 0;
          if (((ulong)local_60 & 1) != 0) {
            operator_delete(local_50);
          }
        }
        uStack_58 = uStack_c0;
        local_60 = local_c8;
        local_50 = local_b8;
        Value::~Value((Value *)local_b0);
        goto LAB_0011a23c;
      }
      recoverFromError(this,2);
      Value::~Value((Value *)local_b0);
      goto LAB_0011a3f0;
    }
    if (iVar2 != 5) goto LAB_0011a330;
    uVar3 = decodeString(this,(Token *)local_f8,(string *)&local_60);
    if ((uVar3 & 1) == 0) {
LAB_0011a2f8:
      recoverFromError(this,2);
      goto LAB_0011a3f0;
    }
LAB_0011a23c:
    readToken(this,(Token *)local_b0);
    if (local_b0[0] != 0xb) {
      std::string::string<decltype(nullptr)>
                ((string *)&local_c8,"Missing \':\' after object member name");
      addError(this,(string *)&local_c8,(Token *)local_b0,(char *)0x0);
      recoverFromError(this,2);
      if (((ulong)local_c8 & 1) == 0) goto LAB_0011a3f0;
      goto LAB_0011a3ec;
    }
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    local_c8 = (Value *)Value::operator[](*(Value **)
                                           (*(long *)(*(long *)(this + 8) +
                                                     (uVar3 >> 6 & 0x3fffffffffffff8)) +
                                           (uVar3 & 0x1ff) * 8),(string *)&local_60);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_c8);
    uVar3 = readValue(this);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
    if ((uVar3 & 1) == 0) goto LAB_0011a2f8;
    readToken(this,(Token *)&local_c8);
    if ((0xc < (uint)local_c8) || ((1 << (ulong)((uint)local_c8 & 0x1f) & 0x1404U) == 0)) {
      std::string::string<decltype(nullptr)>
                ((string *)local_e0,"Missing \',\' or \'}\' in object declaration");
      addError(this,(string *)local_e0,(Token *)&local_c8,(char *)0x0);
      recoverFromError(this,2);
      local_b8 = local_d0;
      local_b0[0]._0_1_ = local_e0[0];
      goto joined_r0x0011a364;
    }
    while ((uint)local_c8 == 0xc) {
      readToken(this,(Token *)&local_c8);
    }
  } while ((uint)local_c8 != 2);
  uVar4 = 1;
LAB_0011a3f4:
  if (((ulong)local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a44c  readArray  size=516

/* Json::Reader::readArray(Json::Reader::Token&) */

void __thiscall Json::Reader::readArray(Reader *this,Token *param_1)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte bVar6;
  int iVar7;
  string local_90 [16];
  void *local_80;
  Value *local_78 [3];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,6);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                    (uVar5 & 0x1ff) * 8),aVStack_60);
  Value::~Value(aVStack_60);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
              (uVar5 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  pbVar1 = *(byte **)(this + 0x88);
  pbVar3 = pbVar1;
  while (pbVar1 != *(byte **)(this + 0x80)) {
    bVar6 = *pbVar1;
    if ((0x20 < bVar6) || ((1L << ((ulong)bVar6 & 0x3f) & 0x100002600U) == 0)) goto LAB_0011a530;
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
    pbVar3 = *(byte **)(this + 0x80);
  }
  bVar6 = *pbVar3;
LAB_0011a530:
  if (bVar6 == 0x5d) {
    readToken(this,(Token *)local_78);
LAB_0011a614:
    uVar4 = 1;
  }
  else {
    iVar7 = 0;
    do {
      uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
      local_78[0] = (Value *)Value::operator[](*(Value **)
                                                (*(long *)(*(long *)(this + 8) +
                                                          (uVar5 >> 6 & 0x3fffffffffffff8)) +
                                                (uVar5 & 0x1ff) * 8),iVar7);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,local_78);
      uVar5 = readValue(this);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
      if ((uVar5 & 1) == 0) {
        recoverFromError(this,4);
        goto LAB_0011a60c;
      }
      iVar7 = iVar7 + 1;
      do {
        readToken(this,(Token *)local_78);
      } while ((int)local_78[0] == 0xc);
      if ((int)local_78[0] == 4) goto LAB_0011a614;
    } while ((int)local_78[0] == 10);
    std::string::string<decltype(nullptr)>(local_90,"Missing \',\' or \']\' in array declaration");
    addError(this,local_90,(Token *)local_78,(char *)0x0);
    recoverFromError(this,4);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
LAB_0011a60c:
    uVar4 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0011a650  decodeNumber  size=300

/* Json::Reader::decodeNumber(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1)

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
    Value::Value(aVStack_88,aVStack_60);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),aVStack_88);
    Value::~Value(aVStack_88);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 0x10) - *(long *)(this + 0x78));
  }
  Value::~Value(aVStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a77c  decodeString  size=300

/* Json::Reader::decodeString(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeString(Reader *this,Token *param_1)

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
  uVar3 = decodeString(this,param_1,(string *)local_50);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_78,(string *)local_50);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),aVStack_78);
    Value::~Value(aVStack_78);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 0x10) - *(long *)(this + 0x78));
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


// ==== 0011a8a8  readToken  size=680

/* Json::Reader::readToken(Json::Reader::Token&) */

undefined8 __thiscall Json::Reader::readToken(Reader *this,Token *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  
  pbVar3 = *(byte **)(this + 0x88);
  while (((pbVar3 != *(byte **)(this + 0x80) && (*pbVar3 < 0x21)) &&
         ((1L << ((ulong)*pbVar3 & 0x3f) & 0x100002600U) != 0))) {
    pbVar3 = pbVar3 + 1;
    *(byte **)(this + 0x88) = pbVar3;
  }
  *(byte **)(param_1 + 8) = pbVar3;
  pbVar3 = *(byte **)(this + 0x88);
  if (pbVar3 == *(byte **)(this + 0x80)) {
LAB_0011aa7c:
    *(undefined4 *)param_1 = 0;
    goto LAB_0011ab0c;
  }
  *(byte **)(this + 0x88) = pbVar3 + 1;
  bVar4 = *pbVar3;
  if (0x5a < bVar4) {
    if (bVar4 < 0x6e) {
      if (bVar4 == 0x5b) {
        uVar7 = 3;
      }
      else {
        if (bVar4 != 0x5d) {
          if (bVar4 == 0x66) {
            *(undefined4 *)param_1 = 8;
            lVar8 = *(long *)(this + 0x88);
            if (3 < *(long *)(this + 0x80) - lVar8) {
              lVar9 = 3;
              do {
                if (lVar9 == -1) {
                  lVar8 = lVar8 + 4;
                  goto LAB_0011ab48;
                }
                pcVar1 = (char *)(lVar8 + lVar9);
                pcVar2 = &UNK_0010e6f1 + lVar9;
                lVar9 = lVar9 + -1;
              } while (*pcVar1 == *pcVar2);
            }
          }
          goto switchD_0011a940_caseD_23;
        }
        uVar7 = 4;
      }
    }
    else {
      if (bVar4 < 0x7b) {
        if (bVar4 == 0x6e) {
          *(undefined4 *)param_1 = 9;
          lVar8 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar8) {
            lVar9 = 2;
            do {
              if (lVar9 == -1) goto LAB_0011ab3c;
              pcVar1 = (char *)(lVar8 + lVar9);
              pcVar2 = &UNK_0010e648 + lVar9;
              lVar9 = lVar9 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        else if (bVar4 == 0x74) {
          *(undefined4 *)param_1 = 7;
          lVar8 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar8) {
            lVar9 = 2;
            do {
              if (lVar9 == -1) goto LAB_0011ab3c;
              pcVar1 = (char *)(lVar8 + lVar9);
              pcVar2 = &UNK_0010d6c6 + lVar9;
              lVar9 = lVar9 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        goto switchD_0011a940_caseD_23;
      }
      if (bVar4 == 0x7d) {
        uVar7 = 2;
      }
      else {
        if (bVar4 != 0x7b) goto switchD_0011a940_caseD_23;
        uVar7 = 1;
      }
    }
    goto LAB_0011ab08;
  }
  switch(bVar4) {
  case 0x22:
    *(undefined4 *)param_1 = 5;
    uVar6 = readString(this);
    goto joined_r0x0011aab4;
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
    uVar7 = 10;
    goto LAB_0011ab08;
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
    *(undefined4 *)param_1 = 6;
    pbVar3 = *(byte **)(this + 0x88);
    while ((pbVar3 != *(byte **)(this + 0x80) &&
           ((*pbVar3 - 0x30 < 10 ||
            ((uVar5 = *pbVar3 - 0x2b, uVar5 < 0x3b &&
             ((1L << ((ulong)uVar5 & 0x3f) & 0x40000000400000dU) != 0))))))) {
      pbVar3 = pbVar3 + 1;
      *(byte **)(this + 0x88) = pbVar3;
    }
    goto LAB_0011ab0c;
  case 0x2f:
    *(undefined4 *)param_1 = 0xc;
    uVar6 = readComment(this);
joined_r0x0011aab4:
    if ((uVar6 & 1) != 0) goto LAB_0011ab0c;
    break;
  case 0x3a:
    uVar7 = 0xb;
    goto LAB_0011ab08;
  default:
    if (bVar4 == 0) goto LAB_0011aa7c;
  }
switchD_0011a940_caseD_23:
  uVar7 = 0xd;
LAB_0011ab08:
  *(undefined4 *)param_1 = uVar7;
LAB_0011ab0c:
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x88);
  return 1;
LAB_0011ab3c:
  lVar8 = lVar8 + 3;
LAB_0011ab48:
  *(long *)(this + 0x88) = lVar8;
  goto LAB_0011ab0c;
}


// ==== 0011ab50  expectToken  size=176

/* Json::Reader::expectToken(Json::Reader::TokenType, Json::Reader::Token&, char const*) */

void __thiscall Json::Reader::expectToken(Reader *this,int param_2,Token *param_3,char *param_4)

{
  long lVar1;
  undefined8 uVar2;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  readToken(this,param_3);
  if (*(int *)param_3 == param_2) {
    uVar2 = 1;
  }
  else {
    std::string::string<decltype(nullptr)>(local_60,param_4);
    addError(this,local_60,param_3,(char *)0x0);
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


// ==== 0011ac00  skipSpaces  size=68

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


// ==== 0011ac44  getNextChar  size=36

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


// ==== 0011ac68  readString  size=100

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


// ==== 0011accc  readComment  size=296

/* Json::Reader::readComment() */

undefined8 __thiscall Json::Reader::readComment(Reader *this)

{
  char cVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar4 = *(char **)(this + 0x88);
  if (pcVar4 == *(char **)(this + 0x80)) {
LAB_0011adc8:
    uVar5 = 0;
  }
  else {
    *(char **)(this + 0x88) = pcVar4 + 1;
    cVar1 = *pcVar4;
    if (cVar1 == '*') {
      uVar3 = readCStyleComment(this);
      if ((uVar3 & 1) == 0) goto LAB_0011adc8;
    }
    else {
      if (cVar1 != '/') goto LAB_0011adc8;
      pcVar7 = *(char **)(this + 0x80) + ~(ulong)pcVar4;
      pcVar6 = pcVar4 + 1;
      while (pcVar7 != (char *)0x0) {
        *(char **)(this + 0x88) = pcVar6 + 1;
        cVar2 = *pcVar6;
        if ((cVar2 == '\r') || (pcVar7 = pcVar7 + -1, pcVar6 = pcVar6 + 1, cVar2 == '\n')) break;
      }
    }
    if (this[0xbc] != (Reader)0x0) {
      pcVar7 = *(char **)(this + 0x90);
      pcVar4 = pcVar4 + -1;
      if (pcVar7 == (char *)0x0) {
LAB_0011add0:
        uVar5 = 0;
      }
      else {
        if (pcVar7 < pcVar4) {
          do {
            if ((*pcVar7 == '\n') || (*pcVar7 == '\r')) goto LAB_0011add0;
            pcVar7 = pcVar7 + 1;
          } while (pcVar4 != pcVar7);
        }
        if ((cVar1 == '*') && (pcVar7 = pcVar4, pcVar4 < *(char **)(this + 0x88))) {
          do {
            uVar5 = 0;
            if ((*pcVar7 == '\n') || (*pcVar7 == '\r')) goto LAB_0011add4;
            pcVar7 = pcVar7 + 1;
          } while (*(char **)(this + 0x88) != pcVar7);
        }
        uVar5 = 1;
      }
LAB_0011add4:
      addComment(this,pcVar4,*(undefined8 *)(this + 0x88),uVar5);
    }
    uVar5 = 1;
  }
  return uVar5;
}


// ==== 0011adf4  readNumber  size=84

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


// ==== 0011ae48  match  size=80

/* Json::Reader::match(char const*, int) */

undefined8 __thiscall Json::Reader::match(Reader *this,char *param_1,int param_2)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = *(long *)(this + 0x88);
  if ((long)param_2 <= *(long *)(this + 0x80) - lVar2) {
    lVar4 = (long)param_2;
    do {
      if (lVar4 == 0) {
        *(long *)(this + 0x88) = lVar2 + param_2;
        return 1;
      }
      pcVar1 = (char *)(lVar2 + -1 + lVar4);
      lVar3 = lVar4 + -1;
      lVar4 = lVar4 + -1;
    } while (*pcVar1 == param_1[lVar3]);
  }
  return 0;
}


// ==== 0011ae98  readCStyleComment  size=92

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


// ==== 0011aef4  readCppStyleComment  size=56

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


// ==== 0011af2c  addComment  size=392

/* Json::Reader::addComment(char const*, char const*, Json::CommentPlacement) */

void __thiscall
Json::Reader::addComment(Reader *this,undefined1 *param_1,undefined1 *param_2,int param_4)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong local_60;
  ulong local_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_4 == 1) {
    uVar5 = *(undefined8 *)(this + 0x98);
    uVar7 = (long)param_2 - (long)param_1;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    local_60 = 0;
    if (0xffffffffffffffef < uVar7) {
LAB_0011b0a8:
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
    Value::setComment(uVar5,&local_60,1);
  }
  else {
    uVar7 = (long)param_2 - (long)param_1;
    local_58 = 0;
    local_50 = (undefined1 *)0x0;
    local_60 = 0;
    if (0xffffffffffffffef < uVar7) goto LAB_0011b0a8;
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


// ==== 0011b0b4  decodeString  size=892

/* Json::Reader::decodeString(Json::Reader::Token&, std::string&) */

void __thiscall Json::Reader::decodeString(Reader *this,Token *param_1,string *param_2)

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
  pcVar9 = (char *)(*(long *)(param_1 + 8) + 1);
  pcVar10 = (char *)(*(long *)(param_1 + 0x10) + -1);
  local_78 = pcVar9;
  if (pcVar9 != pcVar10) {
    puVar12 = (undefined1 *)((ulong)local_70 | 1);
    do {
      local_78 = pcVar9 + 1;
      if (*pcVar9 != '\\') {
        if (*pcVar9 != '\"') goto LAB_0011b140;
        break;
      }
      if (local_78 == pcVar10) {
        std::string::string<decltype(nullptr)>((string *)local_70,"Empty escape sequence in string")
        ;
LAB_0011b3e8:
        addError(this,(string *)local_70,param_1,pcVar10);
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
LAB_0011b3fc:
        uVar8 = 0;
        goto LAB_0011b400;
      }
      pcVar1 = pcVar9 + 2;
      bVar4 = pcVar9[1];
      local_78 = pcVar1;
      if (bVar4 < 0x62) {
        if (((bVar4 != 0x22) && (bVar4 != 0x2f)) && (bVar4 != 0x5c)) goto switchD_0011b1ac_caseD_6f;
        goto LAB_0011b140;
      }
      switch(bVar4) {
      case 0x6e:
        break;
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x73:
switchD_0011b1ac_caseD_6f:
        std::string::string<decltype(nullptr)>((string *)local_70,"Bad escape sequence in string");
        pcVar10 = pcVar1;
        goto LAB_0011b3e8;
      case 0x72:
        break;
      case 0x74:
        break;
      case 0x75:
        uVar7 = decodeUnicodeCodePoint(this,param_1,&local_78,pcVar10,&local_7c);
        uVar11 = local_7c;
        if ((uVar7 & 1) == 0) goto LAB_0011b3fc;
        local_70[0] = 0;
        local_70[1] = 0;
        local_60 = (undefined1 *)0x0;
        if (local_7c < 0x80) {
          std::string::resize((ulong)local_70,'\x01');
          bVar6 = (local_70[0] & 1) == 0;
LAB_0011b354:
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
            goto LAB_0011b354;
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
            goto LAB_0011b354;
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
            goto LAB_0011b354;
          }
        }
        puVar3 = puVar12;
        if ((local_70[0] & 1) != 0) {
          puVar3 = local_60;
        }
        std::string::append((char *)param_2,(ulong)puVar3);
        pcVar9 = local_78;
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
          pcVar9 = local_78;
        }
        goto LAB_0011b148;
      default:
        if ((bVar4 != 0x62) && (bVar4 != 0x66)) goto switchD_0011b1ac_caseD_6f;
      }
LAB_0011b140:
      pcVar9 = local_78;
      std::string::push_back((char)param_2);
LAB_0011b148:
    } while (pcVar9 != pcVar10);
  }
  uVar8 = 1;
LAB_0011b400:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 0011b430  recoverFromError  size=96

/* Json::Reader::recoverFromError(Json::Reader::TokenType) */

undefined8 __thiscall Json::Reader::recoverFromError(Reader *this,int param_2)

{
  undefined8 uVar1;
  int local_48 [6];
  
  uVar1 = *(undefined8 *)(this + 0x58);
  do {
    readToken(this,(Token *)local_48);
    if (local_48[0] == param_2) break;
  } while (local_48[0] != 0);
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::resize
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x30)
             ,(long)(int)uVar1);
  return 0;
}


// ==== 0011b490  decodeNumber  size=812

/* Json::Reader::decodeNumber(Json::Reader::Token&, Json::Value&) */

ulong __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1,Value *param_2)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  byte *pbVar6;
  Value *this_00;
  ulong *puVar7;
  ulonglong uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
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
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pbVar12 = *(byte **)(param_1 + 8);
  pbVar1 = *(byte **)(param_1 + 0x10);
  if (pbVar12 != pbVar1) {
    lVar9 = 0;
    bVar4 = false;
    do {
      if (bVar4) {
LAB_0011b508:
        bVar4 = true;
      }
      else {
        uVar2 = pbVar12[lVar9] - 0x2b;
        if (uVar2 < 0x3b) {
          if ((1L << ((ulong)uVar2 & 0x3f) & 0x400000004000009U) != 0) goto LAB_0011b508;
          if ((ulong)uVar2 != 2) goto LAB_0011b530;
          bVar4 = lVar9 != 0;
        }
        else {
LAB_0011b530:
          bVar4 = false;
        }
      }
      lVar9 = lVar9 + 1;
    } while ((long)pbVar1 - (long)pbVar12 != lVar9);
    if (bVar4) {
LAB_0011b53c:
      uVar5 = decodeDouble(this,param_1,param_2);
      if (*(long *)(lVar3 + 0x28) == local_58) {
        return (ulong)((uint)uVar5 & 1);
      }
      goto LAB_0011b7b0;
    }
  }
  uVar5 = *(ulong *)PTR_maxLargestUInt_00128940;
  pbVar6 = pbVar12;
  if (*pbVar12 == 0x2d) {
    uVar5 = -*(long *)PTR_minLargestInt_00128938;
    pbVar6 = pbVar12 + 1;
  }
  if (pbVar6 < pbVar1) {
    uVar8 = 0;
LAB_0011b5bc:
    pbVar10 = pbVar6 + 1;
    uVar2 = *pbVar6 - 0x30;
    if (9 < uVar2) {
      uVar5 = (long)pbVar1 - (long)pbVar12;
      local_a0 = 0;
      local_98 = (byte *)0x0;
      local_a8 = 0;
      if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar5 < 0x17) {
        local_a8 = (ulong)(byte)((int)uVar5 << 1);
        pbVar6 = (byte *)((ulong)&local_a8 | 1);
      }
      else {
        uVar11 = uVar5 + 0x10 & 0xfffffffffffffff0;
        pbVar6 = (byte *)operator_new(uVar11);
        local_a8 = uVar11 | 1;
        local_98 = pbVar6;
        local_a0 = uVar5;
      }
      for (; pbVar12 != pbVar1; pbVar12 = pbVar12 + 1) {
        *pbVar6 = *pbVar12;
        pbVar6 = pbVar6 + 1;
      }
      *pbVar6 = 0;
      puVar7 = (ulong *)std::string::insert((ulong)&local_a8,(char *)0x0);
      uStack_88 = puVar7[1];
      local_90 = *puVar7;
      local_80 = (void *)puVar7[2];
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7 = (ulong *)std::string::append((char *)&local_90);
      uStack_68 = puVar7[1];
      local_70 = *puVar7;
      local_60 = (void *)puVar7[2];
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      addError(this,(string *)&local_70,param_1,(char *)0x0);
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      if ((local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if ((local_a8 & 1) != 0) {
        operator_delete(local_98);
      }
      uVar5 = 0;
      goto LAB_0011b784;
    }
    if ((uVar8 < uVar5 / 10) ||
       (((pbVar1 + -1 == pbVar6 && (uVar8 <= uVar5 / 10)) && ((ulong)uVar2 <= uVar5 % 10))))
    goto LAB_0011b5ec;
    goto LAB_0011b53c;
  }
  uVar8 = 0;
LAB_0011b604:
  if (*pbVar12 == 0x2d) {
    Value::Value(aVStack_d0,-uVar8);
    Value::operator=(param_2,aVStack_d0);
    this_00 = aVStack_d0;
  }
  else if ((ulong)(long)*(int *)PTR_maxInt_00128948 < uVar8) {
    Value::Value(aVStack_120,uVar8);
    Value::operator=(param_2,aVStack_120);
  }
  else {
    Value::Value(aVStack_f8,uVar8);
    Value::operator=(param_2,aVStack_f8);
    this_00 = aVStack_f8;
  }
  Value::~Value(this_00);
  uVar5 = 1;
LAB_0011b784:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return uVar5;
  }
LAB_0011b7b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
LAB_0011b5ec:
  uVar8 = (ulong)uVar2 + uVar8 * 10;
  pbVar6 = pbVar10;
  if (pbVar1 <= pbVar10) goto LAB_0011b604;
  goto LAB_0011b5bc;
}


// ==== 0011b7bc  addErrorAndRecover  size=56

/* Json::Reader::addErrorAndRecover(std::string const&, Json::Reader::Token&,
   Json::Reader::TokenType) */

undefined8 __thiscall
Json::Reader::addErrorAndRecover(Reader *this,string *param_1,Token *param_2,undefined4 param_4)

{
  addError(this,param_1,param_2,(char *)0x0);
  recoverFromError(this,param_4);
  return 0;
}


// ==== 0011b7f4  decodeDouble  size=720

/* Json::Reader::decodeDouble(Json::Reader::Token&, Json::Value&) */

void __thiscall Json::Reader::decodeDouble(Reader *this,Token *param_1,Value *param_2)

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
  double local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_88 = 0.0;
  pcVar8 = *(char **)(param_1 + 8);
  pcVar1 = *(char **)(param_1 + 0x10);
  uVar9 = (long)pcVar1 - (long)pcVar8;
  iVar3 = (int)uVar9;
  if (iVar3 < 0) {
    std::string::string<decltype(nullptr)>((string *)&local_80,"Unable to parse token length");
    addError(this,(string *)&local_80,param_1,(char *)0x0);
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
      Value::Value(aVStack_e0,local_88);
      Value::operator=(param_2,aVStack_e0);
      Value::~Value(aVStack_e0);
      uVar4 = 1;
      goto LAB_0011ba84;
    }
    pcVar8 = *(char **)(param_1 + 8);
    pcVar1 = *(char **)(param_1 + 0x10);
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
    addError(this,(string *)&local_80,param_1,(char *)0x0);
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
LAB_0011ba84:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0011bac4  decodeDouble  size=300

/* Json::Reader::decodeDouble(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeDouble(Reader *this,Token *param_1)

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
    Value::Value(aVStack_88,aVStack_60);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),aVStack_88);
    Value::~Value(aVStack_88);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),*(long *)(param_1 + 0x10) - *(long *)(this + 0x78));
  }
  Value::~Value(aVStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bbf0  decodeUnicodeCodePoint  size=308

/* Json::Reader::decodeUnicodeCodePoint(Json::Reader::Token&, char const*&, char const*, unsigned
   int&) */

void __thiscall
Json::Reader::decodeUnicodeCodePoint
          (Reader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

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
  uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,param_4);
  if ((uVar2 & 1) != 0) {
    if (*param_4 >> 10 != 0x36) {
LAB_0011bcb8:
      uVar3 = 1;
      goto LAB_0011bcf8;
    }
    pcVar4 = *param_2;
    if ((long)param_3 - (long)pcVar4 < 6) {
      pcVar4 = "additional six characters expected to parse unicode surrogate pair.";
    }
    else {
      *param_2 = pcVar4 + 1;
      if ((*pcVar4 == '\\') && (*param_2 = pcVar4 + 2, pcVar4[1] == 'u')) {
        uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,&local_64);
        if ((uVar2 & 1) == 0) goto LAB_0011bcf4;
        *param_4 = (local_64 & 0x3ff | (*param_4 & 0x3ff) << 10) + 0x10000;
        goto LAB_0011bcb8;
      }
      pcVar4 = "expecting another \\u token to begin the second half of a unicode surrogate pair";
    }
    std::string::string<decltype(nullptr)>(local_60,pcVar4);
    addError(this,local_60,param_1,*param_2);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
LAB_0011bcf4:
  uVar3 = 0;
LAB_0011bcf8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0011bd24  decodeUnicodeEscapeSequence  size=352

/* Json::Reader::decodeUnicodeEscapeSequence(Json::Reader::Token&, char const*&, char const*,
   unsigned int&) */

undefined8 __thiscall
Json::Reader::decodeUnicodeEscapeSequence
          (Reader *this,Token *param_1,char **param_2,char *param_3,uint *param_4)

{
  uint uVar1;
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
  if ((long)param_3 - (long)*param_2 < 4) {
    std::string::string<decltype(nullptr)>
              (local_50,"Bad unicode escape sequence in string: four digits expected.");
    addError(this,local_50,param_1,*param_2);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if (*(long *)(lVar3 + 0x28) != local_38) {
LAB_0011be80:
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
      *param_2 = (char *)(pbVar6 + 1);
      bVar2 = *pbVar6;
      uVar1 = *param_4;
      *param_4 = uVar1 * 0x10;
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
          goto LAB_0011be5c;
        }
        iVar7 = -0x37;
      }
      iVar5 = iVar5 + -1;
      *param_4 = uVar1 * 0x10 + (uint)bVar2 + iVar7;
    } while (iVar5 != 0);
    uVar4 = 1;
LAB_0011be5c:
    if (*(long *)(lVar3 + 0x28) != local_38) goto LAB_0011be80;
  }
  return uVar4;
}


// ==== 0011be84  push_back  size=212

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::push_back(Json::Reader::ErrorInfo const&) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ErrorInfo *param_1)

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
  uVar7 = *(undefined8 *)(param_1 + 8);
  uVar6 = *(undefined8 *)param_1;
  puVar5[2] = *(undefined8 *)(param_1 + 0x10);
  puVar5[1] = uVar7;
  *puVar5 = uVar6;
  std::string::string((string *)(puVar5 + 3),(string *)(param_1 + 0x18));
  puVar5[6] = *(undefined8 *)(param_1 + 0x30);
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 0011bf58  resize  size=196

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
    __erase_to_end(this,local_38,lStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c01c  getLocationLineAndColumn  size=136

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
LAB_0011c068:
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
        goto LAB_0011c068;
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


// ==== 0011c0a4  getLocationLineAndColumn  size=104

/* Json::Reader::getLocationLineAndColumn(char const*) const */

void Json::Reader::getLocationLineAndColumn(char *param_1)

{
  long lVar1;
  char *in_x1;
  ulong extraout_x1;
  int *piVar2;
  string *in_x8;
  int local_64;
  int iStack_60;
  char acStack_5c [52];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  piVar2 = &iStack_60;
  getLocationLineAndColumn((Reader *)param_1,in_x1,piVar2,&local_64);
  snprintf(acStack_5c,extraout_x1,(char *)piVar2);
  std::string::string<decltype(nullptr)>(in_x8,acStack_5c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c10c  snprintf  size=156

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,ulong param_2,char *param_3,...)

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


// ==== 0011c1a8  getFormatedErrorMessages  size=4

/* Json::Reader::getFormatedErrorMessages() const */

void Json::Reader::getFormatedErrorMessages(void)

{
  (*(code *)PTR_getFormattedErrorMessages_00128ec8)();
  return;
}


// ==== 0011c1ac  getFormattedErrorMessages  size=812

/* Json::Reader::getFormattedErrorMessages() const */

void Json::Reader::getFormattedErrorMessages(void)

{
  long lVar1;
  void *pvVar2;
  char *in_x0;
  ulong *puVar3;
  char *in_x8;
  long lVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long *plVar9;
  byte local_b8 [16];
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
  in_x8[0] = '\0';
  in_x8[1] = '\0';
  in_x8[2] = '\0';
  in_x8[3] = '\0';
  in_x8[4] = '\0';
  in_x8[5] = '\0';
  in_x8[6] = '\0';
  in_x8[7] = '\0';
  in_x8[8] = '\0';
  in_x8[9] = '\0';
  in_x8[10] = '\0';
  in_x8[0xb] = '\0';
  in_x8[0xc] = '\0';
  in_x8[0xd] = '\0';
  in_x8[0xe] = '\0';
  in_x8[0xf] = '\0';
  in_x8[0x10] = '\0';
  in_x8[0x11] = '\0';
  in_x8[0x12] = '\0';
  in_x8[0x13] = '\0';
  in_x8[0x14] = '\0';
  in_x8[0x15] = '\0';
  in_x8[0x16] = '\0';
  in_x8[0x17] = '\0';
  uVar5 = *(ulong *)(in_x0 + 0x50);
  lVar4 = *(long *)(in_x0 + 0x38);
  lVar6 = *(long *)(in_x0 + 0x40);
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
      lVar4 = *(long *)(lVar4 + ((uVar5 + *(long *)(in_x0 + 0x58)) / 0x49) * 8) +
              ((uVar5 + *(long *)(in_x0 + 0x58)) % 0x49) * 0x38;
    }
    if (lVar8 == lVar4) break;
    getLocationLineAndColumn(in_x0);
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
    std::string::append(in_x8,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_b8[0] & 1) != 0) {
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
    std::string::append(in_x8,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (*(long *)(lVar8 + 0x30) != 0) {
      getLocationLineAndColumn(in_x0);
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
      std::string::append(in_x8,(ulong)pvVar2);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
    }
    lVar8 = lVar8 + 0x38;
    if (lVar8 - *plVar9 == 0xff8) {
      plVar9 = plVar9 + 1;
      lVar8 = *plVar9;
    }
    uVar5 = *(ulong *)(in_x0 + 0x50);
    lVar4 = *(long *)(in_x0 + 0x38);
    lVar6 = *(long *)(in_x0 + 0x40);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011c4d8  getStructuredErrors  size=408

/* Json::Reader::getStructuredErrors() const */

void Json::Reader::getStructuredErrors(void)

{
  long *plVar1;
  long lVar2;
  long in_x0;
  vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>> *in_x8;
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
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  uVar4 = *(ulong *)(in_x0 + 0x50);
  lVar3 = *(long *)(in_x0 + 0x38);
  lVar5 = *(long *)(in_x0 + 0x40);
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
      uVar4 = uVar4 + *(long *)(in_x0 + 0x58);
      lVar3 = *(long *)(lVar3 + (uVar4 / 0x49) * 8) + (uVar4 % 0x49) * 0x38;
    }
    if (lVar7 == lVar3) break;
    local_80[0] = 0;
    local_80[1] = 0;
    local_70 = (void *)0x0;
    local_90 = *(long *)(lVar7 + 8) - *(long *)(in_x0 + 0x78);
    lStack_88 = *(long *)(lVar7 + 0x10) - *(long *)(in_x0 + 0x78);
    std::string::operator=((string *)local_80,(string *)(lVar7 + 0x18));
    plVar1 = *(long **)(in_x8 + 8);
    if (plVar1 == *(long **)(in_x8 + 0x10)) {
      std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::
      __push_back_slow_path<Json::Reader::StructuredError_const&>
                (in_x8,(StructuredError *)&local_90);
    }
    else {
      plVar1[1] = lStack_88;
      *plVar1 = local_90;
      std::string::string((string *)(plVar1 + 2),(string *)local_80);
      *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 0x28;
    }
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    lVar7 = lVar7 + 0x38;
    if (lVar7 - *plVar6 == 0xff8) {
      plVar6 = plVar6 + 1;
      lVar7 = *plVar6;
    }
    uVar4 = *(ulong *)(in_x0 + 0x50);
    lVar3 = *(long *)(in_x0 + 0x38);
    lVar5 = *(long *)(in_x0 + 0x40);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c670  pushError  size=244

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
               (this + 0x30),(ErrorInfo *)local_80);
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


// ==== 0011c764  pushError  size=288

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
               (this + 0x30),(ErrorInfo *)local_90);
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


// ==== 0011c884  good  size=16

/* Json::Reader::good() const */

bool __thiscall Json::Reader::good(Reader *this)

{
  return *(long *)(this + 0x58) == 0;
}


// ==== 0011c894  operator>>  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::TEMPNAMEPLACEHOLDERVALUE(std::istream&, Json::Value&) */

istream * Json::operator>>(istream *param_1,Value *param_2)

{
  long lVar1;
  ulong uVar2;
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
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memset(aRStack_f8,0,0xb8);
  local_40 = 1;
  local_3c = 0;
  uVar2 = Reader::parse(aRStack_f8,param_1,param_2,true);
  if ((uVar2 & 1) == 0) {
    __stream = *(FILE **)PTR_stderr_00128950;
    Reader::getFormattedErrorMessages();
    uVar2 = (ulong)local_110 | 1;
    if (((byte)local_110[0] & 1) != 0) {
      uVar2 = local_100;
    }
    fprintf(__stream,"Error from reader: %s",uVar2);
    std::string::~string(local_110);
    uRam00000000000002a2._0_1_ = s_reader_error_0010df6d[8];
    DAT_000002a3 = s_reader_error_0010df6d[9];
    DAT_000002a4 = s_reader_error_0010df6d[10];
    DAT_000002a5 = s_reader_error_0010df6d[0xb];
    DAT_000002a6 = s_reader_error_0010df6d[0xc];
    DAT_0000029a = s_reader_error_0010df6d[0];
    DAT_0000029a_1._0_1_ = s_reader_error_0010df6d[1];
    DAT_0000029a_1._1_1_ = s_reader_error_0010df6d[2];
    DAT_0000029a_1._2_1_ = s_reader_error_0010df6d[3];
    DAT_0000029a_1._3_1_ = s_reader_error_0010df6d[4];
    DAT_0000029f = s_reader_error_0010df6d[5];
    DAT_0000029f_1._0_1_ = s_reader_error_0010df6d[6];
    DAT_0000029f_1._1_1_ = s_reader_error_0010df6d[7];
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
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c9c0  pop_back  size=96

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


// ==== 0011ca20  push_back  size=124

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::push_back(Json::Value*&&) */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
          (deque<Json::Value*,std::allocator<Json::Value*>> *this,Value **param_1)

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
  *(Value **)(*(long *)(lVar2 + (uVar3 >> 6 & 0x3fffffffffffff8)) + (uVar3 & 0x1ff) * 8) = *param_1;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 0011ca9c  __add_back_capacity  size=428

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::__add_back_capacity() */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::__add_back_capacity
          (deque<Json::Value*,std::allocator<Json::Value*>> *this)

{
  long lVar1;
  Value **ppVVar2;
  ulong uVar3;
  Value ***pppVVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  Value ***pppVVar8;
  Value **local_68;
  Value **local_60;
  Value **ppVStack_58;
  Value **local_50;
  Value **ppVStack_48;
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
      ppVStack_48 = (Value **)0x0;
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_60 = (Value **)operator_new(uVar3 << 3);
      ppVStack_58 = local_60 + uVar7;
      ppVStack_48 = local_60 + uVar3;
      local_50 = ppVStack_58;
      local_68 = (Value **)operator_new(0x1000);
      __split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *)&local_60,&local_68
                );
      pppVVar4 = *(Value ****)(this + 8);
      pppVVar8 = *(Value ****)(this + 0x10);
      if (pppVVar8 != pppVVar4) {
        do {
          pppVVar8 = pppVVar8 + -1;
          __split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front
                    ((__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *)&local_60,
                     pppVVar8);
          pppVVar4 = *(Value ****)(this + 8);
        } while (pppVVar8 != pppVVar4);
        pppVVar8 = *(Value ****)(this + 0x10);
      }
      ppVVar2 = *(Value ***)this;
      *(Value ***)(this + 8) = ppVStack_58;
      *(Value ***)this = local_60;
      uVar5 = *(undefined8 *)(this + 0x18);
      *(Value ***)(this + 0x18) = ppVStack_48;
      *(Value ***)(this + 0x10) = local_50;
      local_50 = (Value **)pppVVar8;
      if (pppVVar4 != pppVVar8) {
        local_50 = (Value **)
                   (pppVVar8 +
                   ((ulong)((long)pppVVar8 + (-8 - (long)pppVVar4)) >> 3 ^ 0xffffffffffffffff));
      }
      local_60 = ppVVar2;
      ppVStack_58 = (Value **)pppVVar4;
      ppVStack_48 = (Value **)uVar5;
      if (ppVVar2 != (Value **)0x0) {
        operator_delete(ppVVar2);
      }
      goto LAB_0011caec;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = (Value **)operator_new(0x1000);
      __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
      goto LAB_0011caec;
    }
    local_60 = (Value **)operator_new(0x1000);
    __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front
              ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
    local_60 = (Value **)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x200;
    local_60 = (Value **)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
LAB_0011caec:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011cc48  push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_back(Json::Value**
   const&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,Value ***param_1)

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


// ==== 0011cd68  push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_back(Json::Value**&&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,Value ***param_1)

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


// ==== 0011ce88  push_front  size=280

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_front(Json::Value**&&)
    */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,Value ***param_1)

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


// ==== 0011cfa0  push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**>&>::push_back(Json::Value**&&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *this,Value ***param_1)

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


// ==== 0011d0c0  push_front  size=280

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**>&>::push_front(Json::Value**
   const&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *this,Value ***param_1)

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


// ==== 0011d1d8  __add_back_capacity  size=428

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__add_back_capacity() */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

{
  long lVar1;
  ErrorInfo *pEVar2;
  ulong uVar3;
  ErrorInfo **ppEVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ErrorInfo **ppEVar8;
  ErrorInfo *local_68;
  ErrorInfo *local_60;
  ErrorInfo *pEStack_58;
  ErrorInfo *local_50;
  ErrorInfo *pEStack_48;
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
      pEStack_48 = (ErrorInfo *)0x0;
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_60 = (ErrorInfo *)operator_new(uVar3 << 3);
      pEStack_58 = local_60 + uVar7 * 8;
      pEStack_48 = local_60 + uVar3 * 8;
      local_50 = pEStack_58;
      local_68 = (ErrorInfo *)operator_new(0xff8);
      __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back
                ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                  *)&local_60,&local_68);
      ppEVar4 = *(ErrorInfo ***)(this + 8);
      ppEVar8 = *(ErrorInfo ***)(this + 0x10);
      if (ppEVar8 != ppEVar4) {
        do {
          ppEVar8 = ppEVar8 + -1;
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                      *)&local_60,ppEVar8);
          ppEVar4 = *(ErrorInfo ***)(this + 8);
        } while (ppEVar8 != ppEVar4);
        ppEVar8 = *(ErrorInfo ***)(this + 0x10);
      }
      pEVar2 = *(ErrorInfo **)this;
      *(ErrorInfo **)(this + 8) = pEStack_58;
      *(ErrorInfo **)this = local_60;
      uVar5 = *(undefined8 *)(this + 0x18);
      *(ErrorInfo **)(this + 0x18) = pEStack_48;
      *(ErrorInfo **)(this + 0x10) = local_50;
      local_50 = (ErrorInfo *)ppEVar8;
      if (ppEVar4 != ppEVar8) {
        local_50 = (ErrorInfo *)
                   (ppEVar8 +
                   ((ulong)((long)ppEVar8 + (-8 - (long)ppEVar4)) >> 3 ^ 0xffffffffffffffff));
      }
      local_60 = pEVar2;
      pEStack_58 = (ErrorInfo *)ppEVar4;
      pEStack_48 = (ErrorInfo *)uVar5;
      if (pEVar2 != (ErrorInfo *)0x0) {
        operator_delete(pEVar2);
      }
      goto LAB_0011d228;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = (ErrorInfo *)operator_new(0xff8);
      __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back
                ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                  *)this,&local_60);
      goto LAB_0011d228;
    }
    local_60 = (ErrorInfo *)operator_new(0xff8);
    __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front
              ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *)
               this,&local_60);
    local_60 = (ErrorInfo *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x49;
    local_60 = (ErrorInfo *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
             (Value ***)&local_60);
LAB_0011d228:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d384  push_back  size=288

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::push_back(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *this,
          ErrorInfo **param_1)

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


// ==== 0011d4a4  push_front  size=280

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::push_front(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *this,
          ErrorInfo **param_1)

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


// ==== 0011d5bc  push_back  size=288

/* std::__split_buffer<Json::Reader::ErrorInfo*,
   std::allocator<Json::Reader::ErrorInfo*>&>::push_back(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&> *this,
          ErrorInfo **param_1)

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


// ==== 0011d6dc  push_front  size=280

/* std::__split_buffer<Json::Reader::ErrorInfo*,
   std::allocator<Json::Reader::ErrorInfo*>&>::push_front(Json::Reader::ErrorInfo* const&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_front
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&> *this,
          ErrorInfo **param_1)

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


// ==== 0011d7f4  __append  size=232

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


// ==== 0011d8dc  __erase_to_end  size=600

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


// ==== 0011db34  __add_back_capacity  size=1012

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__add_back_capacity(unsigned long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  undefined8 *puVar1;
  size_t __n;
  long lVar2;
  ErrorInfo *pEVar3;
  ErrorInfo *pEVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ErrorInfo *pEVar11;
  ulong uVar12;
  ErrorInfo *pEVar13;
  ErrorInfo *local_98;
  ErrorInfo *local_90;
  ErrorInfo *pEStack_88;
  ErrorInfo *local_80;
  ErrorInfo *pEStack_78;
  deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *pdStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar1 = *(undefined8 **)(this + 8);
  uVar8 = *(ulong *)(this + 0x20);
  lVar6 = *(long *)(this + 0x10) - (long)puVar1;
  if (lVar6 == 0) {
    param_1 = param_1 + 1;
  }
  uVar10 = param_1 / 0x49;
  if (param_1 % 0x49 != 0) {
    uVar10 = uVar10 + 1;
  }
  uVar12 = uVar10;
  if (uVar8 / 0x49 <= uVar10) {
    uVar12 = uVar8 / 0x49;
  }
  uVar10 = uVar10 - uVar12;
  if (uVar10 == 0) {
    *(ulong *)(this + 0x20) = uVar8 + uVar12 * -0x49;
    if (uVar12 != 0) {
      local_90 = (ErrorInfo *)*puVar1;
      *(undefined8 **)(this + 8) = puVar1 + 1;
      __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
                 (Value ***)&local_90);
      if (uVar12 != 1) {
        lVar6 = -uVar12;
        do {
          lVar6 = lVar6 + 1;
          local_90 = (ErrorInfo *)**(undefined8 **)(this + 8);
          *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
          __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                    ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
                     (Value ***)&local_90);
        } while (lVar6 != -1);
      }
    }
  }
  else {
    lVar9 = *(long *)(this + 0x18) - *(long *)this;
    lVar6 = lVar6 >> 3;
    if ((ulong)((lVar9 >> 3) - lVar6) < uVar10) {
      uVar5 = lVar9 >> 2;
      pdStack_70 = this + 0x18;
      uVar8 = lVar6 + uVar10;
      if (lVar6 + uVar10 <= uVar5) {
        uVar8 = uVar5;
      }
      pEStack_78 = (ErrorInfo *)0x0;
      if (uVar8 == 0) {
        local_90 = (ErrorInfo *)0x0;
      }
      else {
        if (uVar8 >> 0x3d != 0) {
LAB_0011df20:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_90 = (ErrorInfo *)operator_new(uVar8 << 3);
      }
      pEStack_78 = local_90 + uVar8 * 8;
      pEStack_88 = local_90 + (lVar6 - uVar12) * 8;
      local_80 = pEStack_88;
      do {
        local_98 = (ErrorInfo *)operator_new(0xff8);
        __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
        push_back((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                   *)&local_90,&local_98);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      if (uVar12 == 0) {
        pEVar13 = *(ErrorInfo **)(this + 8);
      }
      else {
        pEVar13 = *(ErrorInfo **)(this + 8);
        uVar8 = uVar12;
        do {
          pEVar3 = local_80;
          pEVar11 = pEStack_88;
          pEVar4 = local_90;
          if (local_80 == pEStack_78) {
            if (pEStack_88 < local_90 || (long)pEStack_88 - (long)local_90 == 0) {
              uVar10 = (long)pEStack_78 - (long)local_90 >> 2;
              if ((long)pEStack_78 - (long)local_90 == 0) {
                uVar10 = 1;
              }
              if (uVar10 >> 0x3d != 0) goto LAB_0011df20;
              local_90 = (ErrorInfo *)operator_new(uVar10 << 3);
              pEStack_88 = local_90 + (uVar10 & 0x7ffffffffffffffc) * 2;
              pEStack_78 = local_90 + uVar10 * 8;
              local_80 = pEStack_88;
              for (; pEVar11 != pEVar3; pEVar11 = pEVar11 + 8) {
                *(ErrorInfo **)local_80 = *(ErrorInfo **)pEVar11;
                local_80 = local_80 + 8;
              }
              if (pEVar4 != (ErrorInfo *)0x0) {
                operator_delete(pEVar4);
              }
            }
            else {
              lVar9 = (long)pEStack_88 - (long)local_90 >> 3;
              lVar6 = lVar9 + 2;
              if (-1 < lVar9 + 1) {
                lVar6 = lVar9 + 1;
              }
              __n = (long)pEStack_78 - (long)pEStack_88;
              pEVar11 = pEStack_88 + (lVar6 >> 1) * -8;
              if (__n != 0) {
                memmove(pEVar11,pEStack_88,__n);
              }
              local_80 = pEVar11 + ((long)__n >> 3) * 8;
              pEStack_88 = pEStack_88 + (lVar6 >> 1) * -8;
            }
          }
          uVar8 = uVar8 - 1;
          *(ErrorInfo **)local_80 = *(ErrorInfo **)pEVar13;
          local_80 = local_80 + 8;
          pEVar13 = (ErrorInfo *)(*(long *)(this + 8) + 8);
          *(ErrorInfo **)(this + 8) = pEVar13;
        } while (uVar8 != 0);
      }
      pEVar11 = *(ErrorInfo **)(this + 0x10);
      if (pEVar11 != pEVar13) {
        do {
          pEVar11 = pEVar11 + -8;
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                      *)&local_90,(ErrorInfo **)pEVar11);
          pEVar13 = *(ErrorInfo **)(this + 8);
        } while (pEVar11 != pEVar13);
        pEVar11 = *(ErrorInfo **)(this + 0x10);
      }
      pEVar4 = *(ErrorInfo **)this;
      *(ErrorInfo **)(this + 8) = pEStack_88;
      *(ErrorInfo **)this = local_90;
      uVar7 = *(undefined8 *)(this + 0x18);
      *(ErrorInfo **)(this + 0x18) = pEStack_78;
      *(ErrorInfo **)(this + 0x10) = local_80;
      *(ulong *)(this + 0x20) = *(long *)(this + 0x20) + uVar12 * -0x49;
      local_80 = pEVar11;
      if (pEVar13 != pEVar11) {
        local_80 = pEVar11 + ((ulong)(pEVar11 + (-8 - (long)pEVar13)) >> 3 ^ 0xffffffffffffffff) * 8
        ;
      }
      local_90 = pEVar4;
      pEStack_88 = pEVar13;
      pEStack_78 = (ErrorInfo *)uVar7;
      if (pEVar4 != (ErrorInfo *)0x0) {
        operator_delete(pEVar4);
      }
    }
    else {
      if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
        do {
          local_90 = (ErrorInfo *)operator_new(0xff8);
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
          push_back((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                     *)this,&local_90);
          uVar10 = uVar10 - 1;
          if (uVar10 == 0) goto LAB_0011dce8;
        } while (*(long *)(this + 0x18) != *(long *)(this + 0x10));
      }
      uVar8 = uVar10;
      if (uVar10 == 0) {
LAB_0011dce8:
        lVar6 = *(long *)(this + 0x20);
      }
      else {
        do {
          local_90 = (ErrorInfo *)operator_new(0xff8);
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                      *)this,&local_90);
          uVar8 = uVar8 - 1;
          lVar6 = 0x48;
          if (*(long *)(this + 0x10) - *(long *)(this + 8) != 8) {
            lVar6 = 0x49;
          }
          lVar6 = lVar6 + *(long *)(this + 0x20);
          *(long *)(this + 0x20) = lVar6;
        } while (uVar8 != 0);
        uVar12 = uVar10 + uVar12;
      }
      *(ulong *)(this + 0x20) = lVar6 + uVar12 * -0x49;
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        local_90 = (ErrorInfo *)**(undefined8 **)(this + 8);
        *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
        __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                  ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,
                   (Value ***)&local_90);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011df28  operator+=  size=204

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


// ==== 0011dff4  __push_back_slow_path<Json::Reader::StructuredError_const&>  size=356

/* void std::vector<Json::Reader::StructuredError, std::allocator<Json::Reader::StructuredError>
   >::__push_back_slow_path<Json::Reader::StructuredError const&>(Json::Reader::StructuredError
   const&) */

void __thiscall
std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::
__push_back_slow_path<Json::Reader::StructuredError_const&>
          (vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>> *this
          ,StructuredError *param_1)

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
  long local_60;
  long local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x3333333333333333;
  uVar1 = uVar4 + 1;
  if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
  uVar6 = 0x666666666666666;
  if (((ulong)(lVar7 * -0x3333333333333333) < 0x333333333333333) &&
     (uVar5 = lVar7 * -0x6666666666666666, uVar6 = uVar1, uVar1 <= uVar5)) {
    uVar6 = uVar5;
  }
  __split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
  __split_buffer((__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                  *)&local_60,uVar6,uVar4,(allocator *)(this + 0x10));
  uVar8 = *(undefined8 *)param_1;
  local_50[1] = *(undefined8 *)(param_1 + 8);
  *local_50 = uVar8;
  std::string::string((string *)(local_50 + 2),(string *)(param_1 + 0x10));
  puVar2 = local_50 + 5;
  local_60 = *(long *)this;
  local_50 = *(undefined8 **)(this + 8);
  if (local_50 != (undefined8 *)local_60) {
    do {
      uVar8 = *(undefined8 *)((long)local_50 + -0x28);
      *(undefined8 *)(local_58 + -0x20) = *(undefined8 *)((long)local_50 + -0x20);
      *(undefined8 *)(local_58 + -0x28) = uVar8;
      uVar9 = *(undefined8 *)((long)local_50 + -0x10);
      uVar8 = *(undefined8 *)((long)local_50 + -0x18);
      *(undefined8 *)(local_58 + -8) = *(undefined8 *)((long)local_50 + -8);
      *(undefined8 *)(local_58 + -0x10) = uVar9;
      *(undefined8 *)(local_58 + -0x18) = uVar8;
      *(undefined8 *)((long)local_50 + -0x10) = 0;
      *(undefined8 *)((long)local_50 + -8) = 0;
      *(undefined8 *)((long)local_50 + -0x18) = 0;
      local_50 = (undefined8 *)((long)local_50 + -0x28);
      local_58 = local_58 + -0x28;
    } while ((undefined8 *)local_60 != local_50);
    local_60 = *(long *)this;
    local_50 = *(undefined8 **)(this + 8);
  }
  *(long *)this = local_58;
  *(undefined8 **)(this + 8) = puVar2;
  uVar8 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = local_48;
  local_58 = local_60;
  local_48 = uVar8;
  __split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
  ~__split_buffer((__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                   *)&local_60);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011e158  __split_buffer  size=116

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<Json::Reader::StructuredError>&) */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
__split_buffer(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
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


// ==== 0011e1cc  ~__split_buffer  size=56

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::~__split_buffer() */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
~__split_buffer(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                *this)

{
  __destruct_at_end(this,*(StructuredError **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011e204  __destruct_at_end  size=84

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::__destruct_at_end(Json::Reader::StructuredError*)
    */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
__destruct_at_end(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                  *this,StructuredError *param_1)

{
  StructuredError *pSVar1;
  StructuredError *pSVar2;
  
  pSVar2 = *(StructuredError **)(this + 0x10);
  while (pSVar1 = pSVar2, pSVar1 != param_1) {
    *(StructuredError **)(this + 0x10) = pSVar1 + -0x28;
    pSVar2 = pSVar1 + -0x28;
    if (((byte)pSVar1[-0x18] & 1) != 0) {
      operator_delete(*(void **)(pSVar1 + -8));
      pSVar2 = *(StructuredError **)(this + 0x10);
    }
  }
  return;
}


// ==== 0011e258  ValueIteratorBase  size=16

/* Json::ValueIteratorBase::ValueIteratorBase() */

void __thiscall Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIteratorBase)0x1;
  return;
}


// ==== 0011e268  ValueIteratorBase  size=16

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


// ==== 0011e278  deref  size=12

/* Json::ValueIteratorBase::deref() const */

long __thiscall Json::ValueIteratorBase::deref(ValueIteratorBase *this)

{
  return *(long *)this + 0x30;
}


// ==== 0011e284  increment  size=4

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


// ==== 0011e288  decrement  size=56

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


// ==== 0011e2c0  computeDistance  size=136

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


// ==== 0011e348  isEqual  size=44

/* Json::ValueIteratorBase::isEqual(Json::ValueIteratorBase const&) const */

bool __thiscall Json::ValueIteratorBase::isEqual(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  if (this[8] != (ValueIteratorBase)0x0) {
    return param_1[8] != (ValueIteratorBase)0x0;
  }
  return *(long *)this == *(long *)param_1;
}


// ==== 0011e374  copy  size=20

/* Json::ValueIteratorBase::copy(Json::ValueIteratorBase const&) */

void __thiscall Json::ValueIteratorBase::copy(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = param_1[8];
  return;
}


// ==== 0011e388  key  size=196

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
  Value::CZString::CZString((CZString *)&local_48,(CZString *)(*in_x0 + 0x20));
  if (local_48 == (char *)0x0) {
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x20) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    *(ulong *)in_x8 = (ulong)local_40;
    uVar2 = *(ushort *)(in_x8 + 8) & 0xfe00 | 2;
  }
  else {
    if (local_40 != 0) {
      Value::Value(in_x8,local_48);
      if (local_40 == 1) {
        free(local_48);
      }
      goto LAB_0011e424;
    }
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x20) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    *(char **)in_x8 = local_48;
    uVar2 = *(ushort *)(in_x8 + 8) & 0xfe00 | 4;
  }
  *(ushort *)(in_x8 + 8) = uVar2;
LAB_0011e424:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e44c  c_str  size=8

/* Json::Value::CZString::c_str() const */

undefined8 __thiscall Json::Value::CZString::c_str(CZString *this)

{
  return *(undefined8 *)this;
}


// ==== 0011e454  isStaticString  size=16

/* Json::Value::CZString::isStaticString() const */

bool __thiscall Json::Value::CZString::isStaticString(CZString *this)

{
  return *(int *)(this + 8) == 0;
}


// ==== 0011e464  index  size=8

/* Json::Value::CZString::index() const */

undefined4 __thiscall Json::Value::CZString::index(CZString *this)

{
  return *(undefined4 *)(this + 8);
}


// ==== 0011e46c  index  size=112

/* Json::ValueIteratorBase::index() const */

void __thiscall Json::ValueIteratorBase::index(ValueIteratorBase *this)

{
  long lVar1;
  void *local_38;
  int local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  Value::CZString::CZString((CZString *)&local_38,(CZString *)(*(long *)this + 0x20));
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


// ==== 0011e4dc  memberName  size=28

/* Json::ValueIteratorBase::memberName() const */

undefined * __thiscall Json::ValueIteratorBase::memberName(ValueIteratorBase *this)

{
  undefined *puVar1;
  
  puVar1 = &DAT_0010e80d;
  if (*(undefined **)(*(long *)this + 0x20) != (undefined *)0x0) {
    puVar1 = *(undefined **)(*(long *)this + 0x20);
  }
  return puVar1;
}


// ==== 0011e4f8  ValueConstIterator  size=16

/* Json::ValueConstIterator::ValueConstIterator() */

void __thiscall Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueConstIterator)0x1;
  return;
}


// ==== 0011e508  ValueConstIterator  size=16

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


// ==== 0011e518  operator=  size=20

/* Json::ValueConstIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIteratorBase const&) */

void __thiscall
Json::ValueConstIterator::operator=(ValueConstIterator *this,ValueIteratorBase *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = *(ValueConstIterator *)(param_1 + 8);
  return;
}


// ==== 0011e52c  ValueIterator  size=16

/* Json::ValueIterator::ValueIterator() */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIterator)0x1;
  return;
}


// ==== 0011e53c  ValueIterator  size=16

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


// ==== 0011e54c  ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueConstIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,ValueConstIterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = *(ValueIterator *)(param_1 + 8);
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 0011e560  ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,ValueIterator *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  this[8] = param_1[8];
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 0011e574  operator=  size=20

/* Json::ValueIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::operator=(ValueIterator *this,ValueIterator *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  this[8] = param_1[8];
  return;
}


// ==== 0011e588  CommentInfo  size=8

/* Json::Value::CommentInfo::CommentInfo() */

void __thiscall Json::Value::CommentInfo::CommentInfo(CommentInfo *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 0011e590  ~CommentInfo  size=16

/* Json::Value::CommentInfo::~CommentInfo() */

void __thiscall Json::Value::CommentInfo::~CommentInfo(CommentInfo *this)

{
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 0011e5a0  setComment  size=212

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
    uRam00000000000002cb._0_1_ = s_in_Json__Value__setComment____Co_0010e209[0x31];
    uRam00000000000002cb._1_1_ = s_in_Json__Value__setComment____Co_0010e209[0x32];
    uRam00000000000002cb._2_1_ = s_in_Json__Value__setComment____Co_0010e209[0x33];
    uRam00000000000002cb._3_1_ = s_in_Json__Value__setComment____Co_0010e209[0x34];
    uRam00000000000002cb._4_1_ = s_in_Json__Value__setComment____Co_0010e209[0x35];
    uRam00000000000002cb._5_1_ = s_in_Json__Value__setComment____Co_0010e209[0x36];
    uRam00000000000002cb._6_1_ = s_in_Json__Value__setComment____Co_0010e209[0x37];
    uRam00000000000002cb._7_1_ = s_in_Json__Value__setComment____Co_0010e209[0x38];
    DAT_000002ca = s_in_Json__Value__setComment____Co_0010e209[0x30];
    cRam00000000000002c2 = s_in_Json__Value__setComment____Co_0010e209[0x28];
    DAT_000002c3 = s_in_Json__Value__setComment____Co_0010e209[0x29];
    DAT_000002c3_1._0_1_ = s_in_Json__Value__setComment____Co_0010e209[0x2a];
    DAT_000002c3_1._1_1_ = s_in_Json__Value__setComment____Co_0010e209[0x2b];
    DAT_000002c6 = s_in_Json__Value__setComment____Co_0010e209[0x2c];
    DAT_000002c7 = s_in_Json__Value__setComment____Co_0010e209[0x2d];
    DAT_000002c3_1._4_1_ = s_in_Json__Value__setComment____Co_0010e209[0x2e];
    DAT_000002c3_1._5_1_ = s_in_Json__Value__setComment____Co_0010e209[0x2f];
    DAT_000002ba = s_in_Json__Value__setComment____Co_0010e209[0x20];
    DAT_000002ba_1._0_1_ = s_in_Json__Value__setComment____Co_0010e209[0x21];
    DAT_000002ba_1._1_1_ = s_in_Json__Value__setComment____Co_0010e209[0x22];
    DAT_000002ba_1._2_1_ = s_in_Json__Value__setComment____Co_0010e209[0x23];
    DAT_000002ba_1._3_1_ = s_in_Json__Value__setComment____Co_0010e209[0x24];
    DAT_000002ba_1._4_1_ = s_in_Json__Value__setComment____Co_0010e209[0x25];
    DAT_000002ba_1._5_1_ = s_in_Json__Value__setComment____Co_0010e209[0x26];
    DAT_000002ba_1._6_1_ = s_in_Json__Value__setComment____Co_0010e209[0x27];
    uRam00000000000002b2._0_1_ = s_in_Json__Value__setComment____Co_0010e209[0x18];
    uRam00000000000002b2._1_1_ = s_in_Json__Value__setComment____Co_0010e209[0x19];
    uRam00000000000002b2._2_1_ = s_in_Json__Value__setComment____Co_0010e209[0x1a];
    uRam00000000000002b2._3_1_ = s_in_Json__Value__setComment____Co_0010e209[0x1b];
    uRam00000000000002b2._4_1_ = s_in_Json__Value__setComment____Co_0010e209[0x1c];
    uRam00000000000002b2._5_1_ = s_in_Json__Value__setComment____Co_0010e209[0x1d];
    DAT_000002b8 = s_in_Json__Value__setComment____Co_0010e209[0x1e];
    DAT_000002b9 = s_in_Json__Value__setComment____Co_0010e209[0x1f];
    DAT_000002aa = s_in_Json__Value__setComment____Co_0010e209[0x10];
    DAT_000002aa_1._0_1_ = s_in_Json__Value__setComment____Co_0010e209[0x11];
    DAT_000002aa_1._1_1_ = s_in_Json__Value__setComment____Co_0010e209[0x12];
    DAT_000002aa_1._2_1_ = s_in_Json__Value__setComment____Co_0010e209[0x13];
    DAT_000002aa_1._3_1_ = s_in_Json__Value__setComment____Co_0010e209[0x14];
    DAT_000002aa_1._4_1_ = s_in_Json__Value__setComment____Co_0010e209[0x15];
    DAT_000002aa_1._5_1_ = s_in_Json__Value__setComment____Co_0010e209[0x16];
    DAT_000002aa_1._6_1_ = s_in_Json__Value__setComment____Co_0010e209[0x17];
    uRam00000000000002a2._0_1_ = s_in_Json__Value__setComment____Co_0010e209[8];
    DAT_000002a3 = s_in_Json__Value__setComment____Co_0010e209[9];
    DAT_000002a4 = s_in_Json__Value__setComment____Co_0010e209[10];
    DAT_000002a5 = s_in_Json__Value__setComment____Co_0010e209[0xb];
    DAT_000002a6 = s_in_Json__Value__setComment____Co_0010e209[0xc];
    DAT_000002a7 = s_in_Json__Value__setComment____Co_0010e209[0xd];
    DAT_000002a8 = s_in_Json__Value__setComment____Co_0010e209[0xe];
    DAT_000002a9 = s_in_Json__Value__setComment____Co_0010e209[0xf];
    DAT_0000029a = s_in_Json__Value__setComment____Co_0010e209[0];
    DAT_0000029a_1._0_1_ = s_in_Json__Value__setComment____Co_0010e209[1];
    DAT_0000029a_1._1_1_ = s_in_Json__Value__setComment____Co_0010e209[2];
    DAT_0000029a_1._2_1_ = s_in_Json__Value__setComment____Co_0010e209[3];
    DAT_0000029a_1._3_1_ = s_in_Json__Value__setComment____Co_0010e209[4];
    DAT_0000029f = s_in_Json__Value__setComment____Co_0010e209[5];
    DAT_0000029a_1._5_1_ = s_in_Json__Value__setComment____Co_0010e209[6];
    DAT_0000029a_1._6_1_ = s_in_Json__Value__setComment____Co_0010e209[7];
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


// ==== 0011e674  CZString  size=12

/* Json::Value::CZString::CZString(unsigned int) */

void __thiscall Json::Value::CZString::CZString(CZString *this,uint param_1)

{
  *(undefined8 *)this = 0;
  *(uint *)(this + 8) = param_1;
  return;
}


// ==== 0011e680  CZString  size=152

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


// ==== 0011e718  CZString  size=180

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


// ==== 0011e7cc  ~CZString  size=32

/* Json::Value::CZString::~CZString() */

void __thiscall Json::Value::CZString::~CZString(CZString *this)

{
  if ((*(void **)this != (void *)0x0) && (*(int *)(this + 8) == 1)) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 0011e7ec  swap  size=36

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


// ==== 0011e810  operator=  size=36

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


// ==== 0011e834  operator<  size=60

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


// ==== 0011e870  operator==  size=60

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


// ==== 0011e8ac  Value  size=132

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


// ==== 0011e930  initBasic  size=40

/* Json::Value::initBasic(Json::ValueType, bool) */

void __thiscall Json::Value::initBasic(Value *this,ushort param_2,ushort param_3)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = param_2 & 0xff | (param_3 & 1) << 8 | *(ushort *)(this + 8) & 0xfe00;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 0011e958  Value  size=36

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


// ==== 0011e97c  Value  size=36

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


// ==== 0011e9a0  Value  size=32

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


// ==== 0011e9c0  Value  size=32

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


// ==== 0011e9e0  Value  size=32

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


// ==== 0011ea00  Value  size=152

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


// ==== 0011ea98  Value  size=164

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


// ==== 0011eb3c  Value  size=184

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


// ==== 0011ebf4  Value  size=36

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


// ==== 0011ec18  Value  size=40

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


// ==== 0011ec40  Value  size=372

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


// ==== 0011edb4  ~Value  size=156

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


// ==== 0011ee50  operator=  size=36

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value) */

Value * __thiscall Json::Value::operator=(Value *this,Value *param_2)

{
  swap(this,param_2);
  return this;
}


// ==== 0011ee74  swap  size=112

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


// ==== 0011eee4  type  size=8

/* Json::Value::type() const */

Value __thiscall Json::Value::type(Value *this)

{
  return this[8];
}


// ==== 0011eeec  compare  size=64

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


// ==== 0011ef2c  operator<  size=320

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
LAB_0011ef58:
    uVar3 = uVar3 >> 0x1f;
    goto LAB_0011ef5c;
  }
  switch((uint)(byte)this[8]) {
  case 1:
    uVar3 = (uint)(*(long *)this < *(long *)param_1);
    break;
  case 2:
    bVar2 = *(ulong *)param_1 <= *(ulong *)this;
    goto LAB_0011f00c;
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
      goto LAB_0011f068;
    }
    uVar3 = 0;
    if ((__s1 != (char *)0x0) && (__s2 != (char *)0x0)) {
      uVar3 = strcmp(__s1,__s2);
      uVar3 = uVar3 >> 0x1f;
    }
    break;
  case 5:
    bVar2 = (byte)*param_1 <= (byte)*this;
LAB_0011f00c:
    uVar3 = (uint)!bVar2;
    break;
  case 6:
  case 7:
    puVar5 = *(undefined8 **)this;
    puVar4 = *(undefined8 **)param_1;
    uVar3 = *(int *)(puVar5 + 2) - *(int *)(puVar4 + 2);
    if (uVar3 != 0) goto LAB_0011ef58;
    bVar2 = std::
            __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
                      (*puVar5,puVar5 + 1,*puVar4,puVar4 + 1,auStack_30);
    uVar3 = (uint)bVar2;
    break;
  default:
    uVar3 = 0;
  }
LAB_0011ef5c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3;
  }
LAB_0011f068:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0011f06c  operator>  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

void __thiscall Json::Value::operator>(Value *this,Value *param_1)

{
  operator<(param_1,this);
  return;
}


// ==== 0011f07c  operator<=  size=40

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator<(param_1,this);
  return ~uVar1 & 1;
}


// ==== 0011f0a4  operator>=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator>=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator<(this,param_1);
  return ~uVar1 & 1;
}


// ==== 0011f0c0  operator==  size=472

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
switchD_0011f124_caseD_0:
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
    goto LAB_0011f290;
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
LAB_0011f290:
    bVar1 = true;
    break;
  default:
    goto switchD_0011f124_caseD_0;
  }
  return bVar1;
}


// ==== 0011f298  operator!=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator!=(Value *this,Value *param_1)

{
  uint uVar1;
  
  uVar1 = operator==(this,param_1);
  return ~uVar1 & 1;
}


// ==== 0011f2b4  asCString  size=92

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asCString() const */

undefined8 __thiscall Json::Value::asCString(Value *this)

{
  if (this[8] == (Value)0x4) {
    return *(undefined8 *)this;
  }
  uRam00000000000002c2 = s_in_Json__Value__asCString____req_0010d95d._40_8_;
  _DAT_000002ba = s_in_Json__Value__asCString____req_0010d95d._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__asCString____req_0010d95d._24_8_;
  _DAT_000002aa = s_in_Json__Value__asCString____req_0010d95d._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__asCString____req_0010d95d._8_8_;
  _DAT_0000029a = s_in_Json__Value__asCString____req_0010d95d._0_8_;
  _DAT_000002ca = 0x65;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 0011f310  asString  size=204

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
    uRam00000000000002b2 = s_Type_is_not_convertible_to_strin_0010e247._24_8_;
    _DAT_000002aa = s_Type_is_not_convertible_to_strin_0010e247._16_8_;
    uRam00000000000002a2 = s_Type_is_not_convertible_to_strin_0010e247._8_8_;
    _DAT_0000029a = s_Type_is_not_convertible_to_strin_0010e247._0_8_;
    _DAT_000002ba = 0x67;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  }
  std::string::string<decltype(nullptr)>(in_x8,pcVar1);
  return;
}


// ==== 0011f3dc  asInt  size=296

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
      uVar5 = CONCAT44(s_LargestInt_out_of_Int_range_0010d798._16_4_,
                       s_LargestInt_out_of_Int_range_0010d798._12_4_);
      uRam00000000000002a2 =
           CONCAT44(s_LargestInt_out_of_Int_range_0010d798._12_4_,
                    s_LargestInt_out_of_Int_range_0010d798._8_4_);
      puVar3 = (undefined8 *)&DAT_000002a6;
      uVar6 = s_LargestInt_out_of_Int_range_0010d798._20_8_;
      _DAT_0000029a = s_LargestInt_out_of_Int_range_0010d798._0_8_;
LAB_0011f4f0:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_0011f470;
  case (Value)0x2:
    uVar2 = isInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT53(s_LargestUInt_out_of_Int_range_0010e884._16_5_,
                       s_LargestUInt_out_of_Int_range_0010e884._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestUInt_out_of_Int_range_0010e884._13_3_,
                    s_LargestUInt_out_of_Int_range_0010e884._8_5_);
      puVar3 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestUInt_out_of_Int_range_0010e884._21_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int_range_0010e884._0_8_;
      goto LAB_0011f4f0;
    }
LAB_0011f470:
    uVar1 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((DAT_0010d598 < dVar4) || (dVar4 < -2147483648.0)) {
      _DAT_000002aa = s_double_out_of_Int_range_0010e610._16_8_;
      uRam00000000000002a2 = s_double_out_of_Int_range_0010e610._8_8_;
      _DAT_0000029a = s_double_out_of_Int_range_0010e610._0_8_;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    uVar1 = (uint)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_Int__0010e29e._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int__0010e29e._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int__0010e29e._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int__0010e29e._0_8_;
    DAT_000002ba = 0;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (uint)(byte)*this;
  }
  return uVar1;
}


// ==== 0011f504  isInt  size=144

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
    if ((-2147483648.0 <= dVar3) && (dVar3 <= DAT_0010d598)) {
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


// ==== 0011f594  asUInt  size=276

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
      uVar5 = CONCAT53(s_LargestInt_out_of_UInt_range_0010dcfa._16_5_,
                       s_LargestInt_out_of_UInt_range_0010dcfa._13_3_);
      uRam00000000000002a2 =
           CONCAT35(s_LargestInt_out_of_UInt_range_0010dcfa._13_3_,
                    s_LargestInt_out_of_UInt_range_0010dcfa._8_5_);
      puVar3 = (undefined8 *)&DAT_000002a7;
      uVar6 = s_LargestInt_out_of_UInt_range_0010dcfa._21_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt_range_0010dcfa._0_8_;
LAB_0011f694:
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    goto LAB_0011f620;
  case (Value)0x2:
    uVar2 = isUInt(this);
    if ((uVar2 & 1) == 0) {
      uVar5 = CONCAT62(s_LargestUInt_out_of_UInt_range_0010db4a._16_6_,
                       s_LargestUInt_out_of_UInt_range_0010db4a._14_2_);
      uRam00000000000002a2 =
           CONCAT26(s_LargestUInt_out_of_UInt_range_0010db4a._14_2_,
                    s_LargestUInt_out_of_UInt_range_0010db4a._8_6_);
      puVar3 = (undefined8 *)&DAT_000002a8;
      uVar6 = s_LargestUInt_out_of_UInt_range_0010db4a._22_8_;
      _DAT_0000029a = s_LargestUInt_out_of_UInt_range_0010db4a._0_8_;
      goto LAB_0011f694;
    }
LAB_0011f620:
    uVar1 = *(uint *)this;
    break;
  case (Value)0x3:
    dVar4 = *(double *)this;
    if ((DAT_0010d588 < dVar4) || (dVar4 < 0.0)) {
      uVar5 = CONCAT17(s_double_out_of_UInt_range_0010de0b[0x10],
                       s_double_out_of_UInt_range_0010de0b._9_7_);
      uRam00000000000002a2 =
           CONCAT71(s_double_out_of_UInt_range_0010de0b._9_7_,s_double_out_of_UInt_range_0010de0b[8]
                   );
      puVar3 = (undefined8 *)&DAT_000002a3;
      uVar6 = s_double_out_of_UInt_range_0010de0b._17_8_;
      _DAT_0000029a = s_double_out_of_UInt_range_0010de0b._0_8_;
      goto LAB_0011f694;
    }
    uVar1 = (uint)dVar4;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_0010d7b4._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_0010d7b4._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_0010d7b4._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_0010d7b4._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (uint)(byte)*this;
  }
  return uVar1;
}


// ==== 0011f6a8  isUInt  size=120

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
    if ((0.0 <= dVar3) && (dVar3 <= DAT_0010d588)) {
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


// ==== 0011f720  asInt64  size=252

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
      uVar4 = CONCAT71(s_LargestUInt_out_of_Int64_range_0010dc7f._16_7_,
                       s_LargestUInt_out_of_Int64_range_0010dc7f[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestUInt_out_of_Int64_range_0010dc7f[0xf],
                    s_LargestUInt_out_of_Int64_range_0010dc7f._8_7_);
      puVar2 = (undefined8 *)&DAT_000002a9;
      uVar5 = s_LargestUInt_out_of_Int64_range_0010dc7f._23_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int64_range_0010dc7f._0_8_;
LAB_0011f808:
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
      uVar4 = CONCAT26(s_double_out_of_Int64_range_0010d7d6._16_2_,
                       s_double_out_of_Int64_range_0010d7d6._10_6_);
      uRam00000000000002a2 =
           CONCAT62(s_double_out_of_Int64_range_0010d7d6._10_6_,
                    s_double_out_of_Int64_range_0010d7d6._8_2_);
      puVar2 = (undefined8 *)&DAT_000002a4;
      uVar5 = s_double_out_of_Int64_range_0010d7d6._18_8_;
      _DAT_0000029a = s_double_out_of_Int64_range_0010d7d6._0_8_;
      goto LAB_0011f808;
    }
    uVar1 = (ulong)dVar3;
    break;
  default:
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_Int6_0010e64c._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_Int6_0010e64c._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_Int6_0010e64c._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_Int6_0010e64c._0_8_;
    _DAT_000002b9 = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (ulong)(byte)*this;
  }
  return uVar1;
}


// ==== 0011f81c  isInt64  size=140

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


// ==== 0011f8a8  asUInt64  size=244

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
      uVar4 = CONCAT71(s_LargestInt_out_of_UInt64_range_0010e783._16_7_,
                       s_LargestInt_out_of_UInt64_range_0010e783[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestInt_out_of_UInt64_range_0010e783[0xf],
                    s_LargestInt_out_of_UInt64_range_0010e783._8_7_);
      puVar2 = (undefined8 *)&DAT_000002a9;
      uVar5 = s_LargestInt_out_of_UInt64_range_0010e783._23_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt64_range_0010e783._0_8_;
LAB_0011f988:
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
      uVar4 = CONCAT35(s_double_out_of_UInt64_range_0010e7a2._16_3_,
                       s_double_out_of_UInt64_range_0010e7a2._11_5_);
      uRam00000000000002a2 =
           CONCAT53(s_double_out_of_UInt64_range_0010e7a2._11_5_,
                    s_double_out_of_UInt64_range_0010e7a2._8_3_);
      puVar2 = (undefined8 *)&DAT_000002a5;
      uVar5 = s_double_out_of_UInt64_range_0010e7a2._19_8_;
      _DAT_0000029a = s_double_out_of_UInt64_range_0010e7a2._0_8_;
      goto LAB_0011f988;
    }
    uVar1 = (ulong)dVar3;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_UInt_0010d7f0._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_UInt_0010d7f0._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_UInt_0010d7f0._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_UInt_0010d7f0._0_8_;
    _DAT_000002ba = 0x2e3436;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    uVar1 = (ulong)(byte)*this;
  }
  return uVar1;
}


// ==== 0011f99c  isUInt64  size=132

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


// ==== 0011fa20  asLargestInt  size=4

/* Json::Value::asLargestInt() const */

void Json::Value::asLargestInt(void)

{
  (*(code *)PTR_asInt64_00129010)();
  return;
}


// ==== 0011fa24  asLargestUInt  size=4

/* Json::Value::asLargestUInt() const */

void Json::Value::asLargestUInt(void)

{
  (*(code *)PTR_asUInt64_00129018)();
  return;
}


// ==== 0011fa28  asDouble  size=160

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
    uRam00000000000002b2 = s_Value_is_not_convertible_to_doub_0010da37._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_doub_0010da37._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_doub_0010da37._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_doub_0010da37._0_8_;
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


// ==== 0011fac8  asFloat  size=164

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
    uRam00000000000002b2 = (undefined7)s_Value_is_not_convertible_to_floa_0010dd17._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_floa_0010dd17._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_floa_0010dd17._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_floa_0010dd17._0_8_;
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


// ==== 0011fb6c  asBool  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asBool() const */

bool __thiscall Json::Value::asBool(Value *this)

{
  bool bVar1;
  
  bVar1 = false;
  switch(this[8]) {
  case (Value)0x0:
    goto switchD_0011fb9c_caseD_0;
  case (Value)0x1:
  case (Value)0x2:
    bVar1 = *(long *)this == 0;
    break;
  case (Value)0x3:
    bVar1 = *(double *)this == 0.0;
    break;
  default:
    uRam00000000000002b2 = s_Value_is_not_convertible_to_bool_0010e6f6._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_bool_0010e6f6._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_bool_0010e6f6._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_bool_0010e6f6._0_8_;
    _DAT_000002ba = 0x2e;
                    /* WARNING: Subroutine does not return */
    exit(0x7b);
  case (Value)0x5:
    bVar1 = *this == (Value)0x0;
  }
  bVar1 = !bVar1;
switchD_0011fb9c_caseD_0:
  return bVar1;
}


// ==== 0011fbfc  isConvertibleTo  size=632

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
        goto LAB_0011fe24;
      }
      iVar3 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x10e80d);
      bVar2 = true;
      uVar6 = 1;
      if (iVar3 != 0) goto LAB_0011fe24;
LAB_0011fe5c:
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
    else {
      if ((this[8] == (Value)0x5) && (*this == (Value)0x0)) break;
      bVar2 = false;
LAB_0011fe24:
      VVar5 = this[8];
      if (((VVar5 == (Value)0x7) || (VVar5 == (Value)0x6)) && (*(long *)(*(long *)this + 0x10) == 0)
         ) {
        uVar6 = 1;
      }
      else {
        uVar6 = (uint)(VVar5 == (Value)0x0);
      }
      if (bVar2) goto LAB_0011fe5c;
    }
    goto LAB_0011fda8;
  case 1:
    uVar4 = isInt(this);
    if (((uVar4 & 1) == 0) &&
       (((VVar5 = this[8], VVar5 != (Value)0x3 || (DAT_0010d598 < *(double *)this)) ||
        (*(double *)this < -2147483648.0)))) {
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return (uint)(VVar5 == (Value)0x5 || VVar5 == (Value)0x0);
      }
      goto LAB_0011fe70;
    }
    break;
  case 2:
    uVar4 = isUInt(this);
    if (((uVar4 & 1) == 0) &&
       (((VVar5 = this[8], VVar5 != (Value)0x3 || (DAT_0010d588 < *(double *)this)) ||
        (*(double *)this < 0.0)))) {
LAB_0011fc8c:
      bVar2 = VVar5 == (Value)0x5;
      goto LAB_0011fd60;
    }
    break;
  case 3:
  case 5:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      VVar5 = this[8];
      goto LAB_0011fc8c;
    }
    break;
  case 4:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      if ((*(ushort *)(this + 8) & 0xff) < 6) {
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return 0x31U >> (ulong)(*(ushort *)(this + 8) & 0x1f) & 1;
        }
        goto LAB_0011fe70;
      }
      goto switchD_0011fc40_default;
    }
    break;
  case 6:
    VVar5 = this[8];
    bVar2 = VVar5 == (Value)0x6;
    goto LAB_0011fd60;
  case 7:
    VVar5 = this[8];
    bVar2 = VVar5 == (Value)0x7;
LAB_0011fd60:
    uVar6 = (uint)(byte)(bVar2 | VVar5 == (Value)0x0);
    goto LAB_0011fda8;
  default:
switchD_0011fc40_default:
    uVar6 = 0;
    goto LAB_0011fda8;
  }
  uVar6 = 1;
LAB_0011fda8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar6;
  }
LAB_0011fe70:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fe74  isNumeric  size=68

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


// ==== 0011feb8  size  size=108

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


// ==== 0011ff24  empty  size=72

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


// ==== 0011ff6c  isNull  size=16

/* Json::Value::isNull() const */

bool __thiscall Json::Value::isNull(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 0011ff7c  isArray  size=16

/* Json::Value::isArray() const */

bool __thiscall Json::Value::isArray(Value *this)

{
  return this[8] == (Value)0x6;
}


// ==== 0011ff8c  isObject  size=16

/* Json::Value::isObject() const */

bool __thiscall Json::Value::isObject(Value *this)

{
  return this[8] == (Value)0x7;
}


// ==== 0011ff9c  operator!  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE() const */

bool __thiscall Json::Value::operator!(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 0011ffac  clear  size=144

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
    uRam00000000000002c2 = s_in_Json__Value__clear____require_0010e3d2._40_8_;
    _DAT_000002ba = s_in_Json__Value__clear____require_0010e3d2._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__clear____require_0010e3d2._24_8_;
    _DAT_000002aa = s_in_Json__Value__clear____require_0010e3d2._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__clear____require_0010e3d2._8_8_;
    _DAT_0000029a = s_in_Json__Value__clear____require_0010e3d2._0_8_;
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


// ==== 0012003c  resize  size=340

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
    uRam00000000000002c0 = s_in_Json__Value__resize____requir_0010e543._38_8_;
    _DAT_000002ba = s_in_Json__Value__resize____requir_0010e543._32_6_;
    uRam00000000000002b2 = s_in_Json__Value__resize____requir_0010e543._24_6_;
    _DAT_000002b8 = s_in_Json__Value__resize____requir_0010e543._30_2_;
    _DAT_000002aa = s_in_Json__Value__resize____requir_0010e543._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resize____requir_0010e543._8_8_;
    _DAT_0000029a = s_in_Json__Value__resize____requir_0010e543._0_8_;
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


// ==== 00120190  operator[]  size=472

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
    uRam00000000000002ce = s_in_Json__Value__operator___Array_0010db68._52_8_;
    _DAT_000002ca = s_in_Json__Value__operator___Array_0010db68._48_4_;
    uRam00000000000002c2 = s_in_Json__Value__operator___Array_0010db68._40_4_;
    _DAT_000002c6 = s_in_Json__Value__operator___Array_0010db68._44_4_;
    _DAT_000002ba = s_in_Json__Value__operator___Array_0010db68._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__operator___Array_0010db68._24_8_;
    _DAT_000002aa = s_in_Json__Value__operator___Array_0010db68._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__operator___Array_0010db68._8_8_;
    _DAT_0000029a = s_in_Json__Value__operator___Array_0010db68._0_8_;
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
      if (*(uint *)(lVar4 + 0x28) == local_50) goto joined_r0x00120320;
    }
    else {
      iVar3 = strcmp((char *)*puVar6,local_58);
      if (iVar3 == 0) goto joined_r0x00120320;
    }
  }
  CZString::CZString((CZString *)&local_90,(CZString *)&local_58);
  Value(aVStack_80,(Value *)&DAT_0010ecde);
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
joined_r0x00120320:
  if ((__ptr != (char *)0x0) && (local_50 == 1)) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar6 + 2;
}


// ==== 00120368  operator[]  size=72

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](int) */

void __thiscall Json::Value::operator[](Value *this,int param_1)

{
  if (-1 < param_1) {
    operator[](this,param_1);
    return;
  }
  uRam00000000000002d2 = s_in_Json__Value__operator___int_i_0010e8a1._56_8_;
  _DAT_000002ca = s_in_Json__Value__operator___int_i_0010e8a1._48_8_;
  uRam00000000000002c2 = s_in_Json__Value__operator___int_i_0010e8a1._40_8_;
  _DAT_000002ba = s_in_Json__Value__operator___int_i_0010e8a1._32_8_;
  uRam00000000000002b2 = s_in_Json__Value__operator___int_i_0010e8a1._24_8_;
  _DAT_000002aa = s_in_Json__Value__operator___int_i_0010e8a1._16_8_;
  uRam00000000000002a2 = s_in_Json__Value__operator___int_i_0010e8a1._8_8_;
  _DAT_0000029a = s_in_Json__Value__operator___int_i_0010e8a1._0_8_;
                    /* WARNING: Subroutine does not return */
  exit(0x7b);
}


// ==== 001203b0  operator[]  size=200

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
  puVar3 = &DAT_0010ecde;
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


// ==== 00120478  operator[]  size=44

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


// ==== 001204a4  operator[]  size=8

/* Json::Value::operator[](char const*) */

void __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  resolveReference(this,param_1,false);
  return;
}


// ==== 001204ac  resolveReference  size=480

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
    uRam00000000000002cb = s_in_Json__Value__resolveReference_0010e0b2._49_8_;
    DAT_000002ca = s_in_Json__Value__resolveReference_0010e0b2[0x30];
    cRam00000000000002c2 = s_in_Json__Value__resolveReference_0010e0b2[0x28];
    _DAT_000002c3 = s_in_Json__Value__resolveReference_0010e0b2._41_7_;
    _DAT_000002ba = s_in_Json__Value__resolveReference_0010e0b2._32_8_;
    uRam00000000000002b2 = s_in_Json__Value__resolveReference_0010e0b2._24_8_;
    _DAT_000002aa = s_in_Json__Value__resolveReference_0010e0b2._16_8_;
    uRam00000000000002a2 = s_in_Json__Value__resolveReference_0010e0b2._8_8_;
    _DAT_0000029a = s_in_Json__Value__resolveReference_0010e0b2._0_8_;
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
      if (*(int *)(lVar4 + 0x28) == local_50) goto LAB_00120644;
    }
    else {
      iVar3 = strcmp((char *)*puVar7,local_58);
      if (iVar3 == 0) goto LAB_00120644;
    }
  }
  CZString::CZString((CZString *)&local_90,(CZString *)&local_58);
  Value(aVStack_80,(Value *)&DAT_0010ecde);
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
LAB_00120644:
  if ((local_58 != (char *)0x0) && (local_50 == 1)) {
    free(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar7 + 2;
}


// ==== 0012068c  get  size=56

/* Json::Value::get(unsigned int, Json::Value const&) const */

void Json::Value::get(uint param_1,Value *param_2)

{
  Value *pVVar1;
  Value *in_x2;
  Value *in_x8;
  
  pVVar1 = (Value *)operator[]((Value *)(ulong)param_1,(uint)param_2);
  if (pVVar1 != (Value *)&DAT_0010ecde) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 001206c4  isValidIndex  size=40

/* Json::Value::isValidIndex(unsigned int) const */

bool __thiscall Json::Value::isValidIndex(Value *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = size(this);
  return param_1 < uVar1;
}


// ==== 001206ec  operator[]  size=200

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
  puVar3 = &DAT_0010ecde;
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


// ==== 001207b4  operator[]  size=24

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


// ==== 001207cc  operator[]  size=20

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


// ==== 001207e0  operator[]  size=12

/* Json::Value::operator[](Json::StaticString const&) */

void __thiscall Json::Value::operator[](Value *this,StaticString *param_1)

{
  resolveReference(this,*(char **)param_1,true);
  return;
}


// ==== 001207ec  append  size=160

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


// ==== 0012088c  get  size=56

/* Json::Value::get(char const*, Json::Value const&) const */

void Json::Value::get(char *param_1,Value *param_2)

{
  Value *pVVar1;
  Value *in_x2;
  Value *in_x8;
  
  pVVar1 = (Value *)operator[]((Value *)param_1,(char *)param_2);
  if (pVVar1 != (Value *)&DAT_0010ecde) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 001208c4  get  size=72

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
  if (pVVar1 != (Value *)&DAT_0010ecde) {
    in_x2 = pVVar1;
  }
  Value(in_x8,in_x2);
  return;
}


// ==== 0012090c  removeMember  size=304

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
    Value(in_x8,(Value *)&DAT_0010ecde);
  }
  else {
    if (param_1[8] != '\a') {
      _DAT_000002ca = s_in_Json__Value__removeMember____r_0010dee0._48_5_;
      uRam00000000000002c2 = s_in_Json__Value__removeMember____r_0010dee0._40_5_;
      _DAT_000002c7 = s_in_Json__Value__removeMember____r_0010dee0._45_3_;
      _DAT_000002ba = s_in_Json__Value__removeMember____r_0010dee0._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__removeMember____r_0010dee0._24_8_;
      _DAT_000002aa = s_in_Json__Value__removeMember____r_0010dee0._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__removeMember____r_0010dee0._8_8_;
      _DAT_0000029a = s_in_Json__Value__removeMember____r_0010dee0._0_8_;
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
      Value(in_x8,(Value *)&DAT_0010ecde);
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


// ==== 00120a3c  removeMember  size=20

/* Json::Value::removeMember(std::string const&) */

void Json::Value::removeMember(string *param_1)

{
  removeMember((char *)param_1);
  return;
}


// ==== 00120a50  isMember  size=36

/* Json::Value::isMember(char const*) const */

bool __thiscall Json::Value::isMember(Value *this,char *param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)operator[](this,param_1);
  return puVar1 != &DAT_0010ecde;
}


// ==== 00120a74  isMember  size=52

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
  return puVar1 != &DAT_0010ecde;
}


// ==== 00120aa8  getMemberNames  size=412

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
      uRam00000000000002ce = s_in_Json__Value__getMemberNames___0010e66f._52_8_;
      _DAT_000002ca = s_in_Json__Value__getMemberNames___0010e66f._48_4_;
      uRam00000000000002c2 = s_in_Json__Value__getMemberNames___0010e66f._40_4_;
      _DAT_000002c6 = s_in_Json__Value__getMemberNames___0010e66f._44_4_;
      _DAT_000002ba = s_in_Json__Value__getMemberNames___0010e66f._32_8_;
      uRam00000000000002b2 = s_in_Json__Value__getMemberNames___0010e66f._24_8_;
      _DAT_000002aa = s_in_Json__Value__getMemberNames___0010e66f._16_8_;
      uRam00000000000002a2 = s_in_Json__Value__getMemberNames___0010e66f._8_8_;
      _DAT_0000029a = s_in_Json__Value__getMemberNames___0010e66f._0_8_;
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


// ==== 00120c44  reserve  size=244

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


// ==== 00120d38  isBool  size=16

/* Json::Value::isBool() const */

bool __thiscall Json::Value::isBool(Value *this)

{
  return this[8] == (Value)0x5;
}


// ==== 00120d48  isIntegral  size=56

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


// ==== 00120d80  isDouble  size=68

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


// ==== 00120dc4  isString  size=16

/* Json::Value::isString() const */

bool __thiscall Json::Value::isString(Value *this)

{
  return this[8] == (Value)0x4;
}


// ==== 00120dd4  setComment  size=88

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


// ==== 00120e2c  setComment  size=20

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


// ==== 00120e40  hasComment  size=32

/* Json::Value::hasComment(Json::CommentPlacement) const */

bool __thiscall Json::Value::hasComment(Value *this,uint param_2)

{
  if (*(long *)(this + 0x10) != 0) {
    return *(long *)(*(long *)(this + 0x10) + (ulong)param_2 * 8) != 0;
  }
  return false;
}


// ==== 00120e60  getComment  size=36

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


// ==== 00120e84  setOffsetStart  size=8

/* Json::Value::setOffsetStart(unsigned long) */

void __thiscall Json::Value::setOffsetStart(Value *this,ulong param_1)

{
  *(ulong *)(this + 0x18) = param_1;
  return;
}


// ==== 00120e8c  setOffsetLimit  size=8

/* Json::Value::setOffsetLimit(unsigned long) */

void __thiscall Json::Value::setOffsetLimit(Value *this,ulong param_1)

{
  *(ulong *)(this + 0x20) = param_1;
  return;
}


// ==== 00120e94  getOffsetStart  size=8

/* Json::Value::getOffsetStart() const */

undefined8 __thiscall Json::Value::getOffsetStart(Value *this)

{
  return *(undefined8 *)(this + 0x18);
}


// ==== 00120e9c  getOffsetLimit  size=8

/* Json::Value::getOffsetLimit() const */

undefined8 __thiscall Json::Value::getOffsetLimit(Value *this)

{
  return *(undefined8 *)(this + 0x20);
}


// ==== 00120ea4  toStyledString  size=112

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


// ==== 00120f14  ~StyledWriter  size=88

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  *(undefined **)this = PTR_vtable_00128958 + 0x10;
  if (((byte)this[0x38] & 1) != 0) {
    operator_delete(*(void **)(this + 0x48));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
            ((__vector_base<std::string,std::allocator<std::string>> *)(this + 8));
  Writer::~Writer((Writer *)this);
  return;
}


// ==== 00120f6c  begin  size=48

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


// ==== 00120f9c  end  size=48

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


// ==== 00120fcc  begin  size=56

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


// ==== 00121004  end  size=56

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


// ==== 0012103c  PathArgument  size=12

/* Json::PathArgument::PathArgument() */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 00121048  PathArgument  size=20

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


// ==== 0012105c  PathArgument  size=44

/* Json::PathArgument::PathArgument(char const*) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,char *param_1)

{
  std::string::string<decltype(nullptr)>((string *)this,param_1);
  *(undefined8 *)(this + 0x18) = DAT_0010d590;
  return;
}


// ==== 00121088  PathArgument  size=60

/* Json::PathArgument::PathArgument(std::string const&) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,string *param_1)

{
  string *psVar1;
  
  psVar1 = *(string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    psVar1 = param_1 + 1;
  }
  std::string::string<decltype(nullptr)>((string *)this,(char *)psVar1);
  *(undefined8 *)(this + 0x18) = DAT_0010d590;
  return;
}


// ==== 001210c4  Path  size=376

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


// ==== 0012123c  makePath  size=824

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
  
  uVar8 = DAT_0010d590;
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
LAB_00121318:
        psVar12 = psVar14 + 1;
      }
      else {
        if (sVar6 == (string)0x2e) goto LAB_00121318;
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
            lVar9 = __strchr_chk(&DAT_0010dff3,sVar6,3);
            for (psVar10 = psVar14;
                (psVar12 = psVar10, lVar9 == 0 &&
                (psVar12 = psVar1, psVar5 + (uVar2 - 1) != psVar10)); psVar10 = psVar10 + 1) {
              lVar9 = __strchr_chk(&DAT_0010dff3,psVar10[1],3);
            }
          }
          uVar15 = (long)psVar12 - (long)psVar14;
          local_a8 = 0;
          local_a0 = (string *)0x0;
          local_b0 = 0;
          if (0xffffffffffffffef < uVar15) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121574  addPathInArg  size=136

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


// ==== 001215fc  invalidPath  size=4

/* Json::Path::invalidPath(std::string const&, int) */

void Json::Path::invalidPath(string *param_1,int param_2)

{
  return;
}


// ==== 00121600  resolve  size=112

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
        param_1 = (Value *)Value::operator[](param_1,(char *)pbVar1);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Value::operator[](param_1,*(uint *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 00121670  resolve  size=240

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
        this = (Value *)Value::operator[](this,(char *)pbVar3);
        if (this == (Value *)&DAT_0010ecde) break;
      }
      else if (*(int *)(pbVar4 + 0x1c) == 1) {
        if (this[8] != (Value)0x6) break;
        uVar1 = *(uint *)(pbVar4 + 0x18);
        uVar2 = Value::size(this);
        if (uVar2 <= uVar1) break;
        this = (Value *)Value::operator[](this,uVar1);
      }
      param_2 = this;
      pbVar4 = pbVar4 + 0x20;
      this = param_2;
    } while (pbVar4 != *(byte **)(param_1 + 8));
  }
  Value::Value(in_x8,param_2);
  return;
}


// ==== 00121760  make  size=116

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
        param_1 = (Value *)Value::resolveReference(param_1,(char *)pbVar1,false);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Value::operator[](param_1,*(uint *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 001217d4  destroy  size=76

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


// ==== 00121820  __destroy<std::pair<Json::Value::CZString_const,Json::Value>>  size=68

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


// ==== 00121864  operator++  size=60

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


// ==== 001218a0  insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=160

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


// ==== 00121940  __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>  size=192

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00121978 */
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


// ==== 00121a00  __find_equal<Json::Value::CZString>  size=496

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
LAB_00121a94:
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
        if (*(uint *)(param_5 + 8) <= *(uint *)(p_Var5 + 0x28)) goto LAB_00121bac;
      }
      else {
        iVar3 = strcmp(*(char **)(p_Var5 + 0x20),*(char **)param_5);
        if (-1 < iVar3) goto LAB_00121bac;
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
      if (*(uint *)(param_5 + 8) < *(uint *)(param_2 + 0x28)) goto LAB_00121a94;
      __s2 = *(char **)(param_2 + 0x20);
      if (__s2 == (char *)0x0) goto LAB_00121b24;
LAB_00121a58:
      iVar3 = strcmp(__s2,__s1);
      if (-1 < iVar3) {
LAB_00121b34:
        *param_3 = (__tree_end_node *)param_2;
        *param_4 = (__tree_node_base *)param_2;
        return param_4;
      }
    }
    else {
      __s2 = *(char **)(param_2 + 0x20);
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 < 0) goto LAB_00121a94;
      if (__s2 != (char *)0x0) goto LAB_00121a58;
LAB_00121b24:
      if (*(uint *)(param_5 + 8) <= *(uint *)(param_2 + 0x28)) goto LAB_00121b34;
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
        if (*(uint *)(p_Var8 + 0x28) <= *(uint *)(param_5 + 8)) goto LAB_00121bac;
      }
      else {
        iVar3 = strcmp(__s1,*(char **)(p_Var8 + 0x20));
        if (-1 < iVar3) {
LAB_00121bac:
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


// ==== 00121bf0  __insert_node_at  size=84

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


// ==== 00121c44  __find_equal<Json::Value::CZString>  size=224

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
    if (__s1 == (char *)0x0) goto LAB_00121ca4;
LAB_00121c78:
    __s2 = *(char **)(p_Var3 + 0x20);
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 < 0) goto LAB_00121cb4;
    if (__s2 == (char *)0x0) goto LAB_00121ccc;
    while (iVar1 = strcmp(__s2,__s1), p_Var4 = p_Var3, iVar1 < 0) {
      while( true ) {
        p_Var2 = p_Var4 + 8;
        p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)p_Var2;
        if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                       *)0x0) goto LAB_00121cf4;
        while( true ) {
          if (__s1 != (char *)0x0) goto LAB_00121c78;
LAB_00121ca4:
          if (*(uint *)(p_Var3 + 0x28) <= *(uint *)(param_2 + 8)) break;
LAB_00121cb4:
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
LAB_00121ccc:
        p_Var4 = p_Var3;
        if (*(uint *)(param_2 + 8) <= *(uint *)(p_Var3 + 0x28)) goto LAB_00121cf4;
      }
    }
LAB_00121cf4:
    *param_1 = (__tree_end_node *)p_Var4;
  }
  return (__tree_node_base **)p_Var2;
}


// ==== 00121d24  __tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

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
LAB_00121eb4:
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
      goto LAB_00121eb4;
    }
    _Var1 = (__tree_node_base)(p_Var2 == param_1);
    p_Var3[0x18] = (__tree_node_base)0x1;
    p_Var2[0x18] = _Var1;
    *p_Var6 = (__tree_node_base)0x1;
    param_2 = p_Var2;
  } while( true );
}


// ==== 00121ebc  __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=476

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
        if (__s2 != (char *)0x0) goto LAB_00121f18;
LAB_00121f44:
        if (*(uint *)(param_1 + 5) <= *(uint *)(param_3 + 5)) {
LAB_00121f54:
          uVar2 = Json::Value::operator<((Value *)(param_1 + 6),(Value *)(param_3 + 6));
          if ((uVar2 & 1) != 0) {
            return true;
          }
          __s2 = (char *)*plVar3;
          if (__s2 != (char *)0x0) goto LAB_00121f6c;
        }
        if (*(uint *)(param_3 + 5) < *(uint *)(param_1 + 5)) {
          return false;
        }
        pcVar7 = (char *)param_1[4];
        __s2 = (char *)0x0;
        if (pcVar7 != (char *)0x0) goto LAB_00121f84;
LAB_00121fb4:
        if (*(uint *)(param_3 + 5) <= *(uint *)(param_1 + 5)) goto LAB_00121fc4;
      }
      else {
        __s2 = (char *)*plVar3;
        iVar1 = strcmp(pcVar7,__s2);
        if (iVar1 < 0) {
          return true;
        }
        if (__s2 == (char *)0x0) goto LAB_00121f44;
LAB_00121f18:
        iVar1 = strcmp(__s2,pcVar7);
        if (-1 < iVar1) goto LAB_00121f54;
LAB_00121f6c:
        pcVar7 = (char *)param_1[4];
        iVar1 = strcmp(__s2,pcVar7);
        if (iVar1 < 0) {
          return false;
        }
        if (pcVar7 == (char *)0x0) goto LAB_00121fb4;
LAB_00121f84:
        iVar1 = strcmp(pcVar7,__s2);
        if (-1 < iVar1) {
LAB_00121fc4:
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


// ==== 00122098  __erase_unique<Json::Value::CZString>  size=68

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


// ==== 001220dc  find<Json::Value::CZString>  size=112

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


// ==== 0012214c  erase  size=72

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


// ==== 00122194  __lower_bound<Json::Value::CZString>  size=116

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


// ==== 00122208  __remove_node_pointer  size=132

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


// ==== 0012228c  __tree_remove<std::__tree_node_base<void*>*>  size=948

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
LAB_001222ac:
    p_Var5 = *(__tree_node_base **)(p_Var6 + 8);
    if (p_Var5 != (__tree_node_base *)0x0) goto LAB_001222c0;
    bVar2 = false;
  }
  else {
    p_Var4 = *(__tree_node_base **)(param_2 + 8);
    if (*(__tree_node_base **)(param_2 + 8) != (__tree_node_base *)0x0) {
      do {
        p_Var6 = p_Var4;
        p_Var4 = *(__tree_node_base **)p_Var6;
      } while (*(__tree_node_base **)p_Var6 != (__tree_node_base *)0x0);
      goto LAB_001222ac;
    }
LAB_001222c0:
    bVar2 = true;
    *(undefined8 *)(p_Var5 + 0x10) = *(undefined8 *)(p_Var6 + 0x10);
  }
  puVar3 = *(undefined8 **)(p_Var6 + 0x10);
  if ((__tree_node_base *)*puVar3 == p_Var6) {
    *puVar3 = p_Var5;
    if (p_Var6 == param_1) {
      p_Var4 = (__tree_node_base *)0x0;
      param_1 = p_Var5;
      goto LAB_00122300;
    }
    puVar3 = (undefined8 *)(*(long *)(p_Var6 + 0x10) + 8);
  }
  else {
    puVar3[1] = p_Var5;
    puVar3 = *(undefined8 **)(p_Var6 + 0x10);
  }
  p_Var4 = (__tree_node_base *)*puVar3;
LAB_00122300:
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
          if (lVar10 != 0) goto LAB_001224dc;
LAB_001224e4:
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
LAB_001225e4:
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
LAB_00122638:
          plVar9[2] = (long)plVar7;
          return;
        }
        lVar10 = *(long *)(p_Var4 + 8);
        if ((lVar10 != 0) && (*(char *)(lVar10 + 0x18) == '\0')) {
LAB_001224dc:
          if (*(char *)(lVar10 + 0x18) != '\0') goto LAB_001224e4;
          goto LAB_001225e4;
        }
        p_Var8 = *(__tree_node_base **)(p_Var4 + 0x10);
        p_Var4[0x18] = (__tree_node_base)0x0;
        p_Var5 = p_Var6;
        if (p_Var8 == p_Var6) goto LAB_001224c8;
LAB_00122498:
        p_Var5 = p_Var8;
        if (p_Var8[0x18] == (__tree_node_base)0x0) goto LAB_001224c8;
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
          if (p_Var8 != p_Var6) goto LAB_00122498;
LAB_001224c8:
          p_Var5[0x18] = (__tree_node_base)0x1;
          return;
        }
        if (lVar11 != 0) {
          if (*(char *)(lVar11 + 0x18) == '\0') goto LAB_00122588;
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
LAB_00122588:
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
      goto LAB_00122638;
    }
    p_Var5[0x18] = (__tree_node_base)0x1;
  }
  return;
}


// ==== 00122640  __split_buffer  size=116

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


// ==== 001226b4  ~__split_buffer  size=56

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


// ==== 001226ec  __destruct_at_end  size=84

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


// ==== 00122740  __push_back_slow_path<std::string>  size=352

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
  long local_60;
  long local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = uVar4 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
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
  local_60 = *(long *)this;
  local_50 = *(undefined8 **)(this + 8);
  if (local_50 != (undefined8 *)local_60) {
    do {
      uVar9 = *(undefined8 *)((long)local_50 + -0x10);
      uVar8 = *(undefined8 *)((long)local_50 + -0x18);
      *(undefined8 *)(local_58 + -8) = *(undefined8 *)((long)local_50 + -8);
      *(undefined8 *)(local_58 + -0x10) = uVar9;
      *(undefined8 *)(local_58 + -0x18) = uVar8;
      *(undefined8 *)((long)local_50 + -0x10) = 0;
      *(undefined8 *)((long)local_50 + -8) = 0;
      *(undefined8 *)((long)local_50 + -0x18) = 0;
      local_50 = (undefined8 *)((long)local_50 + -0x18);
      local_58 = local_58 + -0x18;
    } while ((undefined8 *)local_60 != local_50);
    local_60 = *(long *)this;
    local_50 = *(undefined8 **)(this + 8);
  }
  *(long *)this = local_58;
  *(undefined8 **)(this + 8) = puVar2;
  uVar8 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = local_48;
  local_58 = local_60;
  local_48 = uVar8;
  __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001228a0  __push_back_slow_path<Json::PathArgument_const*>  size=284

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
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 3) < 0xfffffffffffffff) {
    uVar3 = lVar2 >> 2;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_0012292c;
    }
    if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x1fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 3);
LAB_0012292c:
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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001229bc  __swap_out_circular_buffer  size=120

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


// ==== 00122a34  __push_back_slow_path<Json::PathArgument>  size=276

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
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 5) < 0x3ffffffffffffff) {
    uVar3 = lVar2 >> 4;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00122ac0;
    }
    if (uVar5 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x7ffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 5);
LAB_00122ac0:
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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122b48  __swap_out_circular_buffer  size=136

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


// ==== 00122bd0  ~__split_buffer  size=56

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


// ==== 00122c08  __destruct_at_end  size=84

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


// ==== 00122c5c  __push_back_slow_path<Json::PathArgument_const&>  size=264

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
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 5) < 0x3ffffffffffffff) {
    uVar3 = lVar2 >> 4;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00122ce8;
    }
    if (uVar5 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x7ffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 5);
LAB_00122ce8:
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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122d64  valueToString  size=160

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


// ==== 00122e04  valueToString  size=132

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


// ==== 00122e88  valueToString  size=8

/* Json::valueToString(int) */

void __thiscall Json::valueToString(Json *this,int param_1)

{
  valueToString((Json *)(long)(int)this,(ulong)(uint)param_1);
  return;
}


// ==== 00122e90  valueToString  size=136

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


// ==== 00122f18  valueToString  size=232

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


// ==== 00123000  snprintf  size=152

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


// ==== 00123098  valueToString  size=32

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


// ==== 001230b8  valueToQuotedString  size=1060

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
          goto LAB_00123428;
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
    puVar1 = PTR_vtable_00128960 + 0x10;
    do {
      uVar9 = (uint)(byte)*this;
      switch(*this) {
      case (Json)0x0:
        goto switchD_001231d8_caseD_0;
      case (Json)0x1:
      case (Json)0x2:
      case (Json)0x3:
      case (Json)0x4:
      case (Json)0x5:
      case (Json)0x6:
      case (Json)0x7:
      case (Json)0xb:
        goto switchD_001231d8_caseD_1;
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
        goto switchD_001231d8_caseD_1;
      }
      std::string::append((char *)&local_198);
LAB_001233dc:
      this = this + 1;
    } while( true );
  }
  std::string::string<decltype(nullptr)>(in_x8,"");
LAB_00123428:
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
switchD_001231d8_caseD_1:
  if (uVar9 - 1 < 0x1f) {
    local_180 = PTR_construction_vtable_00128970 + 0x18;
    local_110[0] = PTR_construction_vtable_00128970 + 0x40;
    std::ios_base::init((ios *)local_110);
    local_80 = 0xffffffff;
    local_88 = 0;
    puVar2 = PTR_vtable_00128978 + 0x18;
    puVar3 = PTR_vtable_00128978 + 0x40;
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
    puStack_178 = PTR_vtable_00128960 + 0x10;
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
  goto LAB_001233dc;
switchD_001231d8_caseD_0:
  std::string::append((char *)&local_198);
  *(undefined8 *)(in_x8 + 8) = uStack_190;
  *(ulong *)in_x8 = local_198;
  *(void **)(in_x8 + 0x10) = local_188;
  goto LAB_00123428;
}


// ==== 001234dc  ~ostringstream  size=132

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00128978 + 0x40;
  puVar2 = PTR_vtable_00128960 + 0x10;
  *(undefined **)this = PTR_vtable_00128978 + 0x18;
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


// ==== 00123560  ~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(Writer *this)

{
  return;
}


// ==== 00123564  ~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(Writer *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x123568);
  (*pcVar1)();
}


// ==== 00123568  FastWriter  size=28

/* Json::FastWriter::FastWriter() */

void __thiscall Json::FastWriter::FastWriter(FastWriter *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00128980;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1f) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ==== 00123584  enableYAMLCompatibility  size=12

/* Json::FastWriter::enableYAMLCompatibility() */

void __thiscall Json::FastWriter::enableYAMLCompatibility(FastWriter *this)

{
  this[0x20] = (FastWriter)0x1;
  return;
}


// ==== 00123590  dropNullPlaceholders  size=12

/* Json::FastWriter::dropNullPlaceholders() */

void __thiscall Json::FastWriter::dropNullPlaceholders(FastWriter *this)

{
  this[0x21] = (FastWriter)0x1;
  return;
}


// ==== 0012359c  omitEndingLineFeed  size=12

/* Json::FastWriter::omitEndingLineFeed() */

void __thiscall Json::FastWriter::omitEndingLineFeed(FastWriter *this)

{
  this[0x22] = (FastWriter)0x1;
  return;
}


// ==== 001235a8  write  size=108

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


// ==== 00123614  writeValue  size=828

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
  uVar6 = Value::type(param_1);
  switch(uVar6) {
  case 0:
    if (this[0x21] == (FastWriter)0x0) {
      std::string::append((char *)(this + 8));
    }
    goto switchD_0012366c_default;
  case 1:
    auVar16 = Value::asLargestInt();
    valueToString(auVar16._0_8_,auVar16._8_8_);
    break;
  case 2:
    uVar9 = Value::asLargestUInt();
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
    if (((byte)local_90[0] & 1) == 0) goto switchD_0012366c_default;
    goto LAB_001238b0;
  case 3:
    dVar15 = (double)Value::asDouble(param_1);
    valueToString(dVar15);
    break;
  case 4:
    auVar16 = Value::asCString(param_1);
    valueToQuotedString(auVar16._0_8_,auVar16._8_8_);
    break;
  case 5:
    uVar9 = Value::asBool(param_1);
    pcVar11 = "true";
    if ((uVar9 & 1) == 0) {
      pcVar11 = "false";
    }
    std::string::string<decltype(nullptr)>((string *)&local_78,pcVar11);
    break;
  case 6:
    cVar5 = (char)this + '\b';
    std::string::push_back(cVar5);
    iVar7 = Value::size(param_1);
    if (0 < iVar7) {
      iVar14 = 0;
      do {
        if (iVar14 != 0) {
          std::string::push_back(cVar5);
        }
        pVVar8 = (Value *)Value::operator[](param_1,iVar14);
        writeValue(this,pVVar8);
        iVar14 = iVar14 + 1;
      } while (iVar7 != iVar14);
    }
    std::string::push_back(cVar5);
    goto switchD_0012366c_default;
  case 7:
    Value::getMemberNames();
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
        pVVar8 = (Value *)Value::operator[](param_1,psVar13);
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
    goto switchD_0012366c_default;
  }
  pvVar4 = (void *)((ulong)&local_78 | 1);
  if (((byte)local_78 & 1) != 0) {
    pvVar4 = local_68;
  }
  std::string::append((char *)(this + 8),(ulong)pvVar4);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_001238b0:
    operator_delete(local_80);
  }
switchD_0012366c_default:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00123950  StyledWriter  size=60

/* Json::StyledWriter::StyledWriter() */

void __thiscall Json::StyledWriter::StyledWriter(StyledWriter *this)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  uVar2 = DAT_0010d5a0;
  puVar1 = PTR_vtable_00128958 + 0x10;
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


// ==== 0012398c  write  size=152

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


// ==== 00123a24  writeCommentBeforeValue  size=332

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
  uVar5 = Value::hasComment(param_1,0);
  if ((uVar5 & 1) != 0) {
    pSVar1 = this + 0x20;
    std::string::append((char *)pSVar1);
    writeIndent(this);
    Value::getComment(local_78,param_1,0);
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


// ==== 00123b70  writeValue  size=748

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
  uVar3 = Value::type(param_1);
  switch(uVar3) {
  case 0:
    pcVar7 = "null";
    goto LAB_00123d8c;
  case 1:
    auVar10 = Value::asLargestInt();
    valueToString(auVar10._0_8_,auVar10._8_8_);
    break;
  case 2:
    uVar5 = Value::asLargestUInt();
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
    if (((byte)local_90[0] & 1) == 0) goto switchD_00123bc8_default;
    goto LAB_00123dac;
  case 3:
    dVar9 = (double)Value::asDouble(param_1);
    valueToString(dVar9);
    break;
  case 4:
    auVar10 = Value::asCString(param_1);
    valueToQuotedString(auVar10._0_8_,auVar10._8_8_);
    break;
  case 5:
    uVar5 = Value::asBool(param_1);
    pcVar7 = "true";
    if ((uVar5 & 1) == 0) {
      pcVar7 = "false";
    }
LAB_00123d8c:
    std::string::string<decltype(nullptr)>(&local_78,pcVar7);
    break;
  case 6:
    writeArrayValue(this,param_1);
    goto switchD_00123bc8_default;
  case 7:
    Value::getMemberNames();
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
        pVVar4 = (Value *)Value::operator[](param_1,psVar8);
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
    goto switchD_00123bc8_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_00123dac:
    operator_delete(local_80);
  }
switchD_00123bc8_default:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00123e5c  writeCommentAfterValueOnSameLine  size=412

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
  uVar4 = Value::hasComment(param_1,1);
  if ((uVar4 & 1) != 0) {
    Value::getComment(local_80,param_1,1);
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
  uVar4 = Value::hasComment(param_1,2);
  if ((uVar4 & 1) != 0) {
    pSVar1 = this + 0x20;
    std::string::append((char *)pSVar1);
    Value::getComment(local_68,param_1,2);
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


// ==== 00123ff8  pushValue  size=116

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


// ==== 0012406c  writeArrayValue  size=552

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
  uVar7 = Value::size(param_1);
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
      goto LAB_00124260;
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
      pVVar9 = (Value *)Value::operator[](param_1,(uint)uVar8);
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
LAB_00124260:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124294  writeWithIndent  size=64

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


// ==== 001242d4  indent  size=248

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
    if (uVar1 == 0) goto LAB_00124364;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
  }
  memset(pvVar3,0x20,__n);
LAB_00124364:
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


// ==== 001243cc  unindent  size=40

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


// ==== 001243f4  isMultineArray  size=348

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
      uVar6 = Value::isArray(pVVar5);
      if (((uVar6 & 1) == 0) && (uVar6 = Value::isObject(pVVar5), (uVar6 & 1) == 0)) {
        bVar2 = false;
      }
      else {
        iVar4 = Value::size(pVVar5);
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
        pVVar5 = (Value *)Value::operator[](param_1,(int)uVar6);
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


// ==== 00124550  writeIndent  size=152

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
    if ((byte)SVar1 >> 1 == 0) goto LAB_001245b8;
  }
  else if (*(long *)(this + 0x28) == 0) goto LAB_001245b8;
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
LAB_001245b8:
  pSVar3 = this + 0x39;
  if (((byte)this[0x38] & 1) != 0) {
    pSVar3 = *(StyledWriter **)(this + 0x48);
  }
  std::string::append((char *)pSVar4,(ulong)pSVar3);
  return;
}


// ==== 001245e8  normalizeEOL  size=168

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


// ==== 00124690  hasCommentForValue  size=84

/* Json::StyledWriter::hasCommentForValue(Json::Value const&) */

undefined8 __thiscall Json::StyledWriter::hasCommentForValue(StyledWriter *this,Value *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = Value::hasComment(param_1,0);
  if (((uVar1 & 1) == 0) && (uVar1 = Value::hasComment(param_1,1), (uVar1 & 1) == 0)) {
    uVar2 = Value::hasComment(param_1,2);
    return uVar2;
  }
  return 1;
}


// ==== 001246e4  StyledStreamWriter  size=64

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


// ==== 00124724  write  size=116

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


// ==== 00124798  writeCommentBeforeValue  size=220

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
  uVar3 = Value::hasComment(param_1,0);
  if ((uVar3 & 1) != 0) {
    poVar4 = *(ostream **)(this + 0x18);
    Value::getComment(local_68,param_1,0);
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


// ==== 00124874  writeValue  size=788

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
  uVar4 = Value::type(param_1);
  switch(uVar4) {
  case 0:
    pcVar8 = "null";
    goto LAB_00124ab8;
  case 1:
    auVar11 = Value::asLargestInt();
    valueToString(auVar11._0_8_,auVar11._8_8_);
    break;
  case 2:
    uVar6 = Value::asLargestUInt();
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
    if (((byte)local_90[0] & 1) == 0) goto switchD_001248cc_default;
    goto LAB_00124ad8;
  case 3:
    dVar10 = (double)Value::asDouble(param_1);
    valueToString(dVar10);
    break;
  case 4:
    auVar11 = Value::asCString(param_1);
    valueToQuotedString(auVar11._0_8_,auVar11._8_8_);
    break;
  case 5:
    uVar6 = Value::asBool(param_1);
    pcVar8 = "true";
    if ((uVar6 & 1) == 0) {
      pcVar8 = "false";
    }
LAB_00124ab8:
    std::string::string<decltype(nullptr)>(&local_78,pcVar8);
    break;
  case 6:
    writeArrayValue(this,param_1);
    goto switchD_001248cc_default;
  case 7:
    Value::getMemberNames();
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
        pVVar5 = (Value *)Value::operator[](param_1,psVar9);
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
    goto switchD_001248cc_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_00124ad8:
    operator_delete(local_80);
  }
switchD_001248cc_default:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124b88  writeCommentAfterValueOnSameLine  size=420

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
  uVar3 = Value::hasComment(param_1,1);
  if ((uVar3 & 1) != 0) {
    poVar5 = *(ostream **)(this + 0x18);
    Value::getComment(local_80,param_1,1);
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
  uVar3 = Value::hasComment(param_1,2);
  if ((uVar3 & 1) != 0) {
    std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),"\n",1);
    poVar5 = *(ostream **)(this + 0x18);
    Value::getComment(local_68,param_1,2);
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


// ==== 00124d2c  pushValue  size=116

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


// ==== 00124da0  writeArrayValue  size=596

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
  uVar7 = Value::size(param_1);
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
      goto LAB_00124fc0;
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
      pVVar9 = (Value *)Value::operator[](param_1,(uint)uVar8);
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
LAB_00124fc0:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124ff4  writeWithIndent  size=64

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


// ==== 00125034  indent  size=40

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


// ==== 0012505c  unindent  size=56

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


// ==== 00125094  isMultineArray  size=336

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
  
  uVar3 = Value::size(param_1);
  iVar9 = *(int *)(this + 0x38);
  bVar2 = iVar9 <= (int)(uVar3 * 3);
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)this);
  if ((0 < (int)uVar3) && ((int)(uVar3 * 3) < iVar9)) {
    iVar9 = 0;
    do {
      pVVar5 = (Value *)Value::operator[](param_1,iVar9);
      if (bVar2) {
        return true;
      }
      uVar6 = Value::isArray(pVVar5);
      if (((uVar6 & 1) == 0) && (uVar6 = Value::isObject(pVVar5), (uVar6 & 1) == 0)) {
        bVar2 = false;
      }
      else {
        iVar4 = Value::size(pVVar5);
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
        pVVar5 = (Value *)Value::operator[](param_1,(int)uVar6);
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


// ==== 001251e4  writeIndent  size=124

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


// ==== 00125260  normalizeEOL  size=168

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


// ==== 00125308  hasCommentForValue  size=84

/* Json::StyledStreamWriter::hasCommentForValue(Json::Value const&) */

undefined8 __thiscall
Json::StyledStreamWriter::hasCommentForValue(StyledStreamWriter *this,Value *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = Value::hasComment(param_1,0);
  if (((uVar1 & 1) == 0) && (uVar1 = Value::hasComment(param_1,1), (uVar1 & 1) == 0)) {
    uVar2 = Value::hasComment(param_1,2);
    return uVar2;
  }
  return 1;
}


// ==== 0012535c  operator<<  size=184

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


// ==== 00125414  ~StyledStreamWriter  size=64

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


// ==== 00125454  ~FastWriter  size=36

/* Json::FastWriter::~FastWriter() */

void __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined **)this = PTR_vtable_00128980 + 0x10;
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 00125478  ~FastWriter  size=64

/* Json::FastWriter::~FastWriter() */

void __thiscall Json::FastWriter::~FastWriter(FastWriter *this)

{
  *(undefined **)this = PTR_vtable_00128980 + 0x10;
  if (((byte)this[8] & 1) != 0) {
    operator_delete(*(void **)(this + 0x18));
  }
  operator_delete(this);
  return;
}


// ==== 001254b8  ~StyledWriter  size=36

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  ~StyledWriter(this);
  operator_delete(this);
  return;
}


// ==== 001254dc  ~ostringstream  size=140

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00128978 + 0x40;
  puVar2 = PTR_vtable_00128960 + 0x10;
  *(undefined **)this_00 = PTR_vtable_00128978 + 0x18;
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


// ==== 00125568  ~ostringstream  size=140

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_00128978 + 0x40;
  puVar2 = PTR_vtable_00128960 + 0x10;
  *(undefined **)this = PTR_vtable_00128978 + 0x18;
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


// ==== 001255f4  ~ostringstream  size=148

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_00128978 + 0x40;
  puVar2 = PTR_vtable_00128960 + 0x10;
  *(undefined **)this_00 = PTR_vtable_00128978 + 0x18;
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


// ==== 00125688  ~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00128960 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 001256c8  ~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00128960 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 00125710  seekoff  size=244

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
      if (param_3 != 0) goto LAB_00125774;
LAB_00125760:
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
      if (param_3 == 0) goto LAB_00125760;
LAB_00125774:
      lVar8 = lVar7;
      if (param_3 != 2) {
        if (param_3 != 1) goto LAB_001257d0;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_001257d4;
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
      goto LAB_001257d4;
    }
  }
LAB_001257d0:
  uVar3 = 0xffffffffffffffff;
LAB_001257d4:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 00125804  seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00125814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_3,0);
  return;
}


// ==== 00125818  underflow  size=80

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


// ==== 00125868  pbackfail  size=112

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


// ==== 001258d8  overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x00125a54. Too many branches */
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


// ==== 00125a58  __put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 00125b88  __pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_00125ce0;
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
      if (uVar3 != __n) goto LAB_00125cdc;
    }
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar4 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar4 == param_4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_00125ce0;
    }
  }
LAB_00125cdc:
  param_1 = (long *)0x0;
LAB_00125ce0:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125d18  str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(void)

{
  long in_x0;
  ulong *in_x8;
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  
  if ((*(uint *)(in_x0 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(in_x0 + 0x60) >> 3 & 1) == 0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      in_x8[2] = 0;
      return;
    }
    puVar3 = *(undefined1 **)(in_x0 + 0x10);
    puVar4 = *(undefined1 **)(in_x0 + 0x20);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar5 = (long)puVar4 - (long)puVar3;
    if (0xffffffffffffffef < uVar5) {
LAB_00125e48:
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      in_x8[1] = uVar5;
      in_x8[2] = (ulong)puVar1;
      *in_x8 = uVar2 | 1;
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 1;
    }
  }
  else {
    puVar4 = *(undefined1 **)(in_x0 + 0x30);
    puVar3 = *(undefined1 **)(in_x0 + 0x58);
    if (*(undefined1 **)(in_x0 + 0x58) < puVar4) {
      *(undefined1 **)(in_x0 + 0x58) = puVar4;
      puVar3 = puVar4;
    }
    puVar4 = *(undefined1 **)(in_x0 + 0x28);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar5 = (long)puVar3 - (long)puVar4;
    if (0xffffffffffffffef < uVar5) goto LAB_00125e48;
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      in_x8[1] = uVar5;
      in_x8[2] = (ulong)puVar1;
      *in_x8 = uVar2 | 1;
    }
    for (; puVar4 != puVar3; puVar4 = puVar4 + 1) {
      *puVar1 = *puVar4;
      puVar1 = puVar1 + 1;
    }
  }
  *puVar1 = 0;
  return;
}


// ==== 00125e50  __push_back_slow_path<std::string_const&>  size=336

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
  long local_60;
  long local_58;
  string *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = uVar4 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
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
  local_60 = *(long *)this;
  local_50 = *(string **)(this + 8);
  if (local_50 != (string *)local_60) {
    do {
      uVar9 = *(undefined8 *)((long)local_50 + -0x10);
      uVar8 = *(undefined8 *)((long)local_50 + -0x18);
      *(undefined8 *)(local_58 + -8) = *(undefined8 *)((long)local_50 + -8);
      *(undefined8 *)(local_58 + -0x10) = uVar9;
      *(undefined8 *)(local_58 + -0x18) = uVar8;
      *(undefined8 *)((long)local_50 + -0x10) = 0;
      *(undefined8 *)((long)local_50 + -8) = 0;
      *(undefined8 *)((long)local_50 + -0x18) = 0;
      local_50 = (string *)((long)local_50 + -0x18);
      local_58 = local_58 + -0x18;
    } while ((string *)local_60 != local_50);
    local_60 = *(long *)this;
    local_50 = *(string **)(this + 8);
  }
  *(long *)this = local_58;
  *(string **)(this + 8) = psVar2;
  uVar8 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = local_48;
  local_58 = local_60;
  local_48 = uVar8;
  __split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00125fa0  FUN_00125fa0  size=20

void FUN_00125fa0(void)

{
  (*(code *)PTR_001289a0)();
  return;
}

