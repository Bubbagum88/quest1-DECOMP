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


// ==== 00113d08  OVR::OS::DeviceCert::DeviceCertServiceImpl::DeviceCertServiceImpl  size=228

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::DeviceCertServiceImpl() */

void __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::DeviceCertServiceImpl(DeviceCertServiceImpl *this)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  char local_4 [4];
  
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
    if (local_4[0] != '\0') {
      pcVar4 = "locked";
    }
  }
  else {
    __android_log_print(6,"DeviceCertService","failed to get device lock state; assuming unlocked");
    local_4[0] = '\0';
    pcVar4 = "unlocked";
  }
  __android_log_print(3,"DeviceCertService","device is %s",pcVar4);
  return;
}


// ==== 00113dec  OVR::OS::DeviceCert::DeviceCertServiceImpl::startTzApp  size=264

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


// ==== 00113ef4  OVR::OS::DeviceCert::DeviceCertServiceImpl::getDeviceLockState  size=340

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::getDeviceLockState(bool&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::getDeviceLockState
          (DeviceCertServiceImpl *this,undefined1 *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 local_f30;
  undefined4 uStack_f2c;
  undefined1 auStack_f28 [504];
  undefined1 uStack_d30;
  uint local_d2f;
  int local_d27;
  undefined1 local_d23 [1643];
  undefined4 uStack_6b8;
  undefined8 local_6b4;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_6b4 = DAT_0010d580;
  uVar3 = sendCmd(this,&uStack_6b8,&uStack_d30);
  uVar2 = local_d2f;
  if ((int)uVar3 == 0) {
    if (local_d2f == 0) {
      if (local_d27 == 1) {
        iVar4 = 0;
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
      iVar4 = 0;
    }
    else {
      iVar4 = 100 - local_d2f;
      if (local_d2f < 0xffffffd8) {
        iVar4 = 5;
      }
    }
  }
  else {
    iVar4 = 6;
    __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
  }
LAB_00114018:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}


// ==== 00114048  OVR::OS::DeviceCert::DeviceCertServiceImpl::~DeviceCertServiceImpl  size=52

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::~DeviceCertServiceImpl() */

void __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::~DeviceCertServiceImpl(DeviceCertServiceImpl *this)

{
  *(undefined **)this = PTR_vtable_001288e0 + 0x10;
  stopTzApp(this);
  std::mutex::~mutex((mutex *)(this + 0x10));
  return;
}


// ==== 0011407c  OVR::OS::DeviceCert::DeviceCertServiceImpl::stopTzApp  size=168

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


// ==== 00114124  OVR::OS::DeviceCert::DeviceCertServiceImpl::~DeviceCertServiceImpl  size=64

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


// ==== 00114164  OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPairInternal  size=468

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPairInternal(std::string const&, bool)
    */

uint __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPairInternal
          (DeviceCertServiceImpl *this,byte *param_1,byte param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  byte *__src;
  uint uVar5;
  undefined4 local_f68;
  undefined4 uStack_f64;
  undefined1 auStack_f60 [504];
  undefined1 uStack_d68;
  uint local_d67;
  undefined1 auStack_d5b [1643];
  undefined4 uStack_6f0;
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
  byte bStack_5a;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = isValidAlias(this,param_1);
  if ((uVar2 & 1) == 0) {
    uVar5 = 3;
  }
  else {
    uStack_60 = 0;
    uStack_5e = 0;
    bStack_5a = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_63 = 0;
    auStack_62[0] = 0;
    auStack_62[1] = 0;
    uStack_70 = 0;
    __src = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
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
    uVar2 = CONCAT17(param_2,CONCAT43(0x200,CONCAT21(uStack_60,auStack_62[1]))) & 0x1ffffffffffffff;
    local_6ec = 0x2700000000;
    uStack_6dc = uStack_78;
    local_6e4 = local_80;
    local_6d4 = uStack_70;
    uStack_6c5 = (undefined1)uVar2;
    uStack_6c4 = (undefined7)(uVar2 >> 8);
    bStack_5a = param_2 & 1;
    uVar3 = sendCmd(this,&uStack_6f0,&uStack_d68);
    if ((int)uVar3 == 0) {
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


// ==== 00114338  OVR::OS::DeviceCert::DeviceCertServiceImpl::isValidAlias  size=280

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::isValidAlias(std::string const&) */

undefined8 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::isValidAlias(undefined8 param_1_00,byte *param_2)

{
  ulong uVar1;
  byte bVar2;
  size_t sVar3;
  void *pvVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  ulong uVar8;
  
  if ((*param_2 & 1) == 0) {
    pbVar6 = param_2 + 1;
  }
  else {
    pbVar6 = *(byte **)(param_2 + 0x10);
    if (pbVar6 == (byte *)0x0) {
      pcVar7 = "alias is null.";
      goto LAB_00114428;
    }
  }
  sVar3 = strlen((char *)pbVar6);
  if (sVar3 != 0) {
    bVar2 = *param_2;
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      pbVar6 = *(byte **)(param_2 + 0x10);
      pcVar7 = *(char **)PTR_alias_valid_chars_001288f0;
      if ((bVar2 & 1) == 0) {
        pbVar6 = param_2 + 1;
      }
      sVar3 = strlen(pcVar7);
      uVar8 = 0;
      while (pbVar5 = pbVar6, sVar3 != 0) {
        pvVar4 = memchr(pcVar7,(uint)pbVar6[uVar8],sVar3);
        if (pvVar4 == (void *)0x0) {
          pbVar5 = pbVar6 + uVar8;
          break;
        }
        uVar8 = uVar8 + 1;
        if (uVar1 == uVar8) {
          return 1;
        }
      }
      if ((long)pbVar5 - (long)pbVar6 == -1) {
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


// ==== 00114450  OVR::OS::DeviceCert::DeviceCertServiceImpl::sendCmd  size=376

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::sendCmd(qsc_send_cmd*, qsc_send_cmd_rsp*) */

undefined8 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::sendCmd
          (DeviceCertServiceImpl *this,undefined4 *param_1,void *param_2)

{
  void *__src;
  int iVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  void *__dest;
  
  std::mutex::lock();
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (void *)0x0)) {
    std::mutex::unlock();
    pcVar3 = "send_cmd: null params";
  }
  else if (*(long *)(this + 8) == 0) {
    std::mutex::unlock();
    pcVar3 = "send_cmd: null handle";
  }
  else {
    *param_1 = 2;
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


// ==== 001145c8  OVR::OS::DeviceCert::DeviceCertServiceImpl::detectErrorSfsNoFile  size=36

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::detectErrorSfsNoFile(int) */

void __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::detectErrorSfsNoFile(undefined8 param_1_00,int param_2)

{
  if (param_2 == -0x19) {
    __android_log_print(6,"DeviceCertService",
                        "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                       );
    return;
  }
  return;
}


// ==== 001145ec  OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPair  size=100

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPair(std::string const&) */

uint __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPair
          (DeviceCertServiceImpl *this,byte *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar2 = OVR::OS::GetDeviceId();
  uVar3 = OVR::OS::deviceIsNewerThanRelease(uVar2,3000);
  if ((uVar3 & 1) != 0) {
    __android_log_print(6,"DeviceCertService",
                        "generateRsaKeyPair has been superceded by generateRsaKeyPairForCurrentSecureState. This command is no longer supported on Hollywood and later devices."
                       );
    return 2;
  }
  uVar1 = generateRsaKeyPairInternal(this,param_1,0);
  return uVar1;
}


// ==== 00114650  OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPairForCurrentSecureState  size=8

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPairForCurrentSecureState(std::string
   const&) */

uint __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPairForCurrentSecureState
          (DeviceCertServiceImpl *this,byte *param_1)

{
  uint uVar1;
  
  uVar1 = generateRsaKeyPairInternal(this,param_1,1);
  return uVar1;
}


// ==== 00114658  OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKeyInternal  size=464

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKeyInternal(std::string const&, bool, bool&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKeyInternal
          (DeviceCertServiceImpl *this,byte *param_1,byte param_2,undefined1 *param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  byte *__src;
  int iVar6;
  undefined4 local_f60;
  undefined4 uStack_f5c;
  undefined1 auStack_f58 [504];
  undefined1 uStack_d60;
  uint local_d5f;
  int local_d57;
  undefined1 local_d53 [1643];
  undefined4 uStack_6e8;
  undefined8 local_6e4;
  undefined8 local_6dc;
  undefined7 uStack_6d4;
  undefined1 uStack_6cd;
  undefined7 uStack_6cc;
  ulong uStack_6c5;
  undefined8 local_78;
  undefined7 uStack_70;
  undefined1 uStack_69;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined5 uStack_60;
  undefined1 uStack_5b;
  byte bStack_5a;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = isValidAlias(this,param_1);
  if ((uVar3 & 1) == 0) {
    iVar6 = 3;
    goto LAB_00114728;
  }
  local_78 = 0;
  uStack_70 = 0;
  uStack_69 = 0;
  uStack_60 = 0;
  uStack_5b = 0;
  bStack_5a = 0;
  uStack_68 = 0;
  local_61 = 0;
  __src = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __src = param_1 + 1;
  }
  strncpy((char *)&local_78,(char *)__src,0x1e);
  uStack_5b = 0;
  uStack_6c5 = CONCAT17(param_2,(uint7)CONCAT51(uStack_60,local_61)) & 0x1ffffffffffffff;
  local_6e4 = 0x1f00000005;
  uStack_6d4 = uStack_70;
  local_6dc = local_78;
  uStack_6cd = uStack_69;
  uStack_6cc = uStack_68;
  bStack_5a = param_2 & 1;
  uVar4 = sendCmd(this,&uStack_6e8,&uStack_d60);
  uVar2 = local_d5f;
  if ((int)uVar4 == 0) {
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
        iVar6 = 0;
      }
      else {
        iVar6 = 100 - local_d5f;
        if (local_d5f < 0xffffffd8) {
          iVar6 = 5;
        }
      }
      goto LAB_00114728;
    }
    if (local_d57 == 1) {
      iVar6 = 0;
      *param_3 = local_d53[0];
      goto LAB_00114728;
    }
    pcVar5 = "Incorrect payload response length";
  }
  else {
    pcVar5 = "Error sending QSEECom command.";
  }
  iVar6 = 6;
  __android_log_print(6,"DeviceCertService",pcVar5);
LAB_00114728:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar6;
}


// ==== 00114828  OVR::OS::DeviceCert::DeviceCertServiceImpl::diagnoseProvisionStateInternal  size=24

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::diagnoseProvisionStateInternal() */

void OVR::OS::DeviceCert::DeviceCertServiceImpl::diagnoseProvisionStateInternal(void)

{
  __android_log_print(6,"DeviceCertService",
                      "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                     );
  return;
}


// ==== 00114840  OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKey  size=120

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKey(std::string const&, bool&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKey
          (DeviceCertServiceImpl *this,byte *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar2 = OVR::OS::GetDeviceId();
  uVar3 = OVR::OS::deviceIsNewerThanRelease(uVar2,3000);
  if ((uVar3 & 1) != 0) {
    __android_log_print(6,"DeviceCertService",
                        "verifyKey has been superceded by verifyKeyForCurrentSecureState, and will no longer be supported on Hollywood and above devices. Please use verifyKeyForCurrentSecureState instead."
                       );
    return 2;
  }
  iVar1 = verifyKeyInternal(this,param_1,0,param_2);
  return iVar1;
}


// ==== 001148b8  OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKeyForCurrentSecureState  size=12

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKeyForCurrentSecureState(std::string const&,
   bool&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKeyForCurrentSecureState
          (DeviceCertServiceImpl *this,byte *param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = verifyKeyInternal(this,param_1,1,param_2);
  return iVar1;
}


// ==== 001148c4  OVR::OS::DeviceCert::DeviceCertServiceImpl::sign  size=708

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::sign(std::string const&, std::string const&,
   std::vector<unsigned char, std::allocator<unsigned char> > const&, std::vector<unsigned char,
   std::allocator<unsigned char> >&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::sign
          (DeviceCertServiceImpl *this,byte *param_1,byte *param_2,long *param_3,
          vector<unsigned_char,std::allocator<unsigned_char>> *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  size_t sVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  byte *__src;
  undefined8 *puVar10;
  int iVar11;
  byte *__s;
  undefined4 local_fc8;
  undefined4 uStack_fc4;
  undefined1 auStack_fc0 [504];
  undefined1 uStack_dc8;
  uint local_dc7;
  int local_dbf;
  uint local_dbb;
  undefined1 auStack_db7 [1639];
  undefined4 uStack_750;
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
  uVar4 = isValidAlias(this,param_1);
  if ((uVar4 & 1) != 0) {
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
    __src = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      __src = param_1 + 1;
    }
    if ((*param_2 & 1) == 0) {
      __s = param_2 + 1;
LAB_00114948:
      sVar5 = strlen((char *)__s);
      if (sVar5 != 0) {
        strncpy(local_e0,(char *)__src,0x1e);
        uStack_c8 = (uint6)(uint5)uStack_c8;
        strncpy(acStack_c2,(char *)__s,0x1e);
        puVar9 = (undefined1 *)*param_3;
        puVar1 = (undefined1 *)param_3[1];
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
        uVar6 = sendCmd(this,&uStack_750,&uStack_dc8);
        uVar3 = local_dc7;
        if ((int)uVar6 == 0) {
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
              iVar11 = 100 - local_dc7;
              if (local_dc7 < 0xffffffd8) {
                iVar11 = 5;
              }
              goto LAB_00114a60;
            }
LAB_00114b7c:
            iVar11 = 0;
            goto LAB_00114a60;
          }
          if (local_dbf == 0x204) {
            if (local_dbb - 1 < 0x200) {
              std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char*>
                        (param_4,auStack_db7,auStack_db7 + local_dbb);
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
        iVar11 = 6;
        __android_log_print(6,"DeviceCertService",pcVar7);
        goto LAB_00114a60;
      }
      pcVar7 = "algorithm is empty";
    }
    else {
      __s = *(byte **)(param_2 + 0x10);
      if (__s != (byte *)0x0) goto LAB_00114948;
      pcVar7 = "algorithm is NULL";
    }
    __android_log_print(6,"DeviceCertService",pcVar7);
  }
LAB_00114a5c:
  iVar11 = 3;
LAB_00114a60:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar11;
}


// ==== 00114b88  std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char*>  size=276

/* std::enable_if<__is_forward_iterator<unsigned char*>::value&&is_constructible<unsigned char,
   std::iterator_traits<unsigned char*>::reference>::value, void>::type std::vector<unsigned char,
   std::allocator<unsigned char> >::assign<unsigned char*>(unsigned char*, unsigned char*) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char*>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,void *param_1,void *param_2)

{
  size_t __n;
  ulong uVar1;
  void *__src;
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
    __src = (void *)((long)param_1 + uVar2);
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


// ==== 00114c9c  OVR::OS::DeviceCert::DeviceCertServiceImpl::loadCertificate  size=808

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::loadCertificate(std::string const&, std::string
   const&, std::vector<unsigned char, std::allocator<unsigned char> >&) */

undefined4 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::loadCertificate
          (DeviceCertServiceImpl *this,byte *param_1,char *param_2,
          vector<unsigned_char,std::allocator<unsigned_char>> *param_3)

{
  char *pcVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  int *piVar7;
  char *pcVar8;
  FILE *pFVar9;
  int extraout_w1;
  long lVar10;
  undefined4 uVar11;
  ulong uVar12;
  char local_1dc [4];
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
  uVar6 = isValidAlias(this,param_1);
  if ((uVar6 & 1) == 0) {
    uVar11 = 3;
    goto LAB_00114f8c;
  }
  iVar4 = std::string::compare(param_2);
  if (iVar4 == 0) {
    uVar5 = getDeviceLockState(this,local_1dc);
    uVar6 = (ulong)uVar5;
    if (uVar5 != 0) {
      uVar6 = __android_log_print(6,"DeviceCertService",
                                  "Could not get device lock state; assuming unlocked");
      local_1dc[0] = '\0';
    }
  }
  else {
    uVar6 = std::string::compare(param_2);
    local_1dc[0] = (int)uVar6 == 0;
  }
  getCertPath((undefined8 *)local_1d8,uVar6,param_1,(ulong)(local_1dc[0] != '\0'));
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
    lVar10 = *(long *)param_3;
    uVar12 = (ulong)extraout_w1;
    uVar6 = *(long *)(param_3 + 8) - lVar10;
    if (uVar12 < uVar6 || uVar12 - uVar6 == 0) {
      if (uVar12 < uVar6) {
        *(ulong *)(param_3 + 8) = lVar10 + uVar12;
      }
    }
    else {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::__append(param_3,uVar12 - uVar6);
      lVar10 = *(long *)param_3;
    }
    std::istream::read((char *)&local_1c0,lVar10);
    pFVar9 = std::filebuf::close(afStack_1b0);
    if (pFVar9 == (FILE *)0x0) {
      std::ios_base::clear((int)&local_1c0 + (int)*(undefined8 *)(local_1c0 + -0x18));
    }
    uVar11 = 0;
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
    uVar11 = 1;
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
  return uVar11;
}


// ==== 00114fc4  OVR::OS::DeviceCert::DeviceCertServiceImpl::getCertPath  size=300

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::getCertPath(std::string const&, bool) */

void OVR::OS::DeviceCert::DeviceCertServiceImpl::getCertPath
               (undefined8 *param_1,undefined8 param_2,byte *param_3,ulong param_4)

{
  char *pcVar1;
  byte *pbVar2;
  long lVar3;
  void *pvVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  string local_80 [16];
  void *local_70;
  string local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  std::string::string<decltype(nullptr)>(local_68,"/persist/certificates/");
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
  }
  puVar5 = (ulong *)std::string::append((char *)local_68,(ulong)pbVar2);
  local_40 = (void *)puVar5[2];
  uStack_48 = puVar5[1];
  local_50 = *puVar5;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  pcVar1 = "secure.crt";
  if ((param_4 & 1) == 0) {
    pcVar1 = "insecure.crt";
  }
  std::string::string<decltype(nullptr)>(local_80,pcVar1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if (((byte)local_80[0] & 1) != 0) {
    pvVar4 = local_70;
  }
  puVar6 = (undefined8 *)std::string::append((char *)&local_50,(ulong)pvVar4);
  uVar8 = puVar6[1];
  uVar7 = *puVar6;
  param_1[2] = puVar6[2];
  param_1[1] = uVar8;
  *param_1 = uVar7;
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


// ==== 001150f0  std::ifstream::~ifstream  size=84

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


// ==== 00115144  OVR::OS::DeviceCert::DeviceCertServiceImpl::storeCertificate  size=828

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::storeCertificate(std::string const&, std::string
   const&, std::vector<unsigned char, std::allocator<unsigned char> > const&) */

undefined8 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::storeCertificate
          (DeviceCertServiceImpl *this,byte *param_1,char *param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  int *piVar6;
  char *pcVar7;
  FILE *pFVar8;
  undefined8 uVar9;
  char *pcVar10;
  char local_1cc [4];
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
  uVar5 = isValidAlias(this,param_1);
  if ((uVar5 & 1) != 0) {
    if ((ulong)(param_3[1] - *param_3) < 0x4001) {
      iVar3 = std::string::compare(param_2);
      if (iVar3 == 0) {
        uVar4 = getDeviceLockState(this,local_1cc);
        uVar5 = (ulong)uVar4;
        if (uVar4 != 0) {
          uVar5 = __android_log_print(6,"DeviceCertService",
                                      "Could not get device lock state; assuming unlocked");
          local_1cc[0] = '\0';
        }
      }
      else {
        uVar5 = std::string::compare(param_2);
        local_1cc[0] = (int)uVar5 == 0;
      }
      getCertPath((undefined8 *)local_1c8,uVar5,param_1,(ulong)(local_1cc[0] != '\0'));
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
        std::ostream::write((char *)&local_1b0,*param_3);
        if ((abStack_190[*(long *)(local_1b0 + -0x18)] & 5) == 0) {
          pFVar8 = std::filebuf::close(afStack_1a8);
          if (pFVar8 == (FILE *)0x0) {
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


// ==== 00115480  std::ofstream::~ofstream  size=84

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


// ==== 001154d4  OVR::OS::DeviceCert::DeviceCertServiceImpl::getPublicKey  size=828

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::getPublicKey(std::string const&, std::string const&,
   std::vector<unsigned char, std::allocator<unsigned char> >&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::getPublicKey
          (DeviceCertServiceImpl *this,byte *param_1,char *param_2,
          vector<unsigned_char,std::allocator<unsigned_char>> *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  byte *__src;
  undefined1 *puVar7;
  ulong uVar8;
  undefined4 local_f68;
  undefined4 uStack_f64;
  undefined1 auStack_f60 [504];
  undefined1 uStack_d68;
  uint local_d67;
  int local_d5f;
  undefined1 local_d5b [4];
  uint local_d57;
  undefined1 local_d53 [1635];
  undefined4 uStack_6f0;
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
  iVar3 = std::string::compare(param_2);
  if (iVar3 == 0) {
    uStack_62 = 0;
  }
  else {
    iVar3 = std::string::compare(param_2);
    if (iVar3 == 0) {
      uStack_62 = 1;
    }
    else {
      iVar3 = std::string::compare(param_2);
      if (iVar3 != 0) {
        __android_log_print(6,"DeviceCertService","invalid secureState");
        iVar3 = 4;
        goto LAB_00115618;
      }
      uStack_62 = 2;
    }
  }
  uStack_60 = 0;
  __src = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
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
  uVar5 = sendCmd(this,&uStack_6f0,&uStack_d68);
  uVar2 = local_d67;
  if ((int)uVar5 == 0) {
    if (local_d67 == 0) {
      if (local_d5f != 0x208) {
        pcVar6 = "Incorrect payload response length";
        goto LAB_0011560c;
      }
      uVar4 = (ulong)local_d57;
      if ((local_d57 == 0) || (0x200 < local_d57)) {
        iVar3 = 6;
        __android_log_print(6,"DeviceCertService","Incorrect modulus message length %u",uVar4);
        goto LAB_00115618;
      }
      local_f68 = CONCAT31(local_f68._1_3_,4);
      puVar7 = *(undefined1 **)param_3;
      *(undefined1 **)(param_3 + 8) = puVar7;
      if (*(undefined1 **)(param_3 + 0x10) == puVar7) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::
        __push_back_slow_path<unsigned_char_const&>(param_3,(undefined1 *)&local_f68);
      }
      else {
        *puVar7 = 4;
        *(long *)(param_3 + 8) = *(long *)(param_3 + 8) + 1;
      }
      if ((byte)local_f68 != '\0') {
        uVar8 = 0;
        do {
          if (*(undefined1 **)(param_3 + 8) == *(undefined1 **)(param_3 + 0x10)) {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::
            __push_back_slow_path<unsigned_char_const&>(param_3,local_d5b + uVar8);
          }
          else {
            **(undefined1 **)(param_3 + 8) = local_d5b[uVar8];
            *(long *)(param_3 + 8) = *(long *)(param_3 + 8) + 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (byte)local_f68);
      }
      puVar7 = local_d53;
      do {
        if (*(undefined1 **)(param_3 + 8) == *(undefined1 **)(param_3 + 0x10)) {
          std::vector<unsigned_char,std::allocator<unsigned_char>>::
          __push_back_slow_path<unsigned_char_const&>(param_3,puVar7);
        }
        else {
          **(undefined1 **)(param_3 + 8) = *puVar7;
          *(long *)(param_3 + 8) = *(long *)(param_3 + 8) + 1;
        }
        uVar4 = uVar4 - 1;
        puVar7 = puVar7 + 1;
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
    pcVar6 = "Error sending QSEECom command.";
LAB_0011560c:
    iVar3 = 6;
    __android_log_print(6,"DeviceCertService",pcVar6);
  }
LAB_00115618:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 00115810  OVR::OS::DeviceCert::DeviceCertServiceImpl::prototypeProvision  size=716

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::prototypeProvision(std::string const&,
   std::vector<unsigned char, std::allocator<unsigned char> > const&, std::vector<unsigned char,
   std::allocator<unsigned char> > const&, std::vector<unsigned char, std::allocator<unsigned char>
   > const&) */

uint __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::prototypeProvision
          (DeviceCertServiceImpl *this,byte *param_1,long *param_2,long *param_3,long *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte *__src;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 local_1370;
  undefined4 uStack_136c;
  undefined1 auStack_1368 [504];
  undefined1 uStack_1170;
  uint local_116f;
  undefined1 auStack_1163 [1643];
  undefined4 uStack_af8;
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
  uVar3 = __android_log_print(4,"DeviceCertService",
                              "starting prototype provision. (Silent fail possible.)");
  uVar4 = isValidAlias(uVar3,param_1);
  __src = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __src = param_1 + 1;
  }
  if ((uVar4 & 1) == 0) {
    pcVar5 = "invalid alias: %s";
  }
  else {
    memset(acStack_488,0,0x42e);
    strncpy(acStack_488,(char *)__src,0x1e);
    local_46b = 0;
    puVar7 = (undefined1 *)*param_4;
    puVar1 = (undefined1 *)param_4[1];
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
      puVar7 = (undefined1 *)*param_2;
      puVar1 = (undefined1 *)param_2[1];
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
        puVar7 = (undefined1 *)*param_3;
        puVar1 = (undefined1 *)param_3[1];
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
          uVar3 = sendCmd(this,&uStack_af8,&uStack_1170);
          uVar9 = local_116f;
          if ((int)uVar3 == 0) {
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
      __src = (byte *)0x200;
    }
    else {
      pcVar5 = "public_exponent is greater than max (%zu)";
      __src = (byte *)0x4;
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


// ==== 00115adc  std::string::string<decltype(nullptr)>  size=152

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


// ==== 00115b74  OVR::OS::DeviceCert::DeviceCertServiceImpl::createNonce  size=460

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::createNonce(std::string const&, unsigned int, bool,
   unsigned int, std::string&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::createNonce
          (DeviceCertServiceImpl *this,byte *param_1,undefined4 param_2,byte param_3,
          undefined4 param_4,char *param_5)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  byte *__src;
  int iVar4;
  undefined4 local_f78;
  undefined4 uStack_f74;
  undefined1 auStack_f70 [504];
  undefined1 uStack_d78;
  uint local_d77;
  int local_d6f;
  undefined1 auStack_d6b [1643];
  undefined4 uStack_700;
  undefined8 local_6fc;
  undefined8 local_6f4;
  undefined8 uStack_6ec;
  undefined8 local_6e4;
  undefined8 uStack_6dc;
  ulong local_6d4;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined7 uStack_78;
  undefined4 uStack_71;
  byte bStack_6d;
  undefined4 uStack_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  bStack_6d = 0;
  uStack_6c = 0;
  uStack_78 = 0;
  uStack_71 = 0;
  local_80 = 0;
  uStack_88 = 0;
  local_90 = 0;
  __src = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __src = param_1 + 1;
  }
  strncpy((char *)&local_90,(char *)__src,0x1f);
  uStack_71._0_1_ = (undefined1)param_2;
  uStack_6dc = CONCAT17((undefined1)uStack_71,uStack_78);
  uStack_71._1_3_ = (undefined3)((uint)param_2 >> 8);
  local_6d4 = CONCAT44(param_4,CONCAT13(param_3,uStack_71._1_3_)) & 0xffffffff01ffffff;
  local_6fc = 0x2800000007;
  uStack_6ec = uStack_88;
  local_6f4 = local_90;
  local_6e4 = local_80;
  uStack_71 = param_2;
  bStack_6d = param_3 & 1;
  uStack_6c = param_4;
  uVar3 = sendCmd(this,&uStack_700,&uStack_d78);
  uVar2 = local_d77;
  if ((int)uVar3 != 0) {
    iVar4 = 6;
    __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
    goto LAB_00115d08;
  }
  if (local_d77 == 0) {
    if (local_d6f != 0x21) {
      __android_log_print(6,"DeviceCertService","Incorrect payload response length");
      goto LAB_00115ce4;
    }
    std::string::assign(param_5);
  }
  else {
    memcpy(&local_f78,auStack_d6b,0x1fc);
    __android_log_print(6,"DeviceCertService",
                        "OVRTZ create nonce failed. status: %d, error code: %d, error subcode: %d",
                        uVar2,local_f78,uStack_f74);
    __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_f70);
LAB_00115ce4:
    if (local_d77 != 0) {
      iVar4 = 100 - local_d77;
      if (local_d77 < 0xffffffd8) {
        iVar4 = 5;
      }
      goto LAB_00115d08;
    }
  }
  iVar4 = 0;
LAB_00115d08:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}


// ==== 00115d40  OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyNonce  size=472

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyNonce(std::string const&, std::string const&,
   bool&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyNonce
          (DeviceCertServiceImpl *this,byte *param_1,byte *param_2,undefined1 *param_3)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 local_f88;
  undefined4 uStack_f84;
  undefined1 auStack_f80 [504];
  undefined1 uStack_d88;
  uint local_d87;
  int local_d7f;
  undefined1 local_d7b [1643];
  undefined4 uStack_710;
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
  pbVar4 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
  }
  strncpy((char *)&local_a0,(char *)pbVar4,0x1f);
  pbVar4 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  strncpy((char *)((long)&uStack_88 + 7),(char *)pbVar4,0x21);
  local_70c = 0x4000000008;
  uStack_6fc = uStack_98;
  local_704 = local_a0;
  uStack_6ec = uStack_88;
  local_6f4 = local_90;
  uStack_6dc = uStack_78;
  local_6e4 = local_80;
  uStack_6cc = uStack_68;
  local_6d4 = local_70;
  uVar3 = sendCmd(this,&uStack_710,&uStack_d88);
  uVar2 = local_d87;
  if ((int)uVar3 == 0) {
    if (local_d87 == 0) {
      if (local_d7f == 1) {
        iVar5 = 0;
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
      iVar5 = 0;
    }
    else {
      iVar5 = 100 - local_d87;
      if (local_d87 < 0xffffffd8) {
        iVar5 = 5;
      }
    }
  }
  else {
    iVar5 = 6;
    __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
  }
LAB_00115ee4:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


// ==== 00115f18  OVR::OS::DeviceCert::DeviceCertServiceImpl::invalidateNonce  size=284

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::invalidateNonce(std::string const&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::invalidateNonce
          (DeviceCertServiceImpl *this,byte *param_1)

{
  long lVar1;
  undefined8 uVar2;
  byte *__src;
  int iVar3;
  undefined1 uStack_d50;
  uint local_d4f;
  undefined4 uStack_6d8;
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
  __src = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __src = param_1 + 1;
  }
  strncpy((char *)&local_68,(char *)__src,0x1f);
  uStack_6b5 = CONCAT71(uStack_50,local_51);
  local_6d4 = 0x1f00000009;
  uStack_6c4 = uStack_60;
  local_6cc = local_68;
  uStack_6bd = uStack_59;
  uStack_6bc = uStack_58;
  uVar2 = sendCmd(this,&uStack_6d8,&uStack_d50);
  if ((int)uVar2 == 0) {
    if ((local_d4f == 0) ||
       (__android_log_print(6,"DeviceCertService","Trustzone app returned failure code %d"),
       local_d4f == 0)) {
      iVar3 = 0;
    }
    else {
      iVar3 = 100 - local_d4f;
      if (local_d4f < 0xffffffd8) {
        iVar3 = 5;
      }
    }
  }
  else {
    iVar3 = 6;
    __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 00116034  OVR::OS::DeviceCert::DeviceCertServiceImpl::isValidAttestationPayload  size=908

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::isValidAttestationPayload(std::string const&) */

undefined4 __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::isValidAttestationPayload
          (undefined8 param_1_00,byte *param_2)

{
  string *psVar1;
  size_t sVar2;
  size_t __n;
  string *__s2;
  string sVar3;
  long lVar4;
  string *psVar5;
  string *psVar6;
  uint uVar7;
  int iVar8;
  string *psVar9;
  byte *pbVar10;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar11;
  size_t sVar12;
  string *__s1;
  undefined4 uVar13;
  long lVar14;
  string *psVar15;
  string *psVar16;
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
  if ((*param_2 & 1) == 0) {
    if (*param_2 >> 1 != 0) {
LAB_00116088:
      Json::Value::Value(aVStack_1f8,0);
      Json::Reader::Reader(aRStack_1d0);
      uVar11 = *(ulong *)(param_2 + 8);
      pbVar10 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar10 = param_2 + 1;
        uVar11 = (ulong)(*param_2 >> 1);
      }
      uVar7 = Json::Reader::parse(aRStack_1d0,pbVar10,pbVar10 + uVar11,aVStack_1f8,1,in_x5,in_x6,
                                  in_x7);
      if ((uVar7 & 1) == 0) {
        __android_log_print(6,"DeviceCertService","isValidAttestationPayload JSON parsing failed");
        uVar13 = 0;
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
        lVar14 = 0;
        psStack_200 = psVar9 + 0xa8;
        local_210 = psVar9;
        local_208 = psVar9;
        do {
          psVar1 = psVar9 + lVar14;
          std::string::string(psVar1,(string *)((long)&local_110 + lVar14));
          lVar14 = lVar14 + 0x18;
          local_208 = psVar1 + 0x18;
        } while (lVar14 != 0xa8);
        lVar14 = 0;
        do {
          if (((byte)local_80[lVar14] & 1) != 0) {
            operator_delete(*(void **)((long)local_70 + lVar14));
          }
          lVar14 = lVar14 + -0x18;
        } while (lVar14 != -0xa8);
        Json::Value::getMemberNames(&local_110,(long *)aVStack_1f8);
        psVar1 = local_208;
        psVar9 = local_210;
        if (((long)pbStack_108 - (long)local_110 == 0) ||
           (lVar14 = (long)local_208 - (long)local_210 >> 3,
           uVar11 = ((long)pbStack_108 - (long)local_110 >> 3) * -0x5555555555555555,
           pbVar10 = local_110,
           (ulong)(lVar14 * -0x5555555555555555) <= uVar11 &&
           uVar11 + lVar14 * 0x5555555555555555 != 0)) {
          __android_log_print(6,"DeviceCertService",
                              "isValidAttestationPayload count of members is not as expected");
LAB_00116200:
          uVar13 = 0;
        }
        else {
          for (; pbVar10 != pbStack_108; pbVar10 = pbVar10 + 0x18) {
            psVar16 = psVar9;
            if (psVar9 != psVar1) {
              __n = *(size_t *)(pbVar10 + 8);
              __s2 = *(string **)(pbVar10 + 0x10);
              psVar15 = psVar9;
              if ((*pbVar10 & 1) == 0) {
                __s2 = (string *)(pbVar10 + 1);
                __n = (ulong)(*pbVar10 >> 1);
              }
              do {
                sVar3 = *psVar15;
                sVar12 = (size_t)((byte)sVar3 >> 1);
                sVar2 = sVar12;
                if (((byte)sVar3 & 1) != 0) {
                  sVar2 = *(size_t *)(psVar15 + 8);
                }
                if (sVar2 == __n) {
                  __s1 = *(string **)(psVar15 + 0x10);
                  if (((byte)sVar3 & 1) == 0) {
                    __s1 = psVar15 + 1;
                  }
                  psVar5 = psVar15;
                  psVar6 = __s2;
                  sVar2 = __n;
                  psVar16 = psVar15;
                  if (((byte)sVar3 & 1) == 0) {
                    while( true ) {
                      if (sVar2 == 0) goto LAB_001162b8;
                      if (psVar5[1] != *psVar6) break;
                      sVar12 = sVar12 - 1;
                      psVar5 = psVar5 + 1;
                      psVar6 = psVar6 + 1;
                      sVar2 = sVar12;
                    }
                  }
                  else if ((__n == 0) || (iVar8 = memcmp(__s1,__s2,__n), iVar8 == 0)) break;
                }
                psVar15 = psVar15 + 0x18;
                psVar16 = psVar1;
              } while (psVar15 != psVar1);
            }
LAB_001162b8:
            if (psVar16 == psVar1) {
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
          uVar13 = 1;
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
  else if ((*(ulong *)(param_2 + 8) < 0x801) && (*(ulong *)(param_2 + 8) != 0)) goto LAB_00116088;
  __android_log_print(6,"DeviceCertService",
                      "isValidAttestationPayload size crosses the max or  minpayload size");
  uVar13 = 0;
LAB_00116358:
  if (*(long *)(lVar4 + 0x28) == local_70[1]) {
    return uVar13;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001163c0  OVR::OS::DeviceCert::DeviceCertServiceImpl::getSha256Digest  size=240

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::getSha256Digest(std::string const&, unsigned char*,
   unsigned int) */

bool __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::getSha256Digest
          (undefined8 param_1_00,byte *param_2,uchar *param_3,uint param_4)

{
  size_t cnt;
  byte *d;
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
  local_4c = param_4;
  if ((param_3 == (uchar *)0x0) || (param_4 != 0x20)) goto LAB_00116480;
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    bVar2 = false;
    goto LAB_00116480;
  }
  type = EVP_sha256();
  iVar3 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
  if (iVar3 == 1) {
    cnt = *(size_t *)(param_2 + 8);
    d = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      d = param_2 + 1;
      cnt = (ulong)(*param_2 >> 1);
    }
    iVar3 = EVP_DigestUpdate(ctx,d,cnt);
    if (iVar3 != 1) goto LAB_0011646c;
    iVar3 = EVP_DigestFinal_ex(ctx,param_3,&local_4c);
    bVar2 = iVar3 == 1;
  }
  else {
LAB_0011646c:
    bVar2 = false;
  }
  EVP_MD_CTX_free(ctx);
LAB_00116480:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001164b0  OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust  size=1080

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust() */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust(DeviceCertServiceImpl *this)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  int iVar4;
  AuthorizationSetBuilder *this_00;
  undefined8 uVar5;
  long *plVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  code *pcVar7;
  undefined8 *local_210;
  undefined8 *puStack_208;
  ulong local_1f8;
  ulong local_1f0;
  undefined1 *local_1e8;
  uint local_1e0 [4];
  void *local_1d0;
  int local_1c4;
  long *local_1c0;
  return_status arStack_1b8 [40];
  long local_190 [3];
  void *local_178;
  char local_16c;
  void *local_168;
  char local_15c;
  undefined8 *local_158;
  undefined8 uStack_150;
  return_status arStack_148 [40];
  ulong local_120;
  ulong local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined8 *puStack_100;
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
    iVar4 = 0x66;
    goto LAB_00116718;
  }
  local_f0[0] = 0;
  local_118 = 0;
  local_110 = (undefined1 *)0x0;
  local_d0 = (void *)0x0;
  uStack_c8 = 0x100000000;
  local_f0[1] = 0x100000000;
  local_e0 = (void *)0x0;
  uStack_d8 = 0x100000000;
  local_120 = 0;
  android::hardware::keymaster::V4_0::AuthorizationSet::
  push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)1879048192,(android::hardware::keymaster::V4_0::Tag)1879048695>>
            ((vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
              *)&local_120);
  this_00 = (AuthorizationSetBuilder *)
            android::hardware::keymaster::V4_0::AuthorizationSetBuilder::RsaSigningKey
                      ((uint)&local_120,0x800);
  local_1e0[0] = 4;
  uVar5 = android::hardware::keymaster::V4_0::AuthorizationSetBuilder::
          Digest<android::hardware::keymaster::V4_0::Digest>(this_00,local_1e0);
  local_108 = 5;
  plVar6 = (long *)android::hardware::keymaster::V4_0::AuthorizationSetBuilder::Padding
                             (uVar5,&local_108,1);
  std::
  vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
  ::vector((vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
            *)&local_108,plVar6);
  std::
  __vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
  ::~__vector_base((__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                    *)&local_120);
  plVar6 = local_1c0;
  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::
  hidl_vec<std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter_const*>,void>
            ((hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *)&local_120,
             (undefined8 *)CONCAT44(uStack_104,local_108),puStack_100);
  piStack_88 = &local_1c4;
  local_80 = &local_d0;
  local_90 = &PTR____base_00128428;
  puStack_78 = local_f0;
  local_70 = &local_90;
  (**(code **)(*plVar6 + 0x90))(arStack_148,plVar6,&local_120,&local_90);
  android::hardware::details::return_status::~return_status(arStack_148);
  if (&local_90 == local_70) {
    pcVar7 = (code *)(*local_70)[4];
LAB_00116624:
    (*pcVar7)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar7 = (code *)(*local_70)[5];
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
    local_1e8 = (undefined1 *)0x0;
    local_1f8 = 0;
    iVar4 = createNonce(this,(byte *)local_1e0,0x1e,1,0x10,(char *)&local_1f8);
    if (iVar4 == 0) {
      uVar1 = local_1f8 >> 1 & 0x7f;
      puVar3 = (undefined1 *)((ulong)&local_1f8 | 1);
      if ((local_1f8 & 1) != 0) {
        uVar1 = local_1f0;
        puVar3 = local_1e8;
      }
      android::hardware::hidl_vec<unsigned_char>::hidl_vec<std::__wrap_iter<char*>,void>
                ((hidl_vec<unsigned_char> *)&local_168,puVar3,puVar3 + uVar1);
      uVar1 = local_120 >> 1 & 0x7f;
      puVar3 = (undefined1 *)((ulong)&local_120 | 1);
      if ((local_120 & 1) != 0) {
        uVar1 = local_118;
        puVar3 = local_110;
      }
      android::hardware::hidl_vec<unsigned_char>::hidl_vec<std::__wrap_iter<char*>,void>
                ((hidl_vec<unsigned_char> *)&local_178,puVar3,puVar3 + uVar1);
      local_190[1] = 0;
      local_190[2] = 0;
      local_190[0] = 0;
      android::hardware::keymaster::V4_0::AuthorizationSet::
      push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,(android::hardware::keymaster::V4_0::Tag)2415919812>,android::hardware::hidl_vec<unsigned_char>&>
                ((AuthorizationSet *)local_190,extraout_x1,(hidl_vec<unsigned_char> *)&local_168);
      android::hardware::keymaster::V4_0::AuthorizationSet::
      push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,(android::hardware::keymaster::V4_0::Tag)2415919813>,android::hardware::hidl_vec<unsigned_char>&>
                ((AuthorizationSet *)local_190,extraout_x1_00,(hidl_vec<unsigned_char> *)&local_178)
      ;
      std::
      vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
      ::vector((vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                *)&local_210,local_190);
      std::
      __vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
      ::~__vector_base((__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
                        *)local_190);
      plVar6 = local_1c0;
      android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::
      hidl_vec<std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter_const*>,void>
                ((hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *)local_190,local_210,
                 puStack_208);
      piStack_b8 = &local_1c4;
      local_b0 = &local_158;
      local_c0 = &PTR____base_00128470;
      local_a0 = &local_c0;
      (**(code **)(*plVar6 + 0xb8))(arStack_1b8,plVar6,&local_d0,local_190,&local_c0);
      android::hardware::details::return_status::~return_status(arStack_1b8);
      if (&local_c0 == local_a0) {
        pcVar7 = (code *)(*local_a0)[4];
LAB_00116864:
        (*pcVar7)();
      }
      else if (local_a0 != (undefined ***)0x0) {
        pcVar7 = (code *)(*local_a0)[5];
        goto LAB_00116864;
      }
      android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::~hidl_vec
                ((hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *)local_190);
      if (local_1c4 == 0) {
        iVar4 = sendOvrtzRootOfTrustCert(this,*local_158,*(uint *)(local_158 + 1));
      }
      else {
        __android_log_print(6,"DeviceCertService",
                            "sendOvrtzRootOfTrust Failed to generate error code %d");
        iVar4 = 0x8c;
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
    iVar4 = 0x8c;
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
  return iVar4;
}


// ==== 001168e8  android::hardware::keymaster::V4_0::AuthorizationSetBuilder::Digest<android::hardware::keymaster::V4_0::Digest>  size=156

/* android::hardware::keymaster::V4_0::AuthorizationSetBuilder&
   android::hardware::keymaster::V4_0::AuthorizationSetBuilder::Digest<android::hardware::keymaster::V4_0::Digest>(android::hardware::keymaster::V4_0::Digest&&)
    */

undefined8 __thiscall
android::hardware::keymaster::V4_0::AuthorizationSetBuilder::
Digest<android::hardware::keymaster::V4_0::Digest>
          (AuthorizationSetBuilder *this,undefined4 *param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *puStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_50 = (undefined4 *)operator_new(4);
  *local_50 = uVar1;
  local_48 = local_50 + 1;
  puStack_40 = local_50 + 1;
  uVar3 = android::hardware::keymaster::V4_0::AuthorizationSetBuilder::Digest(this,&local_50);
  if (local_50 != (undefined4 *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116984  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::~hidl_vec  size=124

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


// ==== 00116a00  android::hardware::hidl_vec<unsigned_char>::hidl_vec<std::__wrap_iter<char*>,void>  size=204

/* android::hardware::hidl_vec<unsigned char>::hidl_vec<std::__wrap_iter<char*>,
   void>(std::__wrap_iter<char*>, std::__wrap_iter<char*>) */

void __thiscall
android::hardware::hidl_vec<unsigned_char>::hidl_vec<std::__wrap_iter<char*>,void>
          (hidl_vec<unsigned_char> *this,undefined1 *param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined1 *__s;
  ulong uVar2;
  ulong uVar3;
  
  uVar3 = (long)param_2 - (long)param_1;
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
  if ((param_1 != param_2) && (*__s = *param_1, param_1 + 1 != param_2)) {
    uVar2 = 1;
    do {
      *(undefined1 *)(*(long *)this + uVar2) = param_1[uVar2];
      uVar2 = uVar2 + 1;
    } while (uVar3 != uVar2);
  }
  return;
}


// ==== 00116acc  OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrustCert  size=352

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrustCert(unsigned char const*,
   unsigned int) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrustCert
          (DeviceCertServiceImpl *this,undefined8 param_1,uint param_2)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 uStack_1348;
  uint local_1347;
  undefined4 uStack_cd0;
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
    uVar2 = sendCmd(this,&uStack_cd0,&uStack_1348);
    if ((int)uVar2 == 0) {
      if ((local_1347 == 0) ||
         (__android_log_print(6,"DeviceCertService","Trustzone app returned failure code %d"),
         local_1347 == 0)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 100 - local_1347;
        if (local_1347 < 0xffffffd8) {
          iVar3 = 5;
        }
      }
    }
    else {
      iVar3 = 6;
      __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
    }
  }
  else {
    __android_log_print(6,"DeviceCertService",
                        "sendOvrtzRootOfTrustCert Attestation cert exceeds size of MAX allowed cert 1.5K"
                       );
    iVar3 = 0x68;
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 00116c2c  android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>::~hidl_vec  size=124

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


// ==== 00116ca8  OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzAttestPayload  size=736

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzAttestPayload(std::string const&,
   std::vector<unsigned char, std::allocator<unsigned char> > const&, std::vector<unsigned char,
   std::allocator<unsigned char> >&, std::vector<unsigned char, std::allocator<unsigned char> >&) */

ulong __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzAttestPayload
          (DeviceCertServiceImpl *this,byte *param_1,long *param_2,
          vector<unsigned_char,std::allocator<unsigned_char>> *param_3,
          vector<unsigned_char,std::allocator<unsigned_char>> *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  undefined4 local_f68;
  undefined4 uStack_f64;
  undefined1 auStack_f60 [504];
  undefined1 uStack_d68;
  uint local_d67;
  int local_d5f;
  uint local_d5b;
  undefined1 auStack_d57 [512];
  uint local_b57;
  undefined1 auStack_b53 [1123];
  undefined4 uStack_6f0;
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
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar6 = OVR::OS::deviceIsMonterey();
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar9 = lVar1;
  if ((((uVar6 & 1) == 0) && (lVar2 == lVar1)) &&
     (lVar9 = lVar2, this[0x38] == (DeviceCertServiceImpl)0x0)) {
    uVar5 = sendOvrtzRootOfTrust(this);
    uVar6 = (ulong)uVar5;
    if (uVar5 == 0) {
      this[0x38] = (DeviceCertServiceImpl)0x1;
      goto LAB_00116d54;
    }
LAB_00116d24:
    pcVar8 = "ovrtzAttestPayload Failed to send root of trust to ovrtz";
  }
  else {
    if (lVar2 - lVar9 != 0) {
      uVar5 = sendOvrtzRootOfTrustCert(this,lVar1,(uint)(lVar2 - lVar9));
      uVar6 = (ulong)uVar5;
      if (uVar5 != 0) goto LAB_00116d24;
    }
LAB_00116d54:
    uVar5 = isValidAttestationPayload(uVar6,param_1);
    if ((uVar5 & 1) == 0) {
      __android_log_print(6,"DeviceCertService","ovrtzAttestPayload invalid payload ");
      uVar6 = 0x68;
      goto LAB_00116e28;
    }
    local_60 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_78 = 0;
    local_80 = 0;
    bVar4 = getSha256Digest((ulong)uVar5,param_1,(uchar *)((ulong)&local_80 | 4),0x20);
    if (!bVar4) {
      __android_log_print(6,"DeviceCertService","ovrtzAttestPayload Hash calculation failed");
      uVar6 = 0x88;
      goto LAB_00116e28;
    }
    local_80 = CONCAT44(local_80._4_4_,0x20);
    local_6ec = 0x240000000a;
    uStack_6dc = uStack_78;
    local_6e4 = local_80;
    uStack_6cc = uStack_68;
    local_6d4 = local_70;
    local_6c4 = local_60;
    uVar7 = sendCmd(this,&uStack_6f0,&uStack_d68);
    uVar5 = local_d67;
    if ((int)uVar7 == 0) {
      if (local_d67 != 0) {
        memcpy(&local_f68,&local_d5b,0x1fc);
        __android_log_print(6,"DeviceCertService",
                            "OVRTZ attest failed. status: %d, error code: %d, error subcode: %d",
                            uVar5,local_f68,uStack_f64);
        __android_log_print(6,"DeviceCertService",&DAT_0010da5e,auStack_f60);
        __android_log_print(6,"DeviceCertService",
                            "This device *might* have a provisioning issue. Please run `maui provision check` to verify.\nSee https://fburl.com/wiki/a9hho0p9 for more information."
                           );
        if (local_d67 != 0) {
          uVar5 = 100 - local_d67;
          if (local_d67 < 0xffffffd8) {
            uVar5 = 5;
          }
          uVar6 = (ulong)uVar5;
          goto LAB_00116e28;
        }
LAB_00116f7c:
        uVar6 = 0;
        goto LAB_00116e28;
      }
      if (local_d5f == 0x408) {
        if (local_d5b - 1 < 0x200) {
          std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char*>
                    (param_3,auStack_d57,auStack_d57 + local_d5b);
          if (local_b57 - 1 < 0x200) {
            std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<char*>
                      (param_4,auStack_b53,auStack_b53 + local_b57);
            goto LAB_00116f7c;
          }
          pcVar8 = "Incorrect tz metadata length";
        }
        else {
          pcVar8 = "Incorrect signature length";
        }
      }
      else {
        pcVar8 = "Incorrect payload response length";
      }
    }
    else {
      pcVar8 = "Error sending QSEECom command.";
    }
    uVar6 = 6;
  }
  __android_log_print(6,"DeviceCertService",pcVar8);
LAB_00116e28:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00116f88  std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<char*>  size=288

/* std::enable_if<__is_forward_iterator<char*>::value&&is_constructible<unsigned char,
   std::iterator_traits<char*>::reference>::value, void>::type std::vector<unsigned char,
   std::allocator<unsigned char> >::assign<char*>(char*, char*) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<char*>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,undefined1 *param_1,
          undefined1 *param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 *puVar5;
  
  uVar2 = *(ulong *)(this + 0x10);
  puVar1 = *(undefined1 **)this;
  uVar7 = (long)param_2 - (long)param_1;
  if (uVar2 - (long)puVar1 < uVar7) {
    if (puVar1 != (undefined1 *)0x0) {
      *(undefined1 **)(this + 8) = puVar1;
      operator_delete(puVar1);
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
      puVar1 = *(undefined1 **)(this + 8);
      do {
        puVar6 = param_1 + 1;
        *puVar1 = *param_1;
        puVar1 = (undefined1 *)(*(long *)(this + 8) + 1);
        *(undefined1 **)(this + 8) = puVar1;
        param_1 = puVar6;
      } while (param_2 != puVar6);
    }
  }
  else {
    uVar2 = *(long *)(this + 8) - (long)puVar1;
    puVar6 = param_1 + uVar2;
    if (uVar7 <= uVar2) {
      puVar6 = param_2;
    }
    puVar3 = puVar1;
    puVar5 = param_1;
    if (puVar6 != param_1) {
      do {
        puVar4 = puVar5 + 1;
        puVar1 = puVar3 + 1;
        *puVar3 = *puVar5;
        puVar3 = puVar1;
        puVar5 = puVar4;
      } while (puVar6 != puVar4);
    }
    if (uVar2 < uVar7) {
      if (puVar6 != param_2) {
        puVar1 = *(undefined1 **)(this + 8);
        puVar6 = param_1 + uVar2;
        do {
          puVar3 = puVar6 + 1;
          *puVar1 = *puVar6;
          puVar1 = (undefined1 *)(*(long *)(this + 8) + 1);
          *(undefined1 **)(this + 8) = puVar1;
          puVar6 = puVar3;
        } while (param_2 != puVar3);
      }
    }
    else {
      *(undefined1 **)(this + 8) = puVar1;
    }
  }
  return;
}


// ==== 001170a8  OVR::OS::DeviceCert::DeviceCertServiceImpl::isKeyBoxProvisioned  size=228

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::isKeyBoxProvisioned() */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::isKeyBoxProvisioned(DeviceCertServiceImpl *this)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 uStack_d20;
  uint local_d1f;
  char local_d13;
  undefined4 uStack_6a8;
  undefined8 local_6a4;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_6a4 = DAT_0010d5a8;
  uVar2 = sendCmd(this,&uStack_6a8,&uStack_d20);
  if ((int)uVar2 == 0) {
    if (local_d1f == 0) {
      iVar3 = (uint)(local_d13 == '\0') << 2;
    }
    else {
      __android_log_print(6,"DeviceCertService","Trustzone app returned failure code %d");
      if (local_d1f == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 100 - local_d1f;
        if (local_d1f < 0xffffffd8) {
          iVar3 = 5;
        }
      }
    }
  }
  else {
    iVar3 = 6;
    __android_log_print(6,"DeviceCertService","Error sending QSEECom command.");
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 0011718c  OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzKeyBoxProvision  size=684

/* OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzKeyBoxProvision(std::vector<unsigned char,
   std::allocator<unsigned char> > const&, bool const&) */

int __thiscall
OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzKeyBoxProvision
          (DeviceCertServiceImpl *this,long *param_1,undefined1 *param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined4 local_1368;
  undefined4 uStack_1364;
  undefined1 auStack_1360 [504];
  undefined1 uStack_1168;
  uint local_1167;
  int local_115f;
  char local_115b [1643];
  undefined4 uStack_af0;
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
  lVar9 = *param_1;
  lVar10 = param_1[1];
  uVar8 = lVar10 - lVar9;
  if (uVar8 < 0x8001) {
    if (0x1ff < uVar8) {
      memset((void *)((ulong)&local_480 | 4),0,0x405);
      local_480 = (undefined4)uVar8;
      local_478 = *param_2;
      uVar5 = (uint)(uVar8 >> 10);
      if ((uVar8 & 0x3ff) != 0) {
        uVar5 = uVar5 + 1;
      }
      if (uVar5 != 0) {
        iVar7 = 0;
        uVar8 = 0;
        do {
          uVar6 = (lVar10 - lVar9) - (uVar8 & 0xfffffc00);
          if (0x3ff < uVar6) {
            uVar6 = 0x400;
          }
          local_47c = iVar7;
          __memcpy_chk(auStack_477,lVar9 + (uVar8 & 0xfffffc00),uVar6 & 0xffffffff,0x400);
          memset(&uStack_af0,0,0x670);
          local_aec = 0xb;
          memcpy(auStack_ae4,&local_480,0x409);
          local_ae8 = 0x409;
          uVar3 = sendCmd(this,&uStack_af0,&uStack_1168);
          uVar2 = local_1167;
          if ((int)uVar3 != 0) {
            pcVar4 = "Error sending QSEECom command.";
LAB_001173f4:
            iVar7 = 6;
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
            iVar7 = 100 - local_1167;
            if (local_1167 < 0xffffffd8) {
              iVar7 = 5;
            }
            goto LAB_00117210;
          }
          if (local_115f != 1) {
            pcVar4 = "Incorrect payload response length";
            goto LAB_001173f4;
          }
          if ((ulong)uVar5 * 0x400 - 0x400 == uVar8) goto LAB_00117404;
          lVar9 = *param_1;
          lVar10 = param_1[1];
          uVar8 = uVar8 + 0x400;
          iVar7 = iVar7 + 1;
        } while( true );
      }
      goto LAB_00117414;
    }
    __android_log_print(6,"DeviceCertService","KeyBox size must be atleast 512 bytes.");
  }
  else {
    __android_log_print(6,"DeviceCertService","KeyBox size is greater than max (%d)",0x8000);
  }
  iVar7 = 3;
  goto LAB_00117210;
LAB_00117404:
  if (local_115b[0] != '\0') {
LAB_0011740c:
    iVar7 = 0;
    goto LAB_00117210;
  }
LAB_00117414:
  __android_log_print(6,"DeviceCertService","OVRTZ Keymaster provsion failed");
  iVar7 = 0x8a;
LAB_00117210:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar7;
}


// ==== 00117438  std::ifstream::~ifstream  size=96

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


// ==== 00117498  std::ifstream::~ifstream  size=92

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


// ==== 001174f4  std::ifstream::~ifstream  size=104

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


// ==== 0011755c  std::filebuf::~filebuf  size=92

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


// ==== 001175b8  std::filebuf::close  size=120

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


// ==== 00117630  std::filebuf::~filebuf  size=36

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  ~filebuf(this);
  operator_delete(this);
  return;
}


// ==== 00117654  std::filebuf::imbue  size=240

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


// ==== 00117744  std::filebuf::setbuf  size=248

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
      goto LAB_001177d4;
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
LAB_001177d4:
  this[0xa1] = (filebuf)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  return this;
}


// ==== 0011783c  std::filebuf::seekoff  size=192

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


// ==== 001178fc  std::filebuf::seekpos  size=112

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


// ==== 0011796c  std::filebuf::sync  size=496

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


// ==== 00117b5c  std::filebuf::underflow  size=632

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


// ==== 00117dd4  std::filebuf::pbackfail  size=96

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


// ==== 00117e34  std::filebuf::overflow  size=476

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


// ==== 00118010  std::__throw_bad_cast  size=12

/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0011801c  std::filebuf::__write_mode  size=104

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


// ==== 00118084  std::ofstream::~ofstream  size=96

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


// ==== 001180e4  std::ofstream::~ofstream  size=92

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


// ==== 00118140  std::ofstream::~ofstream  size=104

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


// ==== 001181a8  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::~__deque_base  size=72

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


// ==== 001181f0  std::__deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::clear  size=300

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


// ==== 0011831c  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::~__split_buffer  size=48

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


// ==== 0011834c  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::~__deque_base  size=72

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


// ==== 00118394  std::__deque_base<Json::Value*,std::allocator<Json::Value*>>::clear  size=224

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


// ==== 00118474  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::~__split_buffer  size=48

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


// ==== 001184a4  std::vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::vector  size=100

/* std::vector<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>
   >::vector(std::vector<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter> > const&) */

void __thiscall
std::
vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
::vector(vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
         *this,long *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1[1] - *param_1 != 0) {
    __vallocate(this,param_1[1] - *param_1 >> 5);
    __construct_at_end<android::hardware::keymaster::V4_0::KeyParameter*>
              ((long)this,(undefined8 *)*param_1,(undefined8 *)param_1[1]);
    return;
  }
  return;
}


// ==== 00118508  std::vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::__vallocate  size=68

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


// ==== 0011854c  std::vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::__construct_at_end<android::hardware::keymaster::V4_0::KeyParameter*>  size=112

/* std::enable_if<__is_forward_iterator<android::hardware::keymaster::V4_0::KeyParameter*>::value,
   void>::type std::vector<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>
   >::__construct_at_end<android::hardware::keymaster::V4_0::KeyParameter*>(android::hardware::keymaster::V4_0::KeyParameter*,
   android::hardware::keymaster::V4_0::KeyParameter*, unsigned long) */

void std::
     vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
     ::__construct_at_end<android::hardware::keymaster::V4_0::KeyParameter*>
               (long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined8 **)(param_1 + 8);
    do {
      uVar2 = *param_2;
      puVar1[1] = param_2[1];
      *puVar1 = uVar2;
      puVar1[2] = 0;
      puVar1[3] = 0x100000000;
      android::hardware::hidl_vec<unsigned_char>::operator=
                ((hidl_vec<unsigned_char> *)(puVar1 + 2),(hidl_vec<unsigned_char> *)(param_2 + 2));
      param_2 = param_2 + 4;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 8) + 0x20);
      *(undefined8 **)(param_1 + 8) = puVar1;
    } while (param_2 != param_3);
  }
  return;
}


// ==== 001185bc  android::hardware::hidl_vec<unsigned_char>::operator=  size=80

/* android::hardware::hidl_vec<unsigned
   char>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<unsigned char> const&) */

hidl_vec<unsigned_char> * __thiscall
android::hardware::hidl_vec<unsigned_char>::operator=
          (hidl_vec<unsigned_char> *this,hidl_vec<unsigned_char> *param_1)

{
  if (this != param_1) {
    if ((this[0xc] != (hidl_vec<unsigned_char>)0x0) && (*(void **)this != (void *)0x0)) {
      operator_delete__(*(void **)this);
    }
    copyFrom<android::hardware::hidl_vec<unsigned_char>>
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 0011860c  android::hardware::hidl_vec<unsigned_char>::copyFrom<android::hardware::hidl_vec<unsigned_char>>  size=152

/* void android::hardware::hidl_vec<unsigned char>::copyFrom<android::hardware::hidl_vec<unsigned
   char> >(android::hardware::hidl_vec<unsigned char> const&, unsigned long) */

void __thiscall
android::hardware::hidl_vec<unsigned_char>::copyFrom<android::hardware::hidl_vec<unsigned_char>>
          (hidl_vec<unsigned_char> *this,long *param_1,ulong param_2)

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
    if ((param_2 != 0) && (*__s = *(undefined1 *)*param_1, param_2 != 1)) {
      uVar1 = 1;
      do {
        *(undefined1 *)(*(long *)this + uVar1) = *(undefined1 *)(*param_1 + uVar1);
        uVar1 = uVar1 + 1;
      } while (param_2 != uVar1);
    }
  }
  return;
}


// ==== 001186a4  std::__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::~__vector_base  size=56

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


// ==== 001186dc  std::__vector_base<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::clear  size=92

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


// ==== 00118738  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::hidl_vec<std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter_const*>,void>  size=372

/* android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::hidl_vec<std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter
   const*>, void>(std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter const*>,
   std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter const*>) */

void __thiscall
android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::
hidl_vec<std::__wrap_iter<android::hardware::keymaster::V4_0::KeyParameter_const*>,void>
          (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *this,undefined8 *param_1,
          undefined8 *param_2)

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
  lVar8 = (long)param_2 - (long)param_1;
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
  if (param_1 != param_2) {
    puVar5 = param_1;
    lVar7 = 0;
    do {
      uVar11 = puVar5[1];
      uVar10 = *puVar5;
      local_80 = 0;
      local_78 = 0x100000000;
      hidl_vec<unsigned_char>::operator=
                ((hidl_vec<unsigned_char> *)&local_80,
                 (hidl_vec<unsigned_char> *)((long)param_1 + lVar7 + 0x10));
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
      puVar5 = (undefined8 *)((long)param_1 + lVar7 + 0x20);
      lVar7 = lVar1;
    } while (lVar8 != lVar1);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001188ac  android::hardware::hidl_vec<unsigned_char>::operator=  size=84

/* android::hardware::hidl_vec<unsigned
   char>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<unsigned char>&&) */

hidl_vec<unsigned_char> * __thiscall
android::hardware::hidl_vec<unsigned_char>::operator=
          (hidl_vec<unsigned_char> *this,undefined8 *param_1)

{
  if ((this[0xc] != (hidl_vec<unsigned_char>)0x0) && (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  *(undefined8 *)this = *param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 1);
  this[0xc] = *(hidl_vec<unsigned_char> *)((long)param_1 + 0xc);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  return this;
}


// ==== 00118900  std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base  size=56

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


// ==== 00118938  std::__vector_base<std::string,std::allocator<std::string>>::clear  size=84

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


// ==== 0011898c  std::vector<unsigned_char,std::allocator<unsigned_char>>::__vallocate  size=64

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


// ==== 001189cc  std::filebuf::filebuf  size=256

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


// ==== 00118acc  std::vector<unsigned_char,std::allocator<unsigned_char>>::__append  size=300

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
  __swap_out_circular_buffer(this,&local_70);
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


// ==== 00118bf8  std::vector<unsigned_char,std::allocator<unsigned_char>>::__swap_out_circular_buffer  size=120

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


// ==== 00118c70  std::vector<unsigned_char,std::allocator<unsigned_char>>::__push_back_slow_path<unsigned_char_const&>  size=248

/* void std::vector<unsigned char, std::allocator<unsigned char> >::__push_back_slow_path<unsigned
   char const&>(unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::
__push_back_slow_path<unsigned_char_const&>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,undefined1 *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  void *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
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
  local_68 = (undefined1 *)((long)local_70 + lVar4);
  local_58 = (long)local_70 + uVar3;
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,&local_70);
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


// ==== 00118d68  android::hardware::keymaster::V4_0::AuthorizationSet::push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)1879048192,(android::hardware::keymaster::V4_0::Tag)1879048695>>  size=216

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
              (param_1,(undefined8 *)&local_58);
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


// ==== 00118e40  std::vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::__push_back_slow_path<android::hardware::keymaster::V4_0::KeyParameter>  size=276

/* void std::vector<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>
   >::__push_back_slow_path<android::hardware::keymaster::V4_0::KeyParameter>(android::hardware::keymaster::V4_0::KeyParameter&&)
    */

void __thiscall
std::
vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
::__push_back_slow_path<android::hardware::keymaster::V4_0::KeyParameter>
          (vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
           *this,undefined8 *param_1)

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
  uVar7 = *param_1;
  puVar1[1] = param_1[1];
  *puVar1 = uVar7;
  puVar1[2] = 0;
  puVar1[3] = 0x100000000;
  puStack_68 = puVar1;
  android::hardware::hidl_vec<unsigned_char>::operator=
            ((hidl_vec<unsigned_char> *)(puVar1 + 2),param_1 + 2);
  local_60 = puVar1 + 4;
  __swap_out_circular_buffer(this,&local_70);
  __split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
  ::~__split_buffer((__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
                     *)&local_70);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00118f54  std::vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::__swap_out_circular_buffer  size=100

/* std::vector<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>
   >::__swap_out_circular_buffer(std::__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>&) */

void __thiscall
std::
vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
::__swap_out_circular_buffer
          (vector<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>
           *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  allocator_traits<std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::
  __construct_backward<android::hardware::keymaster::V4_0::KeyParameter*>
            (this + 0x10,*(long *)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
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


// ==== 00118fb8  std::__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>::~__split_buffer  size=56

/* std::__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
::~__split_buffer(__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
                  *this)

{
  __destruct_at_end(this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00118ff0  std::allocator_traits<std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::__construct_backward<android::hardware::keymaster::V4_0::KeyParameter*>  size=108

/* void std::allocator_traits<std::allocator<android::hardware::keymaster::V4_0::KeyParameter>
   >::__construct_backward<android::hardware::keymaster::V4_0::KeyParameter*>(std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&,
   android::hardware::keymaster::V4_0::KeyParameter*,
   android::hardware::keymaster::V4_0::KeyParameter*,
   android::hardware::keymaster::V4_0::KeyParameter*&) */

void std::allocator_traits<std::allocator<android::hardware::keymaster::V4_0::KeyParameter>>::
     __construct_backward<android::hardware::keymaster::V4_0::KeyParameter*>
               (undefined8 param_1,long param_2,long param_3,long *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_3 != param_2) {
    lVar1 = *param_4;
    do {
      uVar4 = *(undefined8 *)(param_3 + -0x18);
      uVar3 = *(undefined8 *)(param_3 + -0x20);
      *(undefined8 *)(lVar1 + -0x10) = 0;
      puVar2 = (undefined8 *)(param_3 + -0x10);
      param_3 = param_3 + -0x20;
      *(undefined8 *)(lVar1 + -0x18) = uVar4;
      *(undefined8 *)(lVar1 + -0x20) = uVar3;
      *(undefined8 *)(lVar1 + -8) = 0x100000000;
      android::hardware::hidl_vec<unsigned_char>::operator=
                ((hidl_vec<unsigned_char> *)(lVar1 + -0x10),puVar2);
      lVar1 = *param_4 + -0x20;
      *param_4 = lVar1;
    } while (param_2 != param_3);
  }
  return;
}


// ==== 0011905c  std::__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>::__destruct_at_end  size=96

/* std::__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,
   std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>::__destruct_at_end(android::hardware::keymaster::V4_0::KeyParameter*)
    */

void __thiscall
std::
__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
::__destruct_at_end(__split_buffer<android::hardware::keymaster::V4_0::KeyParameter,std::allocator<android::hardware::keymaster::V4_0::KeyParameter>&>
                    *this,long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x10);
  while (lVar1 != param_1) {
    *(long *)(this + 0x10) = lVar1 + -0x20;
    if ((*(char *)(lVar1 + -4) != '\0') && (*(void **)(lVar1 + -0x10) != (void *)0x0)) {
      operator_delete__(*(void **)(lVar1 + -0x10));
    }
    *(undefined8 *)(lVar1 + -0x10) = 0;
    lVar1 = *(long *)(this + 0x10);
  }
  return;
}


// ==== 001190bc  std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>::~__func  size=4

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


// ==== 001190c0  std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>::__clone  size=64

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


// ==== 00119100  std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>::__clone  size=32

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
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = &PTR____base_00128428;
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  param_1[3] = *(undefined8 *)(this + 0x18);
  param_1[2] = uVar2;
  param_1[1] = uVar1;
  return;
}


// ==== 00119120  std::__function::__base<void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>::~__base  size=4

/* std::__function::__base<void (android::hardware::keymaster::V4_0::ErrorCode,
   android::hardware::hidl_vec<unsigned char> const&,
   android::hardware::keymaster::V4_0::KeyCharacteristics const&)>::~__base() */

void __thiscall
std::__function::
__base<void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>
::~__base(void)

{
  return;
}


// ==== 00119124  std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_0>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<unsigned_char>const&,android::hardware::keymaster::V4_0::KeyCharacteristics_const&)>::operator()  size=80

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
             *this,undefined4 *param_1,hidl_vec<unsigned_char> *param_2,
            hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *param_3)

{
  hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *this_00;
  
  **(undefined4 **)(this + 8) = *param_1;
  android::hardware::hidl_vec<unsigned_char>::operator=
            (*(hidl_vec<unsigned_char> **)(this + 0x10),param_2);
  this_00 = *(hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> **)(this + 0x18);
  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::operator=
            (this_00,param_3);
  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::operator=
            (this_00 + 0x10,param_3 + 0x10);
  return;
}


// ==== 00119174  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::operator=  size=152

/* android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>
   const&) */

hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> * __thiscall
android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::operator=
          (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *this,
          hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (this != param_1) {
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
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 0011920c  android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::copyFrom<android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>>  size=232

/* void 
   android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::copyFrom<android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>
   >(android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> const&, unsigned
   long) */

void __thiscall
android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>::
copyFrom<android::hardware::hidl_vec<android::hardware::keymaster::V4_0::KeyParameter>>
          (hidl_vec<android::hardware::keymaster::V4_0::KeyParameter> *this,long *param_1,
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
        puVar5 = (ulong *)*param_1;
        uVar8 = *puVar5;
        puVar3[2] = puVar5[1];
        *puVar4 = uVar8;
        hidl_vec<unsigned_char>::operator=
                  ((hidl_vec<unsigned_char> *)(puVar3 + 3),(hidl_vec<unsigned_char> *)(puVar5 + 2));
        lVar6 = param_2 - 1;
        if (lVar6 != 0) {
          lVar7 = 0x20;
          do {
            puVar1 = (undefined8 *)(*param_1 + lVar7);
            uVar9 = *puVar1;
            puVar2 = (undefined8 *)(*(long *)this + lVar7);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar9;
            hidl_vec<unsigned_char>::operator=
                      ((hidl_vec<unsigned_char> *)(puVar2 + 2),
                       (hidl_vec<unsigned_char> *)(puVar1 + 2));
            lVar6 = lVar6 + -1;
            lVar7 = lVar7 + 0x20;
          } while (lVar6 != 0);
        }
      }
    }
  }
  return;
}


// ==== 001192f4  android::hardware::keymaster::V4_0::AuthorizationSet::push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,(android::hardware::keymaster::V4_0::Tag)2415919812>,android::hardware::hidl_vec<unsigned_char>&>  size=228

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
          (AuthorizationSet *this,undefined8 param_1,hidl_vec<unsigned_char> *param_2)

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
  hidl_vec<unsigned_char>::operator=((hidl_vec<unsigned_char> *)&local_48,param_2);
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
                *)this,(undefined8 *)&local_58);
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


// ==== 001193d8  android::hardware::keymaster::V4_0::AuthorizationSet::push_back<android::hardware::keymaster::V4_0::TypedTag<(android::hardware::keymaster::V4_0::TagType)2415919104,(android::hardware::keymaster::V4_0::Tag)2415919813>,android::hardware::hidl_vec<unsigned_char>&>  size=228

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
          (AuthorizationSet *this,undefined8 param_1,hidl_vec<unsigned_char> *param_2)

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
  hidl_vec<unsigned_char>::operator=((hidl_vec<unsigned_char> *)&local_48,param_2);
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
                *)this,(undefined8 *)&local_58);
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


// ==== 001194bc  std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>::__clone  size=56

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


// ==== 001194f4  std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>::__clone  size=24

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
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = &PTR____base_00128470;
  uVar1 = *(undefined8 *)(this + 8);
  param_1[2] = *(undefined8 *)(this + 0x10);
  param_1[1] = uVar1;
  return;
}


// ==== 0011950c  std::__function::__func<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1,std::allocator<OVR::OS::DeviceCert::DeviceCertServiceImpl::sendOvrtzRootOfTrust()::$_1>,void(android::hardware::keymaster::V4_0::ErrorCode,android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>const&)>::operator()  size=24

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
             *this,undefined4 *param_1,hidl_vec<android::hardware::hidl_vec<unsigned_char>> *param_2
            )

{
  **(undefined4 **)(this + 8) = *param_1;
  android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>::operator=
            (*(hidl_vec<android::hardware::hidl_vec<unsigned_char>> **)(this + 0x10),param_2);
  return;
}


// ==== 00119524  android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>::operator=  size=152

/* android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char>
   >::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned
   char> > const&) */

hidl_vec<android::hardware::hidl_vec<unsigned_char>> * __thiscall
android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>::operator=
          (hidl_vec<android::hardware::hidl_vec<unsigned_char>> *this,
          hidl_vec<android::hardware::hidl_vec<unsigned_char>> *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (this != param_1) {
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
              (this,(long *)param_1,(ulong)*(uint *)(param_1 + 8));
  }
  return this;
}


// ==== 001195bc  android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>::copyFrom<android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>>  size=188

/* void android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char>
   >::copyFrom<android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char> >
   >(android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned char> > const&, unsigned long)
    */

void __thiscall
android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>::
copyFrom<android::hardware::hidl_vec<android::hardware::hidl_vec<unsigned_char>>>
          (hidl_vec<android::hardware::hidl_vec<unsigned_char>> *this,long *param_1,ulong param_2)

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
        hidl_vec<unsigned_char>::operator=(this_00,(hidl_vec<unsigned_char> *)*param_1);
        lVar5 = param_2 - 1;
        if (lVar5 != 0) {
          lVar6 = 0x10;
          do {
            hidl_vec<unsigned_char>::operator=
                      ((hidl_vec<unsigned_char> *)(*(long *)this + lVar6),
                       (hidl_vec<unsigned_char> *)(*param_1 + lVar6));
            lVar5 = lVar5 + -1;
            lVar6 = lVar6 + 0x10;
          } while (lVar5 != 0);
        }
      }
    }
  }
  return;
}


// ==== 00119678  Json::Features::Features  size=12

/* Json::Features::Features() */

void __thiscall Json::Features::Features(Features *this)

{
  *(undefined4 *)this = 1;
  return;
}


// ==== 00119684  Json::Features::all  size=8

/* Json::Features::all() */

undefined8 Json::Features::all(void)

{
  return 1;
}


// ==== 0011968c  Json::Features::strictMode  size=8

/* Json::Features::strictMode() */

undefined8 Json::Features::strictMode(void)

{
  return 0x100;
}


// ==== 00119694  Json::Reader::Reader  size=52

/* Json::Reader::Reader() */

void __thiscall Json::Reader::Reader(Reader *this)

{
  memset(this,0,0xb8);
  *(undefined4 *)(this + 0xb8) = 1;
  this[0xbc] = (Reader)0x0;
  return;
}


// ==== 001196c8  Json::Reader::Reader  size=56

/* Json::Reader::Reader(Json::Features const&) */

void __thiscall Json::Reader::Reader(Reader *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  memset(this,0,0xb8);
  uVar1 = *param_1;
  this[0xbc] = (Reader)0x0;
  *(undefined4 *)(this + 0xb8) = uVar1;
  return;
}


// ==== 00119700  Json::Reader::parse  size=96

/* Json::Reader::parse(std::string const&, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,string *param_1,Value *param_2,uint param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  Reader *pRVar2;
  ulong uVar3;
  
  std::string::operator=((string *)(this + 0x60),param_1);
  if (((byte)this[0x60] & 1) == 0) {
    pRVar2 = this + 0x61;
    uVar3 = (ulong)((byte)this[0x60] >> 1);
  }
  else {
    uVar3 = *(ulong *)(this + 0x68);
    pRVar2 = *(Reader **)(this + 0x70);
  }
  uVar1 = parse(this,pRVar2,pRVar2 + uVar3,param_2,(ulong)(param_3 & 1),param_5,param_6,param_7);
  return uVar1;
}


// ==== 00119760  Json::Reader::parse  size=380

/* Json::Reader::parse(char const*, char const*, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,undefined8 param_1,undefined8 param_2,Value *param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Reader *pRVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  Value *pVVar6;
  string local_88 [16];
  void *local_78;
  Value *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pRVar1 = this + 0xa0;
  *(undefined8 *)(this + 0x78) = param_1;
  *(undefined8 *)(this + 0x80) = param_2;
  *(undefined8 *)(this + 0x88) = param_1;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  this[0xbc] = (Reader)(this[0xb8] != (Reader)0x0 & (byte)param_4);
  uVar5 = param_2;
  pVVar6 = param_3;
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
  uVar4 = readValue(this,extraout_x1,uVar5,pVVar6,param_4,param_5,param_6,param_7);
  skipCommentTokens(this,(int *)&local_70);
  if (this[0xbc] != (Reader)0x0) {
    if (((byte)*pRVar1 & 1) == 0) {
      if ((byte)*pRVar1 >> 1 == 0) goto LAB_00119844;
    }
    else if (*(long *)(this + 0xa8) == 0) goto LAB_00119844;
    Value::setComment(param_3,(byte *)pRVar1,2);
  }
LAB_00119844:
  if (((this[0xb9] != (Reader)0x0) && (bVar3 = Value::isArray(param_3), !bVar3)) &&
     (bVar3 = Value::isObject(param_3), !bVar3)) {
    local_70 = (Value *)CONCAT44(local_70._4_4_,0xd);
    local_68 = param_1;
    uStack_60 = param_2;
    std::string::string<decltype(nullptr)>
              (local_88,"A valid JSON document must be either an array or an object value.");
    addError(this,local_88,&local_70,0);
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    uVar4 = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


// ==== 001198dc  Json::Reader::parse  size=156

/* Json::Reader::parse(std::istream&, Json::Value&, bool) */

uint __thiscall
Json::Reader::parse(Reader *this,istream *param_1,Value *param_2,uint param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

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
  std::getline<char,std::char_traits<char>,std::allocator<char>>(param_1,(byte *)local_50,0xff);
  uVar2 = parse(this,(string *)local_50,param_2,param_3 & 1,param_4,param_5,param_6,param_7);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119978  std::getline<char,std::char_traits<char>,std::allocator<char>>  size=320

/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,byte *param_2,byte param_3)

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
    if ((*param_2 & 1) == 0) {
      param_2[0] = 0;
      param_2[1] = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x10) = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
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
      if (((uVar3 & 0xff) == (uint)param_3) ||
         ((std::string::push_back((char)param_2), (*param_2 & 1) != 0 &&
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


// ==== 00119ab8  Json::Reader::readValue  size=1260

/* Json::Reader::readValue() */

uint __thiscall
Json::Reader::readValue
          (Reader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Reader RVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  Value *this_00;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  Reader *pRVar8;
  Reader *pRVar9;
  int local_108 [2];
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
  skipCommentTokens(this,local_108);
  if (this[0xbc] != (Reader)0x0) {
    pRVar9 = this + 0xa0;
    RVar1 = *pRVar9;
    if (((byte)RVar1 & 1) == 0) {
      if ((byte)RVar1 >> 1 != 0) {
LAB_00119b00:
        if (((byte)RVar1 & 1) == 0) {
          pRVar8 = this + 0xa1;
          uVar5 = (ulong)((byte)RVar1 >> 1);
        }
        else {
          pRVar8 = *(Reader **)(this + 0xb0);
          uVar5 = *(ulong *)(this + 0xa8);
        }
        do {
          uVar6 = uVar5;
          if (uVar6 == 0) goto LAB_00119b68;
        } while (((byte)pRVar8[uVar6 - 1] < 0x10) &&
                (uVar5 = uVar6 - 1, (1 << (ulong)((byte)pRVar8[uVar6 - 1] & 0x1f) & 0x2400U) != 0));
        if (uVar6 - 1 == 0xffffffffffffffff) {
LAB_00119b68:
          if (((byte)RVar1 & 1) == 0) {
            *(undefined2 *)pRVar9 = 0;
          }
          else {
            **(undefined1 **)(this + 0xb0) = 0;
            *(undefined8 *)(this + 0xa8) = 0;
          }
        }
        else {
          std::string::erase((ulong)pRVar9,uVar6);
        }
        param_2 = 0;
        uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
        Value::setComment(*(Value **)
                           (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                           (uVar5 & 0x1ff) * 8),(byte *)pRVar9,0);
        std::string::assign((char *)pRVar9);
      }
    }
    else if (*(long *)(this + 0xa8) != 0) goto LAB_00119b00;
  }
  switch(local_108[0]) {
  case 1:
    uVar4 = readObject(this,(long)local_108,param_2,param_3,param_4,param_5,param_6,param_7);
    break;
  default:
switchD_00119be4_caseD_2:
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    std::string::string<decltype(nullptr)>
              (local_f0,"Syntax error: value, object or array expected.");
    addError(this,local_f0,(undefined8 *)local_108,0);
    if (((byte)local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    uVar4 = 0;
    goto LAB_00119f78;
  case 3:
    uVar4 = readArray(this,(long)local_108);
    break;
  case 5:
    bVar3 = decodeString(this,(undefined8 *)local_108);
    goto LAB_00119e8c;
  case 6:
    bVar3 = decodeNumber(this,(undefined8 *)local_108);
LAB_00119e8c:
    uVar4 = (uint)bVar3;
    goto LAB_00119f40;
  case 7:
    uVar4 = 1;
    Value::Value(aVStack_60,1);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_60);
    Value::~Value(aVStack_60);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
    goto LAB_00119f2c;
  case 8:
    Value::Value(aVStack_88,0);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_88);
    this_00 = aVStack_88;
    goto LAB_00119ca8;
  case 9:
    Value::Value(aVStack_b0,0);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_b0);
    this_00 = aVStack_b0;
LAB_00119ca8:
    Value::~Value(this_00);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),local_100 - *(long *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
LAB_00119db0:
    Value::setOffsetLimit
              (*(Value **)(lVar7 + (uVar5 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
    uVar4 = 1;
    goto LAB_00119f40;
  case 10:
    if (this[0xba] == (Reader)0x0) goto switchD_00119be4_caseD_2;
    *(long *)(this + 0x88) = *(long *)(this + 0x88) + -1;
    Value::Value(aVStack_d8,0);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                      (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_d8);
    Value::~Value(aVStack_d8);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                (uVar5 & 0x1ff) * 8),*(long *)(this + 0x88) + ~*(ulong *)(this + 0x78));
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
    local_f8 = *(long *)(this + 0x88);
    goto LAB_00119db0;
  }
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  lVar7 = *(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8));
  local_f8 = *(long *)(this + 0x88);
LAB_00119f2c:
  Value::setOffsetLimit(*(Value **)(lVar7 + (uVar5 & 0x1ff) * 8),local_f8 - *(long *)(this + 0x78));
LAB_00119f40:
  if (this[0xbc] != (Reader)0x0) {
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(this + 0x88);
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    *(undefined8 *)(this + 0x98) =
         *(undefined8 *)
          (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) + (uVar5 & 0x1ff) * 8);
  }
LAB_00119f78:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119fa4  Json::Reader::skipCommentTokens  size=84

/* Json::Reader::skipCommentTokens(Json::Reader::Token&) */

void __thiscall Json::Reader::skipCommentTokens(Reader *this,int *param_1)

{
  if (this[0xb8] != (Reader)0x0) {
    do {
      readToken(this,param_1);
    } while (*param_1 == 0xc);
    return;
  }
  readToken(this,param_1);
  return;
}


// ==== 00119ff8  Json::Reader::addError  size=148

/* Json::Reader::addError(std::string const&, Json::Reader::Token&, char const*) */

undefined8 __thiscall
Json::Reader::addError(Reader *this,string *param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong local_58 [2];
  void *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58[1] = 0;
  local_48 = (void *)0x0;
  local_60 = param_2[2];
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_58[0] = 0;
  std::string::operator=((string *)local_58,param_1);
  local_40 = param_3;
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x30)
             ,&local_70);
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a08c  Json::Reader::currentValue  size=40

/* Json::Reader::currentValue() */

undefined8 __thiscall Json::Reader::currentValue(Reader *this)

{
  ulong uVar1;
  
  uVar1 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  return *(undefined8 *)
          (*(long *)(*(long *)(this + 8) + (uVar1 >> 6 & 0x3fffffffffffff8)) + (uVar1 & 0x1ff) * 8);
}


// ==== 0011a0b4  Json::Reader::readObject  size=920

/* Json::Reader::readObject(Json::Reader::Token&) */

undefined4 __thiscall
Json::Reader::readObject
          (Reader *this,long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  Value *pVVar4;
  ulong uVar5;
  undefined4 uVar6;
  int local_f8 [6];
  Value local_e0 [16];
  undefined1 *local_d0;
  ulong local_c8;
  ulong uStack_c0;
  undefined1 *local_b8;
  double local_b0 [2];
  undefined1 *local_a0;
  Value aVStack_88 [40];
  ulong local_60;
  ulong uStack_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0;
  local_50 = (undefined1 *)0x0;
  local_60 = 0;
  Value::Value(aVStack_88,7);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
                    (uVar5 & 0x1ff) * 8),(undefined8 *)aVStack_88);
  Value::~Value(aVStack_88);
  uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8)) +
              (uVar5 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  do {
    do {
      readToken(this,local_f8);
      iVar2 = local_f8[0];
    } while (local_f8[0] == 0xc);
    if (local_f8[0] == 2) {
      uVar5 = local_60 >> 1 & 0x7f;
      if ((local_60 & 1) != 0) {
        uVar5 = uStack_58;
      }
      if (uVar5 != 0) {
        std::string::assign((char *)&local_60);
LAB_0011a330:
        std::string::string<decltype(nullptr)>
                  ((string *)local_b0,"Missing \'}\' or object member name");
        addError(this,(string *)local_b0,(undefined8 *)local_f8,0);
        recoverFromError(this,2);
        local_b8 = local_a0;
joined_r0x0011a364:
        if (((byte)local_b0[0]._0_1_ & 1) != 0) {
LAB_0011a3ec:
          operator_delete(local_b8);
        }
LAB_0011a3f0:
        uVar6 = 0;
        goto LAB_0011a3f4;
      }
      break;
    }
    std::string::assign((char *)&local_60);
    if (iVar2 == 6) {
      if (this[0xbb] == (Reader)0x0) goto LAB_0011a330;
      Value::Value((Value *)local_b0,0);
      pVVar4 = (Value *)local_b0;
      uVar5 = decodeNumber(this,(undefined8 *)local_f8,pVVar4);
      if ((uVar5 & 1) != 0) {
        Value::asString((string *)&local_c8,local_b0,extraout_x1,pVVar4,param_3,param_4,param_5,
                        param_6,param_7);
        if ((local_60 & 1) != 0) {
          *local_50 = 0;
          uStack_58 = 0;
          if ((local_60 & 1) != 0) {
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
    pVVar4 = (Value *)&local_60;
    uVar5 = decodeString(this,(undefined8 *)local_f8,(char *)pVVar4);
    if ((uVar5 & 1) == 0) {
LAB_0011a2f8:
      recoverFromError(this,2);
      goto LAB_0011a3f0;
    }
LAB_0011a23c:
    readToken(this,(undefined4 *)local_b0);
    if (local_b0[0]._0_4_ != 0xb) {
      std::string::string<decltype(nullptr)>
                ((string *)&local_c8,"Missing \':\' after object member name");
      addError(this,(string *)&local_c8,local_b0,0);
      recoverFromError(this,2);
      if ((local_c8 & 1) == 0) goto LAB_0011a3f0;
      goto LAB_0011a3ec;
    }
    uVar5 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    local_c8 = Value::operator[](*(Value **)
                                  (*(long *)(*(long *)(this + 8) + (uVar5 >> 6 & 0x3fffffffffffff8))
                                  + (uVar5 & 0x1ff) * 8),(byte *)&local_60);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_c8);
    uVar3 = readValue(this,extraout_x1_00,pVVar4,param_3,param_4,param_5,param_6,param_7);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
    if ((uVar3 & 1) == 0) goto LAB_0011a2f8;
    readToken(this,(undefined4 *)&local_c8);
    if ((0xc < (uint)local_c8) || ((1 << (ulong)((uint)local_c8 & 0x1f) & 0x1404U) == 0)) {
      std::string::string<decltype(nullptr)>
                ((string *)local_e0,"Missing \',\' or \'}\' in object declaration");
      addError(this,(string *)local_e0,&local_c8,0);
      recoverFromError(this,2);
      local_b8 = local_d0;
      local_b0[0]._0_1_ = local_e0[0];
      goto joined_r0x0011a364;
    }
    while ((uint)local_c8 == 0xc) {
      readToken(this,(undefined4 *)&local_c8);
    }
  } while ((uint)local_c8 != 2);
  uVar6 = 1;
LAB_0011a3f4:
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a44c  Json::Reader::readArray  size=516

/* Json::Reader::readArray(Json::Reader::Token&) */

void __thiscall Json::Reader::readArray(Reader *this,long param_1)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar6;
  byte bVar7;
  int iVar8;
  string local_90 [16];
  void *local_80;
  undefined8 local_78 [3];
  Value aVStack_60 [40];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  Value::Value(aVStack_60,6);
  uVar6 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::operator=(*(Value **)
                    (*(long *)(*(long *)(this + 8) + (uVar6 >> 6 & 0x3fffffffffffff8)) +
                    (uVar6 & 0x1ff) * 8),(undefined8 *)aVStack_60);
  Value::~Value(aVStack_60);
  uVar6 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
  Value::setOffsetStart
            (*(Value **)
              (*(long *)(*(long *)(this + 8) + (uVar6 >> 6 & 0x3fffffffffffff8)) +
              (uVar6 & 0x1ff) * 8),*(long *)(param_1 + 8) - *(long *)(this + 0x78));
  pbVar1 = *(byte **)(this + 0x88);
  pbVar3 = pbVar1;
  while (pbVar1 != *(byte **)(this + 0x80)) {
    bVar7 = *pbVar1;
    if ((0x20 < bVar7) || ((1L << ((ulong)bVar7 & 0x3f) & 0x100002600U) == 0)) goto LAB_0011a530;
    pbVar1 = pbVar1 + 1;
    *(byte **)(this + 0x88) = pbVar1;
    pbVar3 = *(byte **)(this + 0x80);
  }
  bVar7 = *pbVar3;
LAB_0011a530:
  if (bVar7 == 0x5d) {
    readToken(this,(undefined4 *)local_78);
LAB_0011a614:
    uVar5 = 1;
  }
  else {
    iVar8 = 0;
    do {
      uVar6 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
      local_78[0] = Value::operator[](*(Value **)
                                       (*(long *)(*(long *)(this + 8) +
                                                 (uVar6 >> 6 & 0x3fffffffffffff8)) +
                                       (uVar6 & 0x1ff) * 8),iVar8);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,local_78);
      uVar4 = readValue(this,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
                ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
      if ((uVar4 & 1) == 0) {
        recoverFromError(this,4);
        goto LAB_0011a60c;
      }
      iVar8 = iVar8 + 1;
      do {
        readToken(this,(undefined4 *)local_78);
      } while ((int)local_78[0] == 0xc);
      if ((int)local_78[0] == 4) goto LAB_0011a614;
    } while ((int)local_78[0] == 10);
    std::string::string<decltype(nullptr)>(local_90,"Missing \',\' or \']\' in array declaration");
    addError(this,local_90,local_78,0);
    recoverFromError(this,4);
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
LAB_0011a60c:
    uVar5 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0011a650  Json::Reader::decodeNumber  size=300

/* Json::Reader::decodeNumber(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeNumber(Reader *this,undefined8 *param_1)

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
    Value::Value(aVStack_88,(undefined8 *)aVStack_60);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),(undefined8 *)aVStack_88);
    Value::~Value(aVStack_88);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[1] - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[2] - *(long *)(this + 0x78));
  }
  Value::~Value(aVStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011a77c  Json::Reader::decodeString  size=300

/* Json::Reader::decodeString(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeString(Reader *this,undefined8 *param_1)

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
  uVar3 = decodeString(this,param_1,(char *)local_50);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    Value::Value(aVStack_78,(byte *)local_50);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),(undefined8 *)aVStack_78);
    Value::~Value(aVStack_78);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[1] - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[2] - *(long *)(this + 0x78));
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


// ==== 0011a8a8  Json::Reader::readToken  size=680

/* Json::Reader::readToken(Json::Reader::Token&) */

undefined8 __thiscall Json::Reader::readToken(Reader *this,undefined4 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  ulong uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  
  pbVar3 = *(byte **)(this + 0x88);
  while (((pbVar3 != *(byte **)(this + 0x80) && (*pbVar3 < 0x21)) &&
         ((1L << ((ulong)*pbVar3 & 0x3f) & 0x100002600U) != 0))) {
    pbVar3 = pbVar3 + 1;
    *(byte **)(this + 0x88) = pbVar3;
  }
  *(byte **)(param_1 + 2) = pbVar3;
  pbVar3 = *(byte **)(this + 0x88);
  if (pbVar3 == *(byte **)(this + 0x80)) {
LAB_0011aa7c:
    *param_1 = 0;
    goto LAB_0011ab0c;
  }
  *(byte **)(this + 0x88) = pbVar3 + 1;
  bVar4 = *pbVar3;
  if (0x5a < bVar4) {
    if (bVar4 < 0x6e) {
      if (bVar4 == 0x5b) {
        uVar8 = 3;
      }
      else {
        if (bVar4 != 0x5d) {
          if (bVar4 == 0x66) {
            *param_1 = 8;
            lVar9 = *(long *)(this + 0x88);
            if (3 < *(long *)(this + 0x80) - lVar9) {
              lVar10 = 3;
              do {
                if (lVar10 == -1) {
                  lVar9 = lVar9 + 4;
                  goto LAB_0011ab48;
                }
                pcVar1 = (char *)(lVar9 + lVar10);
                pcVar2 = &UNK_0010e6f1 + lVar10;
                lVar10 = lVar10 + -1;
              } while (*pcVar1 == *pcVar2);
            }
          }
          goto switchD_0011a940_caseD_23;
        }
        uVar8 = 4;
      }
    }
    else {
      if (bVar4 < 0x7b) {
        if (bVar4 == 0x6e) {
          *param_1 = 9;
          lVar9 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar9) {
            lVar10 = 2;
            do {
              if (lVar10 == -1) goto LAB_0011ab3c;
              pcVar1 = (char *)(lVar9 + lVar10);
              pcVar2 = &UNK_0010e648 + lVar10;
              lVar10 = lVar10 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        else if (bVar4 == 0x74) {
          *param_1 = 7;
          lVar9 = *(long *)(this + 0x88);
          if (2 < *(long *)(this + 0x80) - lVar9) {
            lVar10 = 2;
            do {
              if (lVar10 == -1) goto LAB_0011ab3c;
              pcVar1 = (char *)(lVar9 + lVar10);
              pcVar2 = &UNK_0010d6c6 + lVar10;
              lVar10 = lVar10 + -1;
            } while (*pcVar1 == *pcVar2);
          }
        }
        goto switchD_0011a940_caseD_23;
      }
      if (bVar4 == 0x7d) {
        uVar8 = 2;
      }
      else {
        if (bVar4 != 0x7b) goto switchD_0011a940_caseD_23;
        uVar8 = 1;
      }
    }
    goto LAB_0011ab08;
  }
  switch(bVar4) {
  case 0x22:
    *param_1 = 5;
    bVar6 = readString(this);
    if (bVar6) goto LAB_0011ab0c;
    break;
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
    uVar8 = 10;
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
    *param_1 = 6;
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
    *param_1 = 0xc;
    uVar7 = readComment(this);
    if ((uVar7 & 1) != 0) goto LAB_0011ab0c;
    break;
  case 0x3a:
    uVar8 = 0xb;
    goto LAB_0011ab08;
  default:
    if (bVar4 == 0) goto LAB_0011aa7c;
  }
switchD_0011a940_caseD_23:
  uVar8 = 0xd;
LAB_0011ab08:
  *param_1 = uVar8;
LAB_0011ab0c:
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(this + 0x88);
  return 1;
LAB_0011ab3c:
  lVar9 = lVar9 + 3;
LAB_0011ab48:
  *(long *)(this + 0x88) = lVar9;
  goto LAB_0011ab0c;
}


// ==== 0011ab50  Json::Reader::expectToken  size=176

/* Json::Reader::expectToken(Json::Reader::TokenType, Json::Reader::Token&, char const*) */

void __thiscall Json::Reader::expectToken(Reader *this,int param_1,int *param_2,char *param_3)

{
  long lVar1;
  undefined8 uVar2;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  readToken(this,param_2);
  if (*param_2 == param_1) {
    uVar2 = 1;
  }
  else {
    std::string::string<decltype(nullptr)>(local_60,param_3);
    addError(this,local_60,(undefined8 *)param_2,0);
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


// ==== 0011ac00  Json::Reader::skipSpaces  size=68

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


// ==== 0011ac44  Json::Reader::getNextChar  size=36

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


// ==== 0011ac68  Json::Reader::readString  size=100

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


// ==== 0011accc  Json::Reader::readComment  size=296

/* Json::Reader::readComment() */

undefined8 __thiscall Json::Reader::readComment(Reader *this)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  
  pcVar5 = *(char **)(this + 0x88);
  if (pcVar5 == *(char **)(this + 0x80)) {
LAB_0011adc8:
    uVar4 = 0;
  }
  else {
    *(char **)(this + 0x88) = pcVar5 + 1;
    cVar1 = *pcVar5;
    if (cVar1 == '*') {
      bVar3 = readCStyleComment(this);
      if (!bVar3) goto LAB_0011adc8;
    }
    else {
      if (cVar1 != '/') goto LAB_0011adc8;
      pcVar8 = *(char **)(this + 0x80) + ~(ulong)pcVar5;
      pcVar7 = pcVar5 + 1;
      while (pcVar8 != (char *)0x0) {
        *(char **)(this + 0x88) = pcVar7 + 1;
        cVar2 = *pcVar7;
        if ((cVar2 == '\r') || (pcVar8 = pcVar8 + -1, pcVar7 = pcVar7 + 1, cVar2 == '\n')) break;
      }
    }
    if (this[0xbc] != (Reader)0x0) {
      pcVar8 = *(char **)(this + 0x90);
      pcVar5 = pcVar5 + -1;
      if (pcVar8 == (char *)0x0) {
LAB_0011add0:
        iVar6 = 0;
      }
      else {
        if (pcVar8 < pcVar5) {
          do {
            if ((*pcVar8 == '\n') || (*pcVar8 == '\r')) goto LAB_0011add0;
            pcVar8 = pcVar8 + 1;
          } while (pcVar5 != pcVar8);
        }
        if ((cVar1 == '*') && (pcVar8 = pcVar5, pcVar5 < *(char **)(this + 0x88))) {
          do {
            iVar6 = 0;
            if ((*pcVar8 == '\n') || (*pcVar8 == '\r')) goto LAB_0011add4;
            pcVar8 = pcVar8 + 1;
          } while (*(char **)(this + 0x88) != pcVar8);
        }
        iVar6 = 1;
      }
LAB_0011add4:
      addComment(this,pcVar5,*(undefined1 **)(this + 0x88),iVar6);
    }
    uVar4 = 1;
  }
  return uVar4;
}


// ==== 0011adf4  Json::Reader::readNumber  size=84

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


// ==== 0011ae48  Json::Reader::match  size=80

/* Json::Reader::match(char const*, int) */

undefined8 __thiscall Json::Reader::match(Reader *this,long param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(this + 0x88);
  if ((long)param_2 <= *(long *)(this + 0x80) - lVar3) {
    lVar4 = (long)param_2;
    do {
      if (lVar4 == 0) {
        *(long *)(this + 0x88) = lVar3 + param_2;
        return 1;
      }
      pcVar1 = (char *)(lVar3 + -1 + lVar4);
      pcVar2 = (char *)(param_1 + -1 + lVar4);
      lVar4 = lVar4 + -1;
    } while (*pcVar1 == *pcVar2);
  }
  return 0;
}


// ==== 0011ae98  Json::Reader::readCStyleComment  size=92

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


// ==== 0011aef4  Json::Reader::readCppStyleComment  size=56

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


// ==== 0011af2c  Json::Reader::addComment  size=392

/* Json::Reader::addComment(char const*, char const*, Json::CommentPlacement) */

void __thiscall
Json::Reader::addComment(Reader *this,undefined1 *param_1,undefined1 *param_2,int param_3)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  Value *pVVar5;
  ulong uVar6;
  ulong uVar7;
  ulong local_60;
  ulong local_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_3 == 1) {
    pVVar5 = *(Value **)(this + 0x98);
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
    Value::setComment(pVVar5,(byte *)&local_60,1);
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


// ==== 0011b0b4  Json::Reader::decodeString  size=892

/* Json::Reader::decodeString(Json::Reader::Token&, std::string&) */

void __thiscall Json::Reader::decodeString(Reader *this,undefined8 *param_1,char *param_2)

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
  pcVar9 = (char *)(param_1[1] + 1);
  pcVar10 = (char *)(param_1[2] + -1);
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
        uVar7 = decodeUnicodeCodePoint(this,param_1,(long *)&local_78,(long)pcVar10,&local_7c);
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
        std::string::append(param_2,(ulong)puVar3);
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


// ==== 0011b430  Json::Reader::recoverFromError  size=96

/* Json::Reader::recoverFromError(Json::Reader::TokenType) */

undefined8 __thiscall Json::Reader::recoverFromError(Reader *this,int param_1)

{
  undefined8 uVar1;
  int local_48 [6];
  
  uVar1 = *(undefined8 *)(this + 0x58);
  do {
    readToken(this,local_48);
    if (local_48[0] == param_1) break;
  } while (local_48[0] != 0);
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::resize
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x30)
             ,(long)(int)uVar1);
  return 0;
}


// ==== 0011b490  Json::Reader::decodeNumber  size=812

/* Json::Reader::decodeNumber(Json::Reader::Token&, Json::Value&) */

ulong __thiscall Json::Reader::decodeNumber(Reader *this,undefined8 *param_1,Value *param_2)

{
  byte *pbVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  Value *this_00;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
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
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pbVar11 = (byte *)param_1[1];
  pbVar1 = (byte *)param_1[2];
  if (pbVar11 != pbVar1) {
    lVar8 = 0;
    bVar3 = false;
    do {
      if (bVar3) {
LAB_0011b508:
        bVar3 = true;
      }
      else {
        uVar4 = pbVar11[lVar8] - 0x2b;
        if (uVar4 < 0x3b) {
          if ((1L << ((ulong)uVar4 & 0x3f) & 0x400000004000009U) != 0) goto LAB_0011b508;
          if ((ulong)uVar4 != 2) goto LAB_0011b530;
          bVar3 = lVar8 != 0;
        }
        else {
LAB_0011b530:
          bVar3 = false;
        }
      }
      lVar8 = lVar8 + 1;
    } while ((long)pbVar1 - (long)pbVar11 != lVar8);
    if (bVar3) {
LAB_0011b53c:
      uVar4 = decodeDouble(this,param_1,param_2);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return (ulong)(uVar4 & 1);
      }
      goto LAB_0011b7b0;
    }
  }
  uVar9 = *(ulong *)PTR_maxLargestUInt_00128940;
  pbVar5 = pbVar11;
  if (*pbVar11 == 0x2d) {
    uVar9 = -*(long *)PTR_minLargestInt_00128938;
    pbVar5 = pbVar11 + 1;
  }
  if (pbVar5 < pbVar1) {
    uVar7 = 0;
LAB_0011b5bc:
    pbVar10 = pbVar5 + 1;
    uVar4 = *pbVar5 - 0x30;
    if (9 < uVar4) {
      uVar9 = (long)pbVar1 - (long)pbVar11;
      local_a0 = 0;
      local_98 = (byte *)0x0;
      local_a8 = 0;
      if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar9 < 0x17) {
        local_a8 = (ulong)(byte)((int)uVar9 << 1);
        pbVar5 = (byte *)((ulong)&local_a8 | 1);
      }
      else {
        uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
        pbVar5 = (byte *)operator_new(uVar7);
        local_a8 = uVar7 | 1;
        local_98 = pbVar5;
        local_a0 = uVar9;
      }
      for (; pbVar11 != pbVar1; pbVar11 = pbVar11 + 1) {
        *pbVar5 = *pbVar11;
        pbVar5 = pbVar5 + 1;
      }
      *pbVar5 = 0;
      puVar6 = (ulong *)std::string::insert((ulong)&local_a8,(char *)0x0);
      uStack_88 = puVar6[1];
      local_90 = *puVar6;
      local_80 = (void *)puVar6[2];
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6 = (ulong *)std::string::append((char *)&local_90);
      uStack_68 = puVar6[1];
      local_70 = *puVar6;
      local_60 = (void *)puVar6[2];
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      addError(this,(string *)&local_70,param_1,0);
      if ((local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      if ((local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if ((local_a8 & 1) != 0) {
        operator_delete(local_98);
      }
      uVar9 = 0;
      goto LAB_0011b784;
    }
    if ((uVar7 < uVar9 / 10) ||
       (((pbVar1 + -1 == pbVar5 && (uVar7 <= uVar9 / 10)) && ((ulong)uVar4 <= uVar9 % 10))))
    goto LAB_0011b5ec;
    goto LAB_0011b53c;
  }
  uVar7 = 0;
LAB_0011b604:
  if (*pbVar11 == 0x2d) {
    Value::Value(aVStack_d0,-uVar7);
    Value::operator=(param_2,(undefined8 *)aVStack_d0);
    this_00 = aVStack_d0;
  }
  else if ((ulong)(long)*(int *)PTR_maxInt_00128948 < uVar7) {
    Value::Value(aVStack_120,uVar7);
    Value::operator=(param_2,(undefined8 *)aVStack_120);
  }
  else {
    Value::Value(aVStack_f8,uVar7);
    Value::operator=(param_2,(undefined8 *)aVStack_f8);
    this_00 = aVStack_f8;
  }
  Value::~Value(this_00);
  uVar9 = 1;
LAB_0011b784:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar9;
  }
LAB_0011b7b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0011b5ec:
  uVar7 = (ulong)uVar4 + uVar7 * 10;
  pbVar5 = pbVar10;
  if (pbVar1 <= pbVar10) goto LAB_0011b604;
  goto LAB_0011b5bc;
}


// ==== 0011b7bc  Json::Reader::addErrorAndRecover  size=56

/* Json::Reader::addErrorAndRecover(std::string const&, Json::Reader::Token&,
   Json::Reader::TokenType) */

undefined8 __thiscall
Json::Reader::addErrorAndRecover(Reader *this,string *param_1,undefined8 *param_2,int param_3)

{
  addError(this,param_1,param_2,0);
  recoverFromError(this,param_3);
  return 0;
}


// ==== 0011b7f4  Json::Reader::decodeDouble  size=720

/* Json::Reader::decodeDouble(Json::Reader::Token&, Json::Value&) */

void __thiscall Json::Reader::decodeDouble(Reader *this,undefined8 *param_1,Value *param_2)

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
  undefined8 local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_88 = 0;
  pcVar8 = (char *)param_1[1];
  pcVar1 = (char *)param_1[2];
  uVar9 = (long)pcVar1 - (long)pcVar8;
  iVar3 = (int)uVar9;
  if (iVar3 < 0) {
    std::string::string<decltype(nullptr)>((string *)&local_80,"Unable to parse token length");
    addError(this,(string *)&local_80,param_1,0);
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
      Value::Value(local_88,aVStack_e0);
      Value::operator=(param_2,(undefined8 *)aVStack_e0);
      Value::~Value(aVStack_e0);
      uVar4 = 1;
      goto LAB_0011ba84;
    }
    pcVar8 = (char *)param_1[1];
    pcVar1 = (char *)param_1[2];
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
    addError(this,(string *)&local_80,param_1,0);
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


// ==== 0011bac4  Json::Reader::decodeDouble  size=300

/* Json::Reader::decodeDouble(Json::Reader::Token&) */

bool __thiscall Json::Reader::decodeDouble(Reader *this,undefined8 *param_1)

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
    Value::Value(aVStack_88,(undefined8 *)aVStack_60);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::operator=(*(Value **)
                      (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                      (uVar3 & 0x1ff) * 8),(undefined8 *)aVStack_88);
    Value::~Value(aVStack_88);
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetStart
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[1] - *(long *)(this + 0x78));
    uVar3 = (*(long *)(this + 0x28) + *(long *)(this + 0x20)) - 1;
    Value::setOffsetLimit
              (*(Value **)
                (*(long *)(*(long *)(this + 8) + (uVar3 >> 6 & 0x3fffffffffffff8)) +
                (uVar3 & 0x1ff) * 8),param_1[2] - *(long *)(this + 0x78));
  }
  Value::~Value(aVStack_60);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011bbf0  Json::Reader::decodeUnicodeCodePoint  size=308

/* Json::Reader::decodeUnicodeCodePoint(Json::Reader::Token&, char const*&, char const*, unsigned
   int&) */

void __thiscall
Json::Reader::decodeUnicodeCodePoint
          (Reader *this,undefined8 *param_1,long *param_2,long param_3,uint *param_4)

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
  uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,(int *)param_4);
  if ((uVar2 & 1) != 0) {
    if (*param_4 >> 10 != 0x36) {
LAB_0011bcb8:
      uVar3 = 1;
      goto LAB_0011bcf8;
    }
    pcVar4 = (char *)*param_2;
    if (param_3 - (long)pcVar4 < 6) {
      pcVar4 = "additional six characters expected to parse unicode surrogate pair.";
    }
    else {
      *param_2 = (long)(pcVar4 + 1);
      if ((*pcVar4 == '\\') && (*param_2 = (long)(pcVar4 + 2), pcVar4[1] == 'u')) {
        uVar2 = decodeUnicodeEscapeSequence(this,param_1,param_2,param_3,(int *)&local_64);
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


// ==== 0011bd24  Json::Reader::decodeUnicodeEscapeSequence  size=352

/* Json::Reader::decodeUnicodeEscapeSequence(Json::Reader::Token&, char const*&, char const*,
   unsigned int&) */

undefined8 __thiscall
Json::Reader::decodeUnicodeEscapeSequence
          (Reader *this,undefined8 *param_1,long *param_2,long param_3,int *param_4)

{
  int iVar1;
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
  if (param_3 - *param_2 < 4) {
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
      *param_2 = (long)(pbVar6 + 1);
      bVar2 = *pbVar6;
      iVar1 = *param_4;
      *param_4 = iVar1 * 0x10;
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
      *param_4 = iVar1 * 0x10 + (uint)bVar2 + iVar7;
    } while (iVar5 != 0);
    uVar4 = 1;
LAB_0011be5c:
    if (*(long *)(lVar3 + 0x28) != local_38) goto LAB_0011be80;
  }
  return uVar4;
}


// ==== 0011be84  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back  size=212

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::push_back(Json::Reader::ErrorInfo const&) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::push_back
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          undefined8 *param_1)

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
  uVar7 = param_1[1];
  uVar6 = *param_1;
  puVar5[2] = param_1[2];
  puVar5[1] = uVar7;
  *puVar5 = uVar6;
  std::string::string((string *)(puVar5 + 3),(string *)(param_1 + 3));
  puVar5[6] = param_1[6];
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 0011bf58  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::resize  size=196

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
    __erase_to_end((long)this,local_38,lStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c01c  Json::Reader::getLocationLineAndColumn  size=136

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


// ==== 0011c0a4  Json::Reader::getLocationLineAndColumn  size=104

/* Json::Reader::getLocationLineAndColumn(char const*) const */

void Json::Reader::getLocationLineAndColumn(string *param_1_00,Reader *param_2,char *param_3)

{
  long lVar1;
  int local_64;
  int iStack_60;
  char acStack_5c [52];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  getLocationLineAndColumn(param_2,param_3,&iStack_60,&local_64);
  snprintf(acStack_5c);
  std::string::string<decltype(nullptr)>(param_1_00,acStack_5c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c10c  snprintf  size=156

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(char *param_1,...)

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


// ==== 0011c1a8  Json::Reader::getFormatedErrorMessages  size=4

/* Json::Reader::getFormatedErrorMessages() const */

void Json::Reader::getFormatedErrorMessages(void)

{
  (*(code *)PTR_getFormattedErrorMessages_00128ec8)();
  return;
}


// ==== 0011c1ac  Json::Reader::getFormattedErrorMessages  size=812

/* Json::Reader::getFormattedErrorMessages() const */

void Json::Reader::getFormattedErrorMessages(char *param_1,Reader *param_2)

{
  long lVar1;
  void *pvVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long *plVar9;
  string local_b8 [16];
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
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  uVar5 = *(ulong *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar6 = *(long *)(param_2 + 0x40);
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
      lVar4 = *(long *)(lVar4 + ((uVar5 + *(long *)(param_2 + 0x58)) / 0x49) * 8) +
              ((uVar5 + *(long *)(param_2 + 0x58)) % 0x49) * 0x38;
    }
    if (lVar8 == lVar4) break;
    getLocationLineAndColumn(local_b8,param_2,*(char **)(lVar8 + 8));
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
    std::string::append(param_1,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (((byte)local_b8[0] & 1) != 0) {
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
    std::string::append(param_1,(ulong)pvVar2);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if (*(char **)(lVar8 + 0x30) != (char *)0x0) {
      getLocationLineAndColumn(local_b8,param_2,*(char **)(lVar8 + 0x30));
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
      std::string::append(param_1,(ulong)pvVar2);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if (((byte)local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
    }
    lVar8 = lVar8 + 0x38;
    if (lVar8 - *plVar9 == 0xff8) {
      plVar9 = plVar9 + 1;
      lVar8 = *plVar9;
    }
    uVar5 = *(ulong *)(param_2 + 0x50);
    lVar4 = *(long *)(param_2 + 0x38);
    lVar6 = *(long *)(param_2 + 0x40);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011c4d8  Json::Reader::getStructuredErrors  size=408

/* Json::Reader::getStructuredErrors() const */

void Json::Reader::getStructuredErrors
               (vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>
                *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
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
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar4 = *(ulong *)(param_2 + 0x50);
  lVar3 = *(long *)(param_2 + 0x38);
  lVar5 = *(long *)(param_2 + 0x40);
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
      uVar4 = uVar4 + *(long *)(param_2 + 0x58);
      lVar3 = *(long *)(lVar3 + (uVar4 / 0x49) * 8) + (uVar4 % 0x49) * 0x38;
    }
    if (lVar7 == lVar3) break;
    local_80[0] = 0;
    local_80[1] = 0;
    local_70 = (void *)0x0;
    local_90 = *(long *)(lVar7 + 8) - *(long *)(param_2 + 0x78);
    lStack_88 = *(long *)(lVar7 + 0x10) - *(long *)(param_2 + 0x78);
    std::string::operator=((string *)local_80,(string *)(lVar7 + 0x18));
    plVar1 = *(long **)(param_1 + 8);
    if (plVar1 == *(long **)(param_1 + 0x10)) {
      std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::
      __push_back_slow_path<Json::Reader::StructuredError_const&>(param_1,&local_90);
    }
    else {
      plVar1[1] = lStack_88;
      *plVar1 = local_90;
      std::string::string((string *)(plVar1 + 2),(string *)local_80);
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x28;
    }
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    lVar7 = lVar7 + 0x38;
    if (lVar7 - *plVar6 == 0xff8) {
      plVar6 = plVar6 + 1;
      lVar7 = *plVar6;
    }
    uVar4 = *(ulong *)(param_2 + 0x50);
    lVar3 = *(long *)(param_2 + 0x38);
    lVar5 = *(long *)(param_2 + 0x40);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c670  Json::Reader::pushError  size=244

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
               (this + 0x30),(undefined8 *)local_80);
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


// ==== 0011c764  Json::Reader::pushError  size=288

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
               (this + 0x30),(undefined8 *)local_90);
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


// ==== 0011c884  Json::Reader::good  size=16

/* Json::Reader::good() const */

bool __thiscall Json::Reader::good(Reader *this)

{
  return *(long *)(this + 0x58) == 0;
}


// ==== 0011c894  Json::operator>>  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::TEMPNAMEPLACEHOLDERVALUE(std::istream&, Json::Value&) */

istream * Json::operator>>(istream *param_1,Value *param_2,undefined8 param_3,undefined8 param_4,
                          undefined8 param_5,undefined8 param_6,undefined8 param_7,
                          undefined8 param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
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
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  memset(aRStack_f8,0,0xb8);
  local_40 = 1;
  local_3c = 0;
  uVar3 = Reader::parse(aRStack_f8,param_1,param_2,1,param_5,param_6,param_7,param_8);
  if ((uVar3 & 1) == 0) {
    __stream = *(FILE **)PTR_stderr_00128950;
    Reader::getFormattedErrorMessages((char *)local_110,aRStack_f8);
    uVar1 = (ulong)local_110 | 1;
    if (((byte)local_110[0] & 1) != 0) {
      uVar1 = local_100;
    }
    fprintf(__stream,"Error from reader: %s",uVar1);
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
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011c9c0  std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back  size=96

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


// ==== 0011ca20  std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back  size=124

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::push_back(Json::Value*&&) */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::push_back
          (deque<Json::Value*,std::allocator<Json::Value*>> *this,undefined8 *param_1)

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
  *(undefined8 *)(*(long *)(lVar2 + (uVar3 >> 6 & 0x3fffffffffffff8)) + (uVar3 & 0x1ff) * 8) =
       *param_1;
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return;
}


// ==== 0011ca9c  std::deque<Json::Value*,std::allocator<Json::Value*>>::__add_back_capacity  size=428

/* std::deque<Json::Value*, std::allocator<Json::Value*> >::__add_back_capacity() */

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::__add_back_capacity
          (deque<Json::Value*,std::allocator<Json::Value*>> *this)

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
      __split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *)&local_60,&local_68
                );
      puVar4 = *(undefined8 **)(this + 8);
      puVar8 = *(undefined8 **)(this + 0x10);
      if (puVar8 != puVar4) {
        do {
          puVar8 = puVar8 + -1;
          __split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front
                    ((__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *)&local_60,
                     puVar8);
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
      goto LAB_0011caec;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = operator_new(0x1000);
      __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
      goto LAB_0011caec;
    }
    local_60 = operator_new(0x1000);
    __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front
              ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x200;
    local_60 = (void *)**(undefined8 **)(this + 8);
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


// ==== 0011cc48  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_back(Json::Value**
   const&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,undefined8 *param_1)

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


// ==== 0011cd68  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_back(Json::Value**&&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,undefined8 *param_1)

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


// ==== 0011ce88  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front  size=280

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**> >::push_front(Json::Value**&&)
    */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_front
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>> *this,undefined8 *param_1)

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


// ==== 0011cfa0  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back  size=288

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**>&>::push_back(Json::Value**&&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_back
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *this,undefined8 *param_1)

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


// ==== 0011d0c0  std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front  size=280

/* std::__split_buffer<Json::Value**, std::allocator<Json::Value**>&>::push_front(Json::Value**
   const&) */

void __thiscall
std::__split_buffer<Json::Value**,std::allocator<Json::Value**>&>::push_front
          (__split_buffer<Json::Value**,std::allocator<Json::Value**>&> *this,undefined8 *param_1)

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


// ==== 0011d1d8  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity  size=428

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__add_back_capacity() */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this)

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
      pvStack_48 = (void *)0x0;
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_60 = operator_new(uVar3 << 3);
      puStack_58 = (undefined8 *)((long)local_60 + uVar7 * 8);
      pvStack_48 = (void *)((long)local_60 + uVar3 * 8);
      local_50 = puStack_58;
      local_68 = operator_new(0xff8);
      __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back
                ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                  *)&local_60,&local_68);
      puVar4 = *(undefined8 **)(this + 8);
      puVar8 = *(undefined8 **)(this + 0x10);
      if (puVar8 != puVar4) {
        do {
          puVar8 = puVar8 + -1;
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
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
      goto LAB_0011d228;
    }
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      local_60 = operator_new(0xff8);
      __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back
                ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                  *)this,&local_60);
      goto LAB_0011d228;
    }
    local_60 = operator_new(0xff8);
    __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front
              ((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *)
               this,&local_60);
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  else {
    *(ulong *)(this + 0x20) = *(ulong *)(this + 0x20) - 0x49;
    local_60 = (void *)**(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
  }
  __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
            ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_60);
LAB_0011d228:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011d384  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back  size=288

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::push_back(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_back
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *this,
          undefined8 *param_1)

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


// ==== 0011d4a4  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front  size=280

/* std::__split_buffer<Json::Reader::ErrorInfo*, std::allocator<Json::Reader::ErrorInfo*>
   >::push_front(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::push_front
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>> *this,
          undefined8 *param_1)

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


// ==== 0011d5bc  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back  size=288

/* std::__split_buffer<Json::Reader::ErrorInfo*,
   std::allocator<Json::Reader::ErrorInfo*>&>::push_back(Json::Reader::ErrorInfo*&&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_back
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&> *this,
          undefined8 *param_1)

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


// ==== 0011d6dc  std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_front  size=280

/* std::__split_buffer<Json::Reader::ErrorInfo*,
   std::allocator<Json::Reader::ErrorInfo*>&>::push_front(Json::Reader::ErrorInfo* const&) */

void __thiscall
std::__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::push_front
          (__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&> *this,
          undefined8 *param_1)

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


// ==== 0011d7f4  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__append  size=232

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


// ==== 0011d8dc  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__erase_to_end  size=600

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


// ==== 0011db34  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity  size=1012

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::__add_back_capacity(unsigned long) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::__add_back_capacity
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ulong param_1)

{
  size_t __n;
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  void *local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *pdStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  puVar12 = *(undefined8 **)(this + 8);
  uVar7 = *(ulong *)(this + 0x20);
  lVar5 = *(long *)(this + 0x10) - (long)puVar12;
  if (lVar5 == 0) {
    param_1 = param_1 + 1;
  }
  uVar9 = param_1 / 0x49;
  if (param_1 % 0x49 != 0) {
    uVar9 = uVar9 + 1;
  }
  uVar11 = uVar9;
  if (uVar7 / 0x49 <= uVar9) {
    uVar11 = uVar7 / 0x49;
  }
  uVar9 = uVar9 - uVar11;
  if (uVar9 == 0) {
    *(ulong *)(this + 0x20) = uVar7 + uVar11 * -0x49;
    if (uVar11 != 0) {
      local_90 = (undefined8 *)*puVar12;
      *(undefined8 **)(this + 8) = puVar12 + 1;
      __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_90);
      if (uVar11 != 1) {
        lVar5 = -uVar11;
        do {
          lVar5 = lVar5 + 1;
          local_90 = (undefined8 *)**(undefined8 **)(this + 8);
          *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
          __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                    ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_90);
        } while (lVar5 != -1);
      }
    }
  }
  else {
    lVar8 = *(long *)(this + 0x18) - *(long *)this;
    lVar5 = lVar5 >> 3;
    if ((ulong)((lVar8 >> 3) - lVar5) < uVar9) {
      uVar4 = lVar8 >> 2;
      pdStack_70 = this + 0x18;
      uVar7 = lVar5 + uVar9;
      if (lVar5 + uVar9 <= uVar4) {
        uVar7 = uVar4;
      }
      puStack_78 = (undefined8 *)0x0;
      if (uVar7 == 0) {
        local_90 = (undefined8 *)0x0;
      }
      else {
        if (uVar7 >> 0x3d != 0) {
LAB_0011df20:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_90 = (undefined8 *)operator_new(uVar7 << 3);
      }
      puStack_78 = local_90 + uVar7;
      puStack_88 = local_90 + (lVar5 - uVar11);
      local_80 = puStack_88;
      do {
        local_98 = operator_new(0xff8);
        __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
        push_back((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                   *)&local_90,&local_98);
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      if (uVar11 == 0) {
        puVar12 = *(undefined8 **)(this + 8);
      }
      else {
        puVar12 = *(undefined8 **)(this + 8);
        uVar7 = uVar11;
        do {
          puVar2 = local_80;
          puVar10 = puStack_88;
          puVar3 = local_90;
          if (local_80 == puStack_78) {
            if (puStack_88 < local_90 || (long)puStack_88 - (long)local_90 == 0) {
              uVar9 = (long)puStack_78 - (long)local_90 >> 2;
              if ((long)puStack_78 - (long)local_90 == 0) {
                uVar9 = 1;
              }
              if (uVar9 >> 0x3d != 0) goto LAB_0011df20;
              local_90 = (undefined8 *)operator_new(uVar9 << 3);
              puStack_88 = (undefined8 *)((long)local_90 + (uVar9 & 0x7ffffffffffffffc) * 2);
              puStack_78 = local_90 + uVar9;
              local_80 = puStack_88;
              for (; puVar10 != puVar2; puVar10 = puVar10 + 1) {
                *local_80 = *puVar10;
                local_80 = local_80 + 1;
              }
              if (puVar3 != (undefined8 *)0x0) {
                operator_delete(puVar3);
              }
            }
            else {
              lVar8 = (long)puStack_88 - (long)local_90 >> 3;
              lVar5 = lVar8 + 2;
              if (-1 < lVar8 + 1) {
                lVar5 = lVar8 + 1;
              }
              __n = (long)puStack_78 - (long)puStack_88;
              puVar10 = puStack_88 + -(lVar5 >> 1);
              if (__n != 0) {
                memmove(puVar10,puStack_88,__n);
              }
              local_80 = puVar10 + ((long)__n >> 3);
              puStack_88 = puStack_88 + -(lVar5 >> 1);
            }
          }
          uVar7 = uVar7 - 1;
          *local_80 = *puVar12;
          local_80 = local_80 + 1;
          puVar12 = (undefined8 *)(*(long *)(this + 8) + 8);
          *(undefined8 **)(this + 8) = puVar12;
        } while (uVar7 != 0);
      }
      puVar10 = *(undefined8 **)(this + 0x10);
      if (puVar10 != puVar12) {
        do {
          puVar10 = puVar10 + -1;
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>&>
                      *)&local_90,puVar10);
          puVar12 = *(undefined8 **)(this + 8);
        } while (puVar10 != puVar12);
        puVar10 = *(undefined8 **)(this + 0x10);
      }
      puVar3 = *(undefined8 **)this;
      *(undefined8 **)(this + 8) = puStack_88;
      *(undefined8 **)this = local_90;
      uVar6 = *(undefined8 *)(this + 0x18);
      *(undefined8 **)(this + 0x18) = puStack_78;
      *(undefined8 **)(this + 0x10) = local_80;
      *(ulong *)(this + 0x20) = *(long *)(this + 0x20) + uVar11 * -0x49;
      local_80 = puVar10;
      if (puVar12 != puVar10) {
        local_80 = puVar10 + ((ulong)((long)puVar10 + (-8 - (long)puVar12)) >> 3 ^
                             0xffffffffffffffff);
      }
      local_90 = puVar3;
      puStack_88 = puVar12;
      puStack_78 = (undefined8 *)uVar6;
      if (puVar3 != (undefined8 *)0x0) {
        operator_delete(puVar3);
      }
    }
    else {
      if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
        do {
          local_90 = (undefined8 *)operator_new(0xff8);
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
          push_back((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                     *)this,&local_90);
          uVar9 = uVar9 - 1;
          if (uVar9 == 0) goto LAB_0011dce8;
        } while (*(long *)(this + 0x18) != *(long *)(this + 0x10));
      }
      uVar7 = uVar9;
      if (uVar9 == 0) {
LAB_0011dce8:
        lVar5 = *(long *)(this + 0x20);
      }
      else {
        do {
          local_90 = (undefined8 *)operator_new(0xff8);
          __split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>::
          push_front((__split_buffer<Json::Reader::ErrorInfo*,std::allocator<Json::Reader::ErrorInfo*>>
                      *)this,&local_90);
          uVar7 = uVar7 - 1;
          lVar5 = 0x48;
          if (*(long *)(this + 0x10) - *(long *)(this + 8) != 8) {
            lVar5 = 0x49;
          }
          lVar5 = lVar5 + *(long *)(this + 0x20);
          *(long *)(this + 0x20) = lVar5;
        } while (uVar7 != 0);
        uVar11 = uVar9 + uVar11;
      }
      *(ulong *)(this + 0x20) = lVar5 + uVar11 * -0x49;
      for (; uVar11 != 0; uVar11 = uVar11 - 1) {
        local_90 = (undefined8 *)**(undefined8 **)(this + 8);
        *(undefined8 **)(this + 8) = *(undefined8 **)(this + 8) + 1;
        __split_buffer<Json::Value**,std::allocator<Json::Value**>>::push_back
                  ((__split_buffer<Json::Value**,std::allocator<Json::Value**>> *)this,&local_90);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011df28  std::__deque_iterator<Json::Reader::ErrorInfo,Json::Reader::ErrorInfo*,Json::Reader::ErrorInfo&,Json::Reader::ErrorInfo**,long,73l>::operator+=  size=204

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


// ==== 0011dff4  std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::__push_back_slow_path<Json::Reader::StructuredError_const&>  size=356

/* void std::vector<Json::Reader::StructuredError, std::allocator<Json::Reader::StructuredError>
   >::__push_back_slow_path<Json::Reader::StructuredError const&>(Json::Reader::StructuredError
   const&) */

void __thiscall
std::vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>>::
__push_back_slow_path<Json::Reader::StructuredError_const&>
          (vector<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>> *this
          ,undefined8 *param_1)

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
  long local_60;
  long local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x3333333333333333;
  uVar1 = lVar4 + 1;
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
                  *)&local_60,uVar6,lVar4,this + 0x10);
  uVar8 = *param_1;
  local_50[1] = param_1[1];
  *local_50 = uVar8;
  std::string::string((string *)(local_50 + 2),(string *)(param_1 + 2));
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


// ==== 0011e158  std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::__split_buffer  size=116

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<Json::Reader::StructuredError>&) */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
__split_buffer(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
               *this,ulong param_1,long param_2,undefined8 param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_3;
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


// ==== 0011e1cc  std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::~__split_buffer  size=56

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::~__split_buffer() */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
~__split_buffer(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                *this)

{
  __destruct_at_end(this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 0011e204  std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::__destruct_at_end  size=84

/* std::__split_buffer<Json::Reader::StructuredError,
   std::allocator<Json::Reader::StructuredError>&>::__destruct_at_end(Json::Reader::StructuredError*)
    */

void __thiscall
std::__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>::
__destruct_at_end(__split_buffer<Json::Reader::StructuredError,std::allocator<Json::Reader::StructuredError>&>
                  *this,long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x10);
  while (lVar1 = lVar2, lVar1 != param_1) {
    *(long *)(this + 0x10) = lVar1 + -0x28;
    lVar2 = lVar1 + -0x28;
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
      operator_delete(*(void **)(lVar1 + -8));
      lVar2 = *(long *)(this + 0x10);
    }
  }
  return;
}


// ==== 0011e258  Json::ValueIteratorBase::ValueIteratorBase  size=16

/* Json::ValueIteratorBase::ValueIteratorBase() */

void __thiscall Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIteratorBase)0x1;
  return;
}


// ==== 0011e268  Json::ValueIteratorBase::ValueIteratorBase  size=16

/* Json::ValueIteratorBase::ValueIteratorBase(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall
Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  this[8] = (ValueIteratorBase)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 0011e278  Json::ValueIteratorBase::deref  size=12

/* Json::ValueIteratorBase::deref() const */

long __thiscall Json::ValueIteratorBase::deref(ValueIteratorBase *this)

{
  return *(long *)this + 0x30;
}


// ==== 0011e284  Json::ValueIteratorBase::increment  size=4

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


// ==== 0011e288  Json::ValueIteratorBase::decrement  size=56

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


// ==== 0011e2c0  Json::ValueIteratorBase::computeDistance  size=136

/* Json::ValueIteratorBase::computeDistance(Json::ValueIteratorBase const&) const */

int __thiscall Json::ValueIteratorBase::computeDistance(ValueIteratorBase *this,long *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  if ((this[8] == (ValueIteratorBase)0x0) || ((char)param_1[1] == '\0')) {
    if ((long *)*param_1 != *(long **)this) {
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
      } while ((long *)*param_1 != plVar4);
      return iVar1;
    }
  }
  return 0;
}


// ==== 0011e348  Json::ValueIteratorBase::isEqual  size=44

/* Json::ValueIteratorBase::isEqual(Json::ValueIteratorBase const&) const */

bool __thiscall Json::ValueIteratorBase::isEqual(ValueIteratorBase *this,long *param_1)

{
  if (this[8] != (ValueIteratorBase)0x0) {
    return (char)param_1[1] != '\0';
  }
  return *(long *)this == *param_1;
}


// ==== 0011e374  Json::ValueIteratorBase::copy  size=20

/* Json::ValueIteratorBase::copy(Json::ValueIteratorBase const&) */

void __thiscall Json::ValueIteratorBase::copy(ValueIteratorBase *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  this[8] = *(ValueIteratorBase *)(param_1 + 1);
  return;
}


// ==== 0011e388  Json::ValueIteratorBase::key  size=196

/* Json::ValueIteratorBase::key() const */

void Json::ValueIteratorBase::key(Value *param_1,long *param_2)

{
  long lVar1;
  ushort uVar2;
  char *local_48;
  uint local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Value::CZString::CZString((CZString *)&local_48,(long *)(*param_2 + 0x20));
  if (local_48 == (char *)0x0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(ulong *)param_1 = (ulong)local_40;
    uVar2 = *(ushort *)(param_1 + 8) & 0xfe00 | 2;
  }
  else {
    if (local_40 != 0) {
      Value::Value(param_1,local_48);
      if (local_40 == 1) {
        free(local_48);
      }
      goto LAB_0011e424;
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(char **)param_1 = local_48;
    uVar2 = *(ushort *)(param_1 + 8) & 0xfe00 | 4;
  }
  *(ushort *)(param_1 + 8) = uVar2;
LAB_0011e424:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011e44c  Json::Value::CZString::c_str  size=8

/* Json::Value::CZString::c_str() const */

undefined8 __thiscall Json::Value::CZString::c_str(CZString *this)

{
  return *(undefined8 *)this;
}


// ==== 0011e454  Json::Value::CZString::isStaticString  size=16

/* Json::Value::CZString::isStaticString() const */

bool __thiscall Json::Value::CZString::isStaticString(CZString *this)

{
  return *(int *)(this + 8) == 0;
}


// ==== 0011e464  Json::Value::CZString::index  size=8

/* Json::Value::CZString::index() const */

undefined4 __thiscall Json::Value::CZString::index(CZString *this)

{
  return *(undefined4 *)(this + 8);
}


// ==== 0011e46c  Json::ValueIteratorBase::index  size=112

/* Json::ValueIteratorBase::index() const */

void __thiscall Json::ValueIteratorBase::index(ValueIteratorBase *this)

{
  long lVar1;
  void *local_38;
  int local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  Value::CZString::CZString((CZString *)&local_38,(long *)(*(long *)this + 0x20));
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


// ==== 0011e4dc  Json::ValueIteratorBase::memberName  size=28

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


// ==== 0011e4f8  Json::ValueConstIterator::ValueConstIterator  size=16

/* Json::ValueConstIterator::ValueConstIterator() */

void __thiscall Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueConstIterator)0x1;
  return;
}


// ==== 0011e508  Json::ValueConstIterator::ValueConstIterator  size=16

/* Json::ValueConstIterator::ValueConstIterator(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall
Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  this[8] = (ValueConstIterator)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 0011e518  Json::ValueConstIterator::operator=  size=20

/* Json::ValueConstIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIteratorBase const&) */

void __thiscall Json::ValueConstIterator::operator=(ValueConstIterator *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  this[8] = *(ValueConstIterator *)(param_1 + 1);
  return;
}


// ==== 0011e52c  Json::ValueIterator::ValueIterator  size=16

/* Json::ValueIterator::ValueIterator() */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this)

{
  *(undefined8 *)this = 0;
  this[8] = (ValueIterator)0x1;
  return;
}


// ==== 0011e53c  Json::ValueIterator::ValueIterator  size=16

/* Json::ValueIterator::ValueIterator(std::__map_iterator<std::__tree_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long> > const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  this[8] = (ValueIterator)0x0;
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 0011e54c  Json::ValueIterator::ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueConstIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  this[8] = *(ValueIterator *)(param_1 + 1);
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 0011e560  Json::ValueIterator::ValueIterator  size=20

/* Json::ValueIterator::ValueIterator(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  this[8] = *(ValueIterator *)(param_1 + 1);
  *(undefined8 *)this = uVar1;
  return;
}


// ==== 0011e574  Json::ValueIterator::operator=  size=20

/* Json::ValueIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIterator const&) */

void __thiscall Json::ValueIterator::operator=(ValueIterator *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  this[8] = *(ValueIterator *)(param_1 + 1);
  return;
}


// ==== 0011e588  Json::Value::CommentInfo::CommentInfo  size=8

/* Json::Value::CommentInfo::CommentInfo() */

void __thiscall Json::Value::CommentInfo::CommentInfo(CommentInfo *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 0011e590  Json::Value::CommentInfo::~CommentInfo  size=16

/* Json::Value::CommentInfo::~CommentInfo() */

void __thiscall Json::Value::CommentInfo::~CommentInfo(CommentInfo *this)

{
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 0011e5a0  Json::Value::CommentInfo::setComment  size=212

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


// ==== 0011e674  Json::Value::CZString::CZString  size=12

/* Json::Value::CZString::CZString(unsigned int) */

void __thiscall Json::Value::CZString::CZString(CZString *this,undefined4 param_1)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = param_1;
  return;
}


// ==== 0011e680  Json::Value::CZString::CZString  size=152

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


// ==== 0011e718  Json::Value::CZString::CZString  size=180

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


// ==== 0011e7cc  Json::Value::CZString::~CZString  size=32

/* Json::Value::CZString::~CZString() */

void __thiscall Json::Value::CZString::~CZString(CZString *this)

{
  if ((*(void **)this != (void *)0x0) && (*(int *)(this + 8) == 1)) {
    free(*(void **)this);
    return;
  }
  return;
}


// ==== 0011e7ec  Json::Value::CZString::swap  size=36

/* Json::Value::CZString::swap(Json::Value::CZString&) */

void __thiscall Json::Value::CZString::swap(CZString *this,undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 0011e810  Json::Value::CZString::operator=  size=36

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString) */

void __thiscall Json::Value::CZString::operator=(CZString *this,undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 0011e834  Json::Value::CZString::operator<  size=60

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

uint __thiscall Json::Value::CZString::operator<(CZString *this,undefined8 *param_1)

{
  uint uVar1;
  
  if (*(char **)this == (char *)0x0) {
    uVar1 = (uint)(*(uint *)(this + 8) < *(uint *)(param_1 + 1));
  }
  else {
    uVar1 = strcmp(*(char **)this,(char *)*param_1);
    uVar1 = uVar1 >> 0x1f;
  }
  return uVar1;
}


// ==== 0011e870  Json::Value::CZString::operator==  size=60

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

bool __thiscall Json::Value::CZString::operator==(CZString *this,undefined8 *param_1)

{
  bool bVar1;
  int iVar2;
  
  if (*(char **)this == (char *)0x0) {
    bVar1 = *(int *)(this + 8) == *(int *)(param_1 + 1);
  }
  else {
    iVar2 = strcmp(*(char **)this,(char *)*param_1);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ==== 0011e8ac  Json::Value::Value  size=132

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


// ==== 0011e930  Json::Value::initBasic  size=40

/* Json::Value::initBasic(Json::ValueType, bool) */

void __thiscall Json::Value::initBasic(Value *this,ushort param_1,ushort param_2)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(ushort *)(this + 8) = param_1 & 0xff | (param_2 & 1) << 8 | *(ushort *)(this + 8) & 0xfe00;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 0011e958  Json::Value::Value  size=36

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


// ==== 0011e97c  Json::Value::Value  size=36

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


// ==== 0011e9a0  Json::Value::Value  size=32

/* Json::Value::Value(long long) */

void __thiscall Json::Value::Value(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 1;
  return;
}


// ==== 0011e9c0  Json::Value::Value  size=32

/* Json::Value::Value(unsigned long long) */

void __thiscall Json::Value::Value(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 2;
  return;
}


// ==== 0011e9e0  Json::Value::Value  size=32

/* Json::Value::Value(double) */

void __thiscall Json::Value::Value(undefined8 param_1,Value *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)this = param_1;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 3;
  return;
}


// ==== 0011ea00  Json::Value::Value  size=152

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


// ==== 0011ea98  Json::Value::Value  size=164

/* Json::Value::Value(char const*, char const*) */

void __thiscall Json::Value::Value(Value *this,char *param_1,int param_2)

{
  uint uVar1;
  void *__dest;
  size_t sVar2;
  
  *(undefined8 *)(this + 0x20) = 0;
  uVar1 = param_2 - (int)param_1;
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


// ==== 0011eb3c  Json::Value::Value  size=184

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


// ==== 0011ebf4  Json::Value::Value  size=36

/* Json::Value::Value(Json::StaticString const&) */

void __thiscall Json::Value::Value(Value *this,undefined8 *param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 4;
  *(undefined8 *)this = *param_1;
  return;
}


// ==== 0011ec18  Json::Value::Value  size=40

/* Json::Value::Value(bool) */

void __thiscall Json::Value::Value(Value *this,byte param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0xfe00 | 5;
  *this = (Value)(param_1 & 1);
  return;
}


// ==== 0011ec40  Json::Value::Value  size=372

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


// ==== 0011edb4  Json::Value::~Value  size=156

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
      ::destroy(this_00,*(undefined8 **)(this_00 + 8));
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


// ==== 0011ee50  Json::Value::operator=  size=36

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value) */

Value * __thiscall Json::Value::operator=(Value *this,undefined8 *param_1)

{
  swap(this,param_1);
  return this;
}


// ==== 0011ee74  Json::Value::swap  size=112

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


// ==== 0011eee4  Json::Value::type  size=8

/* Json::Value::type() const */

Value __thiscall Json::Value::type(Value *this)

{
  return this[8];
}


// ==== 0011eeec  Json::Value::compare  size=64

/* Json::Value::compare(Json::Value const&) const */

uint __thiscall Json::Value::compare(Value *this,Value *param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = operator<(this,param_1);
  if ((uVar2 & 1) == 0) {
    uVar2 = operator<(param_1,this);
    uVar1 = (uint)uVar2 & 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ==== 0011ef2c  Json::Value::operator<  size=320

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

ulong __thiscall Json::Value::operator<(Value *this,Value *param_1)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  char *__s2;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  char *__s1;
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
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
      if (*(long *)(lVar1 + 0x28) == lVar6) {
        return (ulong)(__s2 != (char *)0x0);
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
    puVar7 = *(undefined8 **)this;
    puVar5 = *(undefined8 **)param_1;
    uVar3 = *(int *)(puVar7 + 2) - *(int *)(puVar5 + 2);
    if (uVar3 != 0) goto LAB_0011ef58;
    uVar4 = std::
            __lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>
                      ((long *)*puVar7,puVar7 + 1,(long *)*puVar5,puVar5 + 1);
    uVar3 = (uint)uVar4;
    break;
  default:
    uVar3 = 0;
  }
LAB_0011ef5c:
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return (ulong)(uVar3 & 1);
  }
LAB_0011f068:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f06c  Json::Value::operator>  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

void __thiscall Json::Value::operator>(Value *this,Value *param_1)

{
  operator<(param_1,this);
  return;
}


// ==== 0011f07c  Json::Value::operator<=  size=40

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<=(Value *this,Value *param_1)

{
  ulong uVar1;
  
  uVar1 = operator<(param_1,this);
  return ~(uint)uVar1 & 1;
}


// ==== 0011f0a4  Json::Value::operator>=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator>=(Value *this,Value *param_1)

{
  ulong uVar1;
  
  uVar1 = operator<(this,param_1);
  return ~(uint)uVar1 & 1;
}


// ==== 0011f0c0  Json::Value::operator==  size=472

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

bool __thiscall Json::Value::operator==(Value *this,Value *param_1)

{
  bool bVar1;
  int iVar2;
  char *__s2;
  long *plVar3;
  char *__s1;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  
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
    puVar7 = *(undefined8 **)this;
    if (puVar7[2] != (*(undefined8 **)param_1)[2]) {
      return false;
    }
    if ((long *)*puVar7 != puVar7 + 1) {
      plVar3 = (long *)*puVar7;
      plVar8 = (long *)**(undefined8 **)param_1;
      while( true ) {
        if ((char *)plVar3[4] == (char *)0x0) {
          if ((int)plVar3[5] != (int)plVar8[5]) {
            return false;
          }
        }
        else {
          iVar2 = strcmp((char *)plVar3[4],(char *)plVar8[4]);
          if (iVar2 != 0) {
            return false;
          }
        }
        bVar1 = operator==((Value *)(plVar3 + 6),(Value *)(plVar8 + 6));
        if (!bVar1) break;
        plVar5 = (long *)plVar3[1];
        if ((long *)plVar3[1] == (long *)0x0) {
          plVar5 = plVar3 + 2;
          plVar4 = (long *)*plVar5;
          if ((long *)*plVar4 != plVar3) {
            do {
              lVar6 = *plVar5;
              plVar5 = (long *)(lVar6 + 0x10);
              plVar4 = (long *)*plVar5;
            } while (*plVar4 != lVar6);
          }
        }
        else {
          do {
            plVar4 = plVar5;
            plVar5 = (long *)*plVar4;
          } while ((long *)*plVar4 != (long *)0x0);
        }
        plVar3 = (long *)plVar8[1];
        if ((long *)plVar8[1] == (long *)0x0) {
          plVar3 = plVar8 + 2;
          plVar5 = (long *)*plVar3;
          if ((long *)*plVar5 != plVar8) {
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
        plVar3 = plVar4;
        plVar8 = plVar5;
        if (plVar4 == puVar7 + 1) {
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


// ==== 0011f298  Json::Value::operator!=  size=28

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

byte __thiscall Json::Value::operator!=(Value *this,Value *param_1)

{
  bool bVar1;
  
  bVar1 = operator==(this,param_1);
  return ~bVar1 & 1;
}


// ==== 0011f2b4  Json::Value::asCString  size=92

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


// ==== 0011f310  Json::Value::asString  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asString() const */

void Json::Value::asString
               (string *param_1,double *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  char *pcVar1;
  
  switch(*(undefined1 *)(param_2 + 1)) {
  case 0:
    pcVar1 = "";
    break;
  case 1:
    valueToString(param_1,(Json *)*param_2);
    return;
  case 2:
    valueToString(param_1,(Json *)*param_2);
    return;
  case 3:
    valueToString(param_1,*param_2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  case 4:
    pcVar1 = "";
    if ((char *)*param_2 != (char *)0x0) {
      pcVar1 = (char *)*param_2;
    }
    break;
  case 5:
    pcVar1 = "false";
    if (*(char *)param_2 != '\0') {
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
  std::string::string<decltype(nullptr)>(param_1,pcVar1);
  return;
}


// ==== 0011f3dc  Json::Value::asInt  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asInt() const */

uint __thiscall Json::Value::asInt(Value *this)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    bVar1 = isInt(this);
    if (!bVar1) {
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
    bVar1 = isInt(this);
    if (!bVar1) {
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
    uVar2 = *(uint *)this;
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
    uVar2 = (uint)dVar4;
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
    uVar2 = (uint)(byte)*this;
  }
  return uVar2;
}


// ==== 0011f504  Json::Value::isInt  size=144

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


// ==== 0011f594  Json::Value::asUInt  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::asUInt() const */

uint __thiscall Json::Value::asUInt(Value *this)

{
  bool bVar1;
  uint uVar2;
  undefined8 *puVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = 0;
  switch(this[8]) {
  case (Value)0x0:
    break;
  case (Value)0x1:
    bVar1 = isUInt(this);
    if (!bVar1) {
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
    bVar1 = isUInt(this);
    if (!bVar1) {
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
    uVar2 = *(uint *)this;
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
    uVar2 = (uint)dVar4;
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
    uVar2 = (uint)(byte)*this;
  }
  return uVar2;
}


// ==== 0011f6a8  Json::Value::isUInt  size=120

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


// ==== 0011f720  Json::Value::asInt64  size=252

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
      uVar5 = CONCAT71(s_LargestUInt_out_of_Int64_range_0010dc7f._16_7_,
                       s_LargestUInt_out_of_Int64_range_0010dc7f[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestUInt_out_of_Int64_range_0010dc7f[0xf],
                    s_LargestUInt_out_of_Int64_range_0010dc7f._8_7_);
      puVar3 = (undefined8 *)&DAT_000002a9;
      uVar6 = s_LargestUInt_out_of_Int64_range_0010dc7f._23_8_;
      _DAT_0000029a = s_LargestUInt_out_of_Int64_range_0010dc7f._0_8_;
LAB_0011f808:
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
      uVar5 = CONCAT26(s_double_out_of_Int64_range_0010d7d6._16_2_,
                       s_double_out_of_Int64_range_0010d7d6._10_6_);
      uRam00000000000002a2 =
           CONCAT62(s_double_out_of_Int64_range_0010d7d6._10_6_,
                    s_double_out_of_Int64_range_0010d7d6._8_2_);
      puVar3 = (undefined8 *)&DAT_000002a4;
      uVar6 = s_double_out_of_Int64_range_0010d7d6._18_8_;
      _DAT_0000029a = s_double_out_of_Int64_range_0010d7d6._0_8_;
      goto LAB_0011f808;
    }
    uVar2 = (ulong)dVar4;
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
    uVar2 = (ulong)(byte)*this;
  }
  return uVar2;
}


// ==== 0011f81c  Json::Value::isInt64  size=140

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


// ==== 0011f8a8  Json::Value::asUInt64  size=244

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
      uVar5 = CONCAT71(s_LargestInt_out_of_UInt64_range_0010e783._16_7_,
                       s_LargestInt_out_of_UInt64_range_0010e783[0xf]);
      uRam00000000000002a2 =
           CONCAT17(s_LargestInt_out_of_UInt64_range_0010e783[0xf],
                    s_LargestInt_out_of_UInt64_range_0010e783._8_7_);
      puVar3 = (undefined8 *)&DAT_000002a9;
      uVar6 = s_LargestInt_out_of_UInt64_range_0010e783._23_8_;
      _DAT_0000029a = s_LargestInt_out_of_UInt64_range_0010e783._0_8_;
LAB_0011f988:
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
      uVar5 = CONCAT35(s_double_out_of_UInt64_range_0010e7a2._16_3_,
                       s_double_out_of_UInt64_range_0010e7a2._11_5_);
      uRam00000000000002a2 =
           CONCAT53(s_double_out_of_UInt64_range_0010e7a2._11_5_,
                    s_double_out_of_UInt64_range_0010e7a2._8_3_);
      puVar3 = (undefined8 *)&DAT_000002a5;
      uVar6 = s_double_out_of_UInt64_range_0010e7a2._19_8_;
      _DAT_0000029a = s_double_out_of_UInt64_range_0010e7a2._0_8_;
      goto LAB_0011f988;
    }
    uVar2 = (ulong)dVar4;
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
    uVar2 = (ulong)(byte)*this;
  }
  return uVar2;
}


// ==== 0011f99c  Json::Value::isUInt64  size=132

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


// ==== 0011fa20  Json::Value::asLargestInt  size=4

/* Json::Value::asLargestInt() const */

void Json::Value::asLargestInt(void)

{
  (*(code *)PTR_asInt64_00129010)();
  return;
}


// ==== 0011fa24  Json::Value::asLargestUInt  size=4

/* Json::Value::asLargestUInt() const */

void Json::Value::asLargestUInt(void)

{
  (*(code *)PTR_asUInt64_00129018)();
  return;
}


// ==== 0011fa28  Json::Value::asDouble  size=160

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
    uRam00000000000002b2 = s_Value_is_not_convertible_to_doub_0010da37._24_8_;
    _DAT_000002aa = s_Value_is_not_convertible_to_doub_0010da37._16_8_;
    uRam00000000000002a2 = s_Value_is_not_convertible_to_doub_0010da37._8_8_;
    _DAT_0000029a = s_Value_is_not_convertible_to_doub_0010da37._0_8_;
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


// ==== 0011fac8  Json::Value::asFloat  size=164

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


// ==== 0011fb6c  Json::Value::asBool  size=144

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


// ==== 0011fbfc  Json::Value::isConvertibleTo  size=632

/* Json::Value::isConvertibleTo(Json::ValueType) const */

uint __thiscall
Json::Value::isConvertibleTo
          (Value *this,undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  Value VVar7;
  undefined1 auVar8 [16];
  string local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  switch(param_1) {
  case 0:
    uVar4 = isNumeric(this);
    uVar6 = extraout_x1;
    if (((uVar4 & 1) != 0) && (auVar8 = asDouble(this), uVar6 = extraout_x1_00, auVar8._0_8_ == 0.0)
       ) break;
    if (this[8] == (Value)0x4) {
      asString(local_50,(double *)this,uVar6,param_2,param_3,param_4,param_5,param_6,param_7);
      uVar1 = (ulong)((byte)local_50[0] >> 1);
      if (((byte)local_50[0] & 1) != 0) {
        uVar1 = local_48;
      }
      if (uVar1 != 0) {
        bVar3 = true;
        goto LAB_0011fe24;
      }
      iVar5 = std::string::compare((ulong)local_50,0,(char *)0xffffffffffffffff,0x10e80d);
      bVar3 = true;
      uVar4 = 1;
      if (iVar5 != 0) goto LAB_0011fe24;
LAB_0011fe5c:
      if (((byte)local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
    else {
      if ((this[8] == (Value)0x5) && (*this == (Value)0x0)) break;
      bVar3 = false;
LAB_0011fe24:
      VVar7 = this[8];
      if (((VVar7 == (Value)0x7) || (VVar7 == (Value)0x6)) && (*(long *)(*(long *)this + 0x10) == 0)
         ) {
        uVar4 = 1;
      }
      else {
        uVar4 = (uint)(VVar7 == (Value)0x0);
      }
      if (bVar3) goto LAB_0011fe5c;
    }
    goto LAB_0011fda8;
  case 1:
    bVar3 = isInt(this);
    if ((!bVar3) &&
       (((VVar7 = this[8], VVar7 != (Value)0x3 || (DAT_0010d598 < *(double *)this)) ||
        (*(double *)this < -2147483648.0)))) {
      if (*(long *)(lVar2 + 0x28) == local_38) {
        return (uint)(VVar7 == (Value)0x5 || VVar7 == (Value)0x0);
      }
      goto LAB_0011fe70;
    }
    break;
  case 2:
    bVar3 = isUInt(this);
    if ((!bVar3) &&
       (((VVar7 = this[8], VVar7 != (Value)0x3 || (DAT_0010d588 < *(double *)this)) ||
        (*(double *)this < 0.0)))) {
LAB_0011fc8c:
      bVar3 = VVar7 == (Value)0x5;
      goto LAB_0011fd60;
    }
    break;
  case 3:
  case 5:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      VVar7 = this[8];
      goto LAB_0011fc8c;
    }
    break;
  case 4:
    uVar4 = isNumeric(this);
    if ((uVar4 & 1) == 0) {
      if ((*(ushort *)(this + 8) & 0xff) < 6) {
        if (*(long *)(lVar2 + 0x28) == local_38) {
          return 0x31U >> (ulong)(*(ushort *)(this + 8) & 0x1f) & 1;
        }
        goto LAB_0011fe70;
      }
      goto switchD_0011fc40_default;
    }
    break;
  case 6:
    VVar7 = this[8];
    bVar3 = VVar7 == (Value)0x6;
    goto LAB_0011fd60;
  case 7:
    VVar7 = this[8];
    bVar3 = VVar7 == (Value)0x7;
LAB_0011fd60:
    uVar4 = (uint)(byte)(bVar3 | VVar7 == (Value)0x0);
    goto LAB_0011fda8;
  default:
switchD_0011fc40_default:
    uVar4 = 0;
    goto LAB_0011fda8;
  }
  uVar4 = 1;
LAB_0011fda8:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar4;
  }
LAB_0011fe70:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fe74  Json::Value::isNumeric  size=68

/* Json::Value::isNumeric() const */

uint __thiscall Json::Value::isNumeric(Value *this)

{
  uint uVar1;
  
  uVar1 = isInt64(this);
  if (((uVar1 & 1) == 0) && (uVar1 = isUInt64(this), (uVar1 & 1) == 0)) {
    uVar1 = isDouble(this);
    return uVar1;
  }
  return 1;
}


// ==== 0011feb8  Json::Value::size  size=108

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


// ==== 0011ff24  Json::Value::empty  size=72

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


// ==== 0011ff6c  Json::Value::isNull  size=16

/* Json::Value::isNull() const */

bool __thiscall Json::Value::isNull(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 0011ff7c  Json::Value::isArray  size=16

/* Json::Value::isArray() const */

bool __thiscall Json::Value::isArray(Value *this)

{
  return this[8] == (Value)0x6;
}


// ==== 0011ff8c  Json::Value::isObject  size=16

/* Json::Value::isObject() const */

bool __thiscall Json::Value::isObject(Value *this)

{
  return this[8] == (Value)0x7;
}


// ==== 0011ff9c  Json::Value::operator!  size=16

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE() const */

bool __thiscall Json::Value::operator!(Value *this)

{
  return this[8] == (Value)0x0;
}


// ==== 0011ffac  Json::Value::clear  size=144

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
    ::destroy(this_00,*(undefined8 **)p_Var2);
    *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      **)this_00 = p_Var2;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined8 *)p_Var2 = 0;
  }
  return;
}


// ==== 0012003c  Json::Value::resize  size=340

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
                   **)this,&local_48);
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


// ==== 00120190  Json::Value::operator[]  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::operator[](unsigned int) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall Json::Value::operator[](Value *this,int param_1)

{
  ushort uVar1;
  long lVar2;
  char *__ptr;
  int iVar3;
  undefined8 *puVar4;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var5;
  long *plVar6;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var7;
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
  plVar6 = (long *)(*(long *)this + 8);
  local_50 = param_1;
  p_Var5 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)std::
              __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
              ::__lower_bound<Json::Value::CZString>(*(long *)this,&local_58,*plVar6,(long)plVar6);
  __ptr = local_58;
  if ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
       *)(*(long *)this + 8) != p_Var5) {
    p_Var7 = p_Var5 + 0x20;
    if (*(char **)p_Var7 == (char *)0x0) {
      if (*(int *)(p_Var5 + 0x28) == local_50) goto joined_r0x00120320;
    }
    else {
      iVar3 = strcmp(*(char **)p_Var7,local_58);
      if (iVar3 == 0) goto joined_r0x00120320;
    }
  }
  CZString::CZString((CZString *)&local_90,(long *)&local_58);
  Value(aVStack_80,(undefined8 *)&DAT_0010ecde);
  plVar6 = std::
           __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           ::
           __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                     (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                        **)this,p_Var5,&local_90,(long *)&local_90);
  p_Var7 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)(plVar6 + 4);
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
  return p_Var7 + 0x10;
}


// ==== 00120368  Json::Value::operator[]  size=72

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


// ==== 001203b0  Json::Value::operator[]  size=200

/* Json::Value::operator[](unsigned int) const */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall Json::Value::operator[](Value *this,int param_1)

{
  long lVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var3;
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  p_Var3 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)&DAT_0010ecde;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x6) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](ArrayIndex)const: requires arrayValue",0x41);
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_48 = (void *)0x0;
    local_40 = param_1;
    p_Var2 = std::
             __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
             ::find<Json::Value::CZString>
                       (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                          **)this,&local_48);
    if ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
         *)(*(long *)this + 8) != p_Var2) {
      p_Var3 = p_Var2 + 0x30;
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return p_Var3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00120478  Json::Value::operator[]  size=44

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


// ==== 001204a4  Json::Value::operator[]  size=8

/* Json::Value::operator[](char const*) */

void __thiscall Json::Value::operator[](Value *this,char *param_1)

{
  resolveReference(this,param_1,0);
  return;
}


// ==== 001204ac  Json::Value::resolveReference  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::resolveReference(char const*, bool) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall Json::Value::resolveReference(Value *this,char *param_1,ulong param_2)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var5;
  long *plVar6;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var7;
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
  iVar3 = 0;
  if ((param_2 & 1) == 0) {
    iVar3 = 2;
  }
  CZString::CZString((CZString *)&local_58,param_1,iVar3);
  plVar6 = (long *)(*(long *)this + 8);
  p_Var5 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)std::
              __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
              ::__lower_bound<Json::Value::CZString>(*(long *)this,&local_58,*plVar6,(long)plVar6);
  if ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
       *)(*(long *)this + 8) != p_Var5) {
    p_Var7 = p_Var5 + 0x20;
    if (*(char **)p_Var7 == (char *)0x0) {
      if (*(int *)(p_Var5 + 0x28) == local_50) goto LAB_00120644;
    }
    else {
      iVar3 = strcmp(*(char **)p_Var7,local_58);
      if (iVar3 == 0) goto LAB_00120644;
    }
  }
  CZString::CZString((CZString *)&local_90,(long *)&local_58);
  Value(aVStack_80,(undefined8 *)&DAT_0010ecde);
  plVar6 = std::
           __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           ::
           __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                     (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                        **)this,p_Var5,&local_90,(long *)&local_90);
  p_Var7 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)(plVar6 + 4);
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
  return p_Var7 + 0x10;
}


// ==== 0012068c  Json::Value::get  size=56

/* Json::Value::get(unsigned int, Json::Value const&) const */

void Json::Value::get(Value *param_1,Value *param_2,int param_3,
                     __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     *param_4)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  
  p_Var1 = operator[](param_2,param_3);
  if (p_Var1 != (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *)&DAT_0010ecde) {
    param_4 = p_Var1;
  }
  Value(param_1,(undefined8 *)param_4);
  return;
}


// ==== 001206c4  Json::Value::isValidIndex  size=40

/* Json::Value::isValidIndex(unsigned int) const */

bool __thiscall Json::Value::isValidIndex(Value *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = size(this);
  return param_1 < uVar1;
}


// ==== 001206ec  Json::Value::operator[]  size=200

/* Json::Value::operator[](char const*) const */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall Json::Value::operator[](Value *this,void *param_1)

{
  long lVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var3;
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  p_Var3 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)&DAT_0010ecde;
  if (this[8] != (Value)0x0) {
    if (this[8] != (Value)0x7) {
      memcpy(&DAT_0000029a,"in Json::Value::operator[](char const*)const: requires objectValue",0x43
            );
                    /* WARNING: Subroutine does not return */
      exit(0x7b);
    }
    local_40 = 0;
    local_48 = param_1;
    p_Var2 = std::
             __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
             ::find<Json::Value::CZString>
                       (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                          **)this,&local_48);
    if ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
         *)(*(long *)this + 8) != p_Var2) {
      p_Var3 = p_Var2 + 0x30;
    }
    if ((local_48 != (void *)0x0) && (local_40 == 1)) {
      free(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return p_Var3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001207b4  Json::Value::operator[]  size=24

/* Json::Value::operator[](std::string const&) */

void __thiscall Json::Value::operator[](Value *this,byte *param_1)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  resolveReference(this,(char *)pbVar1,0);
  return;
}


// ==== 001207cc  Json::Value::operator[]  size=20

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


// ==== 001207e0  Json::Value::operator[]  size=12

/* Json::Value::operator[](Json::StaticString const&) */

void __thiscall Json::Value::operator[](Value *this,undefined8 *param_1)

{
  resolveReference(this,(char *)*param_1,1);
  return;
}


// ==== 001207ec  Json::Value::append  size=160

/* Json::Value::append(Json::Value const&) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall Json::Value::append(Value *this,undefined8 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_48;
  ushort local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  
  Value((Value *)&local_48,param_1);
  iVar4 = size(this);
  p_Var5 = operator[](this,iVar4);
  uVar1 = *(ushort *)(p_Var5 + 8);
  uVar6 = *(undefined8 *)p_Var5;
  *(undefined8 *)p_Var5 = local_48;
  uVar2 = local_40 & 0x100;
  uVar3 = local_40 & 0xff;
  local_40 = local_40 & 0xfe00 | uVar1 & 0xff | uVar1 & 0x100;
  *(ushort *)(p_Var5 + 8) = uVar1 & 0xfe00 | uVar3 | uVar2;
  uVar8 = *(undefined8 *)(p_Var5 + 0x20);
  uVar7 = *(undefined8 *)(p_Var5 + 0x18);
  *(undefined8 *)(p_Var5 + 0x20) = uStack_28;
  *(undefined8 *)(p_Var5 + 0x18) = local_30;
  local_48 = uVar6;
  local_30 = uVar7;
  uStack_28 = uVar8;
  ~Value((Value *)&local_48);
  return p_Var5;
}


// ==== 0012088c  Json::Value::get  size=56

/* Json::Value::get(char const*, Json::Value const&) const */

void Json::Value::get(Value *param_1_00,Value *param_2,void *param_3,
                     __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     *param_4)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  
  p_Var1 = operator[](param_2,param_3);
  if (p_Var1 != (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *)&DAT_0010ecde) {
    param_4 = p_Var1;
  }
  Value(param_1_00,(undefined8 *)param_4);
  return;
}


// ==== 001208c4  Json::Value::get  size=72

/* Json::Value::get(std::string const&, Json::Value const&) const */

void Json::Value::get(Value *param_1_00,Value *param_2,byte *param_3,
                     __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     *param_4)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
  }
  p_Var1 = operator[](param_2,pbVar2);
  if (p_Var1 != (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *)&DAT_0010ecde) {
    param_4 = p_Var1;
  }
  Value(param_1_00,(undefined8 *)param_4);
  return;
}


// ==== 0012090c  Json::Value::removeMember  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::removeMember(char const*) */

void Json::Value::removeMember(Value *param_1_00,long *param_2,void *param_3)

{
  long lVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  Value aVStack_70 [40];
  void *local_48;
  int local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((char)param_2[1] == '\0') {
    Value(param_1_00,(undefined8 *)&DAT_0010ecde);
  }
  else {
    if ((char)param_2[1] != '\a') {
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
    local_48 = param_3;
    p_Var2 = std::
             __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
             ::find<Json::Value::CZString>
                       ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         *)*param_2,&local_48);
    if ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
         *)(*param_2 + 8) == p_Var2) {
      Value(param_1_00,(undefined8 *)&DAT_0010ecde);
    }
    else {
      Value(aVStack_70,(undefined8 *)(p_Var2 + 0x30));
      std::
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::erase((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               *)*param_2,(long *)p_Var2);
      Value(param_1_00,(undefined8 *)aVStack_70);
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


// ==== 00120a3c  Json::Value::removeMember  size=20

/* Json::Value::removeMember(std::string const&) */

void Json::Value::removeMember(Value *param_1_00,long *param_2,byte *param_3)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar1 = param_3 + 1;
  }
  removeMember(param_1_00,param_2,pbVar1);
  return;
}


// ==== 00120a50  Json::Value::isMember  size=36

/* Json::Value::isMember(char const*) const */

bool __thiscall Json::Value::isMember(Value *this,void *param_1)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  
  p_Var1 = operator[](this,param_1);
  return p_Var1 != (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    *)&DAT_0010ecde;
}


// ==== 00120a74  Json::Value::isMember  size=52

/* Json::Value::isMember(std::string const&) const */

bool __thiscall Json::Value::isMember(Value *this,byte *param_1)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
  }
  p_Var1 = operator[](this,pbVar2);
  return p_Var1 != (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    *)&DAT_0010ecde;
}


// ==== 00120aa8  Json::Value::getMemberNames  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Value::getMemberNames() const */

void Json::Value::getMemberNames(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  bool bVar4;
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
  if ((char)param_2[1] == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if ((char)param_2[1] != '\a') {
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
               *(ulong *)(*param_2 + 0x10));
    puVar7 = (undefined8 *)*param_2;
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
                  ((vector<std::string,std::allocator<std::string>> *)&local_50,&local_68);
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
    param_1[1] = puVar3;
    *param_1 = uVar2;
    param_1[2] = local_40;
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


// ==== 00120c44  std::vector<std::string,std::allocator<std::string>>::reserve  size=244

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
               (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555,this + 0x10);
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


// ==== 00120d38  Json::Value::isBool  size=16

/* Json::Value::isBool() const */

bool __thiscall Json::Value::isBool(Value *this)

{
  return this[8] == (Value)0x5;
}


// ==== 00120d48  Json::Value::isIntegral  size=56

/* Json::Value::isIntegral() const */

uint __thiscall Json::Value::isIntegral(Value *this)

{
  uint uVar1;
  
  uVar1 = isInt64(this);
  if ((uVar1 & 1) != 0) {
    return 1;
  }
  uVar1 = isUInt64(this);
  return uVar1;
}


// ==== 00120d80  Json::Value::isDouble  size=68

/* Json::Value::isDouble() const */

uint __thiscall Json::Value::isDouble(Value *this)

{
  uint uVar1;
  
  if ((this[8] != (Value)0x3) && (uVar1 = isInt64(this), (uVar1 & 1) == 0)) {
    uVar1 = isUInt64(this);
    return uVar1;
  }
  return 1;
}


// ==== 00120dc4  Json::Value::isString  size=16

/* Json::Value::isString() const */

bool __thiscall Json::Value::isString(Value *this)

{
  return this[8] == (Value)0x4;
}


// ==== 00120dd4  Json::Value::setComment  size=88

/* Json::Value::setComment(char const*, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,char *param_1,uint param_2)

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
  CommentInfo::setComment((CommentInfo *)(puVar1 + param_2),param_1);
  return;
}


// ==== 00120e2c  Json::Value::setComment  size=20

/* Json::Value::setComment(std::string const&, Json::CommentPlacement) */

void Json::Value::setComment(Value *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
  }
  setComment(param_1,(char *)pbVar1,param_3);
  return;
}


// ==== 00120e40  Json::Value::hasComment  size=32

/* Json::Value::hasComment(Json::CommentPlacement) const */

bool __thiscall Json::Value::hasComment(Value *this,uint param_1)

{
  if (*(long *)(this + 0x10) != 0) {
    return *(long *)(*(long *)(this + 0x10) + (ulong)param_1 * 8) != 0;
  }
  return false;
}


// ==== 00120e60  Json::Value::getComment  size=36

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


// ==== 00120e84  Json::Value::setOffsetStart  size=8

/* Json::Value::setOffsetStart(unsigned long) */

void __thiscall Json::Value::setOffsetStart(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x18) = param_1;
  return;
}


// ==== 00120e8c  Json::Value::setOffsetLimit  size=8

/* Json::Value::setOffsetLimit(unsigned long) */

void __thiscall Json::Value::setOffsetLimit(Value *this,undefined8 param_1)

{
  *(undefined8 *)(this + 0x20) = param_1;
  return;
}


// ==== 00120e94  Json::Value::getOffsetStart  size=8

/* Json::Value::getOffsetStart() const */

undefined8 __thiscall Json::Value::getOffsetStart(Value *this)

{
  return *(undefined8 *)(this + 0x18);
}


// ==== 00120e9c  Json::Value::getOffsetLimit  size=8

/* Json::Value::getOffsetLimit() const */

undefined8 __thiscall Json::Value::getOffsetLimit(Value *this)

{
  return *(undefined8 *)(this + 0x20);
}


// ==== 00120ea4  Json::Value::toStyledString  size=112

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


// ==== 00120f14  Json::StyledWriter::~StyledWriter  size=88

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
  Writer::~Writer();
  return;
}


// ==== 00120f6c  Json::Value::begin  size=48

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


// ==== 00120f9c  Json::Value::end  size=48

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


// ==== 00120fcc  Json::Value::begin  size=56

/* Json::Value::begin() */

void Json::Value::begin(undefined8 *param_1,long *param_2)

{
  undefined1 uVar1;
  
  if (((*(ushort *)(param_2 + 1) & 0xfe) == 6) && ((undefined8 *)*param_2 != (undefined8 *)0x0)) {
    uVar1 = 0;
    *param_1 = *(undefined8 *)*param_2;
  }
  else {
    uVar1 = 1;
    *param_1 = 0;
  }
  *(undefined1 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 00121004  Json::Value::end  size=56

/* Json::Value::end() */

void Json::Value::end(long *param_1,long *param_2)

{
  undefined1 uVar1;
  
  if (((*(ushort *)(param_2 + 1) & 0xfe) == 6) && (*param_2 != 0)) {
    uVar1 = 0;
    *param_1 = *param_2 + 8;
  }
  else {
    uVar1 = 1;
    *param_1 = 0;
  }
  *(undefined1 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 0012103c  Json::PathArgument::PathArgument  size=12

/* Json::PathArgument::PathArgument() */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ==== 00121048  Json::PathArgument::PathArgument  size=20

/* Json::PathArgument::PathArgument(unsigned int) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,undefined4 param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x1c) = 1;
  return;
}


// ==== 0012105c  Json::PathArgument::PathArgument  size=44

/* Json::PathArgument::PathArgument(char const*) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,char *param_1)

{
  std::string::string<decltype(nullptr)>((string *)this,param_1);
  *(undefined8 *)(this + 0x18) = DAT_0010d590;
  return;
}


// ==== 00121088  Json::PathArgument::PathArgument  size=60

/* Json::PathArgument::PathArgument(std::string const&) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,byte *param_1)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  std::string::string<decltype(nullptr)>((string *)this,(char *)pbVar1);
  *(undefined8 *)(this + 0x18) = DAT_0010d590;
  return;
}


// ==== 001210c4  Json::Path::Path  size=376

/* Json::Path::Path(std::string const&, Json::PathArgument const&, Json::PathArgument const&,
   Json::PathArgument const&, Json::PathArgument const&, Json::PathArgument const&) */

void __thiscall
Json::Path::Path(Path *this,byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 local_78;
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
  makePath(this,param_1,(long *)&local_70);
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


// ==== 0012123c  Json::Path::makePath  size=824

/* Json::Path::makePath(std::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&) */

void __thiscall Json::Path::makePath(Path *this,byte *param_1,long *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  byte *pbVar5;
  byte bVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  int iVar12;
  byte *pbVar13;
  ulong uVar14;
  byte *pbVar15;
  long local_b8;
  ulong local_b0;
  ulong local_a8;
  byte *local_a0;
  ulong local_98;
  ulong uStack_90;
  void *local_88;
  undefined8 local_80;
  long local_78;
  
  uVar8 = DAT_0010d590;
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  uVar2 = *(ulong *)(param_1 + 8);
  pbVar5 = *(byte **)(param_1 + 0x10);
  local_b8 = *param_2;
  if ((*param_1 & 1) == 0) {
    pbVar5 = param_1 + 1;
    uVar2 = (ulong)(*param_1 >> 1);
  }
  if (uVar2 != 0) {
    pbVar1 = pbVar5 + uVar2;
    pbVar15 = pbVar5;
    do {
      bVar6 = *pbVar15;
      uVar11 = (ulong)bVar6;
      if (bVar6 == 0x25) {
        addPathInArg(this,uVar11,(long)param_2,&local_b8,2);
LAB_00121318:
        pbVar13 = pbVar15 + 1;
      }
      else {
        if (bVar6 == 0x2e) goto LAB_00121318;
        if (bVar6 == 0x5b) {
          pbVar13 = pbVar15 + 1;
          bVar6 = *pbVar13;
          if (bVar6 == 0x25) {
            addPathInArg(this,uVar11,(long)param_2,&local_b8,1);
          }
          else {
            if (pbVar13 == pbVar1) {
              iVar12 = 0;
              pbVar13 = pbVar1;
            }
            else if (bVar6 - 0x30 < 10) {
              iVar12 = 0;
              pbVar15 = pbVar15 + 2;
              do {
                pbVar10 = pbVar15;
                iVar12 = iVar12 * 10 + (uint)bVar6 + -0x30;
                pbVar13 = pbVar1;
                if (pbVar1 == pbVar10) break;
                bVar6 = *pbVar10;
                pbVar15 = pbVar10 + 1;
                pbVar13 = pbVar10;
              } while (bVar6 - 0x30 < 10);
            }
            else {
              iVar12 = 0;
            }
            uStack_90 = 0;
            local_88 = (void *)0x0;
            local_98 = 0;
            local_80 = CONCAT44(1,iVar12);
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
                         &local_98);
              if ((local_98 & 1) != 0) {
                operator_delete(local_88);
              }
            }
          }
          if (pbVar13 != pbVar1) {
            pbVar13 = pbVar13 + 1;
          }
        }
        else {
          pbVar13 = pbVar1;
          if (pbVar15 != pbVar1) {
            lVar9 = __strchr_chk(&DAT_0010dff3,uVar11,3);
            for (pbVar10 = pbVar15;
                (pbVar13 = pbVar10, lVar9 == 0 &&
                (pbVar13 = pbVar1, pbVar5 + (uVar2 - 1) != pbVar10)); pbVar10 = pbVar10 + 1) {
              lVar9 = __strchr_chk(&DAT_0010dff3,pbVar10[1],3);
            }
          }
          uVar11 = (long)pbVar13 - (long)pbVar15;
          local_a8 = 0;
          local_a0 = (byte *)0x0;
          local_b0 = 0;
          if (0xffffffffffffffef < uVar11) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (uVar11 < 0x17) {
            local_b0 = (ulong)(byte)((int)uVar11 << 1);
            pbVar10 = (byte *)((ulong)&local_b0 | 1);
            uVar11 = 0;
          }
          else {
            uVar14 = uVar11 + 0x10 & 0xfffffffffffffff0;
            pbVar10 = (byte *)operator_new(uVar14);
            local_b0 = uVar14 | 1;
            local_a0 = pbVar10;
            local_a8 = uVar11;
            uVar11 = local_b0;
          }
          for (; pbVar15 != pbVar13; pbVar15 = pbVar15 + 1) {
            *pbVar10 = *pbVar15;
            pbVar10 = pbVar10 + 1;
          }
          *pbVar10 = 0;
          pbVar15 = (byte *)((ulong)&local_b0 | 1);
          if ((uVar11 & 1) != 0) {
            pbVar15 = local_a0;
          }
          std::string::string<decltype(nullptr)>((string *)&local_98,(char *)pbVar15);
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
                       &local_98);
            if ((local_98 & 1) != 0) {
              operator_delete(local_88);
            }
          }
          if ((local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
        }
      }
      pbVar15 = pbVar13;
    } while (pbVar13 != pbVar1);
  }
  if (*(long *)(lVar7 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121574  Json::Path::addPathInArg  size=136

/* Json::Path::addPathInArg(std::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&, std::__wrap_iter<Json::PathArgument const*
   const*>&, Json::PathArgument::Kind) */

void __thiscall
Json::Path::addPathInArg(Path *this,undefined8 param_2_00,long param_2,long *param_3,int param_4)

{
  string *this_00;
  string *psVar1;
  
  if (((undefined8 *)*param_3 != *(undefined8 **)(param_2 + 8)) &&
     (psVar1 = *(string **)*param_3, *(int *)(psVar1 + 0x1c) == param_4)) {
    this_00 = *(string **)(this + 8);
    if (this_00 == *(string **)(this + 0x10)) {
      std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
      __push_back_slow_path<Json::PathArgument_const&>
                ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,psVar1);
      return;
    }
    std::string::string(this_00,psVar1);
    *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(psVar1 + 0x18);
    *(long *)(this + 8) = *(long *)(this + 8) + 0x20;
  }
  return;
}


// ==== 001215fc  Json::Path::invalidPath  size=4

/* Json::Path::invalidPath(std::string const&, int) */

void Json::Path::invalidPath(void)

{
  return;
}


// ==== 00121600  Json::Path::resolve  size=112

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
        param_1 = (Value *)Value::operator[](param_1,pbVar1);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Value::operator[](param_1,*(int *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 00121670  Json::Path::resolve  size=240

/* Json::Path::resolve(Json::Value const&, Json::Value const&) const */

void Json::Path::resolve(Value *param_1_00,long *param_2,
                        __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                        *param_3,__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                                 *param_4)

{
  uint uVar1;
  uint uVar2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)*param_2;
  p_Var3 = param_3;
  if (pbVar5 != (byte *)param_2[1]) {
    do {
      p_Var3 = param_4;
      if (*(int *)(pbVar5 + 0x1c) == 2) {
        if (((Value *)param_3)[8] != (Value)0x7) break;
        pbVar4 = *(byte **)(pbVar5 + 0x10);
        if ((*pbVar5 & 1) == 0) {
          pbVar4 = pbVar5 + 1;
        }
        param_3 = Value::operator[]((Value *)param_3,pbVar4);
        if (param_3 ==
            (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
             *)&DAT_0010ecde) break;
      }
      else if (*(int *)(pbVar5 + 0x1c) == 1) {
        if (((Value *)param_3)[8] != (Value)0x6) break;
        uVar1 = *(uint *)(pbVar5 + 0x18);
        uVar2 = Value::size((Value *)param_3);
        if (uVar2 <= uVar1) break;
        param_3 = Value::operator[]((Value *)param_3,uVar1);
      }
      p_Var3 = param_3;
      pbVar5 = pbVar5 + 0x20;
      param_3 = p_Var3;
    } while (pbVar5 != (byte *)param_2[1]);
  }
  Value::Value(param_1_00,(undefined8 *)p_Var3);
  return;
}


// ==== 00121760  Json::Path::make  size=116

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
        param_1 = (Value *)Value::resolveReference(param_1,(char *)pbVar1,0);
      }
      else if (*(int *)(pbVar2 + 0x1c) == 1) {
        param_1 = (Value *)Value::operator[](param_1,*(int *)(pbVar2 + 0x18));
      }
      pbVar2 = pbVar2 + 0x20;
    } while (pbVar2 != *(byte **)(this + 8));
  }
  return;
}


// ==== 001217d4  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::destroy  size=76

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::destroy(std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::destroy(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    destroy(this,(undefined8 *)*param_1);
    uVar1 = destroy(this,(undefined8 *)param_1[1]);
    allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
    ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(uVar1,this + 8,param_1 + 4);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 00121820  std::allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>  size=68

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


// ==== 00121864  std::__tree_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>::operator++  size=60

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


// ==== 001218a0  std::map<Json::Value::CZString,Json::Value,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::insert<std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=160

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
      __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
      ::
      __emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
                ((__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                  *)this,(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                          *)(this + 8),param_1 + 4,param_1 + 4);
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


// ==== 00121940  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>  size=192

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

long * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::
__emplace_hint_unique_key_args<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>const&>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  long *plVar3;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  a_Stack_70 [8];
  long local_68;
  long *local_60;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Stack_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  p_Var2 = __find_equal<Json::Value::CZString>(this,param_1,&local_68,a_Stack_70,param_2);
  plVar3 = *(long **)p_Var2;
  if (plVar3 == (long *)0x0) {
    plVar3 = (long *)operator_new(0x58);
    local_60 = plVar3;
    p_Stack_58 = this + 8;
    Json::Value::CZString::CZString((CZString *)(plVar3 + 4),param_3);
    Json::Value::Value((Value *)(plVar3 + 6),param_3 + 2);
    plVar3 = local_60;
    local_50 = 1;
    __insert_node_at(this,local_68,(undefined8 *)p_Var2,local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00121a00  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__find_equal<Json::Value::CZString>  size=496

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__find_equal<Json::Value::CZString>(std::__tree_const_iterator<std::__value_type<Json::Value::CZString,
   Json::Value>, std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   long>, std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::__tree_node_base<void*>*&,
   Json::Value::CZString const&) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__find_equal<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 *param_1,long *param_2,
          __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          *param_3,undefined8 *param_4)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  bool bVar2;
  int iVar3;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var4;
  long lVar5;
  char *__s1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var6;
  char *__s2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var7;
  
  if (this + 8 == param_1) {
LAB_00121a94:
    p_Var7 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               **)param_1;
    p_Var4 = param_1;
    if (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          **)this != param_1) {
      p_Var1 = p_Var7;
      p_Var6 = param_1;
      if (p_Var7 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     *)0x0) {
        do {
          p_Var4 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)(p_Var6 + 0x10);
          bVar2 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    **)p_Var4 == p_Var6;
          p_Var6 = p_Var4;
        } while (bVar2);
      }
      else {
        do {
          p_Var4 = p_Var1;
          p_Var1 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)(p_Var4 + 8);
        } while (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)(p_Var4 + 8) !=
                 (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                  *)0x0);
      }
      if (*(char **)(p_Var4 + 0x20) == (char *)0x0) {
        if (*(uint *)(param_4 + 1) <= *(uint *)(p_Var4 + 0x28)) goto LAB_00121bac;
      }
      else {
        iVar3 = strcmp(*(char **)(p_Var4 + 0x20),(char *)*param_4);
        if (-1 < iVar3) goto LAB_00121bac;
      }
    }
    if (p_Var7 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *)0x0) {
      *param_2 = (long)param_1;
    }
    else {
      *param_2 = (long)p_Var4;
      param_1 = p_Var4 + 8;
    }
  }
  else {
    __s1 = (char *)*param_4;
    if (__s1 == (char *)0x0) {
      if (*(uint *)(param_4 + 1) < *(uint *)(param_1 + 0x28)) goto LAB_00121a94;
      __s2 = *(char **)(param_1 + 0x20);
      if (__s2 == (char *)0x0) goto LAB_00121b24;
LAB_00121a58:
      iVar3 = strcmp(__s2,__s1);
      if (-1 < iVar3) {
LAB_00121b34:
        *param_2 = (long)param_1;
        *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
          **)param_3 = param_1;
        return param_3;
      }
    }
    else {
      __s2 = *(char **)(param_1 + 0x20);
      iVar3 = strcmp(__s1,__s2);
      if (iVar3 < 0) goto LAB_00121a94;
      if (__s2 != (char *)0x0) goto LAB_00121a58;
LAB_00121b24:
      if (*(uint *)(param_4 + 1) <= *(uint *)(param_1 + 0x28)) goto LAB_00121b34;
    }
    p_Var4 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
               **)(param_1 + 8);
    if (p_Var4 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   *)0x0) {
      p_Var4 = param_1 + 0x10;
      p_Var7 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 **)p_Var4;
      if (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            **)p_Var7 != param_1) {
        do {
          lVar5 = *(long *)p_Var4;
          p_Var4 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                    *)(lVar5 + 0x10);
          p_Var7 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)p_Var4;
        } while (*(long *)p_Var7 != lVar5);
      }
    }
    else {
      do {
        p_Var7 = p_Var4;
        p_Var4 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                   **)p_Var7;
      } while (*(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                 **)p_Var7 !=
               (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                *)0x0);
    }
    if (p_Var7 != this + 8) {
      if (__s1 == (char *)0x0) {
        if (*(uint *)(p_Var7 + 0x28) <= *(uint *)(param_4 + 1)) goto LAB_00121bac;
      }
      else {
        iVar3 = strcmp(__s1,*(char **)(p_Var7 + 0x20));
        if (-1 < iVar3) {
LAB_00121bac:
          p_Var4 = __find_equal<Json::Value::CZString>(this,param_2,param_4);
          return p_Var4;
        }
      }
    }
    if (*(long *)(param_1 + 8) == 0) {
      *param_2 = (long)param_1;
      param_1 = param_1 + 8;
    }
    else {
      *param_2 = (long)p_Var7;
      param_1 = p_Var7;
    }
  }
  return param_1;
}


// ==== 00121bf0  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__insert_node_at  size=84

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


// ==== 00121c44  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__find_equal<Json::Value::CZString>  size=224

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__find_equal<Json::Value::CZString>(std::__tree_end_node<std::__tree_node_base<void*>*>*&,
   Json::Value::CZString const&) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__find_equal<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,long *param_1,undefined8 *param_2)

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
    *param_1 = (long)p_Var2;
  }
  else {
    __s1 = (char *)*param_2;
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
          if (*(uint *)(p_Var3 + 0x28) <= *(uint *)(param_2 + 1)) break;
LAB_00121cb4:
          p_Var2 = p_Var3;
          p_Var3 = *(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                     **)p_Var2;
          if (p_Var3 == (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
                         *)0x0) {
            *param_1 = (long)p_Var2;
            return p_Var2;
          }
        }
        __s2 = *(char **)(p_Var3 + 0x20);
        if (__s2 != (char *)0x0) break;
LAB_00121ccc:
        p_Var4 = p_Var3;
        if (*(uint *)(param_2 + 1) <= *(uint *)(p_Var3 + 0x28)) goto LAB_00121cf4;
      }
    }
LAB_00121cf4:
    *param_1 = (long)p_Var4;
  }
  return p_Var2;
}


// ==== 00121d24  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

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
LAB_00121eb4:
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
      goto LAB_00121eb4;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 00121ebc  std::__lexicographical_compare<std::__less<std::pair<Json::Value::CZString_const,Json::Value>,std::pair<Json::Value::CZString_const,Json::Value>>&,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>,std::__map_const_iterator<std::__tree_const_iterator<std::__value_type<Json::Value::CZString,Json::Value>,std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>*,long>>>  size=476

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

undefined8
std::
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
        return 1;
      }
      pcVar7 = (char *)param_1[4];
      plVar3 = param_3 + 4;
      if (pcVar7 == (char *)0x0) {
        if (*(uint *)(param_1 + 5) < *(uint *)(param_3 + 5)) {
          return 1;
        }
        __s2 = (char *)*plVar3;
        if (__s2 != (char *)0x0) goto LAB_00121f18;
LAB_00121f44:
        if (*(uint *)(param_1 + 5) <= *(uint *)(param_3 + 5)) {
LAB_00121f54:
          uVar2 = Json::Value::operator<((Value *)(param_1 + 6),(Value *)(param_3 + 6));
          if ((uVar2 & 1) != 0) {
            return 1;
          }
          __s2 = (char *)*plVar3;
          if (__s2 != (char *)0x0) goto LAB_00121f6c;
        }
        if (*(uint *)(param_3 + 5) < *(uint *)(param_1 + 5)) {
          return 0;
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
          return 1;
        }
        if (__s2 == (char *)0x0) goto LAB_00121f44;
LAB_00121f18:
        iVar1 = strcmp(__s2,pcVar7);
        if (-1 < iVar1) goto LAB_00121f54;
LAB_00121f6c:
        pcVar7 = (char *)param_1[4];
        iVar1 = strcmp(__s2,pcVar7);
        if (iVar1 < 0) {
          return 0;
        }
        if (pcVar7 == (char *)0x0) goto LAB_00121fb4;
LAB_00121f84:
        iVar1 = strcmp(pcVar7,__s2);
        if (-1 < iVar1) {
LAB_00121fc4:
          uVar2 = Json::Value::operator<((Value *)(param_3 + 6),(Value *)(param_1 + 6));
          if ((uVar2 & 1) != 0) {
            return 0;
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
  return 0;
}


// ==== 00122098  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__erase_unique<Json::Value::CZString>  size=68

/* unsigned long std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__erase_unique<Json::Value::CZString>(Json::Value::CZString const&) */

bool __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__erase_unique<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,undefined8 *param_1)

{
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var1;
  
  p_Var1 = find<Json::Value::CZString>(this,param_1);
  if (this + 8 != p_Var1) {
    erase(this,(long *)p_Var1);
  }
  return this + 8 != p_Var1;
}


// ==== 001220dc  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::find<Json::Value::CZString>  size=112

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::find<Json::Value::CZString>(Json::Value::CZString const&) */

__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
* __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::find<Json::Value::CZString>
          (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
           *this,undefined8 *param_1)

{
  int iVar1;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var2;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var3;
  
  p_Var3 = this + 8;
  p_Var2 = (__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
            *)__lower_bound<Json::Value::CZString>(this,param_1,*(long *)p_Var3,(long)p_Var3);
  if (p_Var3 != p_Var2) {
    if ((char *)*param_1 == (char *)0x0) {
      if (*(uint *)(p_Var2 + 0x28) <= *(uint *)(param_1 + 1)) {
        return p_Var2;
      }
    }
    else {
      iVar1 = strcmp((char *)*param_1,*(char **)(p_Var2 + 0x20));
      if (-1 < iVar1) {
        return p_Var2;
      }
    }
  }
  return p_Var3;
}


// ==== 0012214c  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::erase  size=72

/* std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::erase(std::__tree_const_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>) */

long * __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::erase(__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
        *this,long *param_1)

{
  long *plVar1;
  
  plVar1 = __remove_node_pointer(this,param_1);
  allocator_traits<std::allocator<std::__tree_node<std::__value_type<Json::Value::CZString,Json::Value>,void*>>>
  ::__destroy<std::pair<Json::Value::CZString_const,Json::Value>>(plVar1,this + 8,param_1 + 4);
  operator_delete(param_1);
  return plVar1;
}


// ==== 00122194  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__lower_bound<Json::Value::CZString>  size=116

/* std::__tree_iterator<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*, long>
   std::__tree<std::__value_type<Json::Value::CZString, Json::Value>,
   std::__map_value_compare<Json::Value::CZString, std::__value_type<Json::Value::CZString,
   Json::Value>, std::less<Json::Value::CZString>, true>,
   std::allocator<std::__value_type<Json::Value::CZString, Json::Value> >
   >::__lower_bound<Json::Value::CZString>(Json::Value::CZString const&,
   std::__tree_node<std::__value_type<Json::Value::CZString, Json::Value>, void*>*,
   std::__tree_end_node<std::__tree_node_base<void*>*>*) */

long __thiscall
std::
__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
::__lower_bound<Json::Value::CZString>
          (undefined8 param_1_00,undefined8 *param_2,long param_3,long param_4)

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


// ==== 00122208  std::__tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>::__remove_node_pointer  size=132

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


// ==== 0012228c  std::__tree_remove<std::__tree_node_base<void*>*>  size=948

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
LAB_001222ac:
    plVar4 = (long *)plVar7[1];
    if (plVar4 != (long *)0x0) goto LAB_001222c0;
    bVar1 = false;
  }
  else {
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar7 = plVar3;
        plVar3 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
      goto LAB_001222ac;
    }
LAB_001222c0:
    bVar1 = true;
    plVar4[2] = plVar7[2];
  }
  puVar2 = (undefined8 *)plVar7[2];
  if ((long *)*puVar2 == plVar7) {
    *puVar2 = plVar4;
    if (plVar7 == param_1) {
      plVar3 = (long *)0x0;
      param_1 = plVar4;
      goto LAB_00122300;
    }
    puVar2 = (undefined8 *)(plVar7[2] + 8);
  }
  else {
    puVar2[1] = plVar4;
    puVar2 = (undefined8 *)plVar7[2];
  }
  plVar3 = (long *)*puVar2;
LAB_00122300:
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
          if (lVar8 != 0) goto LAB_001224dc;
LAB_001224e4:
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
LAB_001225e4:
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
LAB_00122638:
          plVar7[2] = (long)plVar4;
          return;
        }
        lVar8 = plVar3[1];
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0x18) == '\0')) {
LAB_001224dc:
          if (*(char *)(lVar8 + 0x18) != '\0') goto LAB_001224e4;
          goto LAB_001225e4;
        }
        plVar6 = (long *)plVar3[2];
        *(undefined1 *)(plVar3 + 3) = 0;
        plVar4 = plVar7;
        if (plVar6 == plVar7) goto LAB_001224c8;
LAB_00122498:
        plVar4 = plVar6;
        if ((char)plVar6[3] == '\0') goto LAB_001224c8;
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
          if (plVar6 != plVar7) goto LAB_00122498;
LAB_001224c8:
          *(undefined1 *)(plVar4 + 3) = 1;
          return;
        }
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x18) == '\0') goto LAB_00122588;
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
LAB_00122588:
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
      goto LAB_00122638;
    }
    *(undefined1 *)(plVar4 + 3) = 1;
  }
  return;
}


// ==== 00122640  std::__split_buffer<std::string,std::allocator<std::string>&>::__split_buffer  size=116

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


// ==== 001226b4  std::__split_buffer<std::string,std::allocator<std::string>&>::~__split_buffer  size=56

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


// ==== 001226ec  std::__split_buffer<std::string,std::allocator<std::string>&>::__destruct_at_end  size=84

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


// ==== 00122740  std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>  size=352

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   >(std::string&&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string>
          (vector<std::string,std::allocator<std::string>> *this,undefined8 *param_1)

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
  long local_60;
  long local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = lVar4 + 1;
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
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,lVar4,
             this + 0x10);
  uVar9 = param_1[1];
  uVar8 = *param_1;
  local_50[2] = param_1[2];
  local_50[1] = uVar9;
  *local_50 = uVar8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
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


// ==== 001228a0  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::__push_back_slow_path<Json::PathArgument_const*>  size=284

/* void std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::__push_back_slow_path<Json::PathArgument const*>(Json::PathArgument const*&&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
__push_back_slow_path<Json::PathArgument_const*>
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
          undefined8 *param_1)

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
  __swap_out_circular_buffer(this,&local_70);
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


// ==== 001229bc  std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::__swap_out_circular_buffer  size=120

/* std::vector<Json::PathArgument const*, std::allocator<Json::PathArgument const*>
   >::__swap_out_circular_buffer(std::__split_buffer<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*>&>&) */

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
__swap_out_circular_buffer
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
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


// ==== 00122a34  std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::__push_back_slow_path<Json::PathArgument>  size=276

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__push_back_slow_path<Json::PathArgument>(Json::PathArgument&&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
__push_back_slow_path<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,undefined8 *param_1)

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
  uVar7 = param_1[1];
  uVar6 = *param_1;
  local_60 = puStack_68 + 4;
  puStack_68[2] = param_1[2];
  puStack_68[1] = uVar7;
  *puStack_68 = uVar6;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  puStack_68[3] = param_1[3];
  __swap_out_circular_buffer(this,&local_70);
  __split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
            ((__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122b48  std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::__swap_out_circular_buffer  size=136

/* std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__swap_out_circular_buffer(std::__split_buffer<Json::PathArgument,
   std::allocator<Json::PathArgument>&>&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::__swap_out_circular_buffer
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,undefined8 *param_1)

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
    lVar4 = param_1[1];
  }
  else {
    lVar4 = param_1[1];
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
      lVar4 = param_1[1] + -0x20;
      param_1[1] = lVar4;
    } while (lVar2 != lVar5);
    lVar2 = *(long *)this;
  }
  *(long *)this = lVar4;
  param_1[1] = lVar2;
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar3;
  uVar3 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar3;
  *param_1 = param_1[1];
  return;
}


// ==== 00122bd0  std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer  size=56

/* std::__split_buffer<Json::PathArgument, std::allocator<Json::PathArgument>&>::~__split_buffer()
    */

void __thiscall
std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
          (__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *this)

{
  __destruct_at_end(this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00122c08  std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::__destruct_at_end  size=84

/* std::__split_buffer<Json::PathArgument,
   std::allocator<Json::PathArgument>&>::__destruct_at_end(Json::PathArgument*) */

void __thiscall
std::__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::__destruct_at_end
          (__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *this,long param_1
          )

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 0x10);
  while (lVar1 = lVar2, lVar1 != param_1) {
    *(long *)(this + 0x10) = lVar1 + -0x20;
    lVar2 = lVar1 + -0x20;
    if ((*(byte *)(lVar1 + -0x20) & 1) != 0) {
      operator_delete(*(void **)(lVar1 + -0x10));
      lVar2 = *(long *)(this + 0x10);
    }
  }
  return;
}


// ==== 00122c5c  std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::__push_back_slow_path<Json::PathArgument_const&>  size=264

/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::__push_back_slow_path<Json::PathArgument const&>(Json::PathArgument const&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
__push_back_slow_path<Json::PathArgument_const&>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,string *param_1)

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
  std::string::string(this_00,param_1);
  local_60 = this_00 + 0x20;
  *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  __swap_out_circular_buffer(this,&local_70);
  __split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&>::~__split_buffer
            ((__split_buffer<Json::PathArgument,std::allocator<Json::PathArgument>&> *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122d64  Json::valueToString  size=160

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


// ==== 00122e04  Json::valueToString  size=132

/* Json::valueToString(unsigned long long) */

void __thiscall Json::valueToString(string *param_1,Json *this)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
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
  std::string::string<decltype(nullptr)>(param_1,(char *)pbVar3);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122e88  Json::valueToString  size=8

/* Json::valueToString(int) */

void __thiscall Json::valueToString(string *param_1,int param_2)

{
  valueToString(param_1,(Json *)(long)param_2);
  return;
}


// ==== 00122e90  Json::valueToString  size=136

/* Json::valueToString(unsigned int) */

void __thiscall Json::valueToString(string *param_1,uint param_2)

{
  bool bVar1;
  long lVar2;
  byte *pbVar3;
  ulong uVar4;
  byte local_2d [5];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pbVar3 = local_2d + 1;
  local_2d[1] = 0;
  uVar4 = (ulong)param_2;
  do {
    pbVar3 = pbVar3 + -1;
    *pbVar3 = (char)uVar4 + (char)(uVar4 / 10) * -10 | 0x30;
    bVar1 = 9 < uVar4;
    uVar4 = uVar4 / 10;
  } while (bVar1);
  std::string::string<decltype(nullptr)>(param_1,(char *)pbVar3);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00122f18  Json::valueToString  size=232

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


// ==== 00123000  snprintf  size=152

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


// ==== 00123098  Json::valueToString  size=32

/* Json::valueToString(bool) */

void __thiscall Json::valueToString(string *param_1,Json *this)

{
  char *pcVar1;
  
  pcVar1 = "true";
  if (((ulong)this & 1) == 0) {
    pcVar1 = "false";
  }
  std::string::string<decltype(nullptr)>(param_1,pcVar1);
  return;
}


// ==== 001230b8  Json::valueToQuotedString  size=1060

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
  std::string::string<decltype(nullptr)>(param_1,"");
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
                        ((ostream *)&local_180,0x10dc9e,2);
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
  *(undefined8 *)(param_1 + 8) = uStack_190;
  *(ulong *)param_1 = local_198;
  *(void **)(param_1 + 0x10) = local_188;
  goto LAB_00123428;
}


// ==== 001234dc  std::ostringstream::~ostringstream  size=132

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


// ==== 00123560  Json::Writer::~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(void)

{
  return;
}


// ==== 00123564  Json::Writer::~Writer  size=4

/* Json::Writer::~Writer() */

void __thiscall Json::Writer::~Writer(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x123568);
  (*pcVar1)();
}


// ==== 00123568  Json::FastWriter::FastWriter  size=28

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


// ==== 00123584  Json::FastWriter::enableYAMLCompatibility  size=12

/* Json::FastWriter::enableYAMLCompatibility() */

void __thiscall Json::FastWriter::enableYAMLCompatibility(FastWriter *this)

{
  this[0x20] = (FastWriter)0x1;
  return;
}


// ==== 00123590  Json::FastWriter::dropNullPlaceholders  size=12

/* Json::FastWriter::dropNullPlaceholders() */

void __thiscall Json::FastWriter::dropNullPlaceholders(FastWriter *this)

{
  this[0x21] = (FastWriter)0x1;
  return;
}


// ==== 0012359c  Json::FastWriter::omitEndingLineFeed  size=12

/* Json::FastWriter::omitEndingLineFeed() */

void __thiscall Json::FastWriter::omitEndingLineFeed(FastWriter *this)

{
  this[0x22] = (FastWriter)0x1;
  return;
}


// ==== 001235a8  Json::FastWriter::write  size=108

/* Json::FastWriter::write(Json::Value const&) */

void Json::FastWriter::write
               (string *param_1_00,FastWriter *param_2,Value *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  string *psVar1;
  
  psVar1 = (string *)(param_2 + 8);
  std::string::assign((char *)psVar1);
  writeValue(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (param_2[0x22] == (FastWriter)0x0) {
    std::string::append((char *)psVar1);
  }
  std::string::string(param_1_00,psVar1);
  return;
}


// ==== 00123614  Json::FastWriter::writeValue  size=828

/* Json::FastWriter::writeValue(Json::Value const&) */

void __thiscall
Json::FastWriter::writeValue
          (FastWriter *this,Value *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FastWriter *pFVar1;
  char *pcVar2;
  long lVar3;
  void *pvVar4;
  Value VVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  undefined8 extraout_x0;
  Json *pJVar10;
  Value *pVVar11;
  byte *pbVar12;
  undefined8 extraout_x1;
  byte *pbVar13;
  int iVar14;
  undefined1 auVar15 [16];
  string local_90 [8];
  ulong local_88;
  void *local_80;
  string local_78;
  undefined7 uStack_77;
  byte *local_70;
  undefined8 local_68;
  byte local_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  VVar5 = Value::type(param_1);
  switch(VVar5) {
  case (Value)0x0:
    if (this[0x21] == (FastWriter)0x0) {
      std::string::append((char *)(this + 8));
    }
    goto switchD_0012366c_default;
  case (Value)0x1:
    pJVar10 = (Json *)Value::asLargestInt();
    valueToString(&local_78,pJVar10);
    break;
  case (Value)0x2:
    uVar9 = Value::asLargestUInt();
    pbVar12 = local_60;
    local_60[0] = 0;
    do {
      pbVar12 = pbVar12 + -1;
      *pbVar12 = (char)uVar9 + (char)(uVar9 / 10) * -10 | 0x30;
      bVar6 = 9 < uVar9;
      uVar9 = uVar9 / 10;
    } while (bVar6);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar12);
    pvVar4 = (void *)((ulong)local_90 | 1);
    if (((byte)local_90[0] & 1) != 0) {
      pvVar4 = local_80;
    }
    std::string::append((char *)(this + 8),(ulong)pvVar4);
    if (((byte)local_90[0] & 1) == 0) goto switchD_0012366c_default;
    goto LAB_001238b0;
  case (Value)0x3:
    auVar15 = Value::asDouble(param_1);
    valueToString(&local_78,auVar15._0_8_,extraout_x0,extraout_x1,param_2,param_3,param_4,param_5,
                  param_6,param_7);
    break;
  case (Value)0x4:
    pJVar10 = (Json *)Value::asCString(param_1);
    valueToQuotedString(&local_78,pJVar10);
    break;
  case (Value)0x5:
    bVar6 = Value::asBool(param_1);
    pcVar2 = "true";
    if (!bVar6) {
      pcVar2 = "false";
    }
    std::string::string<decltype(nullptr)>(&local_78,pcVar2);
    break;
  case (Value)0x6:
    cVar7 = (char)this + '\b';
    std::string::push_back(cVar7);
    iVar8 = Value::size(param_1);
    if (0 < iVar8) {
      iVar14 = 0;
      do {
        if (iVar14 != 0) {
          std::string::push_back(cVar7);
        }
        pVVar11 = (Value *)Value::operator[](param_1,iVar14);
        writeValue(this,pVVar11,param_2,param_3,param_4,param_5,param_6,param_7);
        iVar14 = iVar14 + 1;
      } while (iVar8 != iVar14);
    }
    std::string::push_back(cVar7);
    goto switchD_0012366c_default;
  case (Value)0x7:
    Value::getMemberNames((undefined8 *)&local_78,(long *)param_1);
    pFVar1 = this + 8;
    cVar7 = (char)pFVar1;
    std::string::push_back(cVar7);
    pbVar12 = (byte *)CONCAT71(uStack_77,local_78);
    if (pbVar12 != local_70) {
      pbVar13 = pbVar12;
      while( true ) {
        if (pbVar13 != pbVar12) {
          std::string::push_back(cVar7);
        }
        if ((*pbVar13 & 1) == 0) {
          pJVar10 = (Json *)(pbVar13 + 1);
        }
        else {
          pJVar10 = *(Json **)(pbVar13 + 0x10);
        }
        valueToQuotedString(local_90,pJVar10);
        uVar9 = (ulong)((byte)local_90[0] >> 1);
        pvVar4 = (void *)((ulong)local_90 | 1);
        if (((byte)local_90[0] & 1) != 0) {
          uVar9 = local_88;
          pvVar4 = local_80;
        }
        std::string::append((char *)pFVar1,(ulong)pvVar4);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        std::string::append((char *)pFVar1);
        pVVar11 = (Value *)Value::operator[](param_1,pbVar13);
        writeValue(this,pVVar11,uVar9,param_3,param_4,param_5,param_6,param_7);
        pbVar13 = pbVar13 + 0x18;
        if (pbVar13 == local_70) break;
        pbVar12 = (byte *)CONCAT71(uStack_77,local_78);
      }
    }
    std::string::push_back(cVar7);
    std::__vector_base<std::string,std::allocator<std::string>>::~__vector_base
              ((__vector_base<std::string,std::allocator<std::string>> *)&local_78);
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


// ==== 00123950  Json::StyledWriter::StyledWriter  size=60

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


// ==== 0012398c  Json::StyledWriter::write  size=152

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


// ==== 00123a24  Json::StyledWriter::writeCommentBeforeValue  size=332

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


// ==== 00123b70  Json::StyledWriter::writeValue  size=748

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
    goto LAB_00123d8c;
  case (Value)0x1:
    pJVar6 = (Json *)Value::asLargestInt();
    valueToString(&local_78,pJVar6);
    break;
  case (Value)0x2:
    uVar4 = Value::asLargestUInt();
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
    if (((byte)local_90[0] & 1) == 0) goto switchD_00123bc8_default;
    goto LAB_00123dac;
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
LAB_00123d8c:
    std::string::string<decltype(nullptr)>(&local_78,pcVar8);
    break;
  case (Value)0x6:
    writeArrayValue(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    goto switchD_00123bc8_default;
  case (Value)0x7:
    Value::getMemberNames((undefined8 *)&local_78,(long *)param_1);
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
    goto switchD_00123bc8_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_00123dac:
    operator_delete(local_80);
  }
switchD_00123bc8_default:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00123e5c  Json::StyledWriter::writeCommentAfterValueOnSameLine  size=412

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


// ==== 00123ff8  Json::StyledWriter::pushValue  size=116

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


// ==== 0012406c  Json::StyledWriter::writeArrayValue  size=552

/* Json::StyledWriter::writeArrayValue(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeArrayValue
          (StyledWriter *this,Value *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  StyledWriter *pSVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  bool bVar7;
  uint uVar8;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var9;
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
    bVar7 = isMultineArray(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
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
      goto LAB_00124260;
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
      p_Var9 = Value::operator[](param_1,(int)uVar10);
      writeCommentBeforeValue(this,(Value *)p_Var9);
      if (lVar3 == lVar4) {
        writeIndent(this);
        writeValue(this,(Value *)p_Var9,param_2,param_3,param_4,param_5,param_6,param_7);
      }
      else {
        writeWithIndent(this,(byte *)(*(long *)(this + 8) + lVar11));
      }
      if (uVar8 - 1 == uVar10) break;
      std::string::push_back((char)this + ' ');
      writeCommentAfterValueOnSameLine(this,(Value *)p_Var9);
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 0x18;
    }
    writeCommentAfterValueOnSameLine(this,(Value *)p_Var9);
    unindent(this);
    std::string::string<decltype(nullptr)>(local_80,"]");
    writeWithIndent(this,(byte *)local_80);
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


// ==== 00124294  Json::StyledWriter::writeWithIndent  size=64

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


// ==== 001242d4  Json::StyledWriter::indent  size=248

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


// ==== 001243cc  Json::StyledWriter::unindent  size=40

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


// ==== 001243f4  Json::StyledWriter::isMultineArray  size=348

/* Json::StyledWriter::isMultineArray(Json::Value const&) */

bool __thiscall
Json::StyledWriter::isMultineArray
          (StyledWriter *this,Value *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  Value *pVVar5;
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
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)(this + 8),(long)(int)uVar3);
    this[0x58] = (StyledWriter)0x1;
    iVar9 = uVar3 * 2 + 2;
    if (0 < (int)uVar3) {
      lVar10 = 0;
      uVar7 = 0;
      do {
        pVVar5 = (Value *)Value::operator[](param_1,(int)uVar7);
        writeValue(this,pVVar5,param_2,param_3,param_4,param_5,param_6,param_7);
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


// ==== 00124550  Json::StyledWriter::writeIndent  size=152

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


// ==== 001245e8  Json::StyledWriter::normalizeEOL  size=168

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


// ==== 00124690  Json::StyledWriter::hasCommentForValue  size=84

/* Json::StyledWriter::hasCommentForValue(Json::Value const&) */

bool __thiscall Json::StyledWriter::hasCommentForValue(undefined8 param_1_00,Value *param_2)

{
  bool bVar1;
  
  bVar1 = Value::hasComment(param_2,0);
  if ((!bVar1) && (bVar1 = Value::hasComment(param_2,1), !bVar1)) {
    bVar1 = Value::hasComment(param_2,2);
    return bVar1;
  }
  return true;
}


// ==== 001246e4  Json::StyledStreamWriter::StyledStreamWriter  size=64

/* Json::StyledStreamWriter::StyledStreamWriter(std::string) */

void __thiscall
Json::StyledStreamWriter::StyledStreamWriter(StyledStreamWriter *this,string *param_1)

{
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0x38) = 0x4a;
  std::string::string((string *)(this + 0x40),param_1);
  this[0x58] = (StyledStreamWriter)0x0;
  return;
}


// ==== 00124724  Json::StyledStreamWriter::write  size=116

/* Json::StyledStreamWriter::write(std::ostream&, Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::write
          (StyledStreamWriter *this,undefined8 param_1,Value *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  Value *pVVar1;
  
  *(undefined8 *)(this + 0x18) = param_1;
  this[0x58] = (StyledStreamWriter)0x0;
  pVVar1 = param_2;
  std::string::assign((char *)(this + 0x20));
  writeCommentBeforeValue(this,param_2);
  writeValue(this,param_2,pVVar1,param_3,param_4,param_5,param_6,param_7);
  writeCommentAfterValueOnSameLine(this,param_2);
  std::__put_character_sequence<char,std::char_traits<char>>(*(ostream **)(this + 0x18),0x10e58f,1);
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// ==== 00124798  Json::StyledStreamWriter::writeCommentBeforeValue  size=220

/* Json::StyledStreamWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentBeforeValue(StyledStreamWriter *this,Value *param_1)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  ostream *poVar5;
  string local_68 [16];
  void *local_58;
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  bVar4 = Value::hasComment(param_1,0);
  if (bVar4) {
    poVar5 = *(ostream **)(this + 0x18);
    Value::getComment(local_68,(long)param_1,0);
    normalizeEOL((undefined8 *)local_50,(StyledStreamWriter *)local_68);
    uVar1 = (ulong)(local_50[0] >> 1);
    pvVar3 = (void *)((ulong)local_50 | 1);
    if ((local_50[0] & 1) != 0) {
      uVar1 = local_48;
      pvVar3 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,(long)pvVar3,uVar1);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::__put_character_sequence<char,std::char_traits<char>>
              (*(ostream **)(this + 0x18),0x10e58f,1);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00124874  Json::StyledStreamWriter::writeValue  size=788

/* Json::StyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeValue
          (StyledStreamWriter *this,Value *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  StyledStreamWriter *pSVar2;
  Value VVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 extraout_x0;
  Value *pVVar6;
  Json *pJVar7;
  byte *pbVar8;
  undefined8 extraout_x1;
  char *pcVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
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
  VVar3 = Value::type(param_1);
  switch(VVar3) {
  case (Value)0x0:
    pcVar9 = "null";
    goto LAB_00124ab8;
  case (Value)0x1:
    pJVar7 = (Json *)Value::asLargestInt();
    valueToString(&local_78,pJVar7);
    break;
  case (Value)0x2:
    uVar5 = Value::asLargestUInt();
    pbVar8 = local_60;
    local_60[0] = 0;
    do {
      pbVar8 = pbVar8 + -1;
      *pbVar8 = (char)uVar5 + (char)(uVar5 / 10) * -10 | 0x30;
      bVar4 = 9 < uVar5;
      uVar5 = uVar5 / 10;
    } while (bVar4);
    std::string::string<decltype(nullptr)>(local_90,(char *)pbVar8);
    pushValue(this,local_90);
    if (((byte)local_90[0] & 1) == 0) goto switchD_001248cc_default;
    goto LAB_00124ad8;
  case (Value)0x3:
    auVar11 = Value::asDouble(param_1);
    valueToString(&local_78,auVar11._0_8_,extraout_x0,extraout_x1,param_2,param_3,param_4,param_5,
                  param_6,param_7);
    break;
  case (Value)0x4:
    pJVar7 = (Json *)Value::asCString(param_1);
    valueToQuotedString(&local_78,pJVar7);
    break;
  case (Value)0x5:
    bVar4 = Value::asBool(param_1);
    pcVar9 = "true";
    if (!bVar4) {
      pcVar9 = "false";
    }
LAB_00124ab8:
    std::string::string<decltype(nullptr)>(&local_78,pcVar9);
    break;
  case (Value)0x6:
    writeArrayValue(this,param_1);
    goto switchD_001248cc_default;
  case (Value)0x7:
    Value::getMemberNames((undefined8 *)&local_78,(long *)param_1);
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
      pSVar2 = this + 0x41;
      if (((byte)this[0x40] & 1) != 0) {
        pSVar2 = *(StyledStreamWriter **)(this + 0x50);
      }
      std::string::append((char *)(this + 0x20),(ulong)pSVar2);
      pbVar8 = (byte *)CONCAT71(uStack_77,local_78);
      while( true ) {
        pVVar6 = (Value *)Value::operator[](param_1,pbVar8);
        writeCommentBeforeValue(this,pVVar6);
        if ((*pbVar8 & 1) == 0) {
          pJVar7 = (Json *)(pbVar8 + 1);
        }
        else {
          pJVar7 = *(Json **)(pbVar8 + 0x10);
        }
        valueToQuotedString(local_90,pJVar7);
        writeWithIndent(this,(byte *)local_90);
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
        }
        uVar10 = 3;
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18),0x10e8e1,3);
        writeValue(this,pVVar6,uVar10,param_3,param_4,param_5,param_6,param_7);
        pbVar8 = pbVar8 + 0x18;
        if (pbVar8 == local_70) break;
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18),0x10df15,1);
        writeCommentAfterValueOnSameLine(this,pVVar6);
      }
      writeCommentAfterValueOnSameLine(this,pVVar6);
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
    goto switchD_001248cc_default;
  }
  pushValue(this,&local_78);
  local_80 = local_68;
  if (((byte)local_78 & 1) != 0) {
LAB_00124ad8:
    operator_delete(local_80);
  }
switchD_001248cc_default:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00124b88  Json::StyledStreamWriter::writeCommentAfterValueOnSameLine  size=420

/* Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(StyledStreamWriter *this,Value *param_1)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  bool bVar4;
  ulong *puVar5;
  ostream *poVar6;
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
    poVar6 = *(ostream **)(this + 0x18);
    Value::getComment(local_80,(long)param_1,1);
    normalizeEOL((undefined8 *)local_68,(StyledStreamWriter *)local_80);
    puVar5 = (ulong *)std::string::insert((ulong)local_68,(char *)0x0);
    uStack_48 = puVar5[1];
    local_50 = *puVar5;
    local_40 = (void *)puVar5[2];
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    uVar1 = local_50 >> 1 & 0x7f;
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar1 = uStack_48;
      pvVar3 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(long)pvVar3,uVar1);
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
    std::__put_character_sequence<char,std::char_traits<char>>
              (*(ostream **)(this + 0x18),0x10e58f,1);
    poVar6 = *(ostream **)(this + 0x18);
    Value::getComment(local_68,(long)param_1,2);
    normalizeEOL(&local_50,(StyledStreamWriter *)local_68);
    uVar1 = local_50 >> 1 & 0x7f;
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar1 = uStack_48;
      pvVar3 = local_40;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(long)pvVar3,uVar1);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    std::__put_character_sequence<char,std::char_traits<char>>
              (*(ostream **)(this + 0x18),0x10e58f,1);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00124d2c  Json::StyledStreamWriter::pushValue  size=116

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
              (*(ostream **)(this + 0x18),(long)psVar2,uVar1);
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


// ==== 00124da0  Json::StyledStreamWriter::writeArrayValue  size=596

/* Json::StyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeArrayValue(StyledStreamWriter *this,Value *param_1)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  StyledStreamWriter *pSVar6;
  bool bVar7;
  uint uVar8;
  __tree<std::__value_type<Json::Value::CZString,Json::Value>,std::__map_value_compare<Json::Value::CZString,std::__value_type<Json::Value::CZString,Json::Value>,std::less<Json::Value::CZString>,true>,std::allocator<std::__value_type<Json::Value::CZString,Json::Value>>>
  *p_Var9;
  ulong uVar10;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar11;
  long lVar12;
  string local_80 [16];
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar8 = Value::size(param_1);
  if (uVar8 == 0) {
    std::string::string<decltype(nullptr)>(local_80,"[]");
    pushValue(this,local_80);
  }
  else {
    bVar7 = isMultineArray(this,param_1);
    if (!bVar7) {
      std::__put_character_sequence<char,std::char_traits<char>>
                (*(ostream **)(this + 0x18),0x10dd3a,2);
      lVar12 = 0;
      do {
        if (lVar12 != 0) {
          std::__put_character_sequence<char,std::char_traits<char>>
                    (*(ostream **)(this + 0x18),0x10e7bd,2);
        }
        pbVar1 = (byte *)(*(long *)this + lVar12);
        uVar10 = *(ulong *)(pbVar1 + 8);
        pbVar4 = *(byte **)(pbVar1 + 0x10);
        if ((*pbVar1 & 1) == 0) {
          pbVar4 = pbVar1 + 1;
          uVar10 = (ulong)(*pbVar1 >> 1);
        }
        std::__put_character_sequence<char,std::char_traits<char>>
                  (*(ostream **)(this + 0x18),(long)pbVar4,uVar10);
        lVar12 = lVar12 + 0x18;
      } while ((ulong)uVar8 * 0x18 - lVar12 != 0);
      std::__put_character_sequence<char,std::char_traits<char>>
                (*(ostream **)(this + 0x18),0x10e405,2);
      goto LAB_00124fc0;
    }
    std::string::string<decltype(nullptr)>(local_80,"[");
    writeWithIndent(this,(byte *)local_80);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
    uVar10 = (ulong)((byte)this[0x40] >> 1);
    pSVar6 = this + 0x41;
    if (((byte)this[0x40] & 1) != 0) {
      uVar10 = *(ulong *)(this + 0x48);
      pSVar6 = *(StyledStreamWriter **)(this + 0x50);
    }
    std::string::append((char *)(this + 0x20),(ulong)pSVar6);
    lVar2 = *(long *)this;
    lVar3 = *(long *)(this + 8);
    lVar12 = 0;
    uVar11 = 0;
    while( true ) {
      p_Var9 = Value::operator[](param_1,(int)uVar11);
      writeCommentBeforeValue(this,(Value *)p_Var9);
      if (lVar2 == lVar3) {
        writeIndent(this);
        writeValue(this,(Value *)p_Var9,uVar10,in_x3,in_x4,in_x5,in_x6,in_x7);
      }
      else {
        writeWithIndent(this,(byte *)(*(long *)this + lVar12));
      }
      if (uVar8 - 1 == uVar11) break;
      uVar10 = 1;
      std::__put_character_sequence<char,std::char_traits<char>>
                (*(ostream **)(this + 0x18),0x10df15,1);
      writeCommentAfterValueOnSameLine(this,(Value *)p_Var9);
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 0x18;
    }
    writeCommentAfterValueOnSameLine(this,(Value *)p_Var9);
    unindent(this);
    std::string::string<decltype(nullptr)>(local_80,"]");
    writeWithIndent(this,(byte *)local_80);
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


// ==== 00124ff4  Json::StyledStreamWriter::writeWithIndent  size=64

/* Json::StyledStreamWriter::writeWithIndent(std::string const&) */

void __thiscall Json::StyledStreamWriter::writeWithIndent(StyledStreamWriter *this,byte *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  bool bVar3;
  
  writeIndent(this);
  pbVar2 = *(byte **)(param_1 + 0x10);
  bVar3 = (*param_1 & 1) == 0;
  if (bVar3) {
    pbVar2 = param_1 + 1;
  }
  uVar1 = (ulong)(*param_1 >> 1);
  if (!bVar3) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  std::__put_character_sequence<char,std::char_traits<char>>
            (*(ostream **)(this + 0x18),(long)pbVar2,uVar1);
  return;
}


// ==== 00125034  Json::StyledStreamWriter::indent  size=40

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


// ==== 0012505c  Json::StyledStreamWriter::unindent  size=56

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


// ==== 00125094  Json::StyledStreamWriter::isMultineArray  size=336

/* Json::StyledStreamWriter::isMultineArray(Json::Value const&) */

bool __thiscall Json::StyledStreamWriter::isMultineArray(StyledStreamWriter *this,Value *param_1)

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
  bool bVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  
  uVar3 = Value::size(param_1);
  iVar8 = *(int *)(this + 0x38);
  bVar2 = iVar8 <= (int)(uVar3 * 3);
  std::__vector_base<std::string,std::allocator<std::string>>::clear
            ((__vector_base<std::string,std::allocator<std::string>> *)this);
  if ((0 < (int)uVar3) && ((int)(uVar3 * 3) < iVar8)) {
    iVar8 = 0;
    do {
      pVVar5 = (Value *)Value::operator[](param_1,iVar8);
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
      iVar8 = iVar8 + 1;
    } while ((iVar8 < (int)uVar3) && (!bVar2));
  }
  bVar7 = true;
  if (!bVar2) {
    std::vector<std::string,std::allocator<std::string>>::reserve
              ((vector<std::string,std::allocator<std::string>> *)this,(long)(int)uVar3);
    iVar8 = uVar3 * 2 + 2;
    this[0x58] = (StyledStreamWriter)0x1;
    if (0 < (int)uVar3) {
      lVar10 = 0;
      uVar9 = 0;
      do {
        pVVar5 = (Value *)Value::operator[](param_1,(int)uVar9);
        writeValue(this,pVVar5,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        bVar1 = *(byte *)(*(long *)this + lVar10);
        if ((bVar1 & 1) == 0) {
          uVar6 = (uint)(bVar1 >> 1);
        }
        else {
          uVar6 = (uint)*(undefined8 *)(*(long *)this + lVar10 + 8);
        }
        uVar9 = uVar9 + 1;
        iVar8 = iVar8 + uVar6;
        lVar10 = lVar10 + 0x18;
      } while (uVar3 != uVar9);
    }
    this[0x58] = (StyledStreamWriter)0x0;
    bVar7 = *(int *)(this + 0x38) <= iVar8;
  }
  return bVar7;
}


// ==== 001251e4  Json::StyledStreamWriter::writeIndent  size=124

/* Json::StyledStreamWriter::writeIndent() */

void __thiscall Json::StyledStreamWriter::writeIndent(StyledStreamWriter *this)

{
  ulong uVar1;
  long lVar2;
  StyledStreamWriter *pSVar3;
  ostream *poVar4;
  undefined1 local_2c [4];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_2c[0] = 10;
  poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                     (*(ostream **)(this + 0x18),(long)local_2c,1);
  uVar1 = (ulong)((byte)this[0x20] >> 1);
  pSVar3 = this + 0x21;
  if (((byte)this[0x20] & 1) != 0) {
    uVar1 = *(ulong *)(this + 0x28);
    pSVar3 = *(StyledStreamWriter **)(this + 0x30);
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar4,(long)pSVar3,uVar1);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00125260  Json::StyledStreamWriter::normalizeEOL  size=168

/* Json::StyledStreamWriter::normalizeEOL(std::string const&) */

void __thiscall Json::StyledStreamWriter::normalizeEOL(undefined8 *param_1,StyledStreamWriter *this)

{
  ulong uVar1;
  StyledStreamWriter *pSVar2;
  StyledStreamWriter *pSVar3;
  StyledStreamWriter *pSVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  std::string::reserve((ulong)param_1);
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
      std::string::push_back((char)param_1);
      pSVar3 = pSVar4;
    } while (pSVar4 != pSVar2 + uVar1);
  }
  return;
}


// ==== 00125308  Json::StyledStreamWriter::hasCommentForValue  size=84

/* Json::StyledStreamWriter::hasCommentForValue(Json::Value const&) */

bool __thiscall Json::StyledStreamWriter::hasCommentForValue(undefined8 param_1_00,Value *param_2)

{
  bool bVar1;
  
  bVar1 = Value::hasComment(param_2,0);
  if ((!bVar1) && (bVar1 = Value::hasComment(param_2,1), !bVar1)) {
    bVar1 = Value::hasComment(param_2,2);
    return bVar1;
  }
  return true;
}


// ==== 0012535c  Json::operator<<  size=184

/* Json::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, Json::Value const&) */

undefined8
Json::operator<<(undefined8 param_1,Value *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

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
  StyledStreamWriter::write
            ((StyledStreamWriter *)&local_a0,param_1,param_2,param_4,param_5,param_6,param_7,param_8
            );
  StyledStreamWriter::~StyledStreamWriter((StyledStreamWriter *)&local_a0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00125414  Json::StyledStreamWriter::~StyledStreamWriter  size=64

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


// ==== 00125454  Json::FastWriter::~FastWriter  size=36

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


// ==== 00125478  Json::FastWriter::~FastWriter  size=64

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


// ==== 001254b8  Json::StyledWriter::~StyledWriter  size=36

/* Json::StyledWriter::~StyledWriter() */

void __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  ~StyledWriter(this);
  operator_delete(this);
  return;
}


// ==== 001254dc  std::ostringstream::~ostringstream  size=140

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


// ==== 00125568  std::ostringstream::~ostringstream  size=140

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


// ==== 001255f4  std::ostringstream::~ostringstream  size=148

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


// ==== 00125688  std::stringbuf::~stringbuf  size=64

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


// ==== 001256c8  std::stringbuf::~stringbuf  size=72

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


// ==== 00125710  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_00125774;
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
      if (param_2 == 0) goto LAB_00125760;
LAB_00125774:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_001257d0;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_001257d4;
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


// ==== 00125804  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00125814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 00125818  std::stringbuf::underflow  size=80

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


// ==== 00125868  std::stringbuf::pbackfail  size=112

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


// ==== 001258d8  std::stringbuf::overflow  size=384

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


// ==== 00125a58  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 00125b88  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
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


// ==== 00125d18  std::stringbuf::str  size=312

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
LAB_00125e48:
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
    if (0xffffffffffffffef < uVar5) goto LAB_00125e48;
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


// ==== 00125e50  std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>  size=336

/* void std::vector<std::string, std::allocator<std::string > >::__push_back_slow_path<std::string
   const&>(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::__push_back_slow_path<std::string_const&>
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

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
  long local_60;
  long local_58;
  string *local_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = lVar4 + 1;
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
            ((__split_buffer<std::string,std::allocator<std::string>&> *)&local_60,uVar6,lVar4,
             this + 0x10);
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


