// vendor_bin_hw_vendor.oculus.hardware.devicecert@1.0-service.monterey decompiled by Ghidra; functions in address order

// ==== 00101af4  _start  size=8

void _start(void)

{
  _start_main(&stack0x00000000);
  return;
}


// ==== 00101afc  _start_main  size=72

/* WARNING: Removing unreachable block (ram,0x00101c08) */

undefined8 _start_main(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  DeviceCertService *this;
  long lVar3;
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  __libc_init(param_1,0,PTR_main_001030a0,&local_30);
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  __android_log_print(3,"DeviceCertServer","DeviceCertServer is starting");
  this = (DeviceCertService *)operator_new(0x58);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::DeviceCertService
            (this);
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  if (this == (DeviceCertService *)0x0) {
    __android_log_print(6,"DeviceCertServer","Unable to create instance of DeviceCertService");
  }
  else {
    android::hardware::configureRpcThreadpool(1,true);
    iVar2 = vendor::oculus::hardware::devicecert::V1_0::IDeviceCert::registerAsService
                      ((string *)this);
    if (iVar2 == 0) {
      __android_log_print(4,"DeviceCertServer","DeviceCertServer Service started successfully.");
      android::hardware::joinRpcThreadpool();
    }
    else {
      __android_log_print(6,"DeviceCertServer","Could not register DeviceCertService (%d)",iVar2);
    }
  }
  __android_log_print(3,"DeviceCertServer","DeviceCertServer is shutting down");
  if (this != (DeviceCertService *)0x0) {
    android::RefBase::decStrong(this + *(long *)(*(long *)this + -0x18));
  }
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 00101b44  main  size=380

/* WARNING: Removing unreachable block (ram,0x00101c08) */

undefined8 main(void)

{
  long lVar1;
  int iVar2;
  DeviceCertService *this;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  __android_log_print(3,"DeviceCertServer","DeviceCertServer is starting");
  this = (DeviceCertService *)operator_new(0x58);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::DeviceCertService
            (this);
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  if (this == (DeviceCertService *)0x0) {
    __android_log_print(6,"DeviceCertServer","Unable to create instance of DeviceCertService");
  }
  else {
    android::hardware::configureRpcThreadpool(1,true);
    iVar2 = vendor::oculus::hardware::devicecert::V1_0::IDeviceCert::registerAsService
                      ((string *)this);
    if (iVar2 == 0) {
      __android_log_print(4,"DeviceCertServer","DeviceCertServer Service started successfully.");
      android::hardware::joinRpcThreadpool();
    }
    else {
      __android_log_print(6,"DeviceCertServer","Could not register DeviceCertService (%d)",iVar2);
    }
  }
  __android_log_print(3,"DeviceCertServer","DeviceCertServer is shutting down");
  if (this != (DeviceCertService *)0x0) {
    android::RefBase::decStrong(this + *(long *)(*(long *)this + -0x18));
  }
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 00101cc0  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::DeviceCertService  size=108

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::DeviceCertService()
    */

void __thiscall
vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::DeviceCertService
          (DeviceCertService *this)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  
  android::RefBase::RefBase((RefBase *)(this + 0x48));
  puVar2 = PTR_VTT_001030a8;
  lVar3 = *(long *)(PTR_VTT_001030a8 + 0x10);
  *(long *)this = lVar3;
  lVar4 = *(long *)(puVar2 + 8);
  uVar1 = *(undefined8 *)(puVar2 + 0x20);
  *(undefined8 *)(this + *(long *)(lVar3 + -0x18)) = *(undefined8 *)(puVar2 + 0x18);
  *(long *)this = lVar4;
  puVar2 = PTR_vtable_001030b0;
  *(undefined8 *)(this + *(long *)(lVar4 + -0x18)) = uVar1;
  *(undefined **)this = puVar2 + 0x18;
  *(undefined **)(this + 0x48) = puVar2 + 0x138;
  OVR::OS::DeviceCert::DeviceCertServiceImpl::DeviceCertServiceImpl
            ((DeviceCertServiceImpl *)(this + 8));
  return;
}


// ==== 00101d30  FUN_00101d30  size=20

void FUN_00101d30(void)

{
  (*(code *)PTR_001030c8)();
  return;
}


