// lib64_libtelemetry_settingsmanager.so decompiled by Ghidra; functions in address order

// ==== 00104e24  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00107ed0);
  return;
}


// ==== 00104e30  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00104e38  TelemetrySettingsManager  size=316

/* OVR::OS::Telemetry::TelemetrySettingsManager::TelemetrySettingsManager(std::shared_ptr<OSSDK::Settings::v3::ISettingsManager>,
   std::shared_ptr<OVR::OS::Telemetry::IStorageCache>) */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::TelemetrySettingsManager
          (TelemetrySettingsManager *this,undefined8 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  KeyValueDispatch *pKVar6;
  long lVar7;
  undefined8 local_60;
  long *plStack_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  puVar1 = PTR_vtable_00108290 + 0x10;
  *(undefined **)(this + 8) = PTR_vtable_00108290 + 0xb8;
  *(undefined **)this = puVar1;
  *(undefined8 *)(this + 0x10) = *param_2;
  *(undefined8 *)(this + 0x18) = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  pKVar6 = (KeyValueDispatch *)operator_new(0x30);
  std::string::string<decltype(nullptr)>(local_50,PTR_kTelemetryServiceSetting_00108298);
  plStack_58 = (long *)param_3[1];
  local_60 = *param_3;
  *param_3 = 0;
  param_3[1] = 0;
  OVR::OS::Telemetry::KeyValueDispatch::KeyValueDispatch(pKVar6,1,local_50,&local_60);
  *(KeyValueDispatch **)(this + 0x20) = pKVar6;
  if (plStack_58 != (long *)0x0) {
    plVar2 = plStack_58 + 1;
    do {
      lVar7 = *plVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar4) {
        *plVar2 = lVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar7 == 0) {
      (**(code **)(*plStack_58 + 0x10))(plStack_58);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  this[0x29] = (TelemetrySettingsManager)0x0;
  *(undefined8 *)(this + 0x4c) = 0;
  this[0x58] = (TelemetrySettingsManager)0x0;
  this[0x70] = (TelemetrySettingsManager)0x0;
  this[0xb8] = (TelemetrySettingsManager)0x0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x99) = 0;
  *(undefined8 *)(this + 0x91) = 0;
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104f74  syncSettings  size=620

/* WARNING: Removing unreachable block (ram,0x0010504c) */
/* WARNING: Removing unreachable block (ram,0x00105050) */
/* WARNING: Removing unreachable block (ram,0x00105058) */
/* WARNING: Removing unreachable block (ram,0x00105060) */
/* WARNING: Removing unreachable block (ram,0x00105064) */
/* OVR::OS::Telemetry::TelemetrySettingsManager::syncSettings() */

bool __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::syncSettings(TelemetrySettingsManager *this)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  Factory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
  *this_00;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  code *pcStack_50;
  
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
  std::mutex::lock();
  if (this[0x29] == (TelemetrySettingsManager)0x0) {
    this_00 = (Factory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
               *)(**(code **)(*(long *)this + 0x90))(this,PTR_kPreferencesServiceName_001082a0);
    if (((ulong)this_00 & 1) == 0) {
      bVar4 = false;
    }
    else {
      if (*(long *)(this + 0x10) == 0) {
        OSSDK::internal::
        Factory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
        ::create(this_00);
        OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::
        toShared<OSSDK::Settings::v3::ISettingsManager>();
        if (pcStack_50 != (code *)0x0) {
          (*pcStack_50)(local_58);
        }
        plVar9 = *(long **)(this + 0x18);
        *(undefined8 *)(this + 0x10) = local_68;
        *(undefined8 *)(this + 0x18) = local_60;
        if (plVar9 != (long *)0x0) {
          plVar1 = plVar9 + 1;
          do {
            lVar8 = *plVar1;
            cVar2 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *plVar1 = lVar8 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (lVar8 == 0) {
            (**(code **)(*plVar9 + 0x10))(plVar9);
            std::__shared_weak_count::__release_weak();
          }
        }
        if (*(long *)(this + 0x10) == 0) {
          bVar4 = this[0x29] != (TelemetrySettingsManager)0x0;
          goto LAB_00105198;
        }
      }
      getAndSetTelemetryEnabled(this);
      getAndSetTelemetryDeviceId(this);
      getAndSetMarauderDeviceId(this);
      uVar5 = (**(code **)(**(long **)(this + 0x10) + 0x38))
                        (*(long **)(this + 0x10),"managed_device",0xffffffff);
      *(undefined4 *)(this + 0xec) = uVar5;
      uVar6 = (**(code **)(**(long **)(this + 0x10) + 8))
                        (*(long **)(this + 0x10),"local_account_mode_enabled_v1",0);
      *(uint *)(this + 0xe8) = uVar6 & 1;
      uVar6 = (**(code **)(**(long **)(this + 0x10) + 8))
                        (*(long **)(this + 0x10),"meta_account_checkpointed",0);
      *(uint *)(this + 0xf0) = uVar6 & 1;
      uVar5 = (**(code **)(**(long **)(this + 0x10) + 0x38))
                        (*(long **)(this + 0x10),"current_user",0);
      *(undefined4 *)(this + 0xf4) = uVar5;
      (**(code **)(**(long **)(this + 0x10) + 0x70))(*(long **)(this + 0x10),"telemetry_state",this)
      ;
      (**(code **)(**(long **)(this + 0x10) + 0x70))
                (*(long **)(this + 0x10),"meta_account_checkpointed",this);
      (**(code **)(**(long **)(this + 0x10) + 0x70))(*(long **)(this + 0x10),"current_user",this);
      bVar4 = true;
      this[0x29] = (TelemetrySettingsManager)0x1;
    }
  }
  else {
    bVar4 = true;
  }
LAB_00105198:
  std::mutex::unlock();
  if (*(long *)(lVar3 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar4;
}


// ==== 001051e0  ~shared_ptr  size=88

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


// ==== 00105238  getAndSetTelemetryEnabled  size=100

/* OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetTelemetryEnabled() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetTelemetryEnabled
          (TelemetrySettingsManager *this)

{
  int iVar1;
  long *plVar2;
  char *__s1;
  
  plVar2 = (long *)(**(code **)(**(long **)(this + 0x10) + 0x58))
                             (*(long **)(this + 0x10),"telemetry_state",
                              PTR_kTelemetryStateOff_001082a8);
  __s1 = (char *)(**(code **)(*plVar2 + 0x30))();
  iVar1 = strcmp(__s1,PTR_kTelemetryStateOn_001082b0);
  *(uint *)(this + 0x28) = (uint)(iVar1 == 0);
  return;
}


// ==== 0010529c  getAndSetTelemetryDeviceId  size=172

/* OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetTelemetryDeviceId() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetTelemetryDeviceId
          (TelemetrySettingsManager *this)

{
  long lVar1;
  string local_58 [16];
  void *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  if ((((this[0x70] == (TelemetrySettingsManager)0x0) &&
       (getStringFromSettingsManager((char *)this), local_40 != '\0')) &&
      (std::optional<std::string>::emplace<std::string&,void>
                 ((optional<std::string> *)(this + 0x58),local_58), local_40 != '\0')) &&
     (((byte)local_58[0] & 1) != 0)) {
    operator_delete(local_48);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105348  getAndSetMarauderDeviceId  size=640

/* OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetMarauderDeviceId() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetMarauderDeviceId
          (TelemetrySettingsManager *this)

{
  undefined1 *puVar1;
  long lVar2;
  int iVar3;
  TelemetrySettingsManager *this_00;
  ulong uVar4;
  string *psVar5;
  string local_b0 [16];
  void *local_a0;
  string local_98 [8];
  ulong uStack_90;
  undefined1 *local_88;
  ulong local_80;
  ulong uStack_78;
  undefined1 *local_70;
  string local_68 [8];
  ulong local_60;
  void *local_58;
  char local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::mutex::lock();
  if (this[0xb8] != (TelemetrySettingsManager)0x0) goto LAB_00105384;
  getStringFromSettingsManager((char *)this);
  if (local_50 == '\0') {
LAB_00105424:
    psVar5 = *(string **)(this + 0x20);
    std::string::string<decltype(nullptr)>(local_98,PTR_kTelemetryMarauderDeviceId_001082b8);
    std::string::string<decltype(nullptr)>(local_b0,"");
    OVR::OS::Telemetry::KeyValueDispatch::getValue(psVar5,local_98);
    if (((byte)local_b0[0] & 1) != 0) {
      operator_delete(local_a0);
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
    uVar4 = local_80 >> 1 & 0x7f;
    if ((local_80 & 1) != 0) {
      uVar4 = uStack_78;
    }
    if (uVar4 == 0) {
      this_00 = (TelemetrySettingsManager *)
                std::string::compare((ulong)&local_80,0,(char *)0xffffffffffffffff,0x1032be);
      if ((int)this_00 != 0) goto LAB_00105538;
      generateMarauderId(this_00);
      if (((byte)local_80._0_1_ & 1) != 0) {
        *local_70 = 0;
        uStack_78 = 0;
        if (((byte)local_80._0_1_ & 1) != 0) {
          operator_delete(local_70);
        }
      }
      local_80 = (ulong)(byte)local_98[0];
      uStack_78 = uStack_90;
      local_70 = local_88;
      psVar5 = *(string **)(this + 0x20);
      std::string::string<decltype(nullptr)>(local_98,PTR_kTelemetryMarauderDeviceId_001082b8);
      uVar4 = OVR::OS::Telemetry::KeyValueDispatch::setValue(psVar5,local_98);
      if (((byte)local_98[0] & 1) != 0) {
        operator_delete(local_88);
      }
      if ((uVar4 & 1) != 0) goto LAB_00105538;
      __android_log_print(6,"telemetry","Failed to cache generated marauder ID to kvstore");
    }
    else {
LAB_00105538:
      puVar1 = (undefined1 *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        puVar1 = local_70;
      }
      uVar4 = (**(code **)(**(long **)(this + 0x10) + 0x50))
                        (*(long **)(this + 0x10),"marauder_device_id",puVar1);
      if ((uVar4 & 1) != 0) {
        std::optional<std::string>::emplace<std::string&,void>
                  ((optional<std::string> *)(this + 0xa0),(string *)&local_80);
      }
    }
    if (((byte)local_80._0_1_ & 1) != 0) {
      operator_delete(local_70);
    }
  }
  else {
    uVar4 = (ulong)((byte)local_68[0] >> 1);
    if (((byte)local_68[0] & 1) != 0) {
      uVar4 = local_60;
    }
    if (uVar4 == 0) {
      iVar3 = std::string::compare((ulong)local_68,0,(char *)0xffffffffffffffff,0x1032be);
      if (iVar3 == 0) goto LAB_00105424;
      if (local_50 == '\0') {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_optional_access();
      }
    }
    std::optional<std::string>::emplace<std::string&,void>
              ((optional<std::string> *)(this + 0xa0),local_68);
  }
  if ((local_50 != '\0') && (((byte)local_68[0] & 1) != 0)) {
    operator_delete(local_58);
  }
LAB_00105384:
  std::mutex::unlock();
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001055c8  getAndSetTelemetryManagedMode  size=64

/* OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetTelemetryManagedMode() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetTelemetryManagedMode
          (TelemetrySettingsManager *this)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x38))
                    (*(long **)(this + 0x10),"managed_device",0xffffffff);
  *(undefined4 *)(this + 0xec) = uVar1;
  return;
}


// ==== 00105608  getAndSetTelemetryLocalAccountModeEnabled  size=68

/* OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetTelemetryLocalAccountModeEnabled() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetTelemetryLocalAccountModeEnabled
          (TelemetrySettingsManager *this)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(long **)(this + 0x10) + 8))
                    (*(long **)(this + 0x10),"local_account_mode_enabled_v1",0);
  *(uint *)(this + 0xe8) = uVar1 & 1;
  return;
}


// ==== 0010564c  getAndSetAccountCheckpointed  size=68

/* OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetAccountCheckpointed() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetAccountCheckpointed
          (TelemetrySettingsManager *this)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(long **)(this + 0x10) + 8))
                    (*(long **)(this + 0x10),"meta_account_checkpointed",0);
  *(uint *)(this + 0xf0) = uVar1 & 1;
  return;
}


// ==== 00105690  getAndSetCurrentUser  size=64

/* OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetCurrentUser() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getAndSetCurrentUser(TelemetrySettingsManager *this)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),"current_user",0);
  *(undefined4 *)(this + 0xf4) = uVar1;
  return;
}


// ==== 001056d0  isServiceRunning  size=260

/* OVR::OS::Telemetry::TelemetrySettingsManager::isServiceRunning(char const*) */

bool __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::isServiceRunning
          (TelemetrySettingsManager *this,char *param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  String16 aSStack_48 [8];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_001094f8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001094f8), iVar3 != 0)) {
    android::defaultServiceManager();
    __cxa_atexit(PTR__sp_001082c0,&DAT_001094f0,&PTR_LOOP_00107ed0);
    __cxa_guard_release(&DAT_001094f8);
  }
  plVar2 = DAT_001094f0;
  android::String16::String16(aSStack_48,param_1);
  (**(code **)(*plVar2 + 0x28))(&local_40,plVar2,aSStack_48);
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  android::String16::~String16(aSStack_48);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return local_40 != (long *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001057d4  ~sp  size=32

/* android::sp<android::IServiceManager>::~sp() */

void __thiscall android::sp<android::IServiceManager>::~sp(sp<android::IServiceManager> *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 001057f4  onSettingChange  size=348

/* OVR::OS::Telemetry::TelemetrySettingsManager::onSettingChange(char const*) */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::onSettingChange
          (TelemetrySettingsManager *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = strcmp(param_1,"telemetry_state");
  if (iVar1 == 0) {
    getAndSetTelemetryEnabled(this);
  }
  iVar1 = strcmp(param_1,"device_ent_id");
  if (iVar1 == 0) {
    getAndSetTelemetryDeviceId(this);
  }
  iVar1 = strcmp(param_1,"marauder_device_id");
  if (iVar1 == 0) {
    getAndSetMarauderDeviceId(this);
  }
  iVar1 = strcmp(param_1,"managed_device");
  if (iVar1 == 0) {
    uVar2 = (**(code **)(**(long **)(this + 0x10) + 0x38))
                      (*(long **)(this + 0x10),"managed_device",0xffffffff);
    *(undefined4 *)(this + 0xec) = uVar2;
  }
  iVar1 = strcmp(param_1,"local_account_mode_enabled_v1");
  if (iVar1 == 0) {
    uVar3 = (**(code **)(**(long **)(this + 0x10) + 8))
                      (*(long **)(this + 0x10),"local_account_mode_enabled_v1",0);
    *(uint *)(this + 0xe8) = uVar3 & 1;
  }
  iVar1 = strcmp(param_1,"meta_account_checkpointed");
  if (iVar1 == 0) {
    uVar3 = (**(code **)(**(long **)(this + 0x10) + 8))
                      (*(long **)(this + 0x10),"meta_account_checkpointed",0);
    *(uint *)(this + 0xf0) = uVar3 & 1;
  }
  iVar1 = strcmp(param_1,"current_user");
  if (iVar1 == 0) {
    uVar2 = (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),"current_user",0)
    ;
    *(undefined4 *)(this + 0xf4) = uVar2;
  }
  return;
}


// ==== 00105950  ~TelemetrySettingsManager  size=236

/* OVR::OS::Telemetry::TelemetrySettingsManager::~TelemetrySettingsManager() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::~TelemetrySettingsManager
          (TelemetrySettingsManager *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00108290 + 0x10;
  *(undefined **)(this + 8) = PTR_vtable_00108290 + 0xb8;
  *(undefined **)this = puVar1;
  if (this[0x29] != (TelemetrySettingsManager)0x0) {
    (**(code **)(**(long **)(this + 0x10) + 0x78))(*(long **)(this + 0x10),"telemetry_state",this);
    (**(code **)(**(long **)(this + 0x10) + 0x78))
              (*(long **)(this + 0x10),"meta_account_checkpointed",this);
    (**(code **)(**(long **)(this + 0x10) + 0x78))(*(long **)(this + 0x10),"current_user",this);
  }
  std::mutex::~mutex((mutex *)(this + 0xc0));
  if ((this[0xb8] != (TelemetrySettingsManager)0x0) && (((byte)this[0xa0] & 1) != 0)) {
    operator_delete(*(void **)(this + 0xb0));
  }
  std::mutex::~mutex((mutex *)(this + 0x78));
  if ((this[0x70] != (TelemetrySettingsManager)0x0) && (((byte)this[0x58] & 1) != 0)) {
    operator_delete(*(void **)(this + 0x68));
  }
  std::mutex::~mutex((mutex *)(this + 0x2c));
  std::
  unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>>
  ::reset((unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>>
           *)(this + 0x20),(KeyValueDispatch *)0x0);
  std::shared_ptr<OSSDK::Settings::v3::ISettingsManager>::~shared_ptr
            ((shared_ptr<OSSDK::Settings::v3::ISettingsManager> *)(this + 0x10));
  return;
}


// ==== 00105a3c  ~TelemetrySettingsManager  size=8

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::~TelemetrySettingsManager() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::~TelemetrySettingsManager
          (TelemetrySettingsManager *this)

{
  ~TelemetrySettingsManager(this + -8);
  return;
}


// ==== 00105a44  ~TelemetrySettingsManager  size=36

/* OVR::OS::Telemetry::TelemetrySettingsManager::~TelemetrySettingsManager() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::~TelemetrySettingsManager
          (TelemetrySettingsManager *this)

{
  ~TelemetrySettingsManager(this);
  operator_delete(this);
  return;
}


// ==== 00105a68  ~TelemetrySettingsManager  size=40

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::~TelemetrySettingsManager() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::~TelemetrySettingsManager
          (TelemetrySettingsManager *this)

{
  ~TelemetrySettingsManager(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 00105a90  isTelemetryEnabled  size=56

/* OVR::OS::Telemetry::TelemetrySettingsManager::isTelemetryEnabled() */

byte __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::isTelemetryEnabled(TelemetrySettingsManager *this)

{
  byte bVar1;
  ulong uVar2;
  
  uVar2 = syncSettings(this);
  if ((uVar2 & 1) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)this[0x28] & 1;
  }
  return bVar1;
}


// ==== 00105ac8  isTelemetryEnabled  size=60

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::isTelemetryEnabled() */

byte __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::isTelemetryEnabled(TelemetrySettingsManager *this)

{
  byte bVar1;
  ulong uVar2;
  
  uVar2 = syncSettings(this + -8);
  if ((uVar2 & 1) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)this[0x20] & 1;
  }
  return bVar1;
}


// ==== 00105b04  getTelemetryDeviceId  size=124

/* OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryDeviceId() */

void OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryDeviceId(void)

{
  TelemetrySettingsManager *in_x0;
  ulong uVar1;
  string *in_x8;
  
  uVar1 = syncSettings(in_x0);
  if ((uVar1 & 1) != 0) {
    std::mutex::lock();
    *in_x8 = (string)0x0;
    in_x8[0x18] = (string)0x0;
    if (in_x0[0x70] != (TelemetrySettingsManager)0x0) {
      std::string::string(in_x8,(string *)(in_x0 + 0x58));
      in_x8[0x18] = (string)0x1;
    }
    std::mutex::unlock();
    return;
  }
  *in_x8 = (string)0x0;
  in_x8[0x18] = (string)0x0;
  return;
}


// ==== 00105b80  getTelemetryDeviceId  size=8

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryDeviceId() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryDeviceId(TelemetrySettingsManager *this)

{
  getTelemetryDeviceId();
  return;
}


// ==== 00105b88  getMarauderDeviceId  size=124

/* OVR::OS::Telemetry::TelemetrySettingsManager::getMarauderDeviceId() */

void OVR::OS::Telemetry::TelemetrySettingsManager::getMarauderDeviceId(void)

{
  TelemetrySettingsManager *in_x0;
  ulong uVar1;
  string *in_x8;
  
  uVar1 = syncSettings(in_x0);
  if ((uVar1 & 1) != 0) {
    std::mutex::lock();
    *in_x8 = (string)0x0;
    in_x8[0x18] = (string)0x0;
    if (in_x0[0xb8] != (TelemetrySettingsManager)0x0) {
      std::string::string(in_x8,(string *)(in_x0 + 0xa0));
      in_x8[0x18] = (string)0x1;
    }
    std::mutex::unlock();
    return;
  }
  *in_x8 = (string)0x0;
  in_x8[0x18] = (string)0x0;
  return;
}


// ==== 00105c04  getMarauderDeviceId  size=8

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::getMarauderDeviceId() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getMarauderDeviceId(TelemetrySettingsManager *this)

{
  getMarauderDeviceId();
  return;
}


// ==== 00105c0c  getStringFromSettingsManager  size=152

/* OVR::OS::Telemetry::TelemetrySettingsManager::getStringFromSettingsManager(char const*) const */

void OVR::OS::Telemetry::TelemetrySettingsManager::getStringFromSettingsManager(char *param_1)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  size_t sVar4;
  undefined8 in_x1;
  string sVar5;
  string *in_x8;
  
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x10) + 0x58))
                             (*(long **)(param_1 + 0x10),in_x1,&DAT_001032be);
  if ((plVar1 != (long *)0x0) && (lVar2 = (**(code **)(*plVar1 + 0x20))(), lVar2 == 1)) {
    pcVar3 = (char *)(**(code **)(*plVar1 + 0x30))(plVar1);
    sVar4 = strlen(pcVar3);
    if (sVar4 != 0) {
      pcVar3 = (char *)(**(code **)(*plVar1 + 0x30))(plVar1);
      std::string::string<decltype(nullptr)>(in_x8,pcVar3);
      sVar5 = (string)0x1;
      goto LAB_00105c94;
    }
  }
  sVar5 = (string)0x0;
  *in_x8 = (string)0x0;
LAB_00105c94:
  in_x8[0x18] = sVar5;
  return;
}


// ==== 00105ca4  emplace<std::string&,void>  size=84

/* std::string& std::optional<std::string >::emplace<std::string&, void>(std::string&) */

string * __thiscall
std::optional<std::string>::emplace<std::string&,void>(optional<std::string> *this,string *param_1)

{
  if (this[0x18] != (optional<std::string>)0x0) {
    if (((byte)*this & 1) != 0) {
      operator_delete(*(void **)(this + 0x10));
    }
    this[0x18] = (optional<std::string>)0x0;
  }
  std::string::string((string *)this,param_1);
  this[0x18] = (optional<std::string>)0x1;
  return (string *)this;
}


// ==== 00105cf8  string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  long lVar1;
  size_t __n;
  string *this_00;
  string *__dest;
  ulong uVar2;
  char acStack_90 [40];
  undefined1 auStack_68 [16];
  long lStack_58;
  undefined1 *puStack_50;
  code *pcStack_48;
  char *pcStack_40;
  string *psStack_38;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
    std::__basic_string_common<true>::__throw_length_error();
    pcStack_48 = OVR::OS::Telemetry::TelemetrySettingsManager::generateMarauderId;
    lVar1 = tpidr_el0;
    lStack_58 = *(long *)(lVar1 + 0x28);
    puStack_50 = &stack0xffffffffffffffd0;
    pcStack_40 = param_1;
    psStack_38 = this;
    uuid_generate(auStack_68);
    uuid_unparse(auStack_68,acStack_90);
    string<decltype(nullptr)>(this_00,acStack_90);
    if (*(long *)(lVar1 + 0x28) != lStack_58) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_00105d74;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar2);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar2 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_00105d74:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 00105d90  generateMarauderId  size=100

/* OVR::OS::Telemetry::TelemetrySettingsManager::generateMarauderId() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::generateMarauderId(TelemetrySettingsManager *this)

{
  long lVar1;
  string *in_x8;
  char acStack_60 [40];
  undefined1 auStack_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uuid_generate(auStack_38);
  uuid_unparse(auStack_38,acStack_60);
  std::string::string<decltype(nullptr)>(in_x8,acStack_60);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105df4  getTelemetryLocalAccountModeEnabled  size=56

/* OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryLocalAccountModeEnabled() */

byte __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryLocalAccountModeEnabled
          (TelemetrySettingsManager *this)

{
  byte bVar1;
  ulong uVar2;
  
  uVar2 = syncSettings(this);
  if ((uVar2 & 1) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)this[0xe8] & 1;
  }
  return bVar1;
}


// ==== 00105e2c  getTelemetryLocalAccountModeEnabled  size=60

/* non-virtual thunk to
   OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryLocalAccountModeEnabled() */

byte __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryLocalAccountModeEnabled
          (TelemetrySettingsManager *this)

{
  byte bVar1;
  ulong uVar2;
  
  uVar2 = syncSettings(this + -8);
  if ((uVar2 & 1) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)this[0xe0] & 1;
  }
  return bVar1;
}


// ==== 00105e68  getTelemetryManagedMode  size=52

/* OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryManagedMode() */

undefined8 __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryManagedMode
          (TelemetrySettingsManager *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = syncSettings(this);
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined8 *)(this + 0xec);
  }
  return uVar2;
}


// ==== 00105e9c  getTelemetryManagedMode  size=56

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryManagedMode() */

undefined8 __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryManagedMode
          (TelemetrySettingsManager *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = syncSettings(this + -8);
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined8 *)(this + 0xe4);
  }
  return uVar2;
}


// ==== 00105ed4  setTelemetryLogLevel  size=164

/* OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryLogLevel(int) */

uint __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryLogLevel
          (TelemetrySettingsManager *this,int param_1)

{
  long lVar1;
  uint uVar2;
  string *psVar3;
  byte local_68;
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  psVar3 = *(string **)(this + 0x20);
  std::string::string<decltype(nullptr)>(local_50,PTR_kTelemetryLogLevel_001082c8);
  std::to_string(param_1);
  uVar2 = OVR::OS::Telemetry::KeyValueDispatch::setValue(psVar3,local_50);
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105f78  setTelemetryLogLevel  size=8

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryLogLevel(int) */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryLogLevel
          (TelemetrySettingsManager *this,int param_1)

{
  setTelemetryLogLevel(this + -8,param_1);
  return;
}


// ==== 00105f80  getTelemetryLogLevel  size=216

/* OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryLogLevel() */

int __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryLogLevel(TelemetrySettingsManager *this)

{
  long lVar1;
  int iVar2;
  string *psVar3;
  string local_80 [16];
  void *local_70;
  string local_68 [16];
  void *local_58;
  byte local_50 [16];
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  psVar3 = *(string **)(this + 0x20);
  std::string::string<decltype(nullptr)>(local_68,PTR_kTelemetryLogLevel_001082c8);
  std::string::string<decltype(nullptr)>(local_80,PTR_kTelemetryLogLevelDefaultValue_001082d0);
  OVR::OS::Telemetry::KeyValueDispatch::getValue(psVar3,local_68);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_50[0] & 1) == 0) {
    iVar2 = atoi((char *)((ulong)local_50 | 1));
  }
  else {
    iVar2 = atoi(local_40);
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106058  getTelemetryLogLevel  size=8

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryLogLevel() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryLogLevel(TelemetrySettingsManager *this)

{
  getTelemetryLogLevel(this + -8);
  return;
}


// ==== 00106060  getTelemetryClockAdjusted  size=220

/* OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryClockAdjusted() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryClockAdjusted
          (TelemetrySettingsManager *this)

{
  long lVar1;
  int iVar2;
  string *psVar3;
  string local_80 [16];
  void *local_70;
  string local_68 [16];
  void *local_58;
  byte local_50 [16];
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  psVar3 = *(string **)(this + 0x20);
  std::string::string<decltype(nullptr)>(local_68,PTR_kTelemetryClockAdjusted_001082d8);
  std::string::string<decltype(nullptr)>(local_80,PTR_kTelemetryClockAdjustedDefaultValue_001082e0);
  OVR::OS::Telemetry::KeyValueDispatch::getValue(psVar3,local_68);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_50[0] & 1) == 0) {
    iVar2 = atoi((char *)((ulong)local_50 | 1));
  }
  else {
    iVar2 = atoi(local_40);
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2 != 0);
}


// ==== 0010613c  getTelemetryClockAdjusted  size=8

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryClockAdjusted() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryClockAdjusted
          (TelemetrySettingsManager *this)

{
  getTelemetryClockAdjusted(this + -8);
  return;
}


// ==== 00106144  setTelemetryClockAdjusted  size=164

/* OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryClockAdjusted(bool) */

uint __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryClockAdjusted
          (TelemetrySettingsManager *this,bool param_1)

{
  long lVar1;
  uint uVar2;
  string *psVar3;
  byte local_68;
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  psVar3 = *(string **)(this + 0x20);
  std::string::string<decltype(nullptr)>(local_50,PTR_kTelemetryClockAdjusted_001082d8);
  std::to_string(param_1 & 1);
  uVar2 = OVR::OS::Telemetry::KeyValueDispatch::setValue(psVar3,local_50);
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001061e8  setTelemetryClockAdjusted  size=12

/* non-virtual thunk to
   OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryClockAdjusted(bool) */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryClockAdjusted
          (TelemetrySettingsManager *this,bool param_1)

{
  setTelemetryClockAdjusted(this + -8,param_1);
  return;
}


// ==== 001061f4  getTelemetryAdjustedCacheTime  size=220

/* OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryAdjustedCacheTime() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryAdjustedCacheTime
          (TelemetrySettingsManager *this)

{
  long lVar1;
  int iVar2;
  string *psVar3;
  string local_80 [16];
  void *local_70;
  string local_68 [16];
  void *local_58;
  byte local_50 [16];
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  psVar3 = *(string **)(this + 0x20);
  std::string::string<decltype(nullptr)>(local_68,PTR_kTelemetryAdjustedCacheTime_001082e8);
  std::string::string<decltype(nullptr)>
            (local_80,PTR_kTelemetryAdjustedCacheTimeDefaultValue_001082f0);
  OVR::OS::Telemetry::KeyValueDispatch::getValue(psVar3,local_68);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_50[0] & 1) == 0) {
    iVar2 = atoi((char *)((ulong)local_50 | 1));
  }
  else {
    iVar2 = atoi(local_40);
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2 != 0);
}


// ==== 001062d0  getTelemetryAdjustedCacheTime  size=8

/* non-virtual thunk to
   OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryAdjustedCacheTime() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryAdjustedCacheTime
          (TelemetrySettingsManager *this)

{
  getTelemetryAdjustedCacheTime(this + -8);
  return;
}


// ==== 001062d8  setTelemetryAdjustedCacheTime  size=164

/* OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryAdjustedCacheTime(bool) */

uint __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryAdjustedCacheTime
          (TelemetrySettingsManager *this,bool param_1)

{
  long lVar1;
  uint uVar2;
  string *psVar3;
  byte local_68;
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  psVar3 = *(string **)(this + 0x20);
  std::string::string<decltype(nullptr)>(local_50,PTR_kTelemetryAdjustedCacheTime_001082e8);
  std::to_string(param_1 & 1);
  uVar2 = OVR::OS::Telemetry::KeyValueDispatch::setValue(psVar3,local_50);
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010637c  setTelemetryAdjustedCacheTime  size=12

/* non-virtual thunk to
   OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryAdjustedCacheTime(bool) */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryAdjustedCacheTime
          (TelemetrySettingsManager *this,bool param_1)

{
  setTelemetryAdjustedCacheTime(this + -8,param_1);
  return;
}


// ==== 00106388  getTelemetryTimeDistance  size=216

/* OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryTimeDistance() */

long __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryTimeDistance
          (TelemetrySettingsManager *this)

{
  long lVar1;
  long lVar2;
  string *psVar3;
  string local_80 [16];
  void *local_70;
  string local_68 [16];
  void *local_58;
  byte local_50 [16];
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  psVar3 = *(string **)(this + 0x20);
  std::string::string<decltype(nullptr)>(local_68,PTR_kTelemetryTimeDistance_001082f8);
  std::string::string<decltype(nullptr)>(local_80,PTR_kTelemetryTimeDistanceDefaultValue_00108300);
  OVR::OS::Telemetry::KeyValueDispatch::getValue(psVar3,local_68);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_50[0] & 1) == 0) {
    lVar2 = atol((char *)((ulong)local_50 | 1));
  }
  else {
    lVar2 = atol(local_40);
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106460  getTelemetryTimeDistance  size=8

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryTimeDistance() */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getTelemetryTimeDistance
          (TelemetrySettingsManager *this)

{
  getTelemetryTimeDistance(this + -8);
  return;
}


// ==== 00106468  setTelemetryTimeDistance  size=164

/* OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryTimeDistance(long) */

uint __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryTimeDistance
          (TelemetrySettingsManager *this,long param_1)

{
  long lVar1;
  uint uVar2;
  string *psVar3;
  byte local_68;
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  psVar3 = *(string **)(this + 0x20);
  std::string::string<decltype(nullptr)>(local_50,PTR_kTelemetryTimeDistance_001082f8);
  std::to_string(param_1);
  uVar2 = OVR::OS::Telemetry::KeyValueDispatch::setValue(psVar3,local_50);
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010650c  setTelemetryTimeDistance  size=8

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryTimeDistance(long)
    */

void __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::setTelemetryTimeDistance
          (TelemetrySettingsManager *this,long param_1)

{
  setTelemetryTimeDistance(this + -8,param_1);
  return;
}


// ==== 00106514  getAccountCheckpointed  size=56

/* OVR::OS::Telemetry::TelemetrySettingsManager::getAccountCheckpointed() */

byte __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getAccountCheckpointed(TelemetrySettingsManager *this)

{
  byte bVar1;
  ulong uVar2;
  
  uVar2 = syncSettings(this);
  if ((uVar2 & 1) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)this[0xf0] & 1;
  }
  return bVar1;
}


// ==== 0010654c  getAccountCheckpointed  size=60

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::getAccountCheckpointed() */

byte __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getAccountCheckpointed(TelemetrySettingsManager *this)

{
  byte bVar1;
  ulong uVar2;
  
  uVar2 = syncSettings(this + -8);
  if ((uVar2 & 1) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)this[0xe8] & 1;
  }
  return bVar1;
}


// ==== 00106588  getCurrentUser  size=52

/* OVR::OS::Telemetry::TelemetrySettingsManager::getCurrentUser() */

undefined8 __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getCurrentUser(TelemetrySettingsManager *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = syncSettings(this);
  if ((uVar1 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(this + 0xf4);
  }
  return uVar2;
}


// ==== 001065bc  getCurrentUser  size=56

/* non-virtual thunk to OVR::OS::Telemetry::TelemetrySettingsManager::getCurrentUser() */

undefined8 __thiscall
OVR::OS::Telemetry::TelemetrySettingsManager::getCurrentUser(TelemetrySettingsManager *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = syncSettings(this + -8);
  if ((uVar1 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(this + 0xec);
  }
  return uVar2;
}


// ==== 001065f4  toShared<OSSDK::Settings::v3::ISettingsManager>  size=116

/* std::shared_ptr<OSSDK::Settings::v3::ISettingsManager>
   OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::toShared<OSSDK::Settings::v3::ISettingsManager>()
    */

void OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::
     toShared<OSSDK::Settings::v3::ISettingsManager>(void)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  code *pcVar4;
  long *in_x0;
  long *plVar5;
  long *in_x8;
  
  lVar3 = *in_x0;
  pcVar4 = (code *)in_x0[1];
  *in_x0 = 0;
  in_x0[1] = 0;
  if (pcVar4 == (code *)0x0 && lVar3 == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = lVar3;
    plVar5 = (long *)operator_new(0x28);
    pcVar2 = toShared<OSSDK::Settings::v3::ISettingsManager>()::
             {lambda(OSSDK::Settings::v3::ISettingsManager*)#1}::ISettingsManager__;
    if (pcVar4 != (code *)0x0) {
      pcVar2 = pcVar4;
    }
    puVar1 = PTR_vtable_00108308 + 0x10;
    plVar5[2] = 0;
    plVar5[3] = lVar3;
    *plVar5 = (long)puVar1;
    plVar5[1] = 0;
    plVar5[4] = (long)pcVar2;
    in_x8[1] = (long)plVar5;
  }
  return;
}


// ==== 00106668  create  size=96

/* OSSDK::internal::Factory<OSSDK::Settings::v3::ISettingsManager,
   OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,
   OSSDK::Settings::v3::createSettingsManagerPtr()::__dName, 3l>::create() */

void __thiscall
OSSDK::internal::
Factory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
::create(Factory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
         *this)

{
  long lVar1;
  long *in_x8;
  
  MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>::init
            ((MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>
              *)&DAT_00109500);
  if (DAT_00109500 != (code *)0x0) {
    MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>::init
              ((MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>
                *)&DAT_00109500);
    lVar1 = (*DAT_00109500)(3);
    if (lVar1 != 0) {
      *in_x8 = lVar1;
      in_x8[1] = (long)PtrFactory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
                       ::destroy;
      return;
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  return;
}


// ==== 001066c8  init  size=112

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


// ==== 00106738  __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>::init()::{lambda()#1}&&>>  size=172

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,
   void* (long)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__cName,void*(long)>::init()::_lambda()_1_&&>>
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
  if (DAT_00109510 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00109510,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00109518;
  dlerror();
  uVar2 = dlsym(uVar2,"createSettingsManager");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001067e4  __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::{lambda()#1}&&>>  size=224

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
    if (DAT_00109518 != 0) goto LAB_001068a0;
  }
  else {
    local_58 = 0x200;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    local_30 = lVar3;
    DAT_00109518 = android_dlopen_ext("libossdk.oculus.so",1,&local_58);
    if (DAT_00109518 != 0) goto LAB_001068a0;
    DAT_00109518 = 0;
  }
  DAT_00109518 = dlopen("libossdk.oculus.so",1);
  if (DAT_00109518 == 0) {
    __android_log_print(6,"OsSdkLoader","libossdk not found");
  }
LAB_001068a0:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001068c4  destroy  size=56

/* OSSDK::internal::PtrFactory<OSSDK::Settings::v3::ISettingsManager,
   OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,
   3l>::destroy(OSSDK::Settings::v3::ISettingsManager*) */

void OSSDK::internal::
     PtrFactory<OSSDK::Settings::v3::ISettingsManager,OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,3l>
     ::destroy(ISettingsManager *param_1)

{
  MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>::init
            ((MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>
              *)&DAT_00109520);
                    /* WARNING: Could not recover jumptable at 0x001068f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00109520)(3,param_1);
  return;
}


// ==== 001068fc  init  size=112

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


// ==== 0010696c  __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>::init()::{lambda()#1}&&>>  size=172

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,
   void (long, void*)>::init()::{lambda()#1}&&> >(void*) */

void std::
     __call_once_proxy<std::tuple<OSSDK::internal::MethodCacheBase<OSSDK::Settings::v3::createSettingsManagerPtr()::__dName,void(long,void*)>::init()::_lambda()_1_&&>>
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
  if (DAT_00109510 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    std::__call_once((ulong *)&DAT_00109510,&local_48,
                     __call_once_proxy<std::tuple<OSSDK::internal::__ossdk_getLibraryHandle()::_lambda()_1_&&>>
                    );
  }
  uVar2 = DAT_00109518;
  dlerror();
  uVar2 = dlsym(uVar2,"destroySettingsManager");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00106a18  ISettingsManager*)  size=4

/* OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::toShared<OSSDK::Settings::v3::ISettingsManager>()::{lambda(OSSDK::Settings::v3::ISettingsManager*)#1}::__invoke(OSSDK::Settings::v3::ISettingsManager*)
    */

void OSSDK::Ptr<OSSDK::Settings::v3::ISettingsManager>::
     toShared<OSSDK::Settings::v3::ISettingsManager>()::
     {lambda(OSSDK::Settings::v3::ISettingsManager*)#1}::ISettingsManager__(void)

{
  return;
}


// ==== 00106a1c  ~__shared_ptr_pointer  size=36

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


// ==== 00106a40  __on_zero_shared  size=12

/* std::__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*, void
   (*)(OSSDK::Settings::v3::ISettingsManager*),
   std::allocator<OSSDK::Settings::v3::ISettingsManager> >::__on_zero_shared() */

void __thiscall
std::
__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*,void(*)(OSSDK::Settings::v3::ISettingsManager*),std::allocator<OSSDK::Settings::v3::ISettingsManager>>
::__on_zero_shared(__shared_ptr_pointer<OSSDK::Settings::v3::ISettingsManager*,void(*)(OSSDK::Settings::v3::ISettingsManager*),std::allocator<OSSDK::Settings::v3::ISettingsManager>>
                   *this)

{
                    /* WARNING: Could not recover jumptable at 0x00106a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x20))(*(undefined8 *)(this + 0x18));
  return;
}


// ==== 00106a4c  __on_zero_shared_weak  size=4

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
  (*(code *)PTR_operator_delete_00108348)();
  return;
}


// ==== 00106a50  __throw_bad_optional_access  size=12

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_optional_access() */

void std::__throw_bad_optional_access(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00106a5c  ~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::Telemetry::IStorageCache>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::Telemetry::IStorageCache>::~shared_ptr
          (shared_ptr<OVR::OS::Telemetry::IStorageCache> *this)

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


// ==== 00106ab4  reset  size=60

/* std::unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,
   std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>
   >::reset(OVR::OS::Telemetry::KeyValueDispatch*) */

void __thiscall
std::
unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>>
::reset(unique_ptr<OVR::OS::Telemetry::KeyValueDispatch,std::default_delete<OVR::OS::Telemetry::KeyValueDispatch>>
        *this,KeyValueDispatch *param_1)

{
  KeyValueDispatch *this_00;
  
  this_00 = *(KeyValueDispatch **)this;
  *(KeyValueDispatch **)this = param_1;
  if (this_00 != (KeyValueDispatch *)0x0) {
    OVR::OS::Telemetry::KeyValueDispatch::~KeyValueDispatch(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00106af0  ~KeyValueDispatch  size=48

/* OVR::OS::Telemetry::KeyValueDispatch::~KeyValueDispatch() */

void __thiscall OVR::OS::Telemetry::KeyValueDispatch::~KeyValueDispatch(KeyValueDispatch *this)

{
  if (((byte)this[0x10] & 1) != 0) {
    operator_delete(*(void **)(this + 0x20));
  }
  std::shared_ptr<OVR::OS::Telemetry::IStorageCache>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::IStorageCache> *)this);
  return;
}


// ==== 00106b20  FUN_00106b20  size=20

void FUN_00106b20(void)

{
  (*(code *)PTR_00108320)();
  return;
}

