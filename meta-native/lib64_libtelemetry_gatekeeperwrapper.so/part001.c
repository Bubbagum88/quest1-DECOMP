// lib64_libtelemetry_gatekeeperwrapper.so decompiled by Ghidra; functions in address order

// ==== 00101724  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00102810);
  return;
}


// ==== 00101730  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00101738  OVR::OS::Telemetry::GatekeeperWrapper::isEnabled  size=80

/* OVR::OS::Telemetry::GatekeeperWrapper::isEnabled(std::string const&) const */

uint __thiscall
OVR::OS::Telemetry::GatekeeperWrapper::isEnabled(undefined8 param_1_00,string *param_2)

{
  uint uVar1;
  Gatekeeper *this;
  
  this = (Gatekeeper *)operator_new(0x28);
  OVR::OS::Gatekeeper::Gatekeeper(this,param_2);
  uVar1 = OVR::OS::Gatekeeper::isEnabled();
  OVR::OS::Gatekeeper::~Gatekeeper(this);
  operator_delete(this);
  return uVar1 & 1;
}


// ==== 00101788  OVR::OS::Telemetry::IGatekeeperWrapper::~IGatekeeperWrapper  size=4

/* OVR::OS::Telemetry::IGatekeeperWrapper::~IGatekeeperWrapper() */

void __thiscall OVR::OS::Telemetry::IGatekeeperWrapper::~IGatekeeperWrapper(void)

{
  return;
}


// ==== 0010178c  OVR::OS::Telemetry::GatekeeperWrapper::~GatekeeperWrapper  size=4

/* OVR::OS::Telemetry::GatekeeperWrapper::~GatekeeperWrapper() */

void __thiscall OVR::OS::Telemetry::GatekeeperWrapper::~GatekeeperWrapper(GatekeeperWrapper *this)

{
  (*(code *)PTR_operator_delete_00102a60)();
  return;
}


// ==== 00101790  FUN_00101790  size=20

void FUN_00101790(void)

{
  (*(code *)PTR_00102a30)();
  return;
}


