// vendor_lib64_libdevicecertservice.so decompiled by Ghidra; functions in address order

// ==== 0010476c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00106b90);
  return;
}


// ==== 00104778  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 00104780  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::generateRsaKeyPair  size=160

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::generateRsaKeyPair(android::hardware::hidl_string
   const&) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::
     generateRsaKeyPair(undefined8 *param_1_00,long param_2,hidl_string *param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  byte local_50;
  void *local_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPair((string *)(param_2 + 8));
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (6 < uVar2 && (int)uVar2 < 100) {
    uVar2 = 5;
  }
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(uint *)((long)param_1_00 + 0x24) = uVar2;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104820  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::parseDeviceCertResult  size=32

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::parseDeviceCertResult(OVR::OS::DeviceCert::DeviceCertResult)
    */

uint __thiscall
vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::parseDeviceCertResult
          (DeviceCertService *this,uint param_1)

{
  if (99 < (int)param_1) {
    return param_1;
  }
  if (6 < param_1) {
    param_1 = 5;
  }
  return param_1;
}


// ==== 00104840  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::generateRsaKeyPairForCurrentSecureState  size=160

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::generateRsaKeyPairForCurrentSecureState(android::hardware::hidl_string
   const&) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::
     generateRsaKeyPairForCurrentSecureState
               (undefined8 *param_1_00,long param_2,hidl_string *param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  byte local_50;
  void *local_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::generateRsaKeyPairForCurrentSecureState
                    ((string *)(param_2 + 8));
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (6 < uVar2 && (int)uVar2 < 100) {
    uVar2 = 5;
  }
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(uint *)((long)param_1_00 + 0x24) = uVar2;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001048e0  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::verifyKey  size=180

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::verifyKey(android::hardware::hidl_string
   const&, std::function<void (vendor::oculus::hardware::devicecert::V1_0::Result, bool)>) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::verifyKey
               (undefined8 *param_1_00,long param_2,hidl_string *param_3,
               function<void(vendor::oculus::hardware::devicecert::V1_0::Result,bool)> *param_4)

{
  long lVar1;
  uint uVar2;
  bool local_58 [16];
  void *local_48;
  byte local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = 0;
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKey((string *)(param_2 + 8),local_58);
  if ((local_58[0] & 1U) != 0) {
    operator_delete(local_48);
  }
  if (6 < uVar2 && (int)uVar2 < 100) {
    uVar2 = 5;
  }
  std::function<void(vendor::oculus::hardware::devicecert::V1_0::Result,bool)>::operator()
            (param_4,uVar2,local_3c);
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104994  std::function<void(vendor::oculus::hardware::devicecert::V1_0::Result,bool)>::operator()  size=108

/* std::function<void (vendor::oculus::hardware::devicecert::V1_0::Result,
   bool)>::TEMPNAMEPLACEHOLDERVALUE(vendor::oculus::hardware::devicecert::V1_0::Result, bool) const
    */

void __thiscall
std::function<void(vendor::oculus::hardware::devicecert::V1_0::Result,bool)>::operator()
          (function<void(vendor::oculus::hardware::devicecert::V1_0::Result,bool)> *this,
          undefined4 param_1,byte param_2)

{
  long lVar1;
  long *plVar2;
  byte local_30 [4];
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30[0] = param_2 & 1;
  plVar2 = *(long **)(this + 0x20);
  local_2c = param_1;
  if (plVar2 == (long *)0x0) {
    __throw_bad_function_call();
  }
  else {
    (**(code **)(*plVar2 + 0x30))(plVar2,&local_2c,local_30);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104a00  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::verifyKeyForCurrentSecureState  size=180

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::verifyKeyForCurrentSecureState(android::hardware::hidl_string
   const&, std::function<void (vendor::oculus::hardware::devicecert::V1_0::Result, bool)>) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::
     verifyKeyForCurrentSecureState
               (undefined8 *param_1_00,long param_2,hidl_string *param_3,
               function<void(vendor::oculus::hardware::devicecert::V1_0::Result,bool)> *param_4)

{
  long lVar1;
  uint uVar2;
  bool local_58 [16];
  void *local_48;
  byte local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = 0;
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyKeyForCurrentSecureState
                    ((string *)(param_2 + 8),local_58);
  if ((local_58[0] & 1U) != 0) {
    operator_delete(local_48);
  }
  if (6 < uVar2 && (int)uVar2 < 100) {
    uVar2 = 5;
  }
  std::function<void(vendor::oculus::hardware::devicecert::V1_0::Result,bool)>::operator()
            (param_4,uVar2,local_3c);
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104ab4  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::sign  size=348

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::sign(android::hardware::hidl_string
   const&, android::hardware::hidl_string const&, android::hardware::hidl_vec<unsigned char> const&,
   std::function<void (vendor::oculus::hardware::devicecert::V1_0::Result,
   android::hardware::hidl_vec<unsigned char> const&)>) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::sign
               (undefined8 *param_1_00,long param_2,hidl_string *param_3,hidl_string *param_4,
               hidl_vec *param_5,long param_6)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  void *local_a8;
  void *local_a0;
  uint local_90 [4];
  void *local_80;
  void *local_78;
  void *local_70;
  undefined8 uStack_68;
  void *local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = (void *)0x0;
  uStack_68 = 0;
  local_78 = (void *)0x0;
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  android::hardware::hidl_string::operator_cast_to_string(param_4);
  android::hardware::hidl_vec::operator_cast_to_vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,param_5);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::sign
                    ((string *)(param_2 + 8),(string *)&local_60,(vector *)local_90,
                     (vector *)&local_a8);
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    operator_delete(local_a8);
  }
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (((byte)local_60._0_1_ & 1) != 0) {
    operator_delete(local_50);
  }
  if (6 < uVar2 && (int)uVar2 < 100) {
    uVar2 = 5;
  }
  local_60 = (void *)0x0;
  uStack_58 = 0x100000000;
  android::hardware::hidl_vec<unsigned_char>::operator=
            ((hidl_vec<unsigned_char> *)&local_60,(long *)&local_78);
  plVar3 = *(long **)(param_6 + 0x20);
  local_90[0] = uVar2;
  if (plVar3 == (long *)0x0) {
    std::__throw_bad_function_call();
  }
  else {
    (**(code **)(*plVar3 + 0x30))(plVar3,local_90,&local_60);
    if ((uStack_58._4_1_ != '\0') && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104c10  android::hardware::hidl_vec::operator.cast.to.vector  size=88

/* android::hardware::hidl_vec<unsigned char>::operator std::vector<unsigned char,
   std::allocator<unsigned char> >() const */

void __thiscall
android::hardware::hidl_vec::operator_cast_to_vector
          (vector<unsigned_char,std::allocator<unsigned_char>> *param_1,hidl_vec *this)

{
  ulong uVar1;
  
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            (param_1,(ulong)*(uint *)(this + 8));
  if (*(int *)(this + 8) != 0) {
    uVar1 = 0;
    do {
      *(undefined1 *)(*(long *)param_1 + uVar1) = *(undefined1 *)(*(long *)this + uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(this + 8));
  }
  return;
}


// ==== 00104c68  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::loadCertificate  size=308

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::loadCertificate(android::hardware::hidl_string
   const&, android::hardware::hidl_string const&, std::function<void
   (vendor::oculus::hardware::devicecert::V1_0::Result, android::hardware::hidl_vec<unsigned char>
   const&)>) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::loadCertificate
               (undefined8 *param_1_00,long param_2,hidl_string *param_3,hidl_string *param_4,
               long param_5)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  uint local_90 [4];
  void *local_80;
  void *local_78;
  void *local_70;
  undefined8 uStack_68;
  void *local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = (void *)0x0;
  uStack_68 = 0;
  local_78 = (void *)0x0;
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  android::hardware::hidl_string::operator_cast_to_string(param_4);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::loadCertificate
                    ((string *)(param_2 + 8),(string *)&local_60,(vector *)local_90);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (((byte)local_60._0_1_ & 1) != 0) {
    operator_delete(local_50);
  }
  if (6 < uVar2 && (int)uVar2 < 100) {
    uVar2 = 5;
  }
  local_60 = (void *)0x0;
  uStack_58 = 0x100000000;
  android::hardware::hidl_vec<unsigned_char>::operator=
            ((hidl_vec<unsigned_char> *)&local_60,(long *)&local_78);
  plVar3 = *(long **)(param_5 + 0x20);
  local_90[0] = uVar2;
  if (plVar3 == (long *)0x0) {
    std::__throw_bad_function_call();
  }
  else {
    (**(code **)(*plVar3 + 0x30))(plVar3,local_90,&local_60);
    if ((uStack_58._4_1_ != '\0') && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104d9c  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::storeCertificate  size=244

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::storeCertificate(android::hardware::hidl_string
   const&, android::hardware::hidl_string const&, android::hardware::hidl_vec<unsigned char> const&)
    */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::storeCertificate
               (undefined8 *param_1_00,long param_2,hidl_string *param_3,hidl_string *param_4,
               hidl_vec *param_5)

{
  long lVar1;
  uint uVar2;
  void *local_90;
  void *local_88;
  byte local_78 [16];
  void *local_68;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  android::hardware::hidl_string::operator_cast_to_string(param_4);
  android::hardware::hidl_vec::operator_cast_to_vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_90,param_5);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::storeCertificate
                    ((string *)(param_2 + 8),local_60,local_78);
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (6 < uVar2 && (int)uVar2 < 100) {
    uVar2 = 5;
  }
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(uint *)((long)param_1_00 + 0x24) = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104e90  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::getPublicKey  size=308

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::getPublicKey(android::hardware::hidl_string
   const&, android::hardware::hidl_string const&, std::function<void
   (vendor::oculus::hardware::devicecert::V1_0::Result, android::hardware::hidl_vec<unsigned char>
   const&)>) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::getPublicKey
               (undefined8 *param_1_00,long param_2,hidl_string *param_3,hidl_string *param_4,
               long param_5)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  uint local_90 [4];
  void *local_80;
  void *local_78;
  void *local_70;
  undefined8 uStack_68;
  void *local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = (void *)0x0;
  uStack_68 = 0;
  local_78 = (void *)0x0;
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  android::hardware::hidl_string::operator_cast_to_string(param_4);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::getPublicKey
                    ((string *)(param_2 + 8),(string *)&local_60,(vector *)local_90);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (((byte)local_60._0_1_ & 1) != 0) {
    operator_delete(local_50);
  }
  if (6 < uVar2 && (int)uVar2 < 100) {
    uVar2 = 5;
  }
  local_60 = (void *)0x0;
  uStack_58 = 0x100000000;
  android::hardware::hidl_vec<unsigned_char>::operator=
            ((hidl_vec<unsigned_char> *)&local_60,(long *)&local_78);
  plVar3 = *(long **)(param_5 + 0x20);
  local_90[0] = uVar2;
  if (plVar3 == (long *)0x0) {
    std::__throw_bad_function_call();
  }
  else {
    (**(code **)(*plVar3 + 0x30))(plVar3,local_90,&local_60);
    if ((uStack_58._4_1_ != '\0') && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00104fc4  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::getDeviceLockState  size=136

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::getDeviceLockState(std::function<void
   (vendor::oculus::hardware::devicecert::V1_0::Result, bool)>) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::
     getDeviceLockState(undefined8 *param_1,long param_2,
                       function<void(vendor::oculus::hardware::devicecert::V1_0::Result,bool)>
                       *param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  byte local_3c;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::getDeviceLockState((bool *)(param_2 + 8));
  if (uVar2 == 99 || 6 < uVar2 && (int)uVar2 < 99) {
    uVar2 = 5;
  }
  std::function<void(vendor::oculus::hardware::devicecert::V1_0::Result,bool)>::operator()
            (param_3,uVar2,local_3c);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010504c  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::createNonce  size=284

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::createNonce(android::hardware::hidl_string
   const&, unsigned int, bool, unsigned int, std::function<void
   (vendor::oculus::hardware::devicecert::V1_0::Result, android::hardware::hidl_string const&)>) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::createNonce
               (undefined8 *param_1_00,long param_2,hidl_string *param_3_00,bool param_4,
               uint param_5,uint param_6,long param_7)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong local_90 [2];
  void *local_80;
  uint local_74;
  hidl_string local_70 [16];
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_90[1] = 0;
  local_80 = (void *)0x0;
  local_90[0] = 0;
  android::hardware::hidl_string::operator_cast_to_string(param_3_00);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::createNonce
                    ((string *)(param_2 + 8),(uint)local_70,param_4,param_5 & 1,
                     (string *)(ulong)param_6);
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (6 < uVar2 && (int)uVar2 < 100) {
    uVar2 = 5;
  }
  android::hardware::hidl_string::hidl_string(local_70,(string *)local_90);
  plVar3 = *(long **)(param_7 + 0x20);
  local_74 = uVar2;
  if (plVar3 == (long *)0x0) {
    std::__throw_bad_function_call();
  }
  else {
    (**(code **)(*plVar3 + 0x30))(plVar3,&local_74,local_70);
    android::hardware::hidl_string::~hidl_string(local_70);
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    if ((local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105168  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::verifyNonce  size=224

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::verifyNonce(android::hardware::hidl_string
   const&, android::hardware::hidl_string const&, std::function<void
   (vendor::oculus::hardware::devicecert::V1_0::Result, bool)>) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::verifyNonce
               (undefined8 *param_1_00,long param_2,hidl_string *param_3,hidl_string *param_4,
               function<void(vendor::oculus::hardware::devicecert::V1_0::Result,bool)> *param_5)

{
  long lVar1;
  uint uVar2;
  bool local_80 [16];
  void *local_70;
  string local_68 [16];
  void *local_58;
  byte local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  android::hardware::hidl_string::operator_cast_to_string(param_4);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::verifyNonce
                    ((string *)(param_2 + 8),local_68,local_80);
  if ((local_80[0] & 1U) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (6 < uVar2 && (int)uVar2 < 100) {
    uVar2 = 5;
  }
  std::function<void(vendor::oculus::hardware::devicecert::V1_0::Result,bool)>::operator()
            (param_5,uVar2,local_4c);
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105248  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::invalidateNonce  size=156

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::invalidateNonce(android::hardware::hidl_string
   const&) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::invalidateNonce
               (undefined8 *param_1_00,long param_2,hidl_string *param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  byte local_50;
  void *local_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::invalidateNonce((string *)(param_2 + 8));
  if (uVar2 == 99 || 6 < uVar2 && (int)uVar2 < 99) {
    uVar2 = 5;
  }
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(undefined1 *)(param_1_00 + 4) = 0;
  *(uint *)((long)param_1_00 + 0x24) = uVar2;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001052e4  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::prototypeProvision  size=276

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::prototypeProvision(android::hardware::hidl_string
   const&, android::hardware::hidl_vec<unsigned char> const&, android::hardware::hidl_vec<unsigned
   char> const&, android::hardware::hidl_vec<unsigned char> const&) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::
     prototypeProvision(undefined8 *param_1_00,long param_2,hidl_string *param_3,hidl_vec *param_4,
                       hidl_vec *param_5,hidl_vec *param_6)

{
  long lVar1;
  uint uVar2;
  void *local_a8;
  void *local_a0;
  void *local_90;
  void *local_88;
  void *local_78;
  void *local_70;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  android::hardware::hidl_vec::operator_cast_to_vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_78,param_4);
  android::hardware::hidl_vec::operator_cast_to_vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_90,param_5);
  android::hardware::hidl_vec::operator_cast_to_vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_a8,param_6);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::prototypeProvision
                    ((string *)(param_2 + 8),local_60,(vector *)&local_78,(vector *)&local_90);
  if (uVar2 == 99 || 6 < uVar2 && (int)uVar2 < 99) {
    uVar2 = 5;
  }
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(undefined1 *)(param_1_00 + 4) = 0;
  *(uint *)((long)param_1_00 + 0x24) = uVar2;
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    operator_delete(local_a8);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001053f8  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::ovrtzAttestPayload  size=376

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::ovrtzAttestPayload(android::hardware::hidl_string
   const&, android::hardware::hidl_vec<unsigned char> const&, std::function<void
   (vendor::oculus::hardware::devicecert::V1_0::Result, android::hardware::hidl_vec<unsigned char>
   const&, android::hardware::hidl_vec<unsigned char> const&)>) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::
     ovrtzAttestPayload(undefined8 *param_1_00,long param_2,hidl_string *param_3,hidl_vec *param_4,
                       long param_5)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  void *local_b0;
  void *local_a8;
  undefined8 local_a0;
  void *local_98;
  void *local_90;
  undefined8 uStack_88;
  uint local_7c;
  void *local_78;
  undefined8 local_70;
  void *local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_90 = (void *)0x0;
  uStack_88 = 0;
  local_a0 = 0;
  local_98 = (void *)0x0;
  local_b0 = (void *)0x0;
  local_a8 = (void *)0x0;
  android::hardware::hidl_string::operator_cast_to_string(param_3);
  android::hardware::hidl_vec::operator_cast_to_vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_78,param_4);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzAttestPayload
                    ((string *)(param_2 + 8),(vector *)&local_60,(vector *)&local_78,
                     (vector *)&local_98);
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  if (((byte)local_60._0_1_ & 1) != 0) {
    operator_delete(local_50);
  }
  if (6 < uVar2 && (int)uVar2 < 100) {
    uVar2 = 5;
  }
  local_60 = (void *)0x0;
  uStack_58 = 0x100000000;
  android::hardware::hidl_vec<unsigned_char>::operator=
            ((hidl_vec<unsigned_char> *)&local_60,(long *)&local_98);
  local_78 = (void *)0x0;
  local_70 = (void *)0x100000000;
  android::hardware::hidl_vec<unsigned_char>::operator=
            ((hidl_vec<unsigned_char> *)&local_78,(long *)&local_b0);
  plVar3 = *(long **)(param_5 + 0x20);
  local_7c = uVar2;
  if (plVar3 == (long *)0x0) {
    std::__throw_bad_function_call();
  }
  else {
    (**(code **)(*plVar3 + 0x30))(plVar3,&local_7c,&local_60,&local_78);
    if ((local_70._4_1_ != '\0') && (local_78 != (void *)0x0)) {
      operator_delete__(local_78);
    }
    if ((uStack_58._4_1_ != '\0') && (local_60 != (void *)0x0)) {
      operator_delete__(local_60);
    }
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    if (local_b0 != (void *)0x0) {
      local_a8 = local_b0;
      operator_delete(local_b0);
    }
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      operator_delete(local_98);
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105570  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::isKeyBoxProvisioned  size=72

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::isKeyBoxProvisioned()
    */

void __thiscall
vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::isKeyBoxProvisioned
          (undefined8 *param_1)

{
  uint uVar1;
  
  uVar1 = OVR::OS::DeviceCert::DeviceCertServiceImpl::isKeyBoxProvisioned();
  if (uVar1 == 99 || 6 < uVar1 && (int)uVar1 < 99) {
    uVar1 = 5;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(uint *)((long)param_1 + 0x24) = uVar1;
  return;
}


// ==== 001055b8  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::ovrtzKeyBoxProvision  size=172

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::ovrtzKeyBoxProvision(android::hardware::hidl_vec<unsigned
   char> const&, bool) */

void vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::
     ovrtzKeyBoxProvision(undefined8 *param_1_00,long param_2,hidl_vec *param_3,byte param_4)

{
  long lVar1;
  uint uVar2;
  void *local_58;
  void *local_50;
  byte local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_4 & 1;
  android::hardware::hidl_vec::operator_cast_to_vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_58,param_3);
  uVar2 = OVR::OS::DeviceCert::DeviceCertServiceImpl::ovrtzKeyBoxProvision
                    ((vector *)(param_2 + 8),(bool *)&local_58);
  if (uVar2 == 99 || 6 < uVar2 && (int)uVar2 < 99) {
    uVar2 = 5;
  }
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(undefined1 *)(param_1_00 + 4) = 0;
  *(uint *)((long)param_1_00 + 0x24) = uVar2;
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00105664  android::hidl::base::V1_0::IBase::isRemote  size=8

/* android::hidl::base::V1_0::IBase::isRemote() const */

undefined8 android::hidl::base::V1_0::IBase::isRemote(void)

{
  return 0;
}


// ==== 0010566c  vendor::oculus::hardware::devicecert::V1_0::IDeviceCert::~IDeviceCert  size=4

/* virtual thunk to vendor::oculus::hardware::devicecert::V1_0::IDeviceCert::~IDeviceCert() */

void __thiscall vendor::oculus::hardware::devicecert::V1_0::IDeviceCert::~IDeviceCert(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x105670);
  (*pcVar1)();
}


// ==== 00105670  android::hidl::base::V1_0::IBase::~IBase  size=8

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 00105678  android::hidl::base::V1_0::IBase::~IBase  size=40

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 001056a0  android::hidl::base::V1_0::IBase::~IBase  size=20

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 8));
  return;
}


// ==== 001056b4  android::hidl::base::V1_0::IBase::~IBase  size=48

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 8));
  operator_delete(this + lVar1);
  return;
}


// ==== 001056e4  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService  size=60

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService()
    */

void __thiscall
vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService
          (DeviceCertService *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00107190 + 0x138;
  *(undefined **)this = PTR_vtable_00107190 + 0x18;
  *(undefined **)(this + 0x48) = puVar1;
  OVR::OS::DeviceCert::DeviceCertServiceImpl::~DeviceCertServiceImpl
            ((DeviceCertServiceImpl *)(this + 8));
  android::RefBase::~RefBase((RefBase *)(this + 0x48));
  return;
}


// ==== 00105720  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService  size=36

/* vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService()
    */

void __thiscall
vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService
          (DeviceCertService *this)

{
  ~DeviceCertService(this);
  operator_delete(this);
  return;
}


// ==== 00105744  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService  size=72

/* virtual thunk to
   vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService()
    */

void __thiscall
vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService
          (DeviceCertService *this)

{
  undefined *puVar1;
  DeviceCertService *pDVar2;
  
  pDVar2 = this + *(long *)(*(long *)this + -0x18);
  puVar1 = PTR_vtable_00107190 + 0x138;
  *(undefined **)pDVar2 = PTR_vtable_00107190 + 0x18;
  *(undefined **)(pDVar2 + 0x48) = puVar1;
  OVR::OS::DeviceCert::DeviceCertServiceImpl::~DeviceCertServiceImpl
            ((DeviceCertServiceImpl *)(pDVar2 + 8));
  android::RefBase::~RefBase((RefBase *)(pDVar2 + 0x48));
  return;
}


// ==== 0010578c  vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService  size=84

/* virtual thunk to
   vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService()
    */

void __thiscall
vendor::oculus::hardware::devicecert::V1_0::implementation::DeviceCertService::~DeviceCertService
          (DeviceCertService *this)

{
  undefined *puVar1;
  DeviceCertService *pDVar2;
  
  pDVar2 = this + *(long *)(*(long *)this + -0x18);
  puVar1 = PTR_vtable_00107190 + 0x138;
  *(undefined **)pDVar2 = PTR_vtable_00107190 + 0x18;
  *(undefined **)(pDVar2 + 0x48) = puVar1;
  OVR::OS::DeviceCert::DeviceCertServiceImpl::~DeviceCertServiceImpl
            ((DeviceCertServiceImpl *)(pDVar2 + 8));
  android::RefBase::~RefBase((RefBase *)(pDVar2 + 0x48));
  operator_delete(pDVar2);
  return;
}


// ==== 001057e0  std::__throw_bad_function_call  size=12

/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001057ec  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector  size=76

/* std::vector<unsigned char, std::allocator<unsigned char> >::vector(unsigned long) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,ulong param_1)

{
  undefined1 *puVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    puVar1 = *(undefined1 **)(this + 8);
    do {
      *puVar1 = 0;
      param_1 = param_1 - 1;
      puVar1 = (undefined1 *)(*(long *)(this + 8) + 1);
      *(undefined1 **)(this + 8) = puVar1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 00105838  std::vector<unsigned_char,std::allocator<unsigned_char>>::__vallocate  size=64

/* std::vector<unsigned char, std::allocator<unsigned char> >::__vallocate(unsigned long) */

hidl_vec<unsigned_char> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::__vallocate
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,ulong param_1)

{
  hidl_vec<unsigned_char> *phVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  
  if (-1 < (long)param_1) {
    phVar1 = (hidl_vec<unsigned_char> *)operator_new(param_1);
    *(hidl_vec<unsigned_char> **)this = phVar1;
    *(hidl_vec<unsigned_char> **)(this + 8) = phVar1;
    *(hidl_vec<unsigned_char> **)(this + 0x10) = phVar1 + param_1;
    return phVar1;
  }
  auVar3 = std::__vector_base_common<true>::__throw_length_error();
  plVar2 = auVar3._8_8_;
  phVar1 = auVar3._0_8_;
  if ((phVar1[0xc] != (hidl_vec<unsigned_char>)0x0) && (*(void **)phVar1 != (void *)0x0)) {
    operator_delete__(*(void **)phVar1);
  }
  android::hardware::hidl_vec<unsigned_char>::
  copyFrom<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (phVar1,plVar2,plVar2[1] - *plVar2);
  return phVar1;
}


// ==== 00105878  android::hardware::hidl_vec<unsigned_char>::operator=  size=76

/* android::hardware::hidl_vec<unsigned char>::TEMPNAMEPLACEHOLDERVALUE(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

hidl_vec<unsigned_char> * __thiscall
android::hardware::hidl_vec<unsigned_char>::operator=(hidl_vec<unsigned_char> *this,long *param_1)

{
  if ((this[0xc] != (hidl_vec<unsigned_char>)0x0) && (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  copyFrom<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (this,param_1,param_1[1] - *param_1);
  return this;
}


// ==== 001058c4  android::hardware::hidl_vec<unsigned_char>::copyFrom<std::vector<unsigned_char,std::allocator<unsigned_char>>>  size=152

/* void android::hardware::hidl_vec<unsigned char>::copyFrom<std::vector<unsigned char,
   std::allocator<unsigned char> > >(std::vector<unsigned char, std::allocator<unsigned char> >
   const&, unsigned long) */

void __thiscall
android::hardware::hidl_vec<unsigned_char>::
copyFrom<std::vector<unsigned_char,std::allocator<unsigned_char>>>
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


// ==== 00105960  FUN_00105960  size=20

void FUN_00105960(void)

{
  (*(code *)PTR_001071a8)();
  return;
}


