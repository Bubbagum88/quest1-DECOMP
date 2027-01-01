// lib64_libtelemetry_accountcheckpoint.so decompiled by Ghidra; functions in address order

// ==== 0010195c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00102ba0);
  return;
}


// ==== 00101968  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00101970  OVR::OS::Telemetry::AccountCheckpointManager::AccountCheckpointManager  size=56

/* OVR::OS::Telemetry::AccountCheckpointManager::AccountCheckpointManager(std::shared_ptr<OVR::OS::Telemetry::ITelemetrySettingsManager>)
    */

void __thiscall
OVR::OS::Telemetry::AccountCheckpointManager::AccountCheckpointManager
          (AccountCheckpointManager *this,undefined8 *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00102e00;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined **)this = puVar1 + 0x10;
  *(undefined8 *)(this + 0x30) = *param_1;
  *(undefined8 *)(this + 0x38) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 001019a8  OVR::OS::Telemetry::AccountCheckpointManager::isCheckpointed  size=128

/* OVR::OS::Telemetry::AccountCheckpointManager::isCheckpointed(unsigned int) */

byte __thiscall
OVR::OS::Telemetry::AccountCheckpointManager::isCheckpointed
          (AccountCheckpointManager *this,undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  std::mutex::lock();
  bVar1 = (**(code **)(**(long **)(this + 0x30) + 0x78))();
  iVar2 = (**(code **)(**(long **)(this + 0x30) + 0x80))(*(long **)(this + 0x30));
  iVar3 = multiuser_get_user_id(param_1);
  std::mutex::unlock();
  return bVar1 & iVar3 == iVar2;
}


// ==== 00101a28  OVR::OS::Telemetry::AccountCheckpointManager::~AccountCheckpointManager  size=56

/* OVR::OS::Telemetry::AccountCheckpointManager::~AccountCheckpointManager() */

void __thiscall
OVR::OS::Telemetry::AccountCheckpointManager::~AccountCheckpointManager
          (AccountCheckpointManager *this)

{
  *(undefined **)this = PTR_vtable_00102e00 + 0x10;
  std::shared_ptr<OVR::OS::Telemetry::ITelemetrySettingsManager>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::ITelemetrySettingsManager> *)(this + 0x30));
  std::mutex::~mutex((mutex *)(this + 8));
  return;
}


// ==== 00101a60  OVR::OS::Telemetry::AccountCheckpointManager::~AccountCheckpointManager  size=68

/* OVR::OS::Telemetry::AccountCheckpointManager::~AccountCheckpointManager() */

void __thiscall
OVR::OS::Telemetry::AccountCheckpointManager::~AccountCheckpointManager
          (AccountCheckpointManager *this)

{
  *(undefined **)this = PTR_vtable_00102e00 + 0x10;
  std::shared_ptr<OVR::OS::Telemetry::ITelemetrySettingsManager>::~shared_ptr
            ((shared_ptr<OVR::OS::Telemetry::ITelemetrySettingsManager> *)(this + 0x30));
  std::mutex::~mutex((mutex *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 00101aa4  std::shared_ptr<OVR::OS::Telemetry::ITelemetrySettingsManager>::~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::Telemetry::ITelemetrySettingsManager>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::Telemetry::ITelemetrySettingsManager>::~shared_ptr
          (shared_ptr<OVR::OS::Telemetry::ITelemetrySettingsManager> *this)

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


// ==== 00101b00  FUN_00101b00  size=20

void FUN_00101b00(void)

{
  (*(code *)PTR_00102e18)();
  return;
}


