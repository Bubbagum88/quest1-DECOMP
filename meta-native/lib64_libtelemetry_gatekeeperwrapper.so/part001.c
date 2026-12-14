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


// ==== 00101738  isEnabled  size=80

/* OVR::OS::Telemetry::GatekeeperWrapper::isEnabled(std::string const&) const */

uint __thiscall
OVR::OS::Telemetry::GatekeeperWrapper::isEnabled(GatekeeperWrapper *this,string *param_1)

{
  uint uVar1;
  Gatekeeper *this_00;
  
  this_00 = (Gatekeeper *)operator_new(0x28);
  OVR::OS::Gatekeeper::Gatekeeper(this_00,param_1);
  uVar1 = OVR::OS::Gatekeeper::isEnabled();
  OVR::OS::Gatekeeper::~Gatekeeper(this_00);
  operator_delete(this_00);
  return uVar1 & 1;
}


// ==== 00101788  ~IGatekeeperWrapper  size=4

/* OVR::OS::Telemetry::IGatekeeperWrapper::~IGatekeeperWrapper() */

void __thiscall
OVR::OS::Telemetry::IGatekeeperWrapper::~IGatekeeperWrapper(IGatekeeperWrapper *this)

{
  return;
}


// ==== 0010178c  ~GatekeeperWrapper  size=4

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

